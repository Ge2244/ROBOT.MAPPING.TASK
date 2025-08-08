#ifndef MAPPER_H
#define MAPPER_H

#include <vector>

class Mapper {
public:
    Mapper();
    void initialize();
    void updateMap(const std::vector<int>& sensorData);
    std::vector<std::vector<int>> getMap() const;

private:
    std::vector<std::vector<int>> map;
    const int width = 100;
    const int height = 100;
};

#endif // MAPPER_H