{
  "targets": [
    {
      "target_name": "robot_mapping",
      "sources": [
        "src/main.cpp",
        "src/mapping/mapper.cpp"
      ],
      "include_dirs": [
        "<!(node -e \"require('node-addon-api').include\")",
        "src/include"
      ],
      "cflags!": [ "<!(node -e \"require('node-addon-api').gyp\")" ],
      "cflags!": [ "-fno-exceptions" ],
      "cflags!": [ "-fno-rtti" ]
    }
  ]
}