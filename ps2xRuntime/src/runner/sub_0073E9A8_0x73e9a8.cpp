#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_0073E9A8
// Address: 0x73e9a8 - 0x73ef88
void sub_0073E9A8_0x73e9a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0073E9A8_0x73e9a8");
#endif

    switch (ctx->pc) {
        case 0x73e9a8u: goto label_73e9a8;
        case 0x73e9acu: goto label_73e9ac;
        case 0x73e9b0u: goto label_73e9b0;
        case 0x73e9b4u: goto label_73e9b4;
        case 0x73e9b8u: goto label_73e9b8;
        case 0x73e9bcu: goto label_73e9bc;
        case 0x73e9c0u: goto label_73e9c0;
        case 0x73e9c4u: goto label_73e9c4;
        case 0x73e9c8u: goto label_73e9c8;
        case 0x73e9ccu: goto label_73e9cc;
        case 0x73e9d0u: goto label_73e9d0;
        case 0x73e9d4u: goto label_73e9d4;
        case 0x73e9d8u: goto label_73e9d8;
        case 0x73e9dcu: goto label_73e9dc;
        case 0x73e9e0u: goto label_73e9e0;
        case 0x73e9e4u: goto label_73e9e4;
        case 0x73e9e8u: goto label_73e9e8;
        case 0x73e9ecu: goto label_73e9ec;
        case 0x73e9f0u: goto label_73e9f0;
        case 0x73e9f4u: goto label_73e9f4;
        case 0x73e9f8u: goto label_73e9f8;
        case 0x73e9fcu: goto label_73e9fc;
        case 0x73ea00u: goto label_73ea00;
        case 0x73ea04u: goto label_73ea04;
        case 0x73ea08u: goto label_73ea08;
        case 0x73ea0cu: goto label_73ea0c;
        case 0x73ea10u: goto label_73ea10;
        case 0x73ea14u: goto label_73ea14;
        case 0x73ea18u: goto label_73ea18;
        case 0x73ea1cu: goto label_73ea1c;
        case 0x73ea20u: goto label_73ea20;
        case 0x73ea24u: goto label_73ea24;
        case 0x73ea28u: goto label_73ea28;
        case 0x73ea2cu: goto label_73ea2c;
        case 0x73ea30u: goto label_73ea30;
        case 0x73ea34u: goto label_73ea34;
        case 0x73ea38u: goto label_73ea38;
        case 0x73ea3cu: goto label_73ea3c;
        case 0x73ea40u: goto label_73ea40;
        case 0x73ea44u: goto label_73ea44;
        case 0x73ea48u: goto label_73ea48;
        case 0x73ea4cu: goto label_73ea4c;
        case 0x73ea50u: goto label_73ea50;
        case 0x73ea54u: goto label_73ea54;
        case 0x73ea58u: goto label_73ea58;
        case 0x73ea5cu: goto label_73ea5c;
        case 0x73ea60u: goto label_73ea60;
        case 0x73ea64u: goto label_73ea64;
        case 0x73ea68u: goto label_73ea68;
        case 0x73ea6cu: goto label_73ea6c;
        case 0x73ea70u: goto label_73ea70;
        case 0x73ea74u: goto label_73ea74;
        case 0x73ea78u: goto label_73ea78;
        case 0x73ea7cu: goto label_73ea7c;
        case 0x73ea80u: goto label_73ea80;
        case 0x73ea84u: goto label_73ea84;
        case 0x73ea88u: goto label_73ea88;
        case 0x73ea8cu: goto label_73ea8c;
        case 0x73ea90u: goto label_73ea90;
        case 0x73ea94u: goto label_73ea94;
        case 0x73ea98u: goto label_73ea98;
        case 0x73ea9cu: goto label_73ea9c;
        case 0x73eaa0u: goto label_73eaa0;
        case 0x73eaa4u: goto label_73eaa4;
        case 0x73eaa8u: goto label_73eaa8;
        case 0x73eaacu: goto label_73eaac;
        case 0x73eab0u: goto label_73eab0;
        case 0x73eab4u: goto label_73eab4;
        case 0x73eab8u: goto label_73eab8;
        case 0x73eabcu: goto label_73eabc;
        case 0x73eac0u: goto label_73eac0;
        case 0x73eac4u: goto label_73eac4;
        case 0x73eac8u: goto label_73eac8;
        case 0x73eaccu: goto label_73eacc;
        case 0x73ead0u: goto label_73ead0;
        case 0x73ead4u: goto label_73ead4;
        case 0x73ead8u: goto label_73ead8;
        case 0x73eadcu: goto label_73eadc;
        case 0x73eae0u: goto label_73eae0;
        case 0x73eae4u: goto label_73eae4;
        case 0x73eae8u: goto label_73eae8;
        case 0x73eaecu: goto label_73eaec;
        case 0x73eaf0u: goto label_73eaf0;
        case 0x73eaf4u: goto label_73eaf4;
        case 0x73eaf8u: goto label_73eaf8;
        case 0x73eafcu: goto label_73eafc;
        case 0x73eb00u: goto label_73eb00;
        case 0x73eb04u: goto label_73eb04;
        case 0x73eb08u: goto label_73eb08;
        case 0x73eb0cu: goto label_73eb0c;
        case 0x73eb10u: goto label_73eb10;
        case 0x73eb14u: goto label_73eb14;
        case 0x73eb18u: goto label_73eb18;
        case 0x73eb1cu: goto label_73eb1c;
        case 0x73eb20u: goto label_73eb20;
        case 0x73eb24u: goto label_73eb24;
        case 0x73eb28u: goto label_73eb28;
        case 0x73eb2cu: goto label_73eb2c;
        case 0x73eb30u: goto label_73eb30;
        case 0x73eb34u: goto label_73eb34;
        case 0x73eb38u: goto label_73eb38;
        case 0x73eb3cu: goto label_73eb3c;
        case 0x73eb40u: goto label_73eb40;
        case 0x73eb44u: goto label_73eb44;
        case 0x73eb48u: goto label_73eb48;
        case 0x73eb4cu: goto label_73eb4c;
        case 0x73eb50u: goto label_73eb50;
        case 0x73eb54u: goto label_73eb54;
        case 0x73eb58u: goto label_73eb58;
        case 0x73eb5cu: goto label_73eb5c;
        case 0x73eb60u: goto label_73eb60;
        case 0x73eb64u: goto label_73eb64;
        case 0x73eb68u: goto label_73eb68;
        case 0x73eb6cu: goto label_73eb6c;
        case 0x73eb70u: goto label_73eb70;
        case 0x73eb74u: goto label_73eb74;
        case 0x73eb78u: goto label_73eb78;
        case 0x73eb7cu: goto label_73eb7c;
        case 0x73eb80u: goto label_73eb80;
        case 0x73eb84u: goto label_73eb84;
        case 0x73eb88u: goto label_73eb88;
        case 0x73eb8cu: goto label_73eb8c;
        case 0x73eb90u: goto label_73eb90;
        case 0x73eb94u: goto label_73eb94;
        case 0x73eb98u: goto label_73eb98;
        case 0x73eb9cu: goto label_73eb9c;
        case 0x73eba0u: goto label_73eba0;
        case 0x73eba4u: goto label_73eba4;
        case 0x73eba8u: goto label_73eba8;
        case 0x73ebacu: goto label_73ebac;
        case 0x73ebb0u: goto label_73ebb0;
        case 0x73ebb4u: goto label_73ebb4;
        case 0x73ebb8u: goto label_73ebb8;
        case 0x73ebbcu: goto label_73ebbc;
        case 0x73ebc0u: goto label_73ebc0;
        case 0x73ebc4u: goto label_73ebc4;
        case 0x73ebc8u: goto label_73ebc8;
        case 0x73ebccu: goto label_73ebcc;
        case 0x73ebd0u: goto label_73ebd0;
        case 0x73ebd4u: goto label_73ebd4;
        case 0x73ebd8u: goto label_73ebd8;
        case 0x73ebdcu: goto label_73ebdc;
        case 0x73ebe0u: goto label_73ebe0;
        case 0x73ebe4u: goto label_73ebe4;
        case 0x73ebe8u: goto label_73ebe8;
        case 0x73ebecu: goto label_73ebec;
        case 0x73ebf0u: goto label_73ebf0;
        case 0x73ebf4u: goto label_73ebf4;
        case 0x73ebf8u: goto label_73ebf8;
        case 0x73ebfcu: goto label_73ebfc;
        case 0x73ec00u: goto label_73ec00;
        case 0x73ec04u: goto label_73ec04;
        case 0x73ec08u: goto label_73ec08;
        case 0x73ec0cu: goto label_73ec0c;
        case 0x73ec10u: goto label_73ec10;
        case 0x73ec14u: goto label_73ec14;
        case 0x73ec18u: goto label_73ec18;
        case 0x73ec1cu: goto label_73ec1c;
        case 0x73ec20u: goto label_73ec20;
        case 0x73ec24u: goto label_73ec24;
        case 0x73ec28u: goto label_73ec28;
        case 0x73ec2cu: goto label_73ec2c;
        case 0x73ec30u: goto label_73ec30;
        case 0x73ec34u: goto label_73ec34;
        case 0x73ec38u: goto label_73ec38;
        case 0x73ec3cu: goto label_73ec3c;
        case 0x73ec40u: goto label_73ec40;
        case 0x73ec44u: goto label_73ec44;
        case 0x73ec48u: goto label_73ec48;
        case 0x73ec4cu: goto label_73ec4c;
        case 0x73ec50u: goto label_73ec50;
        case 0x73ec54u: goto label_73ec54;
        case 0x73ec58u: goto label_73ec58;
        case 0x73ec5cu: goto label_73ec5c;
        case 0x73ec60u: goto label_73ec60;
        case 0x73ec64u: goto label_73ec64;
        case 0x73ec68u: goto label_73ec68;
        case 0x73ec6cu: goto label_73ec6c;
        case 0x73ec70u: goto label_73ec70;
        case 0x73ec74u: goto label_73ec74;
        case 0x73ec78u: goto label_73ec78;
        case 0x73ec7cu: goto label_73ec7c;
        case 0x73ec80u: goto label_73ec80;
        case 0x73ec84u: goto label_73ec84;
        case 0x73ec88u: goto label_73ec88;
        case 0x73ec8cu: goto label_73ec8c;
        case 0x73ec90u: goto label_73ec90;
        case 0x73ec94u: goto label_73ec94;
        case 0x73ec98u: goto label_73ec98;
        case 0x73ec9cu: goto label_73ec9c;
        case 0x73eca0u: goto label_73eca0;
        case 0x73eca4u: goto label_73eca4;
        case 0x73eca8u: goto label_73eca8;
        case 0x73ecacu: goto label_73ecac;
        case 0x73ecb0u: goto label_73ecb0;
        case 0x73ecb4u: goto label_73ecb4;
        case 0x73ecb8u: goto label_73ecb8;
        case 0x73ecbcu: goto label_73ecbc;
        case 0x73ecc0u: goto label_73ecc0;
        case 0x73ecc4u: goto label_73ecc4;
        case 0x73ecc8u: goto label_73ecc8;
        case 0x73ecccu: goto label_73eccc;
        case 0x73ecd0u: goto label_73ecd0;
        case 0x73ecd4u: goto label_73ecd4;
        case 0x73ecd8u: goto label_73ecd8;
        case 0x73ecdcu: goto label_73ecdc;
        case 0x73ece0u: goto label_73ece0;
        case 0x73ece4u: goto label_73ece4;
        case 0x73ece8u: goto label_73ece8;
        case 0x73ececu: goto label_73ecec;
        case 0x73ecf0u: goto label_73ecf0;
        case 0x73ecf4u: goto label_73ecf4;
        case 0x73ecf8u: goto label_73ecf8;
        case 0x73ecfcu: goto label_73ecfc;
        case 0x73ed00u: goto label_73ed00;
        case 0x73ed04u: goto label_73ed04;
        case 0x73ed08u: goto label_73ed08;
        case 0x73ed0cu: goto label_73ed0c;
        case 0x73ed10u: goto label_73ed10;
        case 0x73ed14u: goto label_73ed14;
        case 0x73ed18u: goto label_73ed18;
        case 0x73ed1cu: goto label_73ed1c;
        case 0x73ed20u: goto label_73ed20;
        case 0x73ed24u: goto label_73ed24;
        case 0x73ed28u: goto label_73ed28;
        case 0x73ed2cu: goto label_73ed2c;
        case 0x73ed30u: goto label_73ed30;
        case 0x73ed34u: goto label_73ed34;
        case 0x73ed38u: goto label_73ed38;
        case 0x73ed3cu: goto label_73ed3c;
        case 0x73ed40u: goto label_73ed40;
        case 0x73ed44u: goto label_73ed44;
        case 0x73ed48u: goto label_73ed48;
        case 0x73ed4cu: goto label_73ed4c;
        case 0x73ed50u: goto label_73ed50;
        case 0x73ed54u: goto label_73ed54;
        case 0x73ed58u: goto label_73ed58;
        case 0x73ed5cu: goto label_73ed5c;
        case 0x73ed60u: goto label_73ed60;
        case 0x73ed64u: goto label_73ed64;
        case 0x73ed68u: goto label_73ed68;
        case 0x73ed6cu: goto label_73ed6c;
        case 0x73ed70u: goto label_73ed70;
        case 0x73ed74u: goto label_73ed74;
        case 0x73ed78u: goto label_73ed78;
        case 0x73ed7cu: goto label_73ed7c;
        case 0x73ed80u: goto label_73ed80;
        case 0x73ed84u: goto label_73ed84;
        case 0x73ed88u: goto label_73ed88;
        case 0x73ed8cu: goto label_73ed8c;
        case 0x73ed90u: goto label_73ed90;
        case 0x73ed94u: goto label_73ed94;
        case 0x73ed98u: goto label_73ed98;
        case 0x73ed9cu: goto label_73ed9c;
        case 0x73eda0u: goto label_73eda0;
        case 0x73eda4u: goto label_73eda4;
        case 0x73eda8u: goto label_73eda8;
        case 0x73edacu: goto label_73edac;
        case 0x73edb0u: goto label_73edb0;
        case 0x73edb4u: goto label_73edb4;
        case 0x73edb8u: goto label_73edb8;
        case 0x73edbcu: goto label_73edbc;
        case 0x73edc0u: goto label_73edc0;
        case 0x73edc4u: goto label_73edc4;
        case 0x73edc8u: goto label_73edc8;
        case 0x73edccu: goto label_73edcc;
        case 0x73edd0u: goto label_73edd0;
        case 0x73edd4u: goto label_73edd4;
        case 0x73edd8u: goto label_73edd8;
        case 0x73eddcu: goto label_73eddc;
        case 0x73ede0u: goto label_73ede0;
        case 0x73ede4u: goto label_73ede4;
        case 0x73ede8u: goto label_73ede8;
        case 0x73edecu: goto label_73edec;
        case 0x73edf0u: goto label_73edf0;
        case 0x73edf4u: goto label_73edf4;
        case 0x73edf8u: goto label_73edf8;
        case 0x73edfcu: goto label_73edfc;
        case 0x73ee00u: goto label_73ee00;
        case 0x73ee04u: goto label_73ee04;
        case 0x73ee08u: goto label_73ee08;
        case 0x73ee0cu: goto label_73ee0c;
        case 0x73ee10u: goto label_73ee10;
        case 0x73ee14u: goto label_73ee14;
        case 0x73ee18u: goto label_73ee18;
        case 0x73ee1cu: goto label_73ee1c;
        case 0x73ee20u: goto label_73ee20;
        case 0x73ee24u: goto label_73ee24;
        case 0x73ee28u: goto label_73ee28;
        case 0x73ee2cu: goto label_73ee2c;
        case 0x73ee30u: goto label_73ee30;
        case 0x73ee34u: goto label_73ee34;
        case 0x73ee38u: goto label_73ee38;
        case 0x73ee3cu: goto label_73ee3c;
        case 0x73ee40u: goto label_73ee40;
        case 0x73ee44u: goto label_73ee44;
        case 0x73ee48u: goto label_73ee48;
        case 0x73ee4cu: goto label_73ee4c;
        case 0x73ee50u: goto label_73ee50;
        case 0x73ee54u: goto label_73ee54;
        case 0x73ee58u: goto label_73ee58;
        case 0x73ee5cu: goto label_73ee5c;
        case 0x73ee60u: goto label_73ee60;
        case 0x73ee64u: goto label_73ee64;
        case 0x73ee68u: goto label_73ee68;
        case 0x73ee6cu: goto label_73ee6c;
        case 0x73ee70u: goto label_73ee70;
        case 0x73ee74u: goto label_73ee74;
        case 0x73ee78u: goto label_73ee78;
        case 0x73ee7cu: goto label_73ee7c;
        case 0x73ee80u: goto label_73ee80;
        case 0x73ee84u: goto label_73ee84;
        case 0x73ee88u: goto label_73ee88;
        case 0x73ee8cu: goto label_73ee8c;
        case 0x73ee90u: goto label_73ee90;
        case 0x73ee94u: goto label_73ee94;
        case 0x73ee98u: goto label_73ee98;
        case 0x73ee9cu: goto label_73ee9c;
        case 0x73eea0u: goto label_73eea0;
        case 0x73eea4u: goto label_73eea4;
        case 0x73eea8u: goto label_73eea8;
        case 0x73eeacu: goto label_73eeac;
        case 0x73eeb0u: goto label_73eeb0;
        case 0x73eeb4u: goto label_73eeb4;
        case 0x73eeb8u: goto label_73eeb8;
        case 0x73eebcu: goto label_73eebc;
        case 0x73eec0u: goto label_73eec0;
        case 0x73eec4u: goto label_73eec4;
        case 0x73eec8u: goto label_73eec8;
        case 0x73eeccu: goto label_73eecc;
        case 0x73eed0u: goto label_73eed0;
        case 0x73eed4u: goto label_73eed4;
        case 0x73eed8u: goto label_73eed8;
        case 0x73eedcu: goto label_73eedc;
        case 0x73eee0u: goto label_73eee0;
        case 0x73eee4u: goto label_73eee4;
        case 0x73eee8u: goto label_73eee8;
        case 0x73eeecu: goto label_73eeec;
        case 0x73eef0u: goto label_73eef0;
        case 0x73eef4u: goto label_73eef4;
        case 0x73eef8u: goto label_73eef8;
        case 0x73eefcu: goto label_73eefc;
        case 0x73ef00u: goto label_73ef00;
        case 0x73ef04u: goto label_73ef04;
        case 0x73ef08u: goto label_73ef08;
        case 0x73ef0cu: goto label_73ef0c;
        case 0x73ef10u: goto label_73ef10;
        case 0x73ef14u: goto label_73ef14;
        case 0x73ef18u: goto label_73ef18;
        case 0x73ef1cu: goto label_73ef1c;
        case 0x73ef20u: goto label_73ef20;
        case 0x73ef24u: goto label_73ef24;
        case 0x73ef28u: goto label_73ef28;
        case 0x73ef2cu: goto label_73ef2c;
        case 0x73ef30u: goto label_73ef30;
        case 0x73ef34u: goto label_73ef34;
        case 0x73ef38u: goto label_73ef38;
        case 0x73ef3cu: goto label_73ef3c;
        case 0x73ef40u: goto label_73ef40;
        case 0x73ef44u: goto label_73ef44;
        case 0x73ef48u: goto label_73ef48;
        case 0x73ef4cu: goto label_73ef4c;
        case 0x73ef50u: goto label_73ef50;
        case 0x73ef54u: goto label_73ef54;
        case 0x73ef58u: goto label_73ef58;
        case 0x73ef5cu: goto label_73ef5c;
        case 0x73ef60u: goto label_73ef60;
        case 0x73ef64u: goto label_73ef64;
        case 0x73ef68u: goto label_73ef68;
        case 0x73ef6cu: goto label_73ef6c;
        case 0x73ef70u: goto label_73ef70;
        case 0x73ef74u: goto label_73ef74;
        case 0x73ef78u: goto label_73ef78;
        case 0x73ef7cu: goto label_73ef7c;
        case 0x73ef80u: goto label_73ef80;
        case 0x73ef84u: goto label_73ef84;
        default: break;
    }

    ctx->pc = 0x73e9a8u;

label_73e9a8:
    // 0x73e9a8: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x73e9a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
label_73e9ac:
    // 0x73e9ac: 0x7fb10110  sq          $s1, 0x110($sp)
    ctx->pc = 0x73e9acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 17));
label_73e9b0:
    // 0x73e9b0: 0x7fb300f0  sq          $s3, 0xF0($sp)
    ctx->pc = 0x73e9b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 19));
label_73e9b4:
    // 0x73e9b4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x73e9b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_73e9b8:
    // 0x73e9b8: 0xe7b50138  swc1        $f21, 0x138($sp)
    ctx->pc = 0x73e9b8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 312), bits); }
label_73e9bc:
    // 0x73e9bc: 0xe7b40130  swc1        $f20, 0x130($sp)
    ctx->pc = 0x73e9bcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 304), bits); }
label_73e9c0:
    // 0x73e9c0: 0x7fb00120  sq          $s0, 0x120($sp)
    ctx->pc = 0x73e9c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 16));
label_73e9c4:
    // 0x73e9c4: 0x7fb20100  sq          $s2, 0x100($sp)
    ctx->pc = 0x73e9c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 18));
label_73e9c8:
    // 0x73e9c8: 0x7fb400e0  sq          $s4, 0xE0($sp)
    ctx->pc = 0x73e9c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 20));
label_73e9cc:
    // 0x73e9cc: 0x7fb500d0  sq          $s5, 0xD0($sp)
    ctx->pc = 0x73e9ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 21));
label_73e9d0:
    // 0x73e9d0: 0x7fb600c0  sq          $s6, 0xC0($sp)
    ctx->pc = 0x73e9d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 22));
label_73e9d4:
    // 0x73e9d4: 0x7fb700b0  sq          $s7, 0xB0($sp)
    ctx->pc = 0x73e9d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 23));
label_73e9d8:
    // 0x73e9d8: 0x7fbe00a0  sq          $fp, 0xA0($sp)
    ctx->pc = 0x73e9d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 30));
label_73e9dc:
    // 0x73e9dc: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x73e9dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
label_73e9e0:
    // 0x73e9e0: 0xc17829e  jal         func_5E0A78
label_73e9e4:
    if (ctx->pc == 0x73E9E4u) {
        ctx->pc = 0x73E9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E9E0u;
        // 0x73e9e4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73E9E8u;
        goto label_73e9e8;
    }
    ctx->pc = 0x73E9E0u;
    SET_GPR_U32(ctx, 31, 0x73E9E8u);
    ctx->pc = 0x73E9E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73E9E0u;
    // 0x73e9e4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A78u, 0x73E9E0u, 0x73E9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73E9E8u;
label_73e9e8:
    // 0x73e9e8: 0xc17819c  jal         func_5E0670
label_73e9ec:
    if (ctx->pc == 0x73E9ECu) {
        ctx->pc = 0x73E9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E9E8u;
        // 0x73e9ec: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x73E9F0u;
        goto label_73e9f0;
    }
    ctx->pc = 0x73E9E8u;
    SET_GPR_U32(ctx, 31, 0x73E9F0u);
    ctx->pc = 0x73E9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73E9E8u;
    // 0x73e9ec: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x73E9E8u, 0x73E9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73E9F0u;
label_73e9f0:
    // 0x73e9f0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x73e9f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_73e9f4:
    // 0x73e9f4: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x73e9f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_73e9f8:
    // 0x73e9f8: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x73e9f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_73e9fc:
    // 0x73e9fc: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x73e9fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_73ea00:
    // 0x73ea00: 0xafa30050  sw          $v1, 0x50($sp)
    ctx->pc = 0x73ea00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3));
label_73ea04:
    // 0x73ea04: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x73ea04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
label_73ea08:
    // 0x73ea08: 0xa3a00060  sb          $zero, 0x60($sp)
    ctx->pc = 0x73ea08u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 96), (uint8_t)GPR_U32(ctx, 0));
label_73ea0c:
    // 0x73ea0c: 0xc19e570  jal         func_6795C0
label_73ea10:
    if (ctx->pc == 0x73EA10u) {
        ctx->pc = 0x73EA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EA0Cu;
        // 0x73ea10: 0xc7b50054  lwc1        $f21, 0x54($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x73EA14u;
        goto label_73ea14;
    }
    ctx->pc = 0x73EA0Cu;
    SET_GPR_U32(ctx, 31, 0x73EA14u);
    ctx->pc = 0x73EA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73EA0Cu;
    // 0x73ea10: 0xc7b50054  lwc1        $f21, 0x54($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x73EA0Cu, 0x73EA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73EA14u;
label_73ea14:
    // 0x73ea14: 0x9383cd4f  lbu         $v1, -0x32B1($gp)
    ctx->pc = 0x73ea14u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954319)));
label_73ea18:
    // 0x73ea18: 0x1460014d  bnez        $v1, . + 4 + (0x14D << 2)
label_73ea1c:
    if (ctx->pc == 0x73EA1Cu) {
        ctx->pc = 0x73EA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EA18u;
        // 0x73ea1c: 0x7bb00120  lq          $s0, 0x120($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73EA20u;
        goto label_73ea20;
    }
    ctx->pc = 0x73EA18u;
    {
        const bool branch_taken_0x73ea18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x73EA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EA18u;
        // 0x73ea1c: 0x7bb00120  lq          $s0, 0x120($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73ea18) {
            ctx->pc = 0x73EF50u;
            goto label_73ef50;
        }
    }
    ctx->pc = 0x73EA20u;
label_73ea20:
    // 0x73ea20: 0xc187750  jal         func_61DD40
label_73ea24:
    if (ctx->pc == 0x73EA24u) {
        ctx->pc = 0x73EA28u;
        goto label_73ea28;
    }
    ctx->pc = 0x73EA20u;
    SET_GPR_U32(ctx, 31, 0x73EA28u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x73EA20u, 0x73EA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73EA28u;
label_73ea28:
    // 0x73ea28: 0x14400149  bnez        $v0, . + 4 + (0x149 << 2)
label_73ea2c:
    if (ctx->pc == 0x73EA2Cu) {
        ctx->pc = 0x73EA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EA28u;
        // 0x73ea2c: 0x7bb00120  lq          $s0, 0x120($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73EA30u;
        goto label_73ea30;
    }
    ctx->pc = 0x73EA28u;
    {
        const bool branch_taken_0x73ea28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x73EA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EA28u;
        // 0x73ea2c: 0x7bb00120  lq          $s0, 0x120($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73ea28) {
            ctx->pc = 0x73EF50u;
            goto label_73ef50;
        }
    }
    ctx->pc = 0x73EA30u;
label_73ea30:
    // 0x73ea30: 0xc1782b0  jal         func_5E0AC0
label_73ea34:
    if (ctx->pc == 0x73EA34u) {
        ctx->pc = 0x73EA38u;
        goto label_73ea38;
    }
    ctx->pc = 0x73EA30u;
    SET_GPR_U32(ctx, 31, 0x73EA38u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x73EA30u, 0x73EA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73EA38u;
label_73ea38:
    // 0x73ea38: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x73ea38u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73ea3c:
    // 0x73ea3c: 0xc1cf976  jal         func_73E5D8
label_73ea40:
    if (ctx->pc == 0x73EA40u) {
        ctx->pc = 0x73EA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EA3Cu;
        // 0x73ea40: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73EA44u;
        goto label_73ea44;
    }
    ctx->pc = 0x73EA3Cu;
    SET_GPR_U32(ctx, 31, 0x73EA44u);
    ctx->pc = 0x73EA40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73EA3Cu;
    // 0x73ea40: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73E5D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73E5D8u, 0x73EA3Cu, 0x73EA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73EA44u;
label_73ea44:
    // 0x73ea44: 0x14400116  bnez        $v0, . + 4 + (0x116 << 2)
label_73ea48:
    if (ctx->pc == 0x73EA48u) {
        ctx->pc = 0x73EA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EA44u;
        // 0x73ea48: 0x93a20060  lbu         $v0, 0x60($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73EA4Cu;
        goto label_73ea4c;
    }
    ctx->pc = 0x73EA44u;
    {
        const bool branch_taken_0x73ea44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x73EA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EA44u;
        // 0x73ea48: 0x93a20060  lbu         $v0, 0x60($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73ea44) {
            ctx->pc = 0x73EEA0u;
            goto label_73eea0;
        }
    }
    ctx->pc = 0x73EA4Cu;
label_73ea4c:
    // 0x73ea4c: 0xc1cabe0  jal         func_72AF80
label_73ea50:
    if (ctx->pc == 0x73EA50u) {
        ctx->pc = 0x73EA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EA4Cu;
        // 0x73ea50: 0x27a40064  addiu       $a0, $sp, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73EA54u;
        goto label_73ea54;
    }
    ctx->pc = 0x73EA4Cu;
    SET_GPR_U32(ctx, 31, 0x73EA54u);
    ctx->pc = 0x73EA50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73EA4Cu;
    // 0x73ea50: 0x27a40064  addiu       $a0, $sp, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72AF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AF80u, 0x73EA4Cu, 0x73EA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73EA54u;
label_73ea54:
    // 0x73ea54: 0xc1cab88  jal         func_72AE20
label_73ea58:
    if (ctx->pc == 0x73EA58u) {
        ctx->pc = 0x73EA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EA54u;
        // 0x73ea58: 0x27a40068  addiu       $a0, $sp, 0x68 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73EA5Cu;
        goto label_73ea5c;
    }
    ctx->pc = 0x73EA54u;
    SET_GPR_U32(ctx, 31, 0x73EA5Cu);
    ctx->pc = 0x73EA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73EA54u;
    // 0x73ea58: 0x27a40068  addiu       $a0, $sp, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72AE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AE20u, 0x73EA54u, 0x73EA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73EA5Cu;
label_73ea5c:
    // 0x73ea5c: 0xc1ca928  jal         func_72A4A0
label_73ea60:
    if (ctx->pc == 0x73EA60u) {
        ctx->pc = 0x73EA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EA5Cu;
        // 0x73ea60: 0x27a4006c  addiu       $a0, $sp, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73EA64u;
        goto label_73ea64;
    }
    ctx->pc = 0x73EA5Cu;
    SET_GPR_U32(ctx, 31, 0x73EA64u);
    ctx->pc = 0x73EA60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73EA5Cu;
    // 0x73ea60: 0x27a4006c  addiu       $a0, $sp, 0x6C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A4A0u, 0x73EA5Cu, 0x73EA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73EA64u;
label_73ea64:
    // 0x73ea64: 0xc178176  jal         func_5E05D8
label_73ea68:
    if (ctx->pc == 0x73EA68u) {
        ctx->pc = 0x73EA6Cu;
        goto label_73ea6c;
    }
    ctx->pc = 0x73EA64u;
    SET_GPR_U32(ctx, 31, 0x73EA6Cu);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x73EA64u, 0x73EA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73EA6Cu;
label_73ea6c:
    // 0x73ea6c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x73ea6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_73ea70:
    // 0x73ea70: 0x1043000d  beq         $v0, $v1, . + 4 + (0xD << 2)
label_73ea74:
    if (ctx->pc == 0x73EA74u) {
        ctx->pc = 0x73EA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EA70u;
        // 0x73ea74: 0x2417270f  addiu       $s7, $zero, 0x270F (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73EA78u;
        goto label_73ea78;
    }
    ctx->pc = 0x73EA70u;
    {
        const bool branch_taken_0x73ea70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x73EA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EA70u;
        // 0x73ea74: 0x2417270f  addiu       $s7, $zero, 0x270F (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73ea70) {
            ctx->pc = 0x73EAA8u;
            goto label_73eaa8;
        }
    }
    ctx->pc = 0x73EA78u;
label_73ea78:
    // 0x73ea78: 0xc17829e  jal         func_5E0A78
label_73ea7c:
    if (ctx->pc == 0x73EA7Cu) {
        ctx->pc = 0x73EA80u;
        goto label_73ea80;
    }
    ctx->pc = 0x73EA78u;
    SET_GPR_U32(ctx, 31, 0x73EA80u);
    ctx->pc = 0x5E0A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A78u, 0x73EA78u, 0x73EA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73EA80u;
label_73ea80:
    // 0x73ea80: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x73ea80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
label_73ea84:
    // 0x73ea84: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x73ea84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_73ea88:
    // 0x73ea88: 0x0  nop
    ctx->pc = 0x73ea88u;
    // NOP
label_73ea8c:
    // 0x73ea8c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x73ea8cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_73ea90:
    // 0x73ea90: 0x0  nop
    ctx->pc = 0x73ea90u;
    // NOP
label_73ea94:
    // 0x73ea94: 0x45000004  bc1f        . + 4 + (0x4 << 2)
label_73ea98:
    if (ctx->pc == 0x73EA98u) {
        ctx->pc = 0x73EA9Cu;
        goto label_73ea9c;
    }
    ctx->pc = 0x73EA94u;
    {
        const bool branch_taken_0x73ea94 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x73ea94) {
            ctx->pc = 0x73EAA8u;
            goto label_73eaa8;
        }
    }
    ctx->pc = 0x73EA9Cu;
label_73ea9c:
    // 0x73ea9c: 0xc1cafc0  jal         func_72BF00
label_73eaa0:
    if (ctx->pc == 0x73EAA0u) {
        ctx->pc = 0x73EAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EA9Cu;
        // 0x73eaa0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x73EAA4u;
        goto label_73eaa4;
    }
    ctx->pc = 0x73EA9Cu;
    SET_GPR_U32(ctx, 31, 0x73EAA4u);
    ctx->pc = 0x73EAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73EA9Cu;
    // 0x73eaa0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BF00u, 0x73EA9Cu, 0x73EAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73EAA4u;
label_73eaa4:
    // 0x73eaa4: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x73eaa4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73eaa8:
    // 0x73eaa8: 0xc1cafc0  jal         func_72BF00
label_73eaac:
    if (ctx->pc == 0x73EAACu) {
        ctx->pc = 0x73EAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EAA8u;
        // 0x73eaac: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x73EAB0u;
        goto label_73eab0;
    }
    ctx->pc = 0x73EAA8u;
    SET_GPR_U32(ctx, 31, 0x73EAB0u);
    ctx->pc = 0x73EAACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73EAA8u;
    // 0x73eaac: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BF00u, 0x73EAA8u, 0x73EAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73EAB0u;
label_73eab0:
    // 0x73eab0: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x73eab0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_73eab4:
    // 0x73eab4: 0x27a50074  addiu       $a1, $sp, 0x74
    ctx->pc = 0x73eab4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
label_73eab8:
    // 0x73eab8: 0xc1cc06e  jal         func_7301B8
label_73eabc:
    if (ctx->pc == 0x73EABCu) {
        ctx->pc = 0x73EABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EAB8u;
        // 0x73eabc: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73EAC0u;
        goto label_73eac0;
    }
    ctx->pc = 0x73EAB8u;
    SET_GPR_U32(ctx, 31, 0x73EAC0u);
    ctx->pc = 0x73EABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73EAB8u;
    // 0x73eabc: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7301B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7301B8u, 0x73EAB8u, 0x73EAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73EAC0u;
label_73eac0:
    // 0x73eac0: 0xc1cab5e  jal         func_72AD78
label_73eac4:
    if (ctx->pc == 0x73EAC4u) {
        ctx->pc = 0x73EAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EAC0u;
        // 0x73eac4: 0x27a40078  addiu       $a0, $sp, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73EAC8u;
        goto label_73eac8;
    }
    ctx->pc = 0x73EAC0u;
    SET_GPR_U32(ctx, 31, 0x73EAC8u);
    ctx->pc = 0x73EAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73EAC0u;
    // 0x73eac4: 0x27a40078  addiu       $a0, $sp, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72AD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AD78u, 0x73EAC0u, 0x73EAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73EAC8u;
label_73eac8:
    // 0x73eac8: 0xc1cad80  jal         func_72B600
label_73eacc:
    if (ctx->pc == 0x73EACCu) {
        ctx->pc = 0x73EACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EAC8u;
        // 0x73eacc: 0x27a4007c  addiu       $a0, $sp, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73EAD0u;
        goto label_73ead0;
    }
    ctx->pc = 0x73EAC8u;
    SET_GPR_U32(ctx, 31, 0x73EAD0u);
    ctx->pc = 0x73EACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73EAC8u;
    // 0x73eacc: 0x27a4007c  addiu       $a0, $sp, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72B600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72B600u, 0x73EAC8u, 0x73EAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73EAD0u;
label_73ead0:
    // 0x73ead0: 0xc1cc05a  jal         func_730168
label_73ead4:
    if (ctx->pc == 0x73EAD4u) {
        ctx->pc = 0x73EAD8u;
        goto label_73ead8;
    }
    ctx->pc = 0x73EAD0u;
    SET_GPR_U32(ctx, 31, 0x73EAD8u);
    ctx->pc = 0x730168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x730168u, 0x73EAD0u, 0x73EAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73EAD8u;
label_73ead8:
    // 0x73ead8: 0xc1cf490  jal         func_73D240
label_73eadc:
    if (ctx->pc == 0x73EADCu) {
        ctx->pc = 0x73EADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EAD8u;
        // 0x73eadc: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73EAE0u;
        goto label_73eae0;
    }
    ctx->pc = 0x73EAD8u;
    SET_GPR_U32(ctx, 31, 0x73EAE0u);
    ctx->pc = 0x73EADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73EAD8u;
    // 0x73eadc: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73D240u, 0x73EAD8u, 0x73EAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73EAE0u;
label_73eae0:
    // 0x73eae0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x73eae0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73eae4:
    // 0x73eae4: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x73eae4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_73eae8:
    // 0x73eae8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x73eae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_73eaec:
    // 0x73eaec: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
label_73eaf0:
    if (ctx->pc == 0x73EAF0u) {
        ctx->pc = 0x73EAF4u;
        goto label_73eaf4;
    }
    ctx->pc = 0x73EAECu;
    {
        const bool branch_taken_0x73eaec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x73eaec) {
            ctx->pc = 0x73EB08u;
            goto label_73eb08;
        }
    }
    ctx->pc = 0x73EAF4u;
label_73eaf4:
    // 0x73eaf4: 0x8e020074  lw          $v0, 0x74($s0)
    ctx->pc = 0x73eaf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
label_73eaf8:
    // 0x73eaf8: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
label_73eafc:
    if (ctx->pc == 0x73EAFCu) {
        ctx->pc = 0x73EB00u;
        goto label_73eb00;
    }
    ctx->pc = 0x73EAF8u;
    {
        const bool branch_taken_0x73eaf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x73eaf8) {
            ctx->pc = 0x73EB08u;
            goto label_73eb08;
        }
    }
    ctx->pc = 0x73EB00u;
label_73eb00:
    // 0x73eb00: 0xafa00064  sw          $zero, 0x64($sp)
    ctx->pc = 0x73eb00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 0));
label_73eb04:
    // 0x73eb04: 0x2414ffff  addiu       $s4, $zero, -0x1
    ctx->pc = 0x73eb04u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_73eb08:
    // 0x73eb08: 0xc1cfe58  jal         func_73F960
label_73eb0c:
    if (ctx->pc == 0x73EB0Cu) {
        ctx->pc = 0x73EB10u;
        goto label_73eb10;
    }
    ctx->pc = 0x73EB08u;
    SET_GPR_U32(ctx, 31, 0x73EB10u);
    ctx->pc = 0x73F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73F960u, 0x73EB08u, 0x73EB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73EB10u;
label_73eb10:
    // 0x73eb10: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x73eb10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_73eb14:
    // 0x73eb14: 0xc14df20  jal         func_537C80
label_73eb18:
    if (ctx->pc == 0x73EB18u) {
        ctx->pc = 0x73EB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EB14u;
        // 0x73eb18: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73EB1Cu;
        goto label_73eb1c;
    }
    ctx->pc = 0x73EB14u;
    SET_GPR_U32(ctx, 31, 0x73EB1Cu);
    ctx->pc = 0x73EB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73EB14u;
    // 0x73eb18: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x73EB14u, 0x73EB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73EB1Cu;
label_73eb1c:
    // 0x73eb1c: 0xc1caf56  jal         func_72BD58
label_73eb20:
    if (ctx->pc == 0x73EB20u) {
        ctx->pc = 0x73EB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EB1Cu;
        // 0x73eb20: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73EB24u;
        goto label_73eb24;
    }
    ctx->pc = 0x73EB1Cu;
    SET_GPR_U32(ctx, 31, 0x73EB24u);
    ctx->pc = 0x73EB20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73EB1Cu;
    // 0x73eb20: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x73EB1Cu, 0x73EB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73EB24u;
label_73eb24:
    // 0x73eb24: 0xc1cf490  jal         func_73D240
label_73eb28:
    if (ctx->pc == 0x73EB28u) {
        ctx->pc = 0x73EB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EB24u;
        // 0x73eb28: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73EB2Cu;
        goto label_73eb2c;
    }
    ctx->pc = 0x73EB24u;
    SET_GPR_U32(ctx, 31, 0x73EB2Cu);
    ctx->pc = 0x73EB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73EB24u;
    // 0x73eb28: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73D240u, 0x73EB24u, 0x73EB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73EB2Cu;
label_73eb2c:
    // 0x73eb2c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x73eb2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73eb30:
    // 0x73eb30: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x73eb30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_73eb34:
    // 0x73eb34: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x73eb34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_73eb38:
    // 0x73eb38: 0x1443000b  bne         $v0, $v1, . + 4 + (0xB << 2)
label_73eb3c:
    if (ctx->pc == 0x73EB3Cu) {
        ctx->pc = 0x73EB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EB38u;
        // 0x73eb3c: 0x2402270f  addiu       $v0, $zero, 0x270F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73EB40u;
        goto label_73eb40;
    }
    ctx->pc = 0x73EB38u;
    {
        const bool branch_taken_0x73eb38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x73EB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EB38u;
        // 0x73eb3c: 0x2402270f  addiu       $v0, $zero, 0x270F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73eb38) {
            ctx->pc = 0x73EB68u;
            goto label_73eb68;
        }
    }
    ctx->pc = 0x73EB40u;
label_73eb40:
    // 0x73eb40: 0x8e030074  lw          $v1, 0x74($s0)
    ctx->pc = 0x73eb40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
label_73eb44:
    // 0x73eb44: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x73eb44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_73eb48:
    // 0x73eb48: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
label_73eb4c:
    if (ctx->pc == 0x73EB4Cu) {
        ctx->pc = 0x73EB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EB48u;
        // 0x73eb4c: 0x2402270f  addiu       $v0, $zero, 0x270F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73EB50u;
        goto label_73eb50;
    }
    ctx->pc = 0x73EB48u;
    {
        const bool branch_taken_0x73eb48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x73EB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EB48u;
        // 0x73eb4c: 0x2402270f  addiu       $v0, $zero, 0x270F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73eb48) {
            ctx->pc = 0x73EB68u;
            goto label_73eb68;
        }
    }
    ctx->pc = 0x73EB50u;
label_73eb50:
    // 0x73eb50: 0xc14df20  jal         func_537C80
label_73eb54:
    if (ctx->pc == 0x73EB54u) {
        ctx->pc = 0x73EB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EB50u;
        // 0x73eb54: 0x26040028  addiu       $a0, $s0, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73EB58u;
        goto label_73eb58;
    }
    ctx->pc = 0x73EB50u;
    SET_GPR_U32(ctx, 31, 0x73EB58u);
    ctx->pc = 0x73EB54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73EB50u;
    // 0x73eb54: 0x26040028  addiu       $a0, $s0, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x73EB50u, 0x73EB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73EB58u;
label_73eb58:
    // 0x73eb58: 0xc1caf56  jal         func_72BD58
label_73eb5c:
    if (ctx->pc == 0x73EB5Cu) {
        ctx->pc = 0x73EB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EB58u;
        // 0x73eb5c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73EB60u;
        goto label_73eb60;
    }
    ctx->pc = 0x73EB58u;
    SET_GPR_U32(ctx, 31, 0x73EB60u);
    ctx->pc = 0x73EB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73EB58u;
    // 0x73eb5c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x73EB58u, 0x73EB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73EB60u;
label_73eb60:
    // 0x73eb60: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x73eb60u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73eb64:
    // 0x73eb64: 0x2402270f  addiu       $v0, $zero, 0x270F
    ctx->pc = 0x73eb64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
label_73eb68:
    // 0x73eb68: 0x16420019  bne         $s2, $v0, . + 4 + (0x19 << 2)
label_73eb6c:
    if (ctx->pc == 0x73EB6Cu) {
        ctx->pc = 0x73EB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EB68u;
        // 0x73eb6c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73EB70u;
        goto label_73eb70;
    }
    ctx->pc = 0x73EB68u;
    {
        const bool branch_taken_0x73eb68 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x73EB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EB68u;
        // 0x73eb6c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73eb68) {
            ctx->pc = 0x73EBD0u;
            goto label_73ebd0;
        }
    }
    ctx->pc = 0x73EB70u;
label_73eb70:
    // 0x73eb70: 0xc176450  jal         func_5D9140
label_73eb74:
    if (ctx->pc == 0x73EB74u) {
        ctx->pc = 0x73EB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EB70u;
        // 0x73eb74: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73EB78u;
        goto label_73eb78;
    }
    ctx->pc = 0x73EB70u;
    SET_GPR_U32(ctx, 31, 0x73EB78u);
    ctx->pc = 0x73EB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73EB70u;
    // 0x73eb74: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x73EB70u, 0x73EB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73EB78u;
label_73eb78:
    // 0x73eb78: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_73eb7c:
    if (ctx->pc == 0x73EB7Cu) {
        ctx->pc = 0x73EB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EB78u;
        // 0x73eb7c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73EB80u;
        goto label_73eb80;
    }
    ctx->pc = 0x73EB78u;
    {
        const bool branch_taken_0x73eb78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x73EB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EB78u;
        // 0x73eb7c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73eb78) {
            ctx->pc = 0x73EB98u;
            goto label_73eb98;
        }
    }
    ctx->pc = 0x73EB80u;
label_73eb80:
    // 0x73eb80: 0xc14df20  jal         func_537C80
label_73eb84:
    if (ctx->pc == 0x73EB84u) {
        ctx->pc = 0x73EB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EB80u;
        // 0x73eb84: 0x26040028  addiu       $a0, $s0, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73EB88u;
        goto label_73eb88;
    }
    ctx->pc = 0x73EB80u;
    SET_GPR_U32(ctx, 31, 0x73EB88u);
    ctx->pc = 0x73EB84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73EB80u;
    // 0x73eb84: 0x26040028  addiu       $a0, $s0, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x73EB80u, 0x73EB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73EB88u;
label_73eb88:
    // 0x73eb88: 0xc1caf56  jal         func_72BD58
label_73eb8c:
    if (ctx->pc == 0x73EB8Cu) {
        ctx->pc = 0x73EB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EB88u;
        // 0x73eb8c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73EB90u;
        goto label_73eb90;
    }
    ctx->pc = 0x73EB88u;
    SET_GPR_U32(ctx, 31, 0x73EB90u);
    ctx->pc = 0x73EB8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73EB88u;
    // 0x73eb8c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x73EB88u, 0x73EB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73EB90u;
label_73eb90:
    // 0x73eb90: 0x1000000c  b           . + 4 + (0xC << 2)
label_73eb94:
    if (ctx->pc == 0x73EB94u) {
        ctx->pc = 0x73EB98u;
        goto label_73eb98;
    }
    ctx->pc = 0x73EB90u;
    {
        const bool branch_taken_0x73eb90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x73eb90) {
            ctx->pc = 0x73EBC4u;
            goto label_73ebc4;
        }
    }
    ctx->pc = 0x73EB98u;
label_73eb98:
    // 0x73eb98: 0xc176450  jal         func_5D9140
label_73eb9c:
    if (ctx->pc == 0x73EB9Cu) {
        ctx->pc = 0x73EB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EB98u;
        // 0x73eb9c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73EBA0u;
        goto label_73eba0;
    }
    ctx->pc = 0x73EB98u;
    SET_GPR_U32(ctx, 31, 0x73EBA0u);
    ctx->pc = 0x73EB9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73EB98u;
    // 0x73eb9c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x73EB98u, 0x73EBA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73EBA0u;
label_73eba0:
    // 0x73eba0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x73eba0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_73eba4:
    // 0x73eba4: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
label_73eba8:
    if (ctx->pc == 0x73EBA8u) {
        ctx->pc = 0x73EBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EBA4u;
        // 0x73eba8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73EBACu;
        goto label_73ebac;
    }
    ctx->pc = 0x73EBA4u;
    {
        const bool branch_taken_0x73eba4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x73EBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EBA4u;
        // 0x73eba8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73eba4) {
            ctx->pc = 0x73EBC4u;
            goto label_73ebc4;
        }
    }
    ctx->pc = 0x73EBACu;
label_73ebac:
    // 0x73ebac: 0xc176450  jal         func_5D9140
label_73ebb0:
    if (ctx->pc == 0x73EBB0u) {
        ctx->pc = 0x73EBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EBACu;
        // 0x73ebb0: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73EBB4u;
        goto label_73ebb4;
    }
    ctx->pc = 0x73EBACu;
    SET_GPR_U32(ctx, 31, 0x73EBB4u);
    ctx->pc = 0x73EBB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73EBACu;
    // 0x73ebb0: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x73EBACu, 0x73EBB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73EBB4u;
label_73ebb4:
    // 0x73ebb4: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x73ebb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
label_73ebb8:
    // 0x73ebb8: 0xc1500ce  jal         func_540338
label_73ebbc:
    if (ctx->pc == 0x73EBBCu) {
        ctx->pc = 0x73EBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EBB8u;
        // 0x73ebbc: 0x22403  sra         $a0, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73EBC0u;
        goto label_73ebc0;
    }
    ctx->pc = 0x73EBB8u;
    SET_GPR_U32(ctx, 31, 0x73EBC0u);
    ctx->pc = 0x73EBBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73EBB8u;
    // 0x73ebbc: 0x22403  sra         $a0, $v0, 16 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x540338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x540338u, 0x73EBB8u, 0x73EBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73EBC0u;
label_73ebc0:
    // 0x73ebc0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x73ebc0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73ebc4:
    // 0x73ebc4: 0xc1caf56  jal         func_72BD58
label_73ebc8:
    if (ctx->pc == 0x73EBC8u) {
        ctx->pc = 0x73EBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EBC4u;
        // 0x73ebc8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73EBCCu;
        goto label_73ebcc;
    }
    ctx->pc = 0x73EBC4u;
    SET_GPR_U32(ctx, 31, 0x73EBCCu);
    ctx->pc = 0x73EBC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73EBC4u;
    // 0x73ebc8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x73EBC4u, 0x73EBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73EBCCu;
label_73ebcc:
    // 0x73ebcc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x73ebccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73ebd0:
    // 0x73ebd0: 0xc1782b0  jal         func_5E0AC0
label_73ebd4:
    if (ctx->pc == 0x73EBD4u) {
        ctx->pc = 0x73EBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EBD0u;
        // 0x73ebd4: 0x27b00080  addiu       $s0, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73EBD8u;
        goto label_73ebd8;
    }
    ctx->pc = 0x73EBD0u;
    SET_GPR_U32(ctx, 31, 0x73EBD8u);
    ctx->pc = 0x73EBD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73EBD0u;
    // 0x73ebd4: 0x27b00080  addiu       $s0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x73EBD0u, 0x73EBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73EBD8u;
label_73ebd8:
    // 0x73ebd8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x73ebd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_73ebdc:
    // 0x73ebdc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x73ebdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73ebe0:
    // 0x73ebe0: 0xc1ca930  jal         func_72A4C0
label_73ebe4:
    if (ctx->pc == 0x73EBE4u) {
        ctx->pc = 0x73EBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EBE0u;
        // 0x73ebe4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73EBE8u;
        goto label_73ebe8;
    }
    ctx->pc = 0x73EBE0u;
    SET_GPR_U32(ctx, 31, 0x73EBE8u);
    ctx->pc = 0x73EBE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73EBE0u;
    // 0x73ebe4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A4C0u, 0x73EBE0u, 0x73EBE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73EBE8u;
label_73ebe8:
    // 0x73ebe8: 0xc1caace  jal         func_72AB38
label_73ebec:
    if (ctx->pc == 0x73EBECu) {
        ctx->pc = 0x73EBF0u;
        goto label_73ebf0;
    }
    ctx->pc = 0x73EBE8u;
    SET_GPR_U32(ctx, 31, 0x73EBF0u);
    ctx->pc = 0x72AB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AB38u, 0x73EBE8u, 0x73EBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73EBF0u;
label_73ebf0:
    // 0x73ebf0: 0xc178176  jal         func_5E05D8
label_73ebf4:
    if (ctx->pc == 0x73EBF4u) {
        ctx->pc = 0x73EBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EBF0u;
        // 0x73ebf4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73EBF8u;
        goto label_73ebf8;
    }
    ctx->pc = 0x73EBF0u;
    SET_GPR_U32(ctx, 31, 0x73EBF8u);
    ctx->pc = 0x73EBF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73EBF0u;
    // 0x73ebf4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x73EBF0u, 0x73EBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73EBF8u;
label_73ebf8:
    // 0x73ebf8: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x73ebf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_73ebfc:
    // 0x73ebfc: 0x14430012  bne         $v0, $v1, . + 4 + (0x12 << 2)
label_73ec00:
    if (ctx->pc == 0x73EC00u) {
        ctx->pc = 0x73EC04u;
        goto label_73ec04;
    }
    ctx->pc = 0x73EBFCu;
    {
        const bool branch_taken_0x73ebfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x73ebfc) {
            ctx->pc = 0x73EC48u;
            goto label_73ec48;
        }
    }
    ctx->pc = 0x73EC04u;
label_73ec04:
    // 0x73ec04: 0xc187750  jal         func_61DD40
label_73ec08:
    if (ctx->pc == 0x73EC08u) {
        ctx->pc = 0x73EC0Cu;
        goto label_73ec0c;
    }
    ctx->pc = 0x73EC04u;
    SET_GPR_U32(ctx, 31, 0x73EC0Cu);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x73EC04u, 0x73EC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73EC0Cu;
label_73ec0c:
    // 0x73ec0c: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_73ec10:
    if (ctx->pc == 0x73EC10u) {
        ctx->pc = 0x73EC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EC0Cu;
        // 0x73ec10: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73EC14u;
        goto label_73ec14;
    }
    ctx->pc = 0x73EC0Cu;
    {
        const bool branch_taken_0x73ec0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x73EC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EC0Cu;
        // 0x73ec10: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73ec0c) {
            ctx->pc = 0x73EC48u;
            goto label_73ec48;
        }
    }
    ctx->pc = 0x73EC14u;
label_73ec14:
    // 0x73ec14: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x73ec14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73ec18:
    // 0x73ec18: 0xc1e84ae  jal         func_7A12B8
label_73ec1c:
    if (ctx->pc == 0x73EC1Cu) {
        ctx->pc = 0x73EC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EC18u;
        // 0x73ec1c: 0x2406013d  addiu       $a2, $zero, 0x13D (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 317));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73EC20u;
        goto label_73ec20;
    }
    ctx->pc = 0x73EC18u;
    SET_GPR_U32(ctx, 31, 0x73EC20u);
    ctx->pc = 0x73EC1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73EC18u;
    // 0x73ec1c: 0x2406013d  addiu       $a2, $zero, 0x13D (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 317));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x73EC18u, 0x73EC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73EC20u;
label_73ec20:
    // 0x73ec20: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x73ec20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_73ec24:
    // 0x73ec24: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x73ec24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_73ec28:
    // 0x73ec28: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x73ec28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73ec2c:
    // 0x73ec2c: 0x8fa60080  lw          $a2, 0x80($sp)
    ctx->pc = 0x73ec2cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_73ec30:
    // 0x73ec30: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x73ec30u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_73ec34:
    // 0x73ec34: 0x8fa80078  lw          $t0, 0x78($sp)
    ctx->pc = 0x73ec34u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
label_73ec38:
    // 0x73ec38: 0x60f809  jalr        $v1
label_73ec3c:
    if (ctx->pc == 0x73EC3Cu) {
        ctx->pc = 0x73EC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EC38u;
        // 0x73ec3c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73EC40u;
        goto label_73ec40;
    }
    ctx->pc = 0x73EC38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x73EC40u);
        ctx->pc = 0x73EC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EC38u;
        // 0x73ec3c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73EC38u, 0x73EC40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x73EC40u;
label_73ec40:
    // 0x73ec40: 0x10000065  b           . + 4 + (0x65 << 2)
label_73ec44:
    if (ctx->pc == 0x73EC44u) {
        ctx->pc = 0x73EC48u;
        goto label_73ec48;
    }
    ctx->pc = 0x73EC40u;
    {
        const bool branch_taken_0x73ec40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x73ec40) {
            ctx->pc = 0x73EDD8u;
            goto label_73edd8;
        }
    }
    ctx->pc = 0x73EC48u;
label_73ec48:
    // 0x73ec48: 0xc1cc5c4  jal         func_731710
label_73ec4c:
    if (ctx->pc == 0x73EC4Cu) {
        ctx->pc = 0x73EC50u;
        goto label_73ec50;
    }
    ctx->pc = 0x73EC48u;
    SET_GPR_U32(ctx, 31, 0x73EC50u);
    ctx->pc = 0x731710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x731710u, 0x73EC48u, 0x73EC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73EC50u;
label_73ec50:
    // 0x73ec50: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
label_73ec54:
    if (ctx->pc == 0x73EC54u) {
        ctx->pc = 0x73EC58u;
        goto label_73ec58;
    }
    ctx->pc = 0x73EC50u;
    {
        const bool branch_taken_0x73ec50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x73ec50) {
            ctx->pc = 0x73ECC0u;
            goto label_73ecc0;
        }
    }
    ctx->pc = 0x73EC58u;
label_73ec58:
    // 0x73ec58: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x73ec58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_73ec5c:
    // 0x73ec5c: 0xc1cfdc8  jal         func_73F720
label_73ec60:
    if (ctx->pc == 0x73EC60u) {
        ctx->pc = 0x73EC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EC5Cu;
        // 0x73ec60: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73EC64u;
        goto label_73ec64;
    }
    ctx->pc = 0x73EC5Cu;
    SET_GPR_U32(ctx, 31, 0x73EC64u);
    ctx->pc = 0x73EC60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73EC5Cu;
    // 0x73ec60: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73F720u, 0x73EC5Cu, 0x73EC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73EC64u;
label_73ec64:
    // 0x73ec64: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x73ec64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73ec68:
    // 0x73ec68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x73ec68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73ec6c:
    // 0x73ec6c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x73ec6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73ec70:
    // 0x73ec70: 0xc1e84ae  jal         func_7A12B8
label_73ec74:
    if (ctx->pc == 0x73EC74u) {
        ctx->pc = 0x73EC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EC70u;
        // 0x73ec74: 0x24060161  addiu       $a2, $zero, 0x161 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 353));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73EC78u;
        goto label_73ec78;
    }
    ctx->pc = 0x73EC70u;
    SET_GPR_U32(ctx, 31, 0x73EC78u);
    ctx->pc = 0x73EC74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73EC70u;
    // 0x73ec74: 0x24060161  addiu       $a2, $zero, 0x161 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 353));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x73EC70u, 0x73EC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73EC78u;
label_73ec78:
    // 0x73ec78: 0x8fa30068  lw          $v1, 0x68($sp)
    ctx->pc = 0x73ec78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
label_73ec7c:
    // 0x73ec7c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x73ec7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73ec80:
    // 0x73ec80: 0x8fac007c  lw          $t4, 0x7C($sp)
    ctx->pc = 0x73ec80u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
label_73ec84:
    // 0x73ec84: 0x260502d  daddu       $t2, $s3, $zero
    ctx->pc = 0x73ec84u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_73ec88:
    // 0x73ec88: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x73ec88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_73ec8c:
    // 0x73ec8c: 0x8c42c570  lw          $v0, -0x3A90($v0)
    ctx->pc = 0x73ec8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952304)));
label_73ec90:
    // 0x73ec90: 0x200582d  daddu       $t3, $s0, $zero
    ctx->pc = 0x73ec90u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_73ec94:
    // 0x73ec94: 0x8fa60064  lw          $a2, 0x64($sp)
    ctx->pc = 0x73ec94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
label_73ec98:
    // 0x73ec98: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x73ec98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_73ec9c:
    // 0x73ec9c: 0x8fa7006c  lw          $a3, 0x6C($sp)
    ctx->pc = 0x73ec9cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
label_73eca0:
    // 0x73eca0: 0x8fa80078  lw          $t0, 0x78($sp)
    ctx->pc = 0x73eca0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
label_73eca4:
    // 0x73eca4: 0x8fa90080  lw          $t1, 0x80($sp)
    ctx->pc = 0x73eca4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_73eca8:
    // 0x73eca8: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x73eca8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_73ecac:
    // 0x73ecac: 0xafbe0008  sw          $fp, 0x8($sp)
    ctx->pc = 0x73ecacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 30));
label_73ecb0:
    // 0x73ecb0: 0x40f809  jalr        $v0
label_73ecb4:
    if (ctx->pc == 0x73ECB4u) {
        ctx->pc = 0x73ECB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73ECB0u;
        // 0x73ecb4: 0xafac0010  sw          $t4, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73ECB8u;
        goto label_73ecb8;
    }
    ctx->pc = 0x73ECB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x73ECB8u);
        ctx->pc = 0x73ECB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73ECB0u;
        // 0x73ecb4: 0xafac0010  sw          $t4, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73ECB0u, 0x73ECB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x73ECB8u;
label_73ecb8:
    // 0x73ecb8: 0x10000047  b           . + 4 + (0x47 << 2)
label_73ecbc:
    if (ctx->pc == 0x73ECBCu) {
        ctx->pc = 0x73ECC0u;
        goto label_73ecc0;
    }
    ctx->pc = 0x73ECB8u;
    {
        const bool branch_taken_0x73ecb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x73ecb8) {
            ctx->pc = 0x73EDD8u;
            goto label_73edd8;
        }
    }
    ctx->pc = 0x73ECC0u;
label_73ecc0:
    // 0x73ecc0: 0xc1cc726  jal         func_731C98
label_73ecc4:
    if (ctx->pc == 0x73ECC4u) {
        ctx->pc = 0x73ECC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73ECC0u;
        // 0x73ecc4: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73ECC8u;
        goto label_73ecc8;
    }
    ctx->pc = 0x73ECC0u;
    SET_GPR_U32(ctx, 31, 0x73ECC8u);
    ctx->pc = 0x73ECC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73ECC0u;
    // 0x73ecc4: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x731C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x731C98u, 0x73ECC0u, 0x73ECC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73ECC8u;
label_73ecc8:
    // 0x73ecc8: 0x8fb00074  lw          $s0, 0x74($sp)
    ctx->pc = 0x73ecc8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
label_73eccc:
    // 0x73eccc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x73ecccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73ecd0:
    // 0x73ecd0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x73ecd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73ecd4:
    // 0x73ecd4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x73ecd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73ecd8:
    // 0x73ecd8: 0xc1e84ae  jal         func_7A12B8
label_73ecdc:
    if (ctx->pc == 0x73ECDCu) {
        ctx->pc = 0x73ECDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73ECD8u;
        // 0x73ecdc: 0x24060149  addiu       $a2, $zero, 0x149 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 329));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73ECE0u;
        goto label_73ece0;
    }
    ctx->pc = 0x73ECD8u;
    SET_GPR_U32(ctx, 31, 0x73ECE0u);
    ctx->pc = 0x73ECDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73ECD8u;
    // 0x73ecdc: 0x24060149  addiu       $a2, $zero, 0x149 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 329));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x73ECD8u, 0x73ECE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73ECE0u;
label_73ece0:
    // 0x73ece0: 0x8fa3007c  lw          $v1, 0x7C($sp)
    ctx->pc = 0x73ece0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
label_73ece4:
    // 0x73ece4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x73ece4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73ece8:
    // 0x73ece8: 0x8fac0078  lw          $t4, 0x78($sp)
    ctx->pc = 0x73ece8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
label_73ecec:
    // 0x73ecec: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x73ececu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_73ecf0:
    // 0x73ecf0: 0x8fad0080  lw          $t5, 0x80($sp)
    ctx->pc = 0x73ecf0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_73ecf4:
    // 0x73ecf4: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x73ecf4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_73ecf8:
    // 0x73ecf8: 0x8fa60064  lw          $a2, 0x64($sp)
    ctx->pc = 0x73ecf8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
label_73ecfc:
    // 0x73ecfc: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x73ecfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_73ed00:
    // 0x73ed00: 0x8fa70068  lw          $a3, 0x68($sp)
    ctx->pc = 0x73ed00u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
label_73ed04:
    // 0x73ed04: 0x8fa8006c  lw          $t0, 0x6C($sp)
    ctx->pc = 0x73ed04u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
label_73ed08:
    // 0x73ed08: 0x8fab0070  lw          $t3, 0x70($sp)
    ctx->pc = 0x73ed08u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_73ed0c:
    // 0x73ed0c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x73ed0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_73ed10:
    // 0x73ed10: 0x8c42c570  lw          $v0, -0x3A90($v0)
    ctx->pc = 0x73ed10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952304)));
label_73ed14:
    // 0x73ed14: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x73ed14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
label_73ed18:
    // 0x73ed18: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x73ed18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_73ed1c:
    // 0x73ed1c: 0xafb40018  sw          $s4, 0x18($sp)
    ctx->pc = 0x73ed1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 20));
label_73ed20:
    // 0x73ed20: 0xafb20028  sw          $s2, 0x28($sp)
    ctx->pc = 0x73ed20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 18));
label_73ed24:
    // 0x73ed24: 0xafb30040  sw          $s3, 0x40($sp)
    ctx->pc = 0x73ed24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 19));
label_73ed28:
    // 0x73ed28: 0xafb10048  sw          $s1, 0x48($sp)
    ctx->pc = 0x73ed28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 17));
label_73ed2c:
    // 0x73ed2c: 0xafac0008  sw          $t4, 0x8($sp)
    ctx->pc = 0x73ed2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 12));
label_73ed30:
    // 0x73ed30: 0xafbe0020  sw          $fp, 0x20($sp)
    ctx->pc = 0x73ed30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 30));
label_73ed34:
    // 0x73ed34: 0xafad0038  sw          $t5, 0x38($sp)
    ctx->pc = 0x73ed34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 13));
label_73ed38:
    // 0x73ed38: 0x40f809  jalr        $v0
label_73ed3c:
    if (ctx->pc == 0x73ED3Cu) {
        ctx->pc = 0x73ED3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73ED38u;
        // 0x73ed3c: 0xafb50030  sw          $s5, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73ED40u;
        goto label_73ed40;
    }
    ctx->pc = 0x73ED38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x73ED40u);
        ctx->pc = 0x73ED3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73ED38u;
        // 0x73ed3c: 0xafb50030  sw          $s5, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73ED38u, 0x73ED40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x73ED40u;
label_73ed40:
    // 0x73ed40: 0xc1cb282  jal         func_72CA08
label_73ed44:
    if (ctx->pc == 0x73ED44u) {
        ctx->pc = 0x73ED44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73ED40u;
        // 0x73ed44: 0x27a40084  addiu       $a0, $sp, 0x84 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73ED48u;
        goto label_73ed48;
    }
    ctx->pc = 0x73ED40u;
    SET_GPR_U32(ctx, 31, 0x73ED48u);
    ctx->pc = 0x73ED44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73ED40u;
    // 0x73ed44: 0x27a40084  addiu       $a0, $sp, 0x84 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72CA08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72CA08u, 0x73ED40u, 0x73ED48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73ED48u;
label_73ed48:
    // 0x73ed48: 0xc1cb318  jal         func_72CC60
label_73ed4c:
    if (ctx->pc == 0x73ED4Cu) {
        ctx->pc = 0x73ED4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73ED48u;
        // 0x73ed4c: 0x27a40088  addiu       $a0, $sp, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73ED50u;
        goto label_73ed50;
    }
    ctx->pc = 0x73ED48u;
    SET_GPR_U32(ctx, 31, 0x73ED50u);
    ctx->pc = 0x73ED4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73ED48u;
    // 0x73ed4c: 0x27a40088  addiu       $a0, $sp, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72CC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72CC60u, 0x73ED48u, 0x73ED50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73ED50u;
label_73ed50:
    // 0x73ed50: 0xc1cc524  jal         func_731490
label_73ed54:
    if (ctx->pc == 0x73ED54u) {
        ctx->pc = 0x73ED58u;
        goto label_73ed58;
    }
    ctx->pc = 0x73ED50u;
    SET_GPR_U32(ctx, 31, 0x73ED58u);
    ctx->pc = 0x731490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x731490u, 0x73ED50u, 0x73ED58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73ED58u;
label_73ed58:
    // 0x73ed58: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x73ed58u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
label_73ed5c:
    // 0x73ed5c: 0xc1cafd0  jal         func_72BF40
label_73ed60:
    if (ctx->pc == 0x73ED60u) {
        ctx->pc = 0x73ED60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73ED5Cu;
        // 0x73ed60: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73ED64u;
        goto label_73ed64;
    }
    ctx->pc = 0x73ED5Cu;
    SET_GPR_U32(ctx, 31, 0x73ED64u);
    ctx->pc = 0x73ED60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73ED5Cu;
    // 0x73ed60: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BF40u, 0x73ED5Cu, 0x73ED64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73ED64u;
label_73ed64:
    // 0x73ed64: 0xc1782b0  jal         func_5E0AC0
label_73ed68:
    if (ctx->pc == 0x73ED68u) {
        ctx->pc = 0x73ED68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73ED64u;
        // 0x73ed68: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73ED6Cu;
        goto label_73ed6c;
    }
    ctx->pc = 0x73ED64u;
    SET_GPR_U32(ctx, 31, 0x73ED6Cu);
    ctx->pc = 0x73ED68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73ED64u;
    // 0x73ed68: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x73ED64u, 0x73ED6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73ED6Cu;
label_73ed6c:
    // 0x73ed6c: 0xc1c8b36  jal         func_722CD8
label_73ed70:
    if (ctx->pc == 0x73ED70u) {
        ctx->pc = 0x73ED70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73ED6Cu;
        // 0x73ed70: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73ED74u;
        goto label_73ed74;
    }
    ctx->pc = 0x73ED6Cu;
    SET_GPR_U32(ctx, 31, 0x73ED74u);
    ctx->pc = 0x73ED70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73ED6Cu;
    // 0x73ed70: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722CD8u, 0x73ED6Cu, 0x73ED74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73ED74u;
label_73ed74:
    // 0x73ed74: 0xc1782b0  jal         func_5E0AC0
label_73ed78:
    if (ctx->pc == 0x73ED78u) {
        ctx->pc = 0x73ED78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73ED74u;
        // 0x73ed78: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73ED7Cu;
        goto label_73ed7c;
    }
    ctx->pc = 0x73ED74u;
    SET_GPR_U32(ctx, 31, 0x73ED7Cu);
    ctx->pc = 0x73ED78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73ED74u;
    // 0x73ed78: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x73ED74u, 0x73ED7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73ED7Cu;
label_73ed7c:
    // 0x73ed7c: 0xc1c8b3e  jal         func_722CF8
label_73ed80:
    if (ctx->pc == 0x73ED80u) {
        ctx->pc = 0x73ED80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73ED7Cu;
        // 0x73ed80: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73ED84u;
        goto label_73ed84;
    }
    ctx->pc = 0x73ED7Cu;
    SET_GPR_U32(ctx, 31, 0x73ED84u);
    ctx->pc = 0x73ED80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73ED7Cu;
    // 0x73ed80: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722CF8u, 0x73ED7Cu, 0x73ED84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73ED84u;
label_73ed84:
    // 0x73ed84: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x73ed84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73ed88:
    // 0x73ed88: 0xc1c8b24  jal         func_722C90
label_73ed8c:
    if (ctx->pc == 0x73ED8Cu) {
        ctx->pc = 0x73ED8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73ED88u;
        // 0x73ed8c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73ED90u;
        goto label_73ed90;
    }
    ctx->pc = 0x73ED88u;
    SET_GPR_U32(ctx, 31, 0x73ED90u);
    ctx->pc = 0x73ED8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73ED88u;
    // 0x73ed8c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C90u, 0x73ED88u, 0x73ED90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73ED90u;
label_73ed90:
    // 0x73ed90: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x73ed90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73ed94:
    // 0x73ed94: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x73ed94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_73ed98:
    // 0x73ed98: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x73ed98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73ed9c:
    // 0x73ed9c: 0xc1e84ae  jal         func_7A12B8
label_73eda0:
    if (ctx->pc == 0x73EDA0u) {
        ctx->pc = 0x73EDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73ED9Cu;
        // 0x73eda0: 0x24064035  addiu       $a2, $zero, 0x4035 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16437));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73EDA4u;
        goto label_73eda4;
    }
    ctx->pc = 0x73ED9Cu;
    SET_GPR_U32(ctx, 31, 0x73EDA4u);
    ctx->pc = 0x73EDA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73ED9Cu;
    // 0x73eda0: 0x24064035  addiu       $a2, $zero, 0x4035 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16437));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x73ED9Cu, 0x73EDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73EDA4u;
label_73eda4:
    // 0x73eda4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x73eda4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_73eda8:
    // 0x73eda8: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x73eda8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_73edac:
    // 0x73edac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x73edacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73edb0:
    // 0x73edb0: 0x8fa60084  lw          $a2, 0x84($sp)
    ctx->pc = 0x73edb0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
label_73edb4:
    // 0x73edb4: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x73edb4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_73edb8:
    // 0x73edb8: 0x8fa70088  lw          $a3, 0x88($sp)
    ctx->pc = 0x73edb8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
label_73edbc:
    // 0x73edbc: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x73edbcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_73edc0:
    // 0x73edc0: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x73edc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
label_73edc4:
    // 0x73edc4: 0x260582d  daddu       $t3, $s3, $zero
    ctx->pc = 0x73edc4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_73edc8:
    // 0x73edc8: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x73edc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
label_73edcc:
    // 0x73edcc: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x73edccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_73edd0:
    // 0x73edd0: 0x60f809  jalr        $v1
label_73edd4:
    if (ctx->pc == 0x73EDD4u) {
        ctx->pc = 0x73EDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EDD0u;
        // 0x73edd4: 0x2a0502d  daddu       $t2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73EDD8u;
        goto label_73edd8;
    }
    ctx->pc = 0x73EDD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x73EDD8u);
        ctx->pc = 0x73EDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EDD0u;
        // 0x73edd4: 0x2a0502d  daddu       $t2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73EDD0u, 0x73EDD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x73EDD8u;
label_73edd8:
    // 0x73edd8: 0xc1c5ef2  jal         func_717BC8
label_73eddc:
    if (ctx->pc == 0x73EDDCu) {
        ctx->pc = 0x73EDE0u;
        goto label_73ede0;
    }
    ctx->pc = 0x73EDD8u;
    SET_GPR_U32(ctx, 31, 0x73EDE0u);
    ctx->pc = 0x717BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x717BC8u, 0x73EDD8u, 0x73EDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73EDE0u;
label_73ede0:
    // 0x73ede0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x73ede0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_73ede4:
    // 0x73ede4: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
label_73ede8:
    if (ctx->pc == 0x73EDE8u) {
        ctx->pc = 0x73EDECu;
        goto label_73edec;
    }
    ctx->pc = 0x73EDE4u;
    {
        const bool branch_taken_0x73ede4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x73ede4) {
            ctx->pc = 0x73EE00u;
            goto label_73ee00;
        }
    }
    ctx->pc = 0x73EDECu;
label_73edec:
    // 0x73edec: 0xc1c5ef2  jal         func_717BC8
label_73edf0:
    if (ctx->pc == 0x73EDF0u) {
        ctx->pc = 0x73EDF4u;
        goto label_73edf4;
    }
    ctx->pc = 0x73EDECu;
    SET_GPR_U32(ctx, 31, 0x73EDF4u);
    ctx->pc = 0x717BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x717BC8u, 0x73EDECu, 0x73EDF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73EDF4u;
label_73edf4:
    // 0x73edf4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x73edf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_73edf8:
    // 0x73edf8: 0x14430055  bne         $v0, $v1, . + 4 + (0x55 << 2)
label_73edfc:
    if (ctx->pc == 0x73EDFCu) {
        ctx->pc = 0x73EDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EDF8u;
        // 0x73edfc: 0x7bb00120  lq          $s0, 0x120($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73EE00u;
        goto label_73ee00;
    }
    ctx->pc = 0x73EDF8u;
    {
        const bool branch_taken_0x73edf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x73EDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EDF8u;
        // 0x73edfc: 0x7bb00120  lq          $s0, 0x120($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73edf8) {
            ctx->pc = 0x73EF50u;
            goto label_73ef50;
        }
    }
    ctx->pc = 0x73EE00u;
label_73ee00:
    // 0x73ee00: 0xc1cb282  jal         func_72CA08
label_73ee04:
    if (ctx->pc == 0x73EE04u) {
        ctx->pc = 0x73EE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EE00u;
        // 0x73ee04: 0x27a40084  addiu       $a0, $sp, 0x84 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73EE08u;
        goto label_73ee08;
    }
    ctx->pc = 0x73EE00u;
    SET_GPR_U32(ctx, 31, 0x73EE08u);
    ctx->pc = 0x73EE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73EE00u;
    // 0x73ee04: 0x27a40084  addiu       $a0, $sp, 0x84 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72CA08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72CA08u, 0x73EE00u, 0x73EE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73EE08u;
label_73ee08:
    // 0x73ee08: 0xc1cb318  jal         func_72CC60
label_73ee0c:
    if (ctx->pc == 0x73EE0Cu) {
        ctx->pc = 0x73EE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EE08u;
        // 0x73ee0c: 0x27a40088  addiu       $a0, $sp, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73EE10u;
        goto label_73ee10;
    }
    ctx->pc = 0x73EE08u;
    SET_GPR_U32(ctx, 31, 0x73EE10u);
    ctx->pc = 0x73EE0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73EE08u;
    // 0x73ee0c: 0x27a40088  addiu       $a0, $sp, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72CC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72CC60u, 0x73EE08u, 0x73EE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73EE10u;
label_73ee10:
    // 0x73ee10: 0xc1cc524  jal         func_731490
label_73ee14:
    if (ctx->pc == 0x73EE14u) {
        ctx->pc = 0x73EE18u;
        goto label_73ee18;
    }
    ctx->pc = 0x73EE10u;
    SET_GPR_U32(ctx, 31, 0x73EE18u);
    ctx->pc = 0x731490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x731490u, 0x73EE10u, 0x73EE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73EE18u;
label_73ee18:
    // 0x73ee18: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x73ee18u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
label_73ee1c:
    // 0x73ee1c: 0xc1cafd0  jal         func_72BF40
label_73ee20:
    if (ctx->pc == 0x73EE20u) {
        ctx->pc = 0x73EE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EE1Cu;
        // 0x73ee20: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73EE24u;
        goto label_73ee24;
    }
    ctx->pc = 0x73EE1Cu;
    SET_GPR_U32(ctx, 31, 0x73EE24u);
    ctx->pc = 0x73EE20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73EE1Cu;
    // 0x73ee20: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BF40u, 0x73EE1Cu, 0x73EE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73EE24u;
label_73ee24:
    // 0x73ee24: 0xc1782b0  jal         func_5E0AC0
label_73ee28:
    if (ctx->pc == 0x73EE28u) {
        ctx->pc = 0x73EE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EE24u;
        // 0x73ee28: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73EE2Cu;
        goto label_73ee2c;
    }
    ctx->pc = 0x73EE24u;
    SET_GPR_U32(ctx, 31, 0x73EE2Cu);
    ctx->pc = 0x73EE28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73EE24u;
    // 0x73ee28: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x73EE24u, 0x73EE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73EE2Cu;
label_73ee2c:
    // 0x73ee2c: 0xc1c8b36  jal         func_722CD8
label_73ee30:
    if (ctx->pc == 0x73EE30u) {
        ctx->pc = 0x73EE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EE2Cu;
        // 0x73ee30: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73EE34u;
        goto label_73ee34;
    }
    ctx->pc = 0x73EE2Cu;
    SET_GPR_U32(ctx, 31, 0x73EE34u);
    ctx->pc = 0x73EE30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73EE2Cu;
    // 0x73ee30: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722CD8u, 0x73EE2Cu, 0x73EE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73EE34u;
label_73ee34:
    // 0x73ee34: 0xc1782b0  jal         func_5E0AC0
label_73ee38:
    if (ctx->pc == 0x73EE38u) {
        ctx->pc = 0x73EE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EE34u;
        // 0x73ee38: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73EE3Cu;
        goto label_73ee3c;
    }
    ctx->pc = 0x73EE34u;
    SET_GPR_U32(ctx, 31, 0x73EE3Cu);
    ctx->pc = 0x73EE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73EE34u;
    // 0x73ee38: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x73EE34u, 0x73EE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73EE3Cu;
label_73ee3c:
    // 0x73ee3c: 0xc1c8b3e  jal         func_722CF8
label_73ee40:
    if (ctx->pc == 0x73EE40u) {
        ctx->pc = 0x73EE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EE3Cu;
        // 0x73ee40: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73EE44u;
        goto label_73ee44;
    }
    ctx->pc = 0x73EE3Cu;
    SET_GPR_U32(ctx, 31, 0x73EE44u);
    ctx->pc = 0x73EE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73EE3Cu;
    // 0x73ee40: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722CF8u, 0x73EE3Cu, 0x73EE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73EE44u;
label_73ee44:
    // 0x73ee44: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x73ee44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73ee48:
    // 0x73ee48: 0xc1c8b24  jal         func_722C90
label_73ee4c:
    if (ctx->pc == 0x73EE4Cu) {
        ctx->pc = 0x73EE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EE48u;
        // 0x73ee4c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73EE50u;
        goto label_73ee50;
    }
    ctx->pc = 0x73EE48u;
    SET_GPR_U32(ctx, 31, 0x73EE50u);
    ctx->pc = 0x73EE4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73EE48u;
    // 0x73ee4c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C90u, 0x73EE48u, 0x73EE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73EE50u;
label_73ee50:
    // 0x73ee50: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x73ee50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73ee54:
    // 0x73ee54: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x73ee54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_73ee58:
    // 0x73ee58: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x73ee58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73ee5c:
    // 0x73ee5c: 0xc1e84ae  jal         func_7A12B8
label_73ee60:
    if (ctx->pc == 0x73EE60u) {
        ctx->pc = 0x73EE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EE5Cu;
        // 0x73ee60: 0x24064035  addiu       $a2, $zero, 0x4035 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16437));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73EE64u;
        goto label_73ee64;
    }
    ctx->pc = 0x73EE5Cu;
    SET_GPR_U32(ctx, 31, 0x73EE64u);
    ctx->pc = 0x73EE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73EE5Cu;
    // 0x73ee60: 0x24064035  addiu       $a2, $zero, 0x4035 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16437));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x73EE5Cu, 0x73EE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73EE64u;
label_73ee64:
    // 0x73ee64: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x73ee64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_73ee68:
    // 0x73ee68: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x73ee68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_73ee6c:
    // 0x73ee6c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x73ee6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73ee70:
    // 0x73ee70: 0x8fa60084  lw          $a2, 0x84($sp)
    ctx->pc = 0x73ee70u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
label_73ee74:
    // 0x73ee74: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x73ee74u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_73ee78:
    // 0x73ee78: 0x8fa70088  lw          $a3, 0x88($sp)
    ctx->pc = 0x73ee78u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
label_73ee7c:
    // 0x73ee7c: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x73ee7cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_73ee80:
    // 0x73ee80: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x73ee80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
label_73ee84:
    // 0x73ee84: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x73ee84u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_73ee88:
    // 0x73ee88: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x73ee88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
label_73ee8c:
    // 0x73ee8c: 0x260582d  daddu       $t3, $s3, $zero
    ctx->pc = 0x73ee8cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_73ee90:
    // 0x73ee90: 0x60f809  jalr        $v1
label_73ee94:
    if (ctx->pc == 0x73EE94u) {
        ctx->pc = 0x73EE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EE90u;
        // 0x73ee94: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73EE98u;
        goto label_73ee98;
    }
    ctx->pc = 0x73EE90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x73EE98u);
        ctx->pc = 0x73EE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EE90u;
        // 0x73ee94: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73EE90u, 0x73EE98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x73EE98u;
label_73ee98:
    // 0x73ee98: 0x1000002d  b           . + 4 + (0x2D << 2)
label_73ee9c:
    if (ctx->pc == 0x73EE9Cu) {
        ctx->pc = 0x73EE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EE98u;
        // 0x73ee9c: 0x7bb00120  lq          $s0, 0x120($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73EEA0u;
        goto label_73eea0;
    }
    ctx->pc = 0x73EE98u;
    {
        const bool branch_taken_0x73ee98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73EE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EE98u;
        // 0x73ee9c: 0x7bb00120  lq          $s0, 0x120($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73ee98) {
            ctx->pc = 0x73EF50u;
            goto label_73ef50;
        }
    }
    ctx->pc = 0x73EEA0u;
label_73eea0:
    // 0x73eea0: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
label_73eea4:
    if (ctx->pc == 0x73EEA4u) {
        ctx->pc = 0x73EEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EEA0u;
        // 0x73eea4: 0x7bb00120  lq          $s0, 0x120($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73EEA8u;
        goto label_73eea8;
    }
    ctx->pc = 0x73EEA0u;
    {
        const bool branch_taken_0x73eea0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73EEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EEA0u;
        // 0x73eea4: 0x7bb00120  lq          $s0, 0x120($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73eea0) {
            ctx->pc = 0x73EF50u;
            goto label_73ef50;
        }
    }
    ctx->pc = 0x73EEA8u;
label_73eea8:
    // 0x73eea8: 0xc1cb282  jal         func_72CA08
label_73eeac:
    if (ctx->pc == 0x73EEACu) {
        ctx->pc = 0x73EEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EEA8u;
        // 0x73eeac: 0x27a40084  addiu       $a0, $sp, 0x84 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73EEB0u;
        goto label_73eeb0;
    }
    ctx->pc = 0x73EEA8u;
    SET_GPR_U32(ctx, 31, 0x73EEB0u);
    ctx->pc = 0x73EEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73EEA8u;
    // 0x73eeac: 0x27a40084  addiu       $a0, $sp, 0x84 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72CA08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72CA08u, 0x73EEA8u, 0x73EEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73EEB0u;
label_73eeb0:
    // 0x73eeb0: 0xc1cb318  jal         func_72CC60
label_73eeb4:
    if (ctx->pc == 0x73EEB4u) {
        ctx->pc = 0x73EEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EEB0u;
        // 0x73eeb4: 0x27a40088  addiu       $a0, $sp, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73EEB8u;
        goto label_73eeb8;
    }
    ctx->pc = 0x73EEB0u;
    SET_GPR_U32(ctx, 31, 0x73EEB8u);
    ctx->pc = 0x73EEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73EEB0u;
    // 0x73eeb4: 0x27a40088  addiu       $a0, $sp, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72CC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72CC60u, 0x73EEB0u, 0x73EEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73EEB8u;
label_73eeb8:
    // 0x73eeb8: 0xc1cc524  jal         func_731490
label_73eebc:
    if (ctx->pc == 0x73EEBCu) {
        ctx->pc = 0x73EEC0u;
        goto label_73eec0;
    }
    ctx->pc = 0x73EEB8u;
    SET_GPR_U32(ctx, 31, 0x73EEC0u);
    ctx->pc = 0x731490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x731490u, 0x73EEB8u, 0x73EEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73EEC0u;
label_73eec0:
    // 0x73eec0: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x73eec0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73eec4:
    // 0x73eec4: 0xc1cafc0  jal         func_72BF00
label_73eec8:
    if (ctx->pc == 0x73EEC8u) {
        ctx->pc = 0x73EEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EEC4u;
        // 0x73eec8: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x73EECCu;
        goto label_73eecc;
    }
    ctx->pc = 0x73EEC4u;
    SET_GPR_U32(ctx, 31, 0x73EECCu);
    ctx->pc = 0x73EEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73EEC4u;
    // 0x73eec8: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BF00u, 0x73EEC4u, 0x73EECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73EECCu;
label_73eecc:
    // 0x73eecc: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x73eeccu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
label_73eed0:
    // 0x73eed0: 0xc1cafd0  jal         func_72BF40
label_73eed4:
    if (ctx->pc == 0x73EED4u) {
        ctx->pc = 0x73EED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EED0u;
        // 0x73eed4: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73EED8u;
        goto label_73eed8;
    }
    ctx->pc = 0x73EED0u;
    SET_GPR_U32(ctx, 31, 0x73EED8u);
    ctx->pc = 0x73EED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73EED0u;
    // 0x73eed4: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BF40u, 0x73EED0u, 0x73EED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73EED8u;
label_73eed8:
    // 0x73eed8: 0xc1782b0  jal         func_5E0AC0
label_73eedc:
    if (ctx->pc == 0x73EEDCu) {
        ctx->pc = 0x73EEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EED8u;
        // 0x73eedc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73EEE0u;
        goto label_73eee0;
    }
    ctx->pc = 0x73EED8u;
    SET_GPR_U32(ctx, 31, 0x73EEE0u);
    ctx->pc = 0x73EEDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73EED8u;
    // 0x73eedc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x73EED8u, 0x73EEE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73EEE0u;
label_73eee0:
    // 0x73eee0: 0xc1c8b36  jal         func_722CD8
label_73eee4:
    if (ctx->pc == 0x73EEE4u) {
        ctx->pc = 0x73EEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EEE0u;
        // 0x73eee4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73EEE8u;
        goto label_73eee8;
    }
    ctx->pc = 0x73EEE0u;
    SET_GPR_U32(ctx, 31, 0x73EEE8u);
    ctx->pc = 0x73EEE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73EEE0u;
    // 0x73eee4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722CD8u, 0x73EEE0u, 0x73EEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73EEE8u;
label_73eee8:
    // 0x73eee8: 0xc1782b0  jal         func_5E0AC0
label_73eeec:
    if (ctx->pc == 0x73EEECu) {
        ctx->pc = 0x73EEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EEE8u;
        // 0x73eeec: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73EEF0u;
        goto label_73eef0;
    }
    ctx->pc = 0x73EEE8u;
    SET_GPR_U32(ctx, 31, 0x73EEF0u);
    ctx->pc = 0x73EEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73EEE8u;
    // 0x73eeec: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x73EEE8u, 0x73EEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73EEF0u;
label_73eef0:
    // 0x73eef0: 0xc1c8b3e  jal         func_722CF8
label_73eef4:
    if (ctx->pc == 0x73EEF4u) {
        ctx->pc = 0x73EEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EEF0u;
        // 0x73eef4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73EEF8u;
        goto label_73eef8;
    }
    ctx->pc = 0x73EEF0u;
    SET_GPR_U32(ctx, 31, 0x73EEF8u);
    ctx->pc = 0x73EEF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73EEF0u;
    // 0x73eef4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722CF8u, 0x73EEF0u, 0x73EEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73EEF8u;
label_73eef8:
    // 0x73eef8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x73eef8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73eefc:
    // 0x73eefc: 0xc1c8b24  jal         func_722C90
label_73ef00:
    if (ctx->pc == 0x73EF00u) {
        ctx->pc = 0x73EF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EEFCu;
        // 0x73ef00: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73EF04u;
        goto label_73ef04;
    }
    ctx->pc = 0x73EEFCu;
    SET_GPR_U32(ctx, 31, 0x73EF04u);
    ctx->pc = 0x73EF00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73EEFCu;
    // 0x73ef00: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C90u, 0x73EEFCu, 0x73EF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73EF04u;
label_73ef04:
    // 0x73ef04: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x73ef04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73ef08:
    // 0x73ef08: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x73ef08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_73ef0c:
    // 0x73ef0c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x73ef0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73ef10:
    // 0x73ef10: 0xc1e84ae  jal         func_7A12B8
label_73ef14:
    if (ctx->pc == 0x73EF14u) {
        ctx->pc = 0x73EF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EF10u;
        // 0x73ef14: 0x24064035  addiu       $a2, $zero, 0x4035 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16437));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73EF18u;
        goto label_73ef18;
    }
    ctx->pc = 0x73EF10u;
    SET_GPR_U32(ctx, 31, 0x73EF18u);
    ctx->pc = 0x73EF14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73EF10u;
    // 0x73ef14: 0x24064035  addiu       $a2, $zero, 0x4035 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16437));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x73EF10u, 0x73EF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73EF18u;
label_73ef18:
    // 0x73ef18: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x73ef18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_73ef1c:
    // 0x73ef1c: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x73ef1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_73ef20:
    // 0x73ef20: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x73ef20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73ef24:
    // 0x73ef24: 0x8fa60084  lw          $a2, 0x84($sp)
    ctx->pc = 0x73ef24u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
label_73ef28:
    // 0x73ef28: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x73ef28u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_73ef2c:
    // 0x73ef2c: 0x8fa70088  lw          $a3, 0x88($sp)
    ctx->pc = 0x73ef2cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
label_73ef30:
    // 0x73ef30: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x73ef30u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_73ef34:
    // 0x73ef34: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x73ef34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
label_73ef38:
    // 0x73ef38: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x73ef38u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_73ef3c:
    // 0x73ef3c: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x73ef3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
label_73ef40:
    // 0x73ef40: 0x260582d  daddu       $t3, $s3, $zero
    ctx->pc = 0x73ef40u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_73ef44:
    // 0x73ef44: 0x60f809  jalr        $v1
label_73ef48:
    if (ctx->pc == 0x73EF48u) {
        ctx->pc = 0x73EF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EF44u;
        // 0x73ef48: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73EF4Cu;
        goto label_73ef4c;
    }
    ctx->pc = 0x73EF44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x73EF4Cu);
        ctx->pc = 0x73EF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EF44u;
        // 0x73ef48: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73EF44u, 0x73EF4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x73EF4Cu;
label_73ef4c:
    // 0x73ef4c: 0x7bb00120  lq          $s0, 0x120($sp)
    ctx->pc = 0x73ef4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_73ef50:
    // 0x73ef50: 0x7bb10110  lq          $s1, 0x110($sp)
    ctx->pc = 0x73ef50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_73ef54:
    // 0x73ef54: 0x7bb20100  lq          $s2, 0x100($sp)
    ctx->pc = 0x73ef54u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_73ef58:
    // 0x73ef58: 0x7bb300f0  lq          $s3, 0xF0($sp)
    ctx->pc = 0x73ef58u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_73ef5c:
    // 0x73ef5c: 0x7bb400e0  lq          $s4, 0xE0($sp)
    ctx->pc = 0x73ef5cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_73ef60:
    // 0x73ef60: 0x7bb500d0  lq          $s5, 0xD0($sp)
    ctx->pc = 0x73ef60u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_73ef64:
    // 0x73ef64: 0x7bb600c0  lq          $s6, 0xC0($sp)
    ctx->pc = 0x73ef64u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_73ef68:
    // 0x73ef68: 0x7bb700b0  lq          $s7, 0xB0($sp)
    ctx->pc = 0x73ef68u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_73ef6c:
    // 0x73ef6c: 0x7bbe00a0  lq          $fp, 0xA0($sp)
    ctx->pc = 0x73ef6cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_73ef70:
    // 0x73ef70: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x73ef70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_73ef74:
    // 0x73ef74: 0xc7b50138  lwc1        $f21, 0x138($sp)
    ctx->pc = 0x73ef74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 312)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_73ef78:
    // 0x73ef78: 0xc7b40130  lwc1        $f20, 0x130($sp)
    ctx->pc = 0x73ef78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 304)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_73ef7c:
    // 0x73ef7c: 0x3e00008  jr          $ra
label_73ef80:
    if (ctx->pc == 0x73EF80u) {
        ctx->pc = 0x73EF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EF7Cu;
        // 0x73ef80: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73EF84u;
        goto label_73ef84;
    }
    ctx->pc = 0x73EF7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x73EF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73EF7Cu;
        // 0x73ef80: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73EF7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x73EF84u;
label_73ef84:
    // 0x73ef84: 0x0  nop
    ctx->pc = 0x73ef84u;
    // NOP
}
