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

// Function: sub_0037D168
// Address: 0x37d168 - 0x37d4d0
void sub_0037D168_0x37d168(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0037D168_0x37d168");
#endif

    switch (ctx->pc) {
        case 0x37d168u: goto label_37d168;
        case 0x37d16cu: goto label_37d16c;
        case 0x37d170u: goto label_37d170;
        case 0x37d174u: goto label_37d174;
        case 0x37d178u: goto label_37d178;
        case 0x37d17cu: goto label_37d17c;
        case 0x37d180u: goto label_37d180;
        case 0x37d184u: goto label_37d184;
        case 0x37d188u: goto label_37d188;
        case 0x37d18cu: goto label_37d18c;
        case 0x37d190u: goto label_37d190;
        case 0x37d194u: goto label_37d194;
        case 0x37d198u: goto label_37d198;
        case 0x37d19cu: goto label_37d19c;
        case 0x37d1a0u: goto label_37d1a0;
        case 0x37d1a4u: goto label_37d1a4;
        case 0x37d1a8u: goto label_37d1a8;
        case 0x37d1acu: goto label_37d1ac;
        case 0x37d1b0u: goto label_37d1b0;
        case 0x37d1b4u: goto label_37d1b4;
        case 0x37d1b8u: goto label_37d1b8;
        case 0x37d1bcu: goto label_37d1bc;
        case 0x37d1c0u: goto label_37d1c0;
        case 0x37d1c4u: goto label_37d1c4;
        case 0x37d1c8u: goto label_37d1c8;
        case 0x37d1ccu: goto label_37d1cc;
        case 0x37d1d0u: goto label_37d1d0;
        case 0x37d1d4u: goto label_37d1d4;
        case 0x37d1d8u: goto label_37d1d8;
        case 0x37d1dcu: goto label_37d1dc;
        case 0x37d1e0u: goto label_37d1e0;
        case 0x37d1e4u: goto label_37d1e4;
        case 0x37d1e8u: goto label_37d1e8;
        case 0x37d1ecu: goto label_37d1ec;
        case 0x37d1f0u: goto label_37d1f0;
        case 0x37d1f4u: goto label_37d1f4;
        case 0x37d1f8u: goto label_37d1f8;
        case 0x37d1fcu: goto label_37d1fc;
        case 0x37d200u: goto label_37d200;
        case 0x37d204u: goto label_37d204;
        case 0x37d208u: goto label_37d208;
        case 0x37d20cu: goto label_37d20c;
        case 0x37d210u: goto label_37d210;
        case 0x37d214u: goto label_37d214;
        case 0x37d218u: goto label_37d218;
        case 0x37d21cu: goto label_37d21c;
        case 0x37d220u: goto label_37d220;
        case 0x37d224u: goto label_37d224;
        case 0x37d228u: goto label_37d228;
        case 0x37d22cu: goto label_37d22c;
        case 0x37d230u: goto label_37d230;
        case 0x37d234u: goto label_37d234;
        case 0x37d238u: goto label_37d238;
        case 0x37d23cu: goto label_37d23c;
        case 0x37d240u: goto label_37d240;
        case 0x37d244u: goto label_37d244;
        case 0x37d248u: goto label_37d248;
        case 0x37d24cu: goto label_37d24c;
        case 0x37d250u: goto label_37d250;
        case 0x37d254u: goto label_37d254;
        case 0x37d258u: goto label_37d258;
        case 0x37d25cu: goto label_37d25c;
        case 0x37d260u: goto label_37d260;
        case 0x37d264u: goto label_37d264;
        case 0x37d268u: goto label_37d268;
        case 0x37d26cu: goto label_37d26c;
        case 0x37d270u: goto label_37d270;
        case 0x37d274u: goto label_37d274;
        case 0x37d278u: goto label_37d278;
        case 0x37d27cu: goto label_37d27c;
        case 0x37d280u: goto label_37d280;
        case 0x37d284u: goto label_37d284;
        case 0x37d288u: goto label_37d288;
        case 0x37d28cu: goto label_37d28c;
        case 0x37d290u: goto label_37d290;
        case 0x37d294u: goto label_37d294;
        case 0x37d298u: goto label_37d298;
        case 0x37d29cu: goto label_37d29c;
        case 0x37d2a0u: goto label_37d2a0;
        case 0x37d2a4u: goto label_37d2a4;
        case 0x37d2a8u: goto label_37d2a8;
        case 0x37d2acu: goto label_37d2ac;
        case 0x37d2b0u: goto label_37d2b0;
        case 0x37d2b4u: goto label_37d2b4;
        case 0x37d2b8u: goto label_37d2b8;
        case 0x37d2bcu: goto label_37d2bc;
        case 0x37d2c0u: goto label_37d2c0;
        case 0x37d2c4u: goto label_37d2c4;
        case 0x37d2c8u: goto label_37d2c8;
        case 0x37d2ccu: goto label_37d2cc;
        case 0x37d2d0u: goto label_37d2d0;
        case 0x37d2d4u: goto label_37d2d4;
        case 0x37d2d8u: goto label_37d2d8;
        case 0x37d2dcu: goto label_37d2dc;
        case 0x37d2e0u: goto label_37d2e0;
        case 0x37d2e4u: goto label_37d2e4;
        case 0x37d2e8u: goto label_37d2e8;
        case 0x37d2ecu: goto label_37d2ec;
        case 0x37d2f0u: goto label_37d2f0;
        case 0x37d2f4u: goto label_37d2f4;
        case 0x37d2f8u: goto label_37d2f8;
        case 0x37d2fcu: goto label_37d2fc;
        case 0x37d300u: goto label_37d300;
        case 0x37d304u: goto label_37d304;
        case 0x37d308u: goto label_37d308;
        case 0x37d30cu: goto label_37d30c;
        case 0x37d310u: goto label_37d310;
        case 0x37d314u: goto label_37d314;
        case 0x37d318u: goto label_37d318;
        case 0x37d31cu: goto label_37d31c;
        case 0x37d320u: goto label_37d320;
        case 0x37d324u: goto label_37d324;
        case 0x37d328u: goto label_37d328;
        case 0x37d32cu: goto label_37d32c;
        case 0x37d330u: goto label_37d330;
        case 0x37d334u: goto label_37d334;
        case 0x37d338u: goto label_37d338;
        case 0x37d33cu: goto label_37d33c;
        case 0x37d340u: goto label_37d340;
        case 0x37d344u: goto label_37d344;
        case 0x37d348u: goto label_37d348;
        case 0x37d34cu: goto label_37d34c;
        case 0x37d350u: goto label_37d350;
        case 0x37d354u: goto label_37d354;
        case 0x37d358u: goto label_37d358;
        case 0x37d35cu: goto label_37d35c;
        case 0x37d360u: goto label_37d360;
        case 0x37d364u: goto label_37d364;
        case 0x37d368u: goto label_37d368;
        case 0x37d36cu: goto label_37d36c;
        case 0x37d370u: goto label_37d370;
        case 0x37d374u: goto label_37d374;
        case 0x37d378u: goto label_37d378;
        case 0x37d37cu: goto label_37d37c;
        case 0x37d380u: goto label_37d380;
        case 0x37d384u: goto label_37d384;
        case 0x37d388u: goto label_37d388;
        case 0x37d38cu: goto label_37d38c;
        case 0x37d390u: goto label_37d390;
        case 0x37d394u: goto label_37d394;
        case 0x37d398u: goto label_37d398;
        case 0x37d39cu: goto label_37d39c;
        case 0x37d3a0u: goto label_37d3a0;
        case 0x37d3a4u: goto label_37d3a4;
        case 0x37d3a8u: goto label_37d3a8;
        case 0x37d3acu: goto label_37d3ac;
        case 0x37d3b0u: goto label_37d3b0;
        case 0x37d3b4u: goto label_37d3b4;
        case 0x37d3b8u: goto label_37d3b8;
        case 0x37d3bcu: goto label_37d3bc;
        case 0x37d3c0u: goto label_37d3c0;
        case 0x37d3c4u: goto label_37d3c4;
        case 0x37d3c8u: goto label_37d3c8;
        case 0x37d3ccu: goto label_37d3cc;
        case 0x37d3d0u: goto label_37d3d0;
        case 0x37d3d4u: goto label_37d3d4;
        case 0x37d3d8u: goto label_37d3d8;
        case 0x37d3dcu: goto label_37d3dc;
        case 0x37d3e0u: goto label_37d3e0;
        case 0x37d3e4u: goto label_37d3e4;
        case 0x37d3e8u: goto label_37d3e8;
        case 0x37d3ecu: goto label_37d3ec;
        case 0x37d3f0u: goto label_37d3f0;
        case 0x37d3f4u: goto label_37d3f4;
        case 0x37d3f8u: goto label_37d3f8;
        case 0x37d3fcu: goto label_37d3fc;
        case 0x37d400u: goto label_37d400;
        case 0x37d404u: goto label_37d404;
        case 0x37d408u: goto label_37d408;
        case 0x37d40cu: goto label_37d40c;
        case 0x37d410u: goto label_37d410;
        case 0x37d414u: goto label_37d414;
        case 0x37d418u: goto label_37d418;
        case 0x37d41cu: goto label_37d41c;
        case 0x37d420u: goto label_37d420;
        case 0x37d424u: goto label_37d424;
        case 0x37d428u: goto label_37d428;
        case 0x37d42cu: goto label_37d42c;
        case 0x37d430u: goto label_37d430;
        case 0x37d434u: goto label_37d434;
        case 0x37d438u: goto label_37d438;
        case 0x37d43cu: goto label_37d43c;
        case 0x37d440u: goto label_37d440;
        case 0x37d444u: goto label_37d444;
        case 0x37d448u: goto label_37d448;
        case 0x37d44cu: goto label_37d44c;
        case 0x37d450u: goto label_37d450;
        case 0x37d454u: goto label_37d454;
        case 0x37d458u: goto label_37d458;
        case 0x37d45cu: goto label_37d45c;
        case 0x37d460u: goto label_37d460;
        case 0x37d464u: goto label_37d464;
        case 0x37d468u: goto label_37d468;
        case 0x37d46cu: goto label_37d46c;
        case 0x37d470u: goto label_37d470;
        case 0x37d474u: goto label_37d474;
        case 0x37d478u: goto label_37d478;
        case 0x37d47cu: goto label_37d47c;
        case 0x37d480u: goto label_37d480;
        case 0x37d484u: goto label_37d484;
        case 0x37d488u: goto label_37d488;
        case 0x37d48cu: goto label_37d48c;
        case 0x37d490u: goto label_37d490;
        case 0x37d494u: goto label_37d494;
        case 0x37d498u: goto label_37d498;
        case 0x37d49cu: goto label_37d49c;
        case 0x37d4a0u: goto label_37d4a0;
        case 0x37d4a4u: goto label_37d4a4;
        case 0x37d4a8u: goto label_37d4a8;
        case 0x37d4acu: goto label_37d4ac;
        case 0x37d4b0u: goto label_37d4b0;
        case 0x37d4b4u: goto label_37d4b4;
        case 0x37d4b8u: goto label_37d4b8;
        case 0x37d4bcu: goto label_37d4bc;
        case 0x37d4c0u: goto label_37d4c0;
        case 0x37d4c4u: goto label_37d4c4;
        case 0x37d4c8u: goto label_37d4c8;
        case 0x37d4ccu: goto label_37d4cc;
        default: break;
    }

    ctx->pc = 0x37d168u;

label_37d168:
    // 0x37d168: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x37d168u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_37d16c:
    // 0x37d16c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x37d16cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_37d170:
    // 0x37d170: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x37d170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_37d174:
    // 0x37d174: 0x2442f098  addiu       $v0, $v0, -0xF68
    ctx->pc = 0x37d174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963352));
label_37d178:
    // 0x37d178: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x37d178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_37d17c:
    // 0x37d17c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x37d17cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_37d180:
    // 0x37d180: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37d180u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37d184:
    // 0x37d184: 0x26110004  addiu       $s1, $s0, 0x4
    ctx->pc = 0x37d184u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_37d188:
    // 0x37d188: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x37d188u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_37d18c:
    // 0x37d18c: 0xc11714a  jal         func_45C528
label_37d190:
    if (ctx->pc == 0x37D190u) {
        ctx->pc = 0x37D190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D18Cu;
        // 0x37d190: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D194u;
        goto label_37d194;
    }
    ctx->pc = 0x37D18Cu;
    SET_GPR_U32(ctx, 31, 0x37D194u);
    ctx->pc = 0x37D190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37D18Cu;
    // 0x37d190: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C528u, 0x37D18Cu, 0x37D194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37D194u;
label_37d194:
    // 0x37d194: 0xc0d89e6  jal         func_362798
label_37d198:
    if (ctx->pc == 0x37D198u) {
        ctx->pc = 0x37D198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D194u;
        // 0x37d198: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D19Cu;
        goto label_37d19c;
    }
    ctx->pc = 0x37D194u;
    SET_GPR_U32(ctx, 31, 0x37D19Cu);
    ctx->pc = 0x37D198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37D194u;
    // 0x37d198: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x362798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x362798u, 0x37D194u, 0x37D19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37D19Cu;
label_37d19c:
    // 0x37d19c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x37d19cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_37d1a0:
    // 0x37d1a0: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x37d1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_37d1a4:
    // 0x37d1a4: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x37d1a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_37d1a8:
    // 0x37d1a8: 0x2463ec70  addiu       $v1, $v1, -0x1390
    ctx->pc = 0x37d1a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294962288));
label_37d1ac:
    // 0x37d1ac: 0x2484ec98  addiu       $a0, $a0, -0x1368
    ctx->pc = 0x37d1acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962328));
label_37d1b0:
    // 0x37d1b0: 0x2442ec50  addiu       $v0, $v0, -0x13B0
    ctx->pc = 0x37d1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962256));
label_37d1b4:
    // 0x37d1b4: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x37d1b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_37d1b8:
    // 0x37d1b8: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x37d1b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_37d1bc:
    // 0x37d1bc: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x37d1bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_37d1c0:
    // 0x37d1c0: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x37d1c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_37d1c4:
    // 0x37d1c4: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x37d1c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_37d1c8:
    // 0x37d1c8: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x37d1c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_37d1cc:
    // 0x37d1cc: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x37d1ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_37d1d0:
    // 0x37d1d0: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x37d1d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_37d1d4:
    // 0x37d1d4: 0xc115ad6  jal         func_456B58
label_37d1d8:
    if (ctx->pc == 0x37D1D8u) {
        ctx->pc = 0x37D1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D1D4u;
        // 0x37d1d8: 0xaf902f9c  sw          $s0, 0x2F9C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 12188), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D1DCu;
        goto label_37d1dc;
    }
    ctx->pc = 0x37D1D4u;
    SET_GPR_U32(ctx, 31, 0x37D1DCu);
    ctx->pc = 0x37D1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37D1D4u;
    // 0x37d1d8: 0xaf902f9c  sw          $s0, 0x2F9C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 12188), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x37D1D4u, 0x37D1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37D1DCu;
label_37d1dc:
    // 0x37d1dc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x37d1dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_37d1e0:
    // 0x37d1e0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x37d1e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_37d1e4:
    // 0x37d1e4: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x37d1e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_37d1e8:
    // 0x37d1e8: 0x8c66000c  lw          $a2, 0xC($v1)
    ctx->pc = 0x37d1e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_37d1ec:
    // 0x37d1ec: 0xc0f809  jalr        $a2
label_37d1f0:
    if (ctx->pc == 0x37D1F0u) {
        ctx->pc = 0x37D1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D1ECu;
        // 0x37d1f0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D1F4u;
        goto label_37d1f4;
    }
    ctx->pc = 0x37D1ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x37D1F4u);
        ctx->pc = 0x37D1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D1ECu;
        // 0x37d1f0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37D1ECu, 0x37D1F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37D1F4u;
label_37d1f4:
    // 0x37d1f4: 0xc117170  jal         func_45C5C0
label_37d1f8:
    if (ctx->pc == 0x37D1F8u) {
        ctx->pc = 0x37D1FCu;
        goto label_37d1fc;
    }
    ctx->pc = 0x37D1F4u;
    SET_GPR_U32(ctx, 31, 0x37D1FCu);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x37D1F4u, 0x37D1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37D1FCu;
label_37d1fc:
    // 0x37d1fc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x37d1fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37d200:
    // 0x37d200: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x37d200u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37d204:
    // 0x37d204: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x37d204u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37d208:
    // 0x37d208: 0xc115ce6  jal         func_457398
label_37d20c:
    if (ctx->pc == 0x37D20Cu) {
        ctx->pc = 0x37D20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D208u;
        // 0x37d20c: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D210u;
        goto label_37d210;
    }
    ctx->pc = 0x37D208u;
    SET_GPR_U32(ctx, 31, 0x37D210u);
    ctx->pc = 0x37D20Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37D208u;
    // 0x37d20c: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x37D208u, 0x37D210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37D210u;
label_37d210:
    // 0x37d210: 0xc117230  jal         func_45C8C0
label_37d214:
    if (ctx->pc == 0x37D214u) {
        ctx->pc = 0x37D214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D210u;
        // 0x37d214: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D218u;
        goto label_37d218;
    }
    ctx->pc = 0x37D210u;
    SET_GPR_U32(ctx, 31, 0x37D218u);
    ctx->pc = 0x37D214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37D210u;
    // 0x37d214: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C8C0u, 0x37D210u, 0x37D218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37D218u;
label_37d218:
    // 0x37d218: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x37d218u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_37d21c:
    // 0x37d21c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x37d21cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_37d220:
    // 0x37d220: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x37d220u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_37d224:
    // 0x37d224: 0xa0f809  jalr        $a1
label_37d228:
    if (ctx->pc == 0x37D228u) {
        ctx->pc = 0x37D228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D224u;
        // 0x37d228: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D22Cu;
        goto label_37d22c;
    }
    ctx->pc = 0x37D224u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x37D22Cu);
        ctx->pc = 0x37D228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D224u;
        // 0x37d228: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37D224u, 0x37D22Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37D22Cu;
label_37d22c:
    // 0x37d22c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x37d22cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_37d230:
    // 0x37d230: 0xc0df6da  jal         func_37DB68
label_37d234:
    if (ctx->pc == 0x37D234u) {
        ctx->pc = 0x37D234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D230u;
        // 0x37d234: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D238u;
        goto label_37d238;
    }
    ctx->pc = 0x37D230u;
    SET_GPR_U32(ctx, 31, 0x37D238u);
    ctx->pc = 0x37D234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37D230u;
    // 0x37d234: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37DB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37DB68u, 0x37D230u, 0x37D238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37D238u;
label_37d238:
    // 0x37d238: 0xc117170  jal         func_45C5C0
label_37d23c:
    if (ctx->pc == 0x37D23Cu) {
        ctx->pc = 0x37D23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D238u;
        // 0x37d23c: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D240u;
        goto label_37d240;
    }
    ctx->pc = 0x37D238u;
    SET_GPR_U32(ctx, 31, 0x37D240u);
    ctx->pc = 0x37D23Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37D238u;
    // 0x37d23c: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x37D238u, 0x37D240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37D240u;
label_37d240:
    // 0x37d240: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x37d240u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37d244:
    // 0x37d244: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x37d244u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37d248:
    // 0x37d248: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x37d248u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37d24c:
    // 0x37d24c: 0xc115ce6  jal         func_457398
label_37d250:
    if (ctx->pc == 0x37D250u) {
        ctx->pc = 0x37D250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D24Cu;
        // 0x37d250: 0x24040058  addiu       $a0, $zero, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D254u;
        goto label_37d254;
    }
    ctx->pc = 0x37D24Cu;
    SET_GPR_U32(ctx, 31, 0x37D254u);
    ctx->pc = 0x37D250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37D24Cu;
    // 0x37d250: 0x24040058  addiu       $a0, $zero, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x37D24Cu, 0x37D254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37D254u;
label_37d254:
    // 0x37d254: 0xc0df83e  jal         func_37E0F8
label_37d258:
    if (ctx->pc == 0x37D258u) {
        ctx->pc = 0x37D258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D254u;
        // 0x37d258: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D25Cu;
        goto label_37d25c;
    }
    ctx->pc = 0x37D254u;
    SET_GPR_U32(ctx, 31, 0x37D25Cu);
    ctx->pc = 0x37D258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37D254u;
    // 0x37d258: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37E0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37E0F8u, 0x37D254u, 0x37D25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37D25Cu;
label_37d25c:
    // 0x37d25c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x37d25cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37d260:
    // 0x37d260: 0xc0df8a8  jal         func_37E2A0
label_37d264:
    if (ctx->pc == 0x37D264u) {
        ctx->pc = 0x37D264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D260u;
        // 0x37d264: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D268u;
        goto label_37d268;
    }
    ctx->pc = 0x37D260u;
    SET_GPR_U32(ctx, 31, 0x37D268u);
    ctx->pc = 0x37D264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37D260u;
    // 0x37d264: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37E2A0u, 0x37D260u, 0x37D268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37D268u;
label_37d268:
    // 0x37d268: 0xc117170  jal         func_45C5C0
label_37d26c:
    if (ctx->pc == 0x37D26Cu) {
        ctx->pc = 0x37D270u;
        goto label_37d270;
    }
    ctx->pc = 0x37D268u;
    SET_GPR_U32(ctx, 31, 0x37D270u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x37D268u, 0x37D270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37D270u;
label_37d270:
    // 0x37d270: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x37d270u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37d274:
    // 0x37d274: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x37d274u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37d278:
    // 0x37d278: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x37d278u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37d27c:
    // 0x37d27c: 0xc115ce6  jal         func_457398
label_37d280:
    if (ctx->pc == 0x37D280u) {
        ctx->pc = 0x37D280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D27Cu;
        // 0x37d280: 0x24040084  addiu       $a0, $zero, 0x84 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D284u;
        goto label_37d284;
    }
    ctx->pc = 0x37D27Cu;
    SET_GPR_U32(ctx, 31, 0x37D284u);
    ctx->pc = 0x37D280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37D27Cu;
    // 0x37d280: 0x24040084  addiu       $a0, $zero, 0x84 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x37D27Cu, 0x37D284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37D284u;
label_37d284:
    // 0x37d284: 0xc0dff10  jal         func_37FC40
label_37d288:
    if (ctx->pc == 0x37D288u) {
        ctx->pc = 0x37D288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D284u;
        // 0x37d288: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D28Cu;
        goto label_37d28c;
    }
    ctx->pc = 0x37D284u;
    SET_GPR_U32(ctx, 31, 0x37D28Cu);
    ctx->pc = 0x37D288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37D284u;
    // 0x37d288: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37FC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37FC40u, 0x37D284u, 0x37D28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37D28Cu;
label_37d28c:
    // 0x37d28c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x37d28cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37d290:
    // 0x37d290: 0xc0dff8c  jal         func_37FE30
label_37d294:
    if (ctx->pc == 0x37D294u) {
        ctx->pc = 0x37D294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D290u;
        // 0x37d294: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D298u;
        goto label_37d298;
    }
    ctx->pc = 0x37D290u;
    SET_GPR_U32(ctx, 31, 0x37D298u);
    ctx->pc = 0x37D294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37D290u;
    // 0x37d294: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37FE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37FE30u, 0x37D290u, 0x37D298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37D298u;
label_37d298:
    // 0x37d298: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x37d298u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_37d29c:
    // 0x37d29c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x37d29cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_37d2a0:
    // 0x37d2a0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x37d2a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37d2a4:
    // 0x37d2a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37d2a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37d2a8:
    // 0x37d2a8: 0x3e00008  jr          $ra
label_37d2ac:
    if (ctx->pc == 0x37D2ACu) {
        ctx->pc = 0x37D2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D2A8u;
        // 0x37d2ac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D2B0u;
        goto label_37d2b0;
    }
    ctx->pc = 0x37D2A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37D2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D2A8u;
        // 0x37d2ac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37D2A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37D2B0u;
label_37d2b0:
    // 0x37d2b0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x37d2b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_37d2b4:
    // 0x37d2b4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x37d2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_37d2b8:
    // 0x37d2b8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x37d2b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_37d2bc:
    // 0x37d2bc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x37d2bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_37d2c0:
    // 0x37d2c0: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x37d2c0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_37d2c4:
    // 0x37d2c4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x37d2c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_37d2c8:
    // 0x37d2c8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x37d2c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_37d2cc:
    // 0x37d2cc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x37d2ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_37d2d0:
    // 0x37d2d0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x37d2d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_37d2d4:
    // 0x37d2d4: 0x2442ec70  addiu       $v0, $v0, -0x1390
    ctx->pc = 0x37d2d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962288));
label_37d2d8:
    // 0x37d2d8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x37d2d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_37d2dc:
    // 0x37d2dc: 0x2463ec50  addiu       $v1, $v1, -0x13B0
    ctx->pc = 0x37d2dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294962256));
label_37d2e0:
    // 0x37d2e0: 0x24c6ec98  addiu       $a2, $a2, -0x1368
    ctx->pc = 0x37d2e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294962328));
label_37d2e4:
    // 0x37d2e4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x37d2e4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_37d2e8:
    // 0x37d2e8: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x37d2e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_37d2ec:
    // 0x37d2ec: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x37d2ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
label_37d2f0:
    // 0x37d2f0: 0xc115ad6  jal         func_456B58
label_37d2f4:
    if (ctx->pc == 0x37D2F4u) {
        ctx->pc = 0x37D2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D2F0u;
        // 0x37d2f4: 0xae260000  sw          $a2, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D2F8u;
        goto label_37d2f8;
    }
    ctx->pc = 0x37D2F0u;
    SET_GPR_U32(ctx, 31, 0x37D2F8u);
    ctx->pc = 0x37D2F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37D2F0u;
    // 0x37d2f4: 0xae260000  sw          $a2, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x37D2F0u, 0x37D2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37D2F8u;
label_37d2f8:
    // 0x37d2f8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x37d2f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37d2fc:
    // 0x37d2fc: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x37d2fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_37d300:
    // 0x37d300: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
label_37d304:
    if (ctx->pc == 0x37D304u) {
        ctx->pc = 0x37D308u;
        goto label_37d308;
    }
    ctx->pc = 0x37D300u;
    {
        const bool branch_taken_0x37d300 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x37d300) {
            ctx->pc = 0x37D360u;
            goto label_37d360;
        }
    }
    ctx->pc = 0x37D308u;
label_37d308:
    // 0x37d308: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x37d308u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_37d30c:
    // 0x37d30c: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x37d30cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_37d310:
    // 0x37d310: 0x8c6200a4  lw          $v0, 0xA4($v1)
    ctx->pc = 0x37d310u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_37d314:
    // 0x37d314: 0x40f809  jalr        $v0
label_37d318:
    if (ctx->pc == 0x37D318u) {
        ctx->pc = 0x37D318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D314u;
        // 0x37d318: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D31Cu;
        goto label_37d31c;
    }
    ctx->pc = 0x37D314u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37D31Cu);
        ctx->pc = 0x37D318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D314u;
        // 0x37d318: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37D314u, 0x37D31Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37D31Cu;
label_37d31c:
    // 0x37d31c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x37d31cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37d320:
    // 0x37d320: 0x10e0000e  beqz        $a3, . + 4 + (0xE << 2)
label_37d324:
    if (ctx->pc == 0x37D324u) {
        ctx->pc = 0x37D324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D320u;
        // 0x37d324: 0x8f8528b0  lw          $a1, 0x28B0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10416)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D328u;
        goto label_37d328;
    }
    ctx->pc = 0x37D320u;
    {
        const bool branch_taken_0x37d320 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x37D324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D320u;
        // 0x37d324: 0x8f8528b0  lw          $a1, 0x28B0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37d320) {
            ctx->pc = 0x37D35Cu;
            goto label_37d35c;
        }
    }
    ctx->pc = 0x37D328u;
label_37d328:
    // 0x37d328: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x37d328u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_37d32c:
    // 0x37d32c: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x37d32cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_37d330:
    // 0x37d330: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x37d330u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_37d334:
    // 0x37d334: 0x8f8628e8  lw          $a2, 0x28E8($gp)
    ctx->pc = 0x37d334u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10472)));
label_37d338:
    // 0x37d338: 0x40f809  jalr        $v0
label_37d33c:
    if (ctx->pc == 0x37D33Cu) {
        ctx->pc = 0x37D33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D338u;
        // 0x37d33c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D340u;
        goto label_37d340;
    }
    ctx->pc = 0x37D338u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37D340u);
        ctx->pc = 0x37D33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D338u;
        // 0x37d33c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37D338u, 0x37D340u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37D340u;
label_37d340:
    // 0x37d340: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x37d340u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37d344:
    // 0x37d344: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_37d348:
    if (ctx->pc == 0x37D348u) {
        ctx->pc = 0x37D348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D344u;
        // 0x37d348: 0x26220008  addiu       $v0, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D34Cu;
        goto label_37d34c;
    }
    ctx->pc = 0x37D344u;
    {
        const bool branch_taken_0x37d344 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x37D348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D344u;
        // 0x37d348: 0x26220008  addiu       $v0, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37d344) {
            ctx->pc = 0x37D35Cu;
            goto label_37d35c;
        }
    }
    ctx->pc = 0x37D34Cu;
label_37d34c:
    // 0x37d34c: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x37d34cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_37d350:
    // 0x37d350: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x37d350u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_37d354:
    // 0x37d354: 0xc11703a  jal         func_45C0E8
label_37d358:
    if (ctx->pc == 0x37D358u) {
        ctx->pc = 0x37D358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D354u;
        // 0x37d358: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D35Cu;
        goto label_37d35c;
    }
    ctx->pc = 0x37D354u;
    SET_GPR_U32(ctx, 31, 0x37D35Cu);
    ctx->pc = 0x37D358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37D354u;
    // 0x37d358: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x37D354u, 0x37D35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37D35Cu;
label_37d35c:
    // 0x37d35c: 0xae20001c  sw          $zero, 0x1C($s1)
    ctx->pc = 0x37d35cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
label_37d360:
    // 0x37d360: 0xc0e032c  jal         func_380CB0
label_37d364:
    if (ctx->pc == 0x37D364u) {
        ctx->pc = 0x37D364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D360u;
        // 0x37d364: 0x8e240014  lw          $a0, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D368u;
        goto label_37d368;
    }
    ctx->pc = 0x37D360u;
    SET_GPR_U32(ctx, 31, 0x37D368u);
    ctx->pc = 0x37D364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37D360u;
    // 0x37d364: 0x8e240014  lw          $a0, 0x14($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x380CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x380CB0u, 0x37D360u, 0x37D368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37D368u;
label_37d368:
    // 0x37d368: 0x8e260014  lw          $a2, 0x14($s1)
    ctx->pc = 0x37d368u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_37d36c:
    // 0x37d36c: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_37d370:
    if (ctx->pc == 0x37D370u) {
        ctx->pc = 0x37D370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D36Cu;
        // 0x37d370: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D374u;
        goto label_37d374;
    }
    ctx->pc = 0x37D36Cu;
    {
        const bool branch_taken_0x37d36c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x37D370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D36Cu;
        // 0x37d370: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37d36c) {
            ctx->pc = 0x37D388u;
            goto label_37d388;
        }
    }
    ctx->pc = 0x37D374u;
label_37d374:
    // 0x37d374: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x37d374u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_37d378:
    // 0x37d378: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x37d378u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_37d37c:
    // 0x37d37c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x37d37cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_37d380:
    // 0x37d380: 0x60f809  jalr        $v1
label_37d384:
    if (ctx->pc == 0x37D384u) {
        ctx->pc = 0x37D384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D380u;
        // 0x37d384: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D388u;
        goto label_37d388;
    }
    ctx->pc = 0x37D380u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x37D388u);
        ctx->pc = 0x37D384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D380u;
        // 0x37d384: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37D380u, 0x37D388u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37D388u;
label_37d388:
    // 0x37d388: 0xc0dfac0  jal         func_37EB00
label_37d38c:
    if (ctx->pc == 0x37D38Cu) {
        ctx->pc = 0x37D38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D388u;
        // 0x37d38c: 0x8e240010  lw          $a0, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D390u;
        goto label_37d390;
    }
    ctx->pc = 0x37D388u;
    SET_GPR_U32(ctx, 31, 0x37D390u);
    ctx->pc = 0x37D38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37D388u;
    // 0x37d38c: 0x8e240010  lw          $a0, 0x10($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37EB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37EB00u, 0x37D388u, 0x37D390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37D390u;
label_37d390:
    // 0x37d390: 0x8e260010  lw          $a2, 0x10($s1)
    ctx->pc = 0x37d390u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_37d394:
    // 0x37d394: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_37d398:
    if (ctx->pc == 0x37D398u) {
        ctx->pc = 0x37D398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D394u;
        // 0x37d398: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D39Cu;
        goto label_37d39c;
    }
    ctx->pc = 0x37D394u;
    {
        const bool branch_taken_0x37d394 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x37D398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D394u;
        // 0x37d398: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37d394) {
            ctx->pc = 0x37D3B0u;
            goto label_37d3b0;
        }
    }
    ctx->pc = 0x37D39Cu;
label_37d39c:
    // 0x37d39c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x37d39cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_37d3a0:
    // 0x37d3a0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x37d3a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_37d3a4:
    // 0x37d3a4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x37d3a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_37d3a8:
    // 0x37d3a8: 0x60f809  jalr        $v1
label_37d3ac:
    if (ctx->pc == 0x37D3ACu) {
        ctx->pc = 0x37D3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D3A8u;
        // 0x37d3ac: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D3B0u;
        goto label_37d3b0;
    }
    ctx->pc = 0x37D3A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x37D3B0u);
        ctx->pc = 0x37D3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D3A8u;
        // 0x37d3ac: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37D3A8u, 0x37D3B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37D3B0u;
label_37d3b0:
    // 0x37d3b0: 0x8e26000c  lw          $a2, 0xC($s1)
    ctx->pc = 0x37d3b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_37d3b4:
    // 0x37d3b4: 0x50c00008  beql        $a2, $zero, . + 4 + (0x8 << 2)
label_37d3b8:
    if (ctx->pc == 0x37D3B8u) {
        ctx->pc = 0x37D3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D3B4u;
        // 0x37d3b8: 0x8e430000  lw          $v1, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D3BCu;
        goto label_37d3bc;
    }
    ctx->pc = 0x37D3B4u;
    {
        const bool branch_taken_0x37d3b4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x37d3b4) {
            ctx->pc = 0x37D3B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37D3B4u;
            // 0x37d3b8: 0x8e430000  lw          $v1, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37D3D8u;
            goto label_37d3d8;
        }
    }
    ctx->pc = 0x37D3BCu;
label_37d3bc:
    // 0x37d3bc: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x37d3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_37d3c0:
    // 0x37d3c0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x37d3c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_37d3c4:
    // 0x37d3c4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x37d3c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_37d3c8:
    // 0x37d3c8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x37d3c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_37d3cc:
    // 0x37d3cc: 0x60f809  jalr        $v1
label_37d3d0:
    if (ctx->pc == 0x37D3D0u) {
        ctx->pc = 0x37D3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D3CCu;
        // 0x37d3d0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D3D4u;
        goto label_37d3d4;
    }
    ctx->pc = 0x37D3CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x37D3D4u);
        ctx->pc = 0x37D3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D3CCu;
        // 0x37d3d0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37D3CCu, 0x37D3D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37D3D4u;
label_37d3d4:
    // 0x37d3d4: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x37d3d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_37d3d8:
    // 0x37d3d8: 0x26300004  addiu       $s0, $s1, 0x4
    ctx->pc = 0x37d3d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_37d3dc:
    // 0x37d3dc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x37d3dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_37d3e0:
    // 0x37d3e0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x37d3e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_37d3e4:
    // 0x37d3e4: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x37d3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_37d3e8:
    // 0x37d3e8: 0x40f809  jalr        $v0
label_37d3ec:
    if (ctx->pc == 0x37D3ECu) {
        ctx->pc = 0x37D3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D3E8u;
        // 0x37d3ec: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D3F0u;
        goto label_37d3f0;
    }
    ctx->pc = 0x37D3E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37D3F0u);
        ctx->pc = 0x37D3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D3E8u;
        // 0x37d3ec: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37D3E8u, 0x37D3F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37D3F0u;
label_37d3f0:
    // 0x37d3f0: 0x8f845a58  lw          $a0, 0x5A58($gp)
    ctx->pc = 0x37d3f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23128)));
label_37d3f4:
    // 0x37d3f4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x37d3f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37d3f8:
    // 0x37d3f8: 0xc115d5a  jal         func_457568
label_37d3fc:
    if (ctx->pc == 0x37D3FCu) {
        ctx->pc = 0x37D3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D3F8u;
        // 0x37d3fc: 0xaf802f9c  sw          $zero, 0x2F9C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 12188), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D400u;
        goto label_37d400;
    }
    ctx->pc = 0x37D3F8u;
    SET_GPR_U32(ctx, 31, 0x37D400u);
    ctx->pc = 0x37D3FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37D3F8u;
    // 0x37d3fc: 0xaf802f9c  sw          $zero, 0x2F9C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 12188), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x37D3F8u, 0x37D400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37D400u;
label_37d400:
    // 0x37d400: 0x8f845a60  lw          $a0, 0x5A60($gp)
    ctx->pc = 0x37d400u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23136)));
label_37d404:
    // 0x37d404: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x37d404u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37d408:
    // 0x37d408: 0xc115d5a  jal         func_457568
label_37d40c:
    if (ctx->pc == 0x37D40Cu) {
        ctx->pc = 0x37D40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D408u;
        // 0x37d40c: 0xaf805a58  sw          $zero, 0x5A58($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 23128), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D410u;
        goto label_37d410;
    }
    ctx->pc = 0x37D408u;
    SET_GPR_U32(ctx, 31, 0x37D410u);
    ctx->pc = 0x37D40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37D408u;
    // 0x37d40c: 0xaf805a58  sw          $zero, 0x5A58($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 23128), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x37D408u, 0x37D410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37D410u;
label_37d410:
    // 0x37d410: 0x8f845a68  lw          $a0, 0x5A68($gp)
    ctx->pc = 0x37d410u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23144)));
label_37d414:
    // 0x37d414: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x37d414u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37d418:
    // 0x37d418: 0xc115d5a  jal         func_457568
label_37d41c:
    if (ctx->pc == 0x37D41Cu) {
        ctx->pc = 0x37D41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D418u;
        // 0x37d41c: 0xaf805a60  sw          $zero, 0x5A60($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 23136), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D420u;
        goto label_37d420;
    }
    ctx->pc = 0x37D418u;
    SET_GPR_U32(ctx, 31, 0x37D420u);
    ctx->pc = 0x37D41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37D418u;
    // 0x37d41c: 0xaf805a60  sw          $zero, 0x5A60($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 23136), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x37D418u, 0x37D420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37D420u;
label_37d420:
    // 0x37d420: 0x8f845a70  lw          $a0, 0x5A70($gp)
    ctx->pc = 0x37d420u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23152)));
label_37d424:
    // 0x37d424: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x37d424u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37d428:
    // 0x37d428: 0xc115d5a  jal         func_457568
label_37d42c:
    if (ctx->pc == 0x37D42Cu) {
        ctx->pc = 0x37D42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D428u;
        // 0x37d42c: 0xaf805a68  sw          $zero, 0x5A68($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 23144), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D430u;
        goto label_37d430;
    }
    ctx->pc = 0x37D428u;
    SET_GPR_U32(ctx, 31, 0x37D430u);
    ctx->pc = 0x37D42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37D428u;
    // 0x37d42c: 0xaf805a68  sw          $zero, 0x5A68($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 23144), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x37D428u, 0x37D430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37D430u;
label_37d430:
    // 0x37d430: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x37d430u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37d434:
    // 0x37d434: 0xc0e1740  jal         func_385D00
label_37d438:
    if (ctx->pc == 0x37D438u) {
        ctx->pc = 0x37D438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D434u;
        // 0x37d438: 0xaf805a70  sw          $zero, 0x5A70($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 23152), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D43Cu;
        goto label_37d43c;
    }
    ctx->pc = 0x37D434u;
    SET_GPR_U32(ctx, 31, 0x37D43Cu);
    ctx->pc = 0x37D438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37D434u;
    // 0x37d438: 0xaf805a70  sw          $zero, 0x5A70($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 23152), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x385D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x385D00u, 0x37D434u, 0x37D43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37D43Cu;
label_37d43c:
    // 0x37d43c: 0x8f845a90  lw          $a0, 0x5A90($gp)
    ctx->pc = 0x37d43cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23184)));
label_37d440:
    // 0x37d440: 0xc115d5a  jal         func_457568
label_37d444:
    if (ctx->pc == 0x37D444u) {
        ctx->pc = 0x37D444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D440u;
        // 0x37d444: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D448u;
        goto label_37d448;
    }
    ctx->pc = 0x37D440u;
    SET_GPR_U32(ctx, 31, 0x37D448u);
    ctx->pc = 0x37D444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37D440u;
    // 0x37d444: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x37D440u, 0x37D448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37D448u;
label_37d448:
    // 0x37d448: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x37d448u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37d44c:
    // 0x37d44c: 0xc0e450c  jal         func_391430
label_37d450:
    if (ctx->pc == 0x37D450u) {
        ctx->pc = 0x37D450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D44Cu;
        // 0x37d450: 0xaf805a90  sw          $zero, 0x5A90($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 23184), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D454u;
        goto label_37d454;
    }
    ctx->pc = 0x37D44Cu;
    SET_GPR_U32(ctx, 31, 0x37D454u);
    ctx->pc = 0x37D450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37D44Cu;
    // 0x37d450: 0xaf805a90  sw          $zero, 0x5A90($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 23184), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x391430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x391430u, 0x37D44Cu, 0x37D454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37D454u;
label_37d454:
    // 0x37d454: 0x8f845aa8  lw          $a0, 0x5AA8($gp)
    ctx->pc = 0x37d454u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23208)));
label_37d458:
    // 0x37d458: 0xc115d5a  jal         func_457568
label_37d45c:
    if (ctx->pc == 0x37D45Cu) {
        ctx->pc = 0x37D45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D458u;
        // 0x37d45c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D460u;
        goto label_37d460;
    }
    ctx->pc = 0x37D458u;
    SET_GPR_U32(ctx, 31, 0x37D460u);
    ctx->pc = 0x37D45Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37D458u;
    // 0x37d45c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x37D458u, 0x37D460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37D460u;
label_37d460:
    // 0x37d460: 0x8f845ab8  lw          $a0, 0x5AB8($gp)
    ctx->pc = 0x37d460u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23224)));
label_37d464:
    // 0x37d464: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x37d464u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37d468:
    // 0x37d468: 0xc115d5a  jal         func_457568
label_37d46c:
    if (ctx->pc == 0x37D46Cu) {
        ctx->pc = 0x37D46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D468u;
        // 0x37d46c: 0xaf805aa8  sw          $zero, 0x5AA8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 23208), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D470u;
        goto label_37d470;
    }
    ctx->pc = 0x37D468u;
    SET_GPR_U32(ctx, 31, 0x37D470u);
    ctx->pc = 0x37D46Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37D468u;
    // 0x37d46c: 0xaf805aa8  sw          $zero, 0x5AA8($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 23208), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x37D468u, 0x37D470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37D470u;
label_37d470:
    // 0x37d470: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x37d470u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37d474:
    // 0x37d474: 0xc0e537c  jal         func_394DF0
label_37d478:
    if (ctx->pc == 0x37D478u) {
        ctx->pc = 0x37D478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D474u;
        // 0x37d478: 0xaf805ab8  sw          $zero, 0x5AB8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 23224), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D47Cu;
        goto label_37d47c;
    }
    ctx->pc = 0x37D474u;
    SET_GPR_U32(ctx, 31, 0x37D47Cu);
    ctx->pc = 0x37D478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37D474u;
    // 0x37d478: 0xaf805ab8  sw          $zero, 0x5AB8($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 23224), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x394DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x394DF0u, 0x37D474u, 0x37D47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37D47Cu;
label_37d47c:
    // 0x37d47c: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x37d47cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_37d480:
    // 0x37d480: 0xc0d89ec  jal         func_3627B0
label_37d484:
    if (ctx->pc == 0x37D484u) {
        ctx->pc = 0x37D484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D480u;
        // 0x37d484: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D488u;
        goto label_37d488;
    }
    ctx->pc = 0x37D480u;
    SET_GPR_U32(ctx, 31, 0x37D488u);
    ctx->pc = 0x37D484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37D480u;
    // 0x37d484: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3627B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3627B0u, 0x37D480u, 0x37D488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37D488u;
label_37d488:
    // 0x37d488: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x37d488u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_37d48c:
    // 0x37d48c: 0xc117150  jal         func_45C540
label_37d490:
    if (ctx->pc == 0x37D490u) {
        ctx->pc = 0x37D490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D48Cu;
        // 0x37d490: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D494u;
        goto label_37d494;
    }
    ctx->pc = 0x37D48Cu;
    SET_GPR_U32(ctx, 31, 0x37D494u);
    ctx->pc = 0x37D490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37D48Cu;
    // 0x37d490: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C540u, 0x37D48Cu, 0x37D494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37D494u;
label_37d494:
    // 0x37d494: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x37d494u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_37d498:
    // 0x37d498: 0x32630001  andi        $v1, $s3, 0x1
    ctx->pc = 0x37d498u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
label_37d49c:
    // 0x37d49c: 0x2442f098  addiu       $v0, $v0, -0xF68
    ctx->pc = 0x37d49cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963352));
label_37d4a0:
    // 0x37d4a0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_37d4a4:
    if (ctx->pc == 0x37D4A4u) {
        ctx->pc = 0x37D4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D4A0u;
        // 0x37d4a4: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D4A8u;
        goto label_37d4a8;
    }
    ctx->pc = 0x37D4A0u;
    {
        const bool branch_taken_0x37d4a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x37D4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D4A0u;
        // 0x37d4a4: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37d4a0) {
            ctx->pc = 0x37D4B0u;
            goto label_37d4b0;
        }
    }
    ctx->pc = 0x37D4A8u;
label_37d4a8:
    // 0x37d4a8: 0xc0df562  jal         func_37D588
label_37d4ac:
    if (ctx->pc == 0x37D4ACu) {
        ctx->pc = 0x37D4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D4A8u;
        // 0x37d4ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D4B0u;
        goto label_37d4b0;
    }
    ctx->pc = 0x37D4A8u;
    SET_GPR_U32(ctx, 31, 0x37D4B0u);
    ctx->pc = 0x37D4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37D4A8u;
    // 0x37d4ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37D588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D588u, 0x37D4A8u, 0x37D4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37D4B0u;
label_37d4b0:
    // 0x37d4b0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x37d4b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_37d4b4:
    // 0x37d4b4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x37d4b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_37d4b8:
    // 0x37d4b8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x37d4b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_37d4bc:
    // 0x37d4bc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x37d4bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37d4c0:
    // 0x37d4c0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x37d4c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_37d4c4:
    // 0x37d4c4: 0x3e00008  jr          $ra
label_37d4c8:
    if (ctx->pc == 0x37D4C8u) {
        ctx->pc = 0x37D4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D4C4u;
        // 0x37d4c8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D4CCu;
        goto label_37d4cc;
    }
    ctx->pc = 0x37D4C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37D4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D4C4u;
        // 0x37d4c8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37D4C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37D4CCu;
label_37d4cc:
    // 0x37d4cc: 0x0  nop
    ctx->pc = 0x37d4ccu;
    // NOP
}
