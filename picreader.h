#ifndef PICREADER_H
#define PICREADER_H

#include <string>
#include <vector>
#include <tuple>

class PicReader {
public:
    static std::vector<std::tuple<int,int,int,int,int>> readEntries(const std::string& fileName);
};

#endif
