#include <print>
#include <format>

#include "BlockChain.hpp"

int main()
{
    BlockChain blockChain{4};

    std::uint32_t i = 1;
    while (true)
    {
        std::println("Mining block {}...", i);
        blockChain.AddBlock(Block{i, std::format("Block {} data", i)});
        i++;
    }
}
