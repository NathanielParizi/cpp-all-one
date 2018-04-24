#pragma once

#include <cstdint>
#include <iterator>
#include <list>
#include <string>
#include <unordered_map>
#include <unordered_set>

namespace practice {

class AllOne {
    struct Bucket { std::uint64_t count; std::unordered_set<std::string> keys; };
    using Buckets=std::list<Bucket>;
    Buckets buckets;
    std::unordered_map<std::string,Buckets::iterator> positions;
public:
    AllOne()=default;
    AllOne(const AllOne&)=delete;
    AllOne& operator=(const AllOne&)=delete;
    void inc(const std::string& key) {
        auto found=positions.find(key);
        auto old=found==positions.end()?buckets.end():found->second;
        auto next=old==buckets.end()?buckets.begin():std::next(old);
        auto count=old==buckets.end()?1:old->count+1;
        if (next==buckets.end() || next->count!=count) next=buckets.insert(next,{count,{}});
        next->keys.insert(key); positions[key]=next;
        if (old!=buckets.end()) { old->keys.erase(key); if (old->keys.empty()) buckets.erase(old); }
    }
    void dec(const std::string& key) {
        auto found=positions.find(key); if (found==positions.end()) return;
        auto old=found->second;
        if (old->count==1) positions.erase(found);
        else {
            auto target=old;
            if (old==buckets.begin() || std::prev(old)->count!=old->count-1)
                target=buckets.insert(old,{old->count-1,{}});
            else target=std::prev(old);
            target->keys.insert(key); found->second=target;
        }
        old->keys.erase(key); if (old->keys.empty()) buckets.erase(old);
    }
    std::string minimum() const { return buckets.empty()?"":*buckets.front().keys.begin(); }
    std::string maximum() const { return buckets.empty()?"":*buckets.back().keys.begin(); }
};

} // namespace practice
