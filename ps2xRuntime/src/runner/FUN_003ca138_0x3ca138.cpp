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

// Function: FUN_003ca138
// Address: 0x3ca138 - 0x3ca530
void FUN_003ca138_0x3ca138(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ca138_0x3ca138");
#endif

    switch (ctx->pc) {
        case 0x3ca138u: goto label_3ca138;
        case 0x3ca13cu: goto label_3ca13c;
        case 0x3ca140u: goto label_3ca140;
        case 0x3ca144u: goto label_3ca144;
        case 0x3ca148u: goto label_3ca148;
        case 0x3ca14cu: goto label_3ca14c;
        case 0x3ca150u: goto label_3ca150;
        case 0x3ca154u: goto label_3ca154;
        case 0x3ca158u: goto label_3ca158;
        case 0x3ca15cu: goto label_3ca15c;
        case 0x3ca160u: goto label_3ca160;
        case 0x3ca164u: goto label_3ca164;
        case 0x3ca168u: goto label_3ca168;
        case 0x3ca16cu: goto label_3ca16c;
        case 0x3ca170u: goto label_3ca170;
        case 0x3ca174u: goto label_3ca174;
        case 0x3ca178u: goto label_3ca178;
        case 0x3ca17cu: goto label_3ca17c;
        case 0x3ca180u: goto label_3ca180;
        case 0x3ca184u: goto label_3ca184;
        case 0x3ca188u: goto label_3ca188;
        case 0x3ca18cu: goto label_3ca18c;
        case 0x3ca190u: goto label_3ca190;
        case 0x3ca194u: goto label_3ca194;
        case 0x3ca198u: goto label_3ca198;
        case 0x3ca19cu: goto label_3ca19c;
        case 0x3ca1a0u: goto label_3ca1a0;
        case 0x3ca1a4u: goto label_3ca1a4;
        case 0x3ca1a8u: goto label_3ca1a8;
        case 0x3ca1acu: goto label_3ca1ac;
        case 0x3ca1b0u: goto label_3ca1b0;
        case 0x3ca1b4u: goto label_3ca1b4;
        case 0x3ca1b8u: goto label_3ca1b8;
        case 0x3ca1bcu: goto label_3ca1bc;
        case 0x3ca1c0u: goto label_3ca1c0;
        case 0x3ca1c4u: goto label_3ca1c4;
        case 0x3ca1c8u: goto label_3ca1c8;
        case 0x3ca1ccu: goto label_3ca1cc;
        case 0x3ca1d0u: goto label_3ca1d0;
        case 0x3ca1d4u: goto label_3ca1d4;
        case 0x3ca1d8u: goto label_3ca1d8;
        case 0x3ca1dcu: goto label_3ca1dc;
        case 0x3ca1e0u: goto label_3ca1e0;
        case 0x3ca1e4u: goto label_3ca1e4;
        case 0x3ca1e8u: goto label_3ca1e8;
        case 0x3ca1ecu: goto label_3ca1ec;
        case 0x3ca1f0u: goto label_3ca1f0;
        case 0x3ca1f4u: goto label_3ca1f4;
        case 0x3ca1f8u: goto label_3ca1f8;
        case 0x3ca1fcu: goto label_3ca1fc;
        case 0x3ca200u: goto label_3ca200;
        case 0x3ca204u: goto label_3ca204;
        case 0x3ca208u: goto label_3ca208;
        case 0x3ca20cu: goto label_3ca20c;
        case 0x3ca210u: goto label_3ca210;
        case 0x3ca214u: goto label_3ca214;
        case 0x3ca218u: goto label_3ca218;
        case 0x3ca21cu: goto label_3ca21c;
        case 0x3ca220u: goto label_3ca220;
        case 0x3ca224u: goto label_3ca224;
        case 0x3ca228u: goto label_3ca228;
        case 0x3ca22cu: goto label_3ca22c;
        case 0x3ca230u: goto label_3ca230;
        case 0x3ca234u: goto label_3ca234;
        case 0x3ca238u: goto label_3ca238;
        case 0x3ca23cu: goto label_3ca23c;
        case 0x3ca240u: goto label_3ca240;
        case 0x3ca244u: goto label_3ca244;
        case 0x3ca248u: goto label_3ca248;
        case 0x3ca24cu: goto label_3ca24c;
        case 0x3ca250u: goto label_3ca250;
        case 0x3ca254u: goto label_3ca254;
        case 0x3ca258u: goto label_3ca258;
        case 0x3ca25cu: goto label_3ca25c;
        case 0x3ca260u: goto label_3ca260;
        case 0x3ca264u: goto label_3ca264;
        case 0x3ca268u: goto label_3ca268;
        case 0x3ca26cu: goto label_3ca26c;
        case 0x3ca270u: goto label_3ca270;
        case 0x3ca274u: goto label_3ca274;
        case 0x3ca278u: goto label_3ca278;
        case 0x3ca27cu: goto label_3ca27c;
        case 0x3ca280u: goto label_3ca280;
        case 0x3ca284u: goto label_3ca284;
        case 0x3ca288u: goto label_3ca288;
        case 0x3ca28cu: goto label_3ca28c;
        case 0x3ca290u: goto label_3ca290;
        case 0x3ca294u: goto label_3ca294;
        case 0x3ca298u: goto label_3ca298;
        case 0x3ca29cu: goto label_3ca29c;
        case 0x3ca2a0u: goto label_3ca2a0;
        case 0x3ca2a4u: goto label_3ca2a4;
        case 0x3ca2a8u: goto label_3ca2a8;
        case 0x3ca2acu: goto label_3ca2ac;
        case 0x3ca2b0u: goto label_3ca2b0;
        case 0x3ca2b4u: goto label_3ca2b4;
        case 0x3ca2b8u: goto label_3ca2b8;
        case 0x3ca2bcu: goto label_3ca2bc;
        case 0x3ca2c0u: goto label_3ca2c0;
        case 0x3ca2c4u: goto label_3ca2c4;
        case 0x3ca2c8u: goto label_3ca2c8;
        case 0x3ca2ccu: goto label_3ca2cc;
        case 0x3ca2d0u: goto label_3ca2d0;
        case 0x3ca2d4u: goto label_3ca2d4;
        case 0x3ca2d8u: goto label_3ca2d8;
        case 0x3ca2dcu: goto label_3ca2dc;
        case 0x3ca2e0u: goto label_3ca2e0;
        case 0x3ca2e4u: goto label_3ca2e4;
        case 0x3ca2e8u: goto label_3ca2e8;
        case 0x3ca2ecu: goto label_3ca2ec;
        case 0x3ca2f0u: goto label_3ca2f0;
        case 0x3ca2f4u: goto label_3ca2f4;
        case 0x3ca2f8u: goto label_3ca2f8;
        case 0x3ca2fcu: goto label_3ca2fc;
        case 0x3ca300u: goto label_3ca300;
        case 0x3ca304u: goto label_3ca304;
        case 0x3ca308u: goto label_3ca308;
        case 0x3ca30cu: goto label_3ca30c;
        case 0x3ca310u: goto label_3ca310;
        case 0x3ca314u: goto label_3ca314;
        case 0x3ca318u: goto label_3ca318;
        case 0x3ca31cu: goto label_3ca31c;
        case 0x3ca320u: goto label_3ca320;
        case 0x3ca324u: goto label_3ca324;
        case 0x3ca328u: goto label_3ca328;
        case 0x3ca32cu: goto label_3ca32c;
        case 0x3ca330u: goto label_3ca330;
        case 0x3ca334u: goto label_3ca334;
        case 0x3ca338u: goto label_3ca338;
        case 0x3ca33cu: goto label_3ca33c;
        case 0x3ca340u: goto label_3ca340;
        case 0x3ca344u: goto label_3ca344;
        case 0x3ca348u: goto label_3ca348;
        case 0x3ca34cu: goto label_3ca34c;
        case 0x3ca350u: goto label_3ca350;
        case 0x3ca354u: goto label_3ca354;
        case 0x3ca358u: goto label_3ca358;
        case 0x3ca35cu: goto label_3ca35c;
        case 0x3ca360u: goto label_3ca360;
        case 0x3ca364u: goto label_3ca364;
        case 0x3ca368u: goto label_3ca368;
        case 0x3ca36cu: goto label_3ca36c;
        case 0x3ca370u: goto label_3ca370;
        case 0x3ca374u: goto label_3ca374;
        case 0x3ca378u: goto label_3ca378;
        case 0x3ca37cu: goto label_3ca37c;
        case 0x3ca380u: goto label_3ca380;
        case 0x3ca384u: goto label_3ca384;
        case 0x3ca388u: goto label_3ca388;
        case 0x3ca38cu: goto label_3ca38c;
        case 0x3ca390u: goto label_3ca390;
        case 0x3ca394u: goto label_3ca394;
        case 0x3ca398u: goto label_3ca398;
        case 0x3ca39cu: goto label_3ca39c;
        case 0x3ca3a0u: goto label_3ca3a0;
        case 0x3ca3a4u: goto label_3ca3a4;
        case 0x3ca3a8u: goto label_3ca3a8;
        case 0x3ca3acu: goto label_3ca3ac;
        case 0x3ca3b0u: goto label_3ca3b0;
        case 0x3ca3b4u: goto label_3ca3b4;
        case 0x3ca3b8u: goto label_3ca3b8;
        case 0x3ca3bcu: goto label_3ca3bc;
        case 0x3ca3c0u: goto label_3ca3c0;
        case 0x3ca3c4u: goto label_3ca3c4;
        case 0x3ca3c8u: goto label_3ca3c8;
        case 0x3ca3ccu: goto label_3ca3cc;
        case 0x3ca3d0u: goto label_3ca3d0;
        case 0x3ca3d4u: goto label_3ca3d4;
        case 0x3ca3d8u: goto label_3ca3d8;
        case 0x3ca3dcu: goto label_3ca3dc;
        case 0x3ca3e0u: goto label_3ca3e0;
        case 0x3ca3e4u: goto label_3ca3e4;
        case 0x3ca3e8u: goto label_3ca3e8;
        case 0x3ca3ecu: goto label_3ca3ec;
        case 0x3ca3f0u: goto label_3ca3f0;
        case 0x3ca3f4u: goto label_3ca3f4;
        case 0x3ca3f8u: goto label_3ca3f8;
        case 0x3ca3fcu: goto label_3ca3fc;
        case 0x3ca400u: goto label_3ca400;
        case 0x3ca404u: goto label_3ca404;
        case 0x3ca408u: goto label_3ca408;
        case 0x3ca40cu: goto label_3ca40c;
        case 0x3ca410u: goto label_3ca410;
        case 0x3ca414u: goto label_3ca414;
        case 0x3ca418u: goto label_3ca418;
        case 0x3ca41cu: goto label_3ca41c;
        case 0x3ca420u: goto label_3ca420;
        case 0x3ca424u: goto label_3ca424;
        case 0x3ca428u: goto label_3ca428;
        case 0x3ca42cu: goto label_3ca42c;
        case 0x3ca430u: goto label_3ca430;
        case 0x3ca434u: goto label_3ca434;
        case 0x3ca438u: goto label_3ca438;
        case 0x3ca43cu: goto label_3ca43c;
        case 0x3ca440u: goto label_3ca440;
        case 0x3ca444u: goto label_3ca444;
        case 0x3ca448u: goto label_3ca448;
        case 0x3ca44cu: goto label_3ca44c;
        case 0x3ca450u: goto label_3ca450;
        case 0x3ca454u: goto label_3ca454;
        case 0x3ca458u: goto label_3ca458;
        case 0x3ca45cu: goto label_3ca45c;
        case 0x3ca460u: goto label_3ca460;
        case 0x3ca464u: goto label_3ca464;
        case 0x3ca468u: goto label_3ca468;
        case 0x3ca46cu: goto label_3ca46c;
        case 0x3ca470u: goto label_3ca470;
        case 0x3ca474u: goto label_3ca474;
        case 0x3ca478u: goto label_3ca478;
        case 0x3ca47cu: goto label_3ca47c;
        case 0x3ca480u: goto label_3ca480;
        case 0x3ca484u: goto label_3ca484;
        case 0x3ca488u: goto label_3ca488;
        case 0x3ca48cu: goto label_3ca48c;
        case 0x3ca490u: goto label_3ca490;
        case 0x3ca494u: goto label_3ca494;
        case 0x3ca498u: goto label_3ca498;
        case 0x3ca49cu: goto label_3ca49c;
        case 0x3ca4a0u: goto label_3ca4a0;
        case 0x3ca4a4u: goto label_3ca4a4;
        case 0x3ca4a8u: goto label_3ca4a8;
        case 0x3ca4acu: goto label_3ca4ac;
        case 0x3ca4b0u: goto label_3ca4b0;
        case 0x3ca4b4u: goto label_3ca4b4;
        case 0x3ca4b8u: goto label_3ca4b8;
        case 0x3ca4bcu: goto label_3ca4bc;
        case 0x3ca4c0u: goto label_3ca4c0;
        case 0x3ca4c4u: goto label_3ca4c4;
        case 0x3ca4c8u: goto label_3ca4c8;
        case 0x3ca4ccu: goto label_3ca4cc;
        case 0x3ca4d0u: goto label_3ca4d0;
        case 0x3ca4d4u: goto label_3ca4d4;
        case 0x3ca4d8u: goto label_3ca4d8;
        case 0x3ca4dcu: goto label_3ca4dc;
        case 0x3ca4e0u: goto label_3ca4e0;
        case 0x3ca4e4u: goto label_3ca4e4;
        case 0x3ca4e8u: goto label_3ca4e8;
        case 0x3ca4ecu: goto label_3ca4ec;
        case 0x3ca4f0u: goto label_3ca4f0;
        case 0x3ca4f4u: goto label_3ca4f4;
        case 0x3ca4f8u: goto label_3ca4f8;
        case 0x3ca4fcu: goto label_3ca4fc;
        case 0x3ca500u: goto label_3ca500;
        case 0x3ca504u: goto label_3ca504;
        case 0x3ca508u: goto label_3ca508;
        case 0x3ca50cu: goto label_3ca50c;
        case 0x3ca510u: goto label_3ca510;
        case 0x3ca514u: goto label_3ca514;
        case 0x3ca518u: goto label_3ca518;
        case 0x3ca51cu: goto label_3ca51c;
        case 0x3ca520u: goto label_3ca520;
        case 0x3ca524u: goto label_3ca524;
        case 0x3ca528u: goto label_3ca528;
        case 0x3ca52cu: goto label_3ca52c;
        default: break;
    }

    ctx->pc = 0x3ca138u;

label_3ca138:
    // 0x3ca138: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x3ca138u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
label_3ca13c:
    // 0x3ca13c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ca13cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ca140:
    // 0x3ca140: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x3ca140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
label_3ca144:
    // 0x3ca144: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x3ca144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
label_3ca148:
    // 0x3ca148: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x3ca148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
label_3ca14c:
    // 0x3ca14c: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x3ca14cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
label_3ca150:
    // 0x3ca150: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x3ca150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
label_3ca154:
    // 0x3ca154: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x3ca154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
label_3ca158:
    // 0x3ca158: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x3ca158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
label_3ca15c:
    // 0x3ca15c: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x3ca15cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
label_3ca160:
    // 0x3ca160: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x3ca160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
label_3ca164:
    // 0x3ca164: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x3ca164u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_3ca168:
    // 0x3ca168: 0xc0f2718  jal         func_3C9C60
label_3ca16c:
    if (ctx->pc == 0x3CA16Cu) {
        ctx->pc = 0x3CA16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA168u;
        // 0x3ca16c: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA170u;
        goto label_3ca170;
    }
    ctx->pc = 0x3CA168u;
    SET_GPR_U32(ctx, 31, 0x3CA170u);
    ctx->pc = 0x3CA16Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CA168u;
    // 0x3ca16c: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C9C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C9C60u, 0x3CA168u, 0x3CA170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CA170u;
label_3ca170:
    // 0x3ca170: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x3ca170u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ca174:
    // 0x3ca174: 0x12a000e2  beqz        $s5, . + 4 + (0xE2 << 2)
label_3ca178:
    if (ctx->pc == 0x3CA178u) {
        ctx->pc = 0x3CA178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA174u;
        // 0x3ca178: 0x3c020037  lui         $v0, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA17Cu;
        goto label_3ca17c;
    }
    ctx->pc = 0x3CA174u;
    {
        const bool branch_taken_0x3ca174 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CA178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA174u;
        // 0x3ca178: 0x3c020037  lui         $v0, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ca174) {
            ctx->pc = 0x3CA500u;
            goto label_3ca500;
        }
    }
    ctx->pc = 0x3CA17Cu;
label_3ca17c:
    // 0x3ca17c: 0x8e850024  lw          $a1, 0x24($s4)
    ctx->pc = 0x3ca17cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 36)));
label_3ca180:
    // 0x3ca180: 0x2442c840  addiu       $v0, $v0, -0x37C0
    ctx->pc = 0x3ca180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953024));
label_3ca184:
    // 0x3ca184: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3ca184u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3ca188:
    // 0x3ca188: 0xc0f2a58  jal         func_3CA960
label_3ca18c:
    if (ctx->pc == 0x3CA18Cu) {
        ctx->pc = 0x3CA18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA188u;
        // 0x3ca18c: 0xafa20060  sw          $v0, 0x60($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA190u;
        goto label_3ca190;
    }
    ctx->pc = 0x3CA188u;
    SET_GPR_U32(ctx, 31, 0x3CA190u);
    ctx->pc = 0x3CA18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CA188u;
    // 0x3ca18c: 0xafa20060  sw          $v0, 0x60($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CA960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CA960u, 0x3CA188u, 0x3CA190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CA190u;
label_3ca190:
    // 0x3ca190: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3ca190u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3ca194:
    // 0x3ca194: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
label_3ca198:
    if (ctx->pc == 0x3CA198u) {
        ctx->pc = 0x3CA198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA194u;
        // 0x3ca198: 0x26a2ffff  addiu       $v0, $s5, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA19Cu;
        goto label_3ca19c;
    }
    ctx->pc = 0x3CA194u;
    {
        const bool branch_taken_0x3ca194 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x3CA198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA194u;
        // 0x3ca198: 0x26a2ffff  addiu       $v0, $s5, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ca194) {
            ctx->pc = 0x3CA1ACu;
            goto label_3ca1ac;
        }
    }
    ctx->pc = 0x3CA19Cu;
label_3ca19c:
    // 0x3ca19c: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x3ca19cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_3ca1a0:
    // 0x3ca1a0: 0x2442c7d0  addiu       $v0, $v0, -0x3830
    ctx->pc = 0x3ca1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952912));
label_3ca1a4:
    // 0x3ca1a4: 0xafa20060  sw          $v0, 0x60($sp)
    ctx->pc = 0x3ca1a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 2));
label_3ca1a8:
    // 0x3ca1a8: 0x26a2ffff  addiu       $v0, $s5, -0x1
    ctx->pc = 0x3ca1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
label_3ca1ac:
    // 0x3ca1ac: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x3ca1acu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ca1b0:
    // 0x3ca1b0: 0x12a0000a  beqz        $s5, . + 4 + (0xA << 2)
label_3ca1b4:
    if (ctx->pc == 0x3CA1B4u) {
        ctx->pc = 0x3CA1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA1B0u;
        // 0x3ca1b4: 0xafa20068  sw          $v0, 0x68($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA1B8u;
        goto label_3ca1b8;
    }
    ctx->pc = 0x3CA1B0u;
    {
        const bool branch_taken_0x3ca1b0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CA1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA1B0u;
        // 0x3ca1b4: 0xafa20068  sw          $v0, 0x68($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ca1b0) {
            ctx->pc = 0x3CA1DCu;
            goto label_3ca1dc;
        }
    }
    ctx->pc = 0x3CA1B8u;
label_3ca1b8:
    // 0x3ca1b8: 0x2684002c  addiu       $a0, $s4, 0x2C
    ctx->pc = 0x3ca1b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 44));
label_3ca1bc:
    // 0x3ca1bc: 0x0  nop
    ctx->pc = 0x3ca1bcu;
    // NOP
label_3ca1c0:
    // 0x3ca1c0: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x3ca1c0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_3ca1c4:
    // 0x3ca1c4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x3ca1c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_3ca1c8:
    // 0x3ca1c8: 0x75102b  sltu        $v0, $v1, $s5
    ctx->pc = 0x3ca1c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
label_3ca1cc:
    // 0x3ca1cc: 0x0  nop
    ctx->pc = 0x3ca1ccu;
    // NOP
label_3ca1d0:
    // 0x3ca1d0: 0x0  nop
    ctx->pc = 0x3ca1d0u;
    // NOP
label_3ca1d4:
    // 0x3ca1d4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
label_3ca1d8:
    if (ctx->pc == 0x3CA1D8u) {
        ctx->pc = 0x3CA1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA1D4u;
        // 0x3ca1d8: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA1DCu;
        goto label_3ca1dc;
    }
    ctx->pc = 0x3CA1D4u;
    {
        const bool branch_taken_0x3ca1d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3CA1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA1D4u;
        // 0x3ca1d8: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ca1d4) {
            ctx->pc = 0x3CA1C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ca1c0;
        }
    }
    ctx->pc = 0x3CA1DCu;
label_3ca1dc:
    // 0x3ca1dc: 0x8fa30068  lw          $v1, 0x68($sp)
    ctx->pc = 0x3ca1dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
label_3ca1e0:
    // 0x3ca1e0: 0x106000c7  beqz        $v1, . + 4 + (0xC7 << 2)
label_3ca1e4:
    if (ctx->pc == 0x3CA1E4u) {
        ctx->pc = 0x3CA1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA1E0u;
        // 0x3ca1e4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA1E8u;
        goto label_3ca1e8;
    }
    ctx->pc = 0x3CA1E0u;
    {
        const bool branch_taken_0x3ca1e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CA1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA1E0u;
        // 0x3ca1e4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ca1e0) {
            ctx->pc = 0x3CA500u;
            goto label_3ca500;
        }
    }
    ctx->pc = 0x3CA1E8u;
label_3ca1e8:
    // 0x3ca1e8: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x3ca1e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_3ca1ec:
    // 0x3ca1ec: 0x2682002c  addiu       $v0, $s4, 0x2C
    ctx->pc = 0x3ca1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 44));
label_3ca1f0:
    // 0x3ca1f0: 0xafa30064  sw          $v1, 0x64($sp)
    ctx->pc = 0x3ca1f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 3));
label_3ca1f4:
    // 0x3ca1f4: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x3ca1f4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ca1f8:
    // 0x3ca1f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3ca1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_3ca1fc:
    // 0x3ca1fc: 0x220b82d  daddu       $s7, $s1, $zero
    ctx->pc = 0x3ca1fcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3ca200:
    // 0x3ca200: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x3ca200u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3ca204:
    // 0x3ca204: 0xc0f31a4  jal         func_3CC690
label_3ca208:
    if (ctx->pc == 0x3CA208u) {
        ctx->pc = 0x3CA208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA204u;
        // 0x3ca208: 0x8e84001c  lw          $a0, 0x1C($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA20Cu;
        goto label_3ca20c;
    }
    ctx->pc = 0x3CA204u;
    SET_GPR_U32(ctx, 31, 0x3CA20Cu);
    ctx->pc = 0x3CA208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CA204u;
    // 0x3ca208: 0x8e84001c  lw          $a0, 0x1C($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CC690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CC690u, 0x3CA204u, 0x3CA20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CA20Cu;
label_3ca20c:
    // 0x3ca20c: 0x8e830024  lw          $v1, 0x24($s4)
    ctx->pc = 0x3ca20cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 36)));
label_3ca210:
    // 0x3ca210: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3ca210u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ca214:
    // 0x3ca214: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x3ca214u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_3ca218:
    // 0x3ca218: 0x10400041  beqz        $v0, . + 4 + (0x41 << 2)
label_3ca21c:
    if (ctx->pc == 0x3CA21Cu) {
        ctx->pc = 0x3CA21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA218u;
        // 0x3ca21c: 0x3c020019  lui         $v0, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA220u;
        goto label_3ca220;
    }
    ctx->pc = 0x3CA218u;
    {
        const bool branch_taken_0x3ca218 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CA21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA218u;
        // 0x3ca21c: 0x3c020019  lui         $v0, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ca218) {
            ctx->pc = 0x3CA320u;
            goto label_3ca320;
        }
    }
    ctx->pc = 0x3CA220u;
label_3ca220:
    // 0x3ca220: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3ca220u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_3ca224:
    // 0x3ca224: 0x2442aff0  addiu       $v0, $v0, -0x5010
    ctx->pc = 0x3ca224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946800));
label_3ca228:
    // 0x3ca228: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3ca228u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3ca22c:
    // 0x3ca22c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x3ca22cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_3ca230:
    // 0x3ca230: 0x800008  jr          $a0
label_3ca234:
    if (ctx->pc == 0x3CA234u) {
        ctx->pc = 0x3CA238u;
        goto label_3ca238;
    }
    ctx->pc = 0x3CA230u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3CA238u: goto label_3ca238;
            case 0x3CA250u: goto label_3ca250;
            case 0x3CA270u: goto label_3ca270;
            case 0x3CA288u: goto label_3ca288;
            case 0x3CA2A0u: goto label_3ca2a0;
            case 0x3CA2B8u: goto label_3ca2b8;
            case 0x3CA2D0u: goto label_3ca2d0;
            case 0x3CA2FCu: goto label_3ca2fc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CA230u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3CA238u;
label_3ca238:
    // 0x3ca238: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x3ca238u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_3ca23c:
    // 0x3ca23c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x3ca23cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3ca240:
    // 0x3ca240: 0xc0f372a  jal         func_3CDCA8
label_3ca244:
    if (ctx->pc == 0x3CA244u) {
        ctx->pc = 0x3CA244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA240u;
        // 0x3ca244: 0x261024c0  addiu       $s0, $s0, 0x24C0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 9408));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA248u;
        goto label_3ca248;
    }
    ctx->pc = 0x3CA240u;
    SET_GPR_U32(ctx, 31, 0x3CA248u);
    ctx->pc = 0x3CA244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CA240u;
    // 0x3ca244: 0x261024c0  addiu       $s0, $s0, 0x24C0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 9408));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CDCA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CDCA8u, 0x3CA240u, 0x3CA248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CA248u;
label_3ca248:
    // 0x3ca248: 0x10000026  b           . + 4 + (0x26 << 2)
label_3ca24c:
    if (ctx->pc == 0x3CA24Cu) {
        ctx->pc = 0x3CA24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA248u;
        // 0x3ca24c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA250u;
        goto label_3ca250;
    }
    ctx->pc = 0x3CA248u;
    {
        const bool branch_taken_0x3ca248 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CA24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA248u;
        // 0x3ca24c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ca248) {
            ctx->pc = 0x3CA2E4u;
            goto label_3ca2e4;
        }
    }
    ctx->pc = 0x3CA250u;
label_3ca250:
    // 0x3ca250: 0xc0f371c  jal         func_3CDC70
label_3ca254:
    if (ctx->pc == 0x3CA254u) {
        ctx->pc = 0x3CA254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA250u;
        // 0x3ca254: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA258u;
        goto label_3ca258;
    }
    ctx->pc = 0x3CA250u;
    SET_GPR_U32(ctx, 31, 0x3CA258u);
    ctx->pc = 0x3CA254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CA250u;
    // 0x3ca254: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CDC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CDC70u, 0x3CA250u, 0x3CA258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CA258u;
label_3ca258:
    // 0x3ca258: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3ca258u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ca25c:
    // 0x3ca25c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3ca25cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3ca260:
    // 0x3ca260: 0xc117104  jal         func_45C410
label_3ca264:
    if (ctx->pc == 0x3CA264u) {
        ctx->pc = 0x3CA264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA260u;
        // 0x3ca264: 0x24060021  addiu       $a2, $zero, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA268u;
        goto label_3ca268;
    }
    ctx->pc = 0x3CA260u;
    SET_GPR_U32(ctx, 31, 0x3CA268u);
    ctx->pc = 0x3CA264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CA260u;
    // 0x3ca264: 0x24060021  addiu       $a2, $zero, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x3CA260u, 0x3CA268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CA268u;
label_3ca268:
    // 0x3ca268: 0x1000002e  b           . + 4 + (0x2E << 2)
label_3ca26c:
    if (ctx->pc == 0x3CA26Cu) {
        ctx->pc = 0x3CA26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA268u;
        // 0x3ca26c: 0x26330001  addiu       $s3, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA270u;
        goto label_3ca270;
    }
    ctx->pc = 0x3CA268u;
    {
        const bool branch_taken_0x3ca268 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CA26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA268u;
        // 0x3ca26c: 0x26330001  addiu       $s3, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ca268) {
            ctx->pc = 0x3CA324u;
            goto label_3ca324;
        }
    }
    ctx->pc = 0x3CA270u;
label_3ca270:
    // 0x3ca270: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x3ca270u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_3ca274:
    // 0x3ca274: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x3ca274u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3ca278:
    // 0x3ca278: 0xc0f3720  jal         func_3CDC80
label_3ca27c:
    if (ctx->pc == 0x3CA27Cu) {
        ctx->pc = 0x3CA27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA278u;
        // 0x3ca27c: 0x261024c0  addiu       $s0, $s0, 0x24C0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 9408));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA280u;
        goto label_3ca280;
    }
    ctx->pc = 0x3CA278u;
    SET_GPR_U32(ctx, 31, 0x3CA280u);
    ctx->pc = 0x3CA27Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CA278u;
    // 0x3ca27c: 0x261024c0  addiu       $s0, $s0, 0x24C0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 9408));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CDC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CDC80u, 0x3CA278u, 0x3CA280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CA280u;
label_3ca280:
    // 0x3ca280: 0x10000018  b           . + 4 + (0x18 << 2)
label_3ca284:
    if (ctx->pc == 0x3CA284u) {
        ctx->pc = 0x3CA284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA280u;
        // 0x3ca284: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA288u;
        goto label_3ca288;
    }
    ctx->pc = 0x3CA280u;
    {
        const bool branch_taken_0x3ca280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CA284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA280u;
        // 0x3ca284: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ca280) {
            ctx->pc = 0x3CA2E4u;
            goto label_3ca2e4;
        }
    }
    ctx->pc = 0x3CA288u;
label_3ca288:
    // 0x3ca288: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x3ca288u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_3ca28c:
    // 0x3ca28c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x3ca28cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3ca290:
    // 0x3ca290: 0xc0f371e  jal         func_3CDC78
label_3ca294:
    if (ctx->pc == 0x3CA294u) {
        ctx->pc = 0x3CA294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA290u;
        // 0x3ca294: 0x261024c0  addiu       $s0, $s0, 0x24C0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 9408));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA298u;
        goto label_3ca298;
    }
    ctx->pc = 0x3CA290u;
    SET_GPR_U32(ctx, 31, 0x3CA298u);
    ctx->pc = 0x3CA294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CA290u;
    // 0x3ca294: 0x261024c0  addiu       $s0, $s0, 0x24C0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 9408));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CDC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CDC78u, 0x3CA290u, 0x3CA298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CA298u;
label_3ca298:
    // 0x3ca298: 0x10000012  b           . + 4 + (0x12 << 2)
label_3ca29c:
    if (ctx->pc == 0x3CA29Cu) {
        ctx->pc = 0x3CA29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA298u;
        // 0x3ca29c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA2A0u;
        goto label_3ca2a0;
    }
    ctx->pc = 0x3CA298u;
    {
        const bool branch_taken_0x3ca298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CA29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA298u;
        // 0x3ca29c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ca298) {
            ctx->pc = 0x3CA2E4u;
            goto label_3ca2e4;
        }
    }
    ctx->pc = 0x3CA2A0u;
label_3ca2a0:
    // 0x3ca2a0: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x3ca2a0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_3ca2a4:
    // 0x3ca2a4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x3ca2a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3ca2a8:
    // 0x3ca2a8: 0xc0f3722  jal         func_3CDC88
label_3ca2ac:
    if (ctx->pc == 0x3CA2ACu) {
        ctx->pc = 0x3CA2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA2A8u;
        // 0x3ca2ac: 0x261024c0  addiu       $s0, $s0, 0x24C0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 9408));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA2B0u;
        goto label_3ca2b0;
    }
    ctx->pc = 0x3CA2A8u;
    SET_GPR_U32(ctx, 31, 0x3CA2B0u);
    ctx->pc = 0x3CA2ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CA2A8u;
    // 0x3ca2ac: 0x261024c0  addiu       $s0, $s0, 0x24C0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 9408));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CDC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CDC88u, 0x3CA2A8u, 0x3CA2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CA2B0u;
label_3ca2b0:
    // 0x3ca2b0: 0x1000000c  b           . + 4 + (0xC << 2)
label_3ca2b4:
    if (ctx->pc == 0x3CA2B4u) {
        ctx->pc = 0x3CA2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA2B0u;
        // 0x3ca2b4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA2B8u;
        goto label_3ca2b8;
    }
    ctx->pc = 0x3CA2B0u;
    {
        const bool branch_taken_0x3ca2b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CA2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA2B0u;
        // 0x3ca2b4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ca2b0) {
            ctx->pc = 0x3CA2E4u;
            goto label_3ca2e4;
        }
    }
    ctx->pc = 0x3CA2B8u;
label_3ca2b8:
    // 0x3ca2b8: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x3ca2b8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_3ca2bc:
    // 0x3ca2bc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x3ca2bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3ca2c0:
    // 0x3ca2c0: 0xc0f3728  jal         func_3CDCA0
label_3ca2c4:
    if (ctx->pc == 0x3CA2C4u) {
        ctx->pc = 0x3CA2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA2C0u;
        // 0x3ca2c4: 0x261024c0  addiu       $s0, $s0, 0x24C0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 9408));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA2C8u;
        goto label_3ca2c8;
    }
    ctx->pc = 0x3CA2C0u;
    SET_GPR_U32(ctx, 31, 0x3CA2C8u);
    ctx->pc = 0x3CA2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CA2C0u;
    // 0x3ca2c4: 0x261024c0  addiu       $s0, $s0, 0x24C0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 9408));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CDCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CDCA0u, 0x3CA2C0u, 0x3CA2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CA2C8u;
label_3ca2c8:
    // 0x3ca2c8: 0x10000006  b           . + 4 + (0x6 << 2)
label_3ca2cc:
    if (ctx->pc == 0x3CA2CCu) {
        ctx->pc = 0x3CA2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA2C8u;
        // 0x3ca2cc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA2D0u;
        goto label_3ca2d0;
    }
    ctx->pc = 0x3CA2C8u;
    {
        const bool branch_taken_0x3ca2c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CA2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA2C8u;
        // 0x3ca2cc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ca2c8) {
            ctx->pc = 0x3CA2E4u;
            goto label_3ca2e4;
        }
    }
    ctx->pc = 0x3CA2D0u;
label_3ca2d0:
    // 0x3ca2d0: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x3ca2d0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_3ca2d4:
    // 0x3ca2d4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x3ca2d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3ca2d8:
    // 0x3ca2d8: 0xc0f3726  jal         func_3CDC98
label_3ca2dc:
    if (ctx->pc == 0x3CA2DCu) {
        ctx->pc = 0x3CA2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA2D8u;
        // 0x3ca2dc: 0x261024c0  addiu       $s0, $s0, 0x24C0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 9408));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA2E0u;
        goto label_3ca2e0;
    }
    ctx->pc = 0x3CA2D8u;
    SET_GPR_U32(ctx, 31, 0x3CA2E0u);
    ctx->pc = 0x3CA2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CA2D8u;
    // 0x3ca2dc: 0x261024c0  addiu       $s0, $s0, 0x24C0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 9408));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CDC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CDC98u, 0x3CA2D8u, 0x3CA2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CA2E0u;
label_3ca2e0:
    // 0x3ca2e0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3ca2e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3ca2e4:
    // 0x3ca2e4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3ca2e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ca2e8:
    // 0x3ca2e8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3ca2e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3ca2ec:
    // 0x3ca2ec: 0xc1170f4  jal         func_45C3D0
label_3ca2f0:
    if (ctx->pc == 0x3CA2F0u) {
        ctx->pc = 0x3CA2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA2ECu;
        // 0x3ca2f0: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA2F4u;
        goto label_3ca2f4;
    }
    ctx->pc = 0x3CA2ECu;
    SET_GPR_U32(ctx, 31, 0x3CA2F4u);
    ctx->pc = 0x3CA2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CA2ECu;
    // 0x3ca2f0: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3CA2ECu, 0x3CA2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CA2F4u;
label_3ca2f4:
    // 0x3ca2f4: 0x1000000b  b           . + 4 + (0xB << 2)
label_3ca2f8:
    if (ctx->pc == 0x3CA2F8u) {
        ctx->pc = 0x3CA2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA2F4u;
        // 0x3ca2f8: 0x26330001  addiu       $s3, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA2FCu;
        goto label_3ca2fc;
    }
    ctx->pc = 0x3CA2F4u;
    {
        const bool branch_taken_0x3ca2f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CA2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA2F4u;
        // 0x3ca2f8: 0x26330001  addiu       $s3, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ca2f4) {
            ctx->pc = 0x3CA324u;
            goto label_3ca324;
        }
    }
    ctx->pc = 0x3CA2FCu;
label_3ca2fc:
    // 0x3ca2fc: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x3ca2fcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_3ca300:
    // 0x3ca300: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x3ca300u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3ca304:
    // 0x3ca304: 0xc0f3724  jal         func_3CDC90
label_3ca308:
    if (ctx->pc == 0x3CA308u) {
        ctx->pc = 0x3CA308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA304u;
        // 0x3ca308: 0x261024c0  addiu       $s0, $s0, 0x24C0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 9408));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA30Cu;
        goto label_3ca30c;
    }
    ctx->pc = 0x3CA304u;
    SET_GPR_U32(ctx, 31, 0x3CA30Cu);
    ctx->pc = 0x3CA308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CA304u;
    // 0x3ca308: 0x261024c0  addiu       $s0, $s0, 0x24C0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 9408));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CDC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CDC90u, 0x3CA304u, 0x3CA30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CA30Cu;
label_3ca30c:
    // 0x3ca30c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3ca30cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3ca310:
    // 0x3ca310: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3ca310u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ca314:
    // 0x3ca314: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3ca314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3ca318:
    // 0x3ca318: 0xc1170f4  jal         func_45C3D0
label_3ca31c:
    if (ctx->pc == 0x3CA31Cu) {
        ctx->pc = 0x3CA31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA318u;
        // 0x3ca31c: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA320u;
        goto label_3ca320;
    }
    ctx->pc = 0x3CA318u;
    SET_GPR_U32(ctx, 31, 0x3CA320u);
    ctx->pc = 0x3CA31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CA318u;
    // 0x3ca31c: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3CA318u, 0x3CA320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CA320u;
label_3ca320:
    // 0x3ca320: 0x26330001  addiu       $s3, $s1, 0x1
    ctx->pc = 0x3ca320u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_3ca324:
    // 0x3ca324: 0x275102b  sltu        $v0, $s3, $s5
    ctx->pc = 0x3ca324u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
label_3ca328:
    // 0x3ca328: 0x10400069  beqz        $v0, . + 4 + (0x69 << 2)
label_3ca32c:
    if (ctx->pc == 0x3CA32Cu) {
        ctx->pc = 0x3CA32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA328u;
        // 0x3ca32c: 0x260f02d  daddu       $fp, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA330u;
        goto label_3ca330;
    }
    ctx->pc = 0x3CA328u;
    {
        const bool branch_taken_0x3ca328 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CA32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA328u;
        // 0x3ca32c: 0x260f02d  daddu       $fp, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ca328) {
            ctx->pc = 0x3CA4D0u;
            goto label_3ca4d0;
        }
    }
    ctx->pc = 0x3CA330u;
label_3ca330:
    // 0x3ca330: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x3ca330u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
label_3ca334:
    // 0x3ca334: 0x0  nop
    ctx->pc = 0x3ca334u;
    // NOP
label_3ca338:
    // 0x3ca338: 0x8e84001c  lw          $a0, 0x1C($s4)
    ctx->pc = 0x3ca338u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
label_3ca33c:
    // 0x3ca33c: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x3ca33cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
label_3ca340:
    // 0x3ca340: 0xc0f31a4  jal         func_3CC690
label_3ca344:
    if (ctx->pc == 0x3CA344u) {
        ctx->pc = 0x3CA344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA340u;
        // 0x3ca344: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA348u;
        goto label_3ca348;
    }
    ctx->pc = 0x3CA340u;
    SET_GPR_U32(ctx, 31, 0x3CA348u);
    ctx->pc = 0x3CA344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CA340u;
    // 0x3ca344: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CC690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CC690u, 0x3CA340u, 0x3CA348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CA348u;
label_3ca348:
    // 0x3ca348: 0x8e830024  lw          $v1, 0x24($s4)
    ctx->pc = 0x3ca348u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 36)));
label_3ca34c:
    // 0x3ca34c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3ca34cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ca350:
    // 0x3ca350: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x3ca350u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_3ca354:
    // 0x3ca354: 0x1040004d  beqz        $v0, . + 4 + (0x4D << 2)
label_3ca358:
    if (ctx->pc == 0x3CA358u) {
        ctx->pc = 0x3CA358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA354u;
        // 0x3ca358: 0x27b20030  addiu       $s2, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA35Cu;
        goto label_3ca35c;
    }
    ctx->pc = 0x3CA354u;
    {
        const bool branch_taken_0x3ca354 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CA358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA354u;
        // 0x3ca358: 0x27b20030  addiu       $s2, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ca354) {
            ctx->pc = 0x3CA48Cu;
            goto label_3ca48c;
        }
    }
    ctx->pc = 0x3CA35Cu;
label_3ca35c:
    // 0x3ca35c: 0x3c020019  lui         $v0, 0x19
    ctx->pc = 0x3ca35cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
label_3ca360:
    // 0x3ca360: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3ca360u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_3ca364:
    // 0x3ca364: 0x2442b010  addiu       $v0, $v0, -0x4FF0
    ctx->pc = 0x3ca364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946832));
label_3ca368:
    // 0x3ca368: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3ca368u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3ca36c:
    // 0x3ca36c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x3ca36cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_3ca370:
    // 0x3ca370: 0x800008  jr          $a0
label_3ca374:
    if (ctx->pc == 0x3CA374u) {
        ctx->pc = 0x3CA378u;
        goto label_3ca378;
    }
    ctx->pc = 0x3CA370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3CA378u: goto label_3ca378;
            case 0x3CA394u: goto label_3ca394;
            case 0x3CA3BCu: goto label_3ca3bc;
            case 0x3CA3D8u: goto label_3ca3d8;
            case 0x3CA3F4u: goto label_3ca3f4;
            case 0x3CA410u: goto label_3ca410;
            case 0x3CA42Cu: goto label_3ca42c;
            case 0x3CA460u: goto label_3ca460;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CA370u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3CA378u;
label_3ca378:
    // 0x3ca378: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x3ca378u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_3ca37c:
    // 0x3ca37c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x3ca37cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3ca380:
    // 0x3ca380: 0x27b10030  addiu       $s1, $sp, 0x30
    ctx->pc = 0x3ca380u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_3ca384:
    // 0x3ca384: 0xc0f372a  jal         func_3CDCA8
label_3ca388:
    if (ctx->pc == 0x3CA388u) {
        ctx->pc = 0x3CA388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA384u;
        // 0x3ca388: 0x261024c0  addiu       $s0, $s0, 0x24C0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 9408));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA38Cu;
        goto label_3ca38c;
    }
    ctx->pc = 0x3CA384u;
    SET_GPR_U32(ctx, 31, 0x3CA38Cu);
    ctx->pc = 0x3CA388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CA384u;
    // 0x3ca388: 0x261024c0  addiu       $s0, $s0, 0x24C0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 9408));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CDCA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CDCA8u, 0x3CA384u, 0x3CA38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CA38Cu;
label_3ca38c:
    // 0x3ca38c: 0x1000002d  b           . + 4 + (0x2D << 2)
label_3ca390:
    if (ctx->pc == 0x3CA390u) {
        ctx->pc = 0x3CA390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA38Cu;
        // 0x3ca390: 0x220902d  daddu       $s2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA394u;
        goto label_3ca394;
    }
    ctx->pc = 0x3CA38Cu;
    {
        const bool branch_taken_0x3ca38c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CA390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA38Cu;
        // 0x3ca390: 0x220902d  daddu       $s2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ca38c) {
            ctx->pc = 0x3CA444u;
            goto label_3ca444;
        }
    }
    ctx->pc = 0x3CA394u;
label_3ca394:
    // 0x3ca394: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x3ca394u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3ca398:
    // 0x3ca398: 0xc0f371c  jal         func_3CDC70
label_3ca39c:
    if (ctx->pc == 0x3CA39Cu) {
        ctx->pc = 0x3CA39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA398u;
        // 0x3ca39c: 0x27b00030  addiu       $s0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA3A0u;
        goto label_3ca3a0;
    }
    ctx->pc = 0x3CA398u;
    SET_GPR_U32(ctx, 31, 0x3CA3A0u);
    ctx->pc = 0x3CA39Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CA398u;
    // 0x3ca39c: 0x27b00030  addiu       $s0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CDC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CDC70u, 0x3CA398u, 0x3CA3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CA3A0u;
label_3ca3a0:
    // 0x3ca3a0: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x3ca3a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3ca3a4:
    // 0x3ca3a4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3ca3a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ca3a8:
    // 0x3ca3a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3ca3a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3ca3ac:
    // 0x3ca3ac: 0xc117104  jal         func_45C410
label_3ca3b0:
    if (ctx->pc == 0x3CA3B0u) {
        ctx->pc = 0x3CA3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA3ACu;
        // 0x3ca3b0: 0x24060021  addiu       $a2, $zero, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA3B4u;
        goto label_3ca3b4;
    }
    ctx->pc = 0x3CA3ACu;
    SET_GPR_U32(ctx, 31, 0x3CA3B4u);
    ctx->pc = 0x3CA3B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CA3ACu;
    // 0x3ca3b0: 0x24060021  addiu       $a2, $zero, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x3CA3ACu, 0x3CA3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CA3B4u;
label_3ca3b4:
    // 0x3ca3b4: 0x10000036  b           . + 4 + (0x36 << 2)
label_3ca3b8:
    if (ctx->pc == 0x3CA3B8u) {
        ctx->pc = 0x3CA3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA3B4u;
        // 0x3ca3b8: 0x8fa30060  lw          $v1, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA3BCu;
        goto label_3ca3bc;
    }
    ctx->pc = 0x3CA3B4u;
    {
        const bool branch_taken_0x3ca3b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CA3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA3B4u;
        // 0x3ca3b8: 0x8fa30060  lw          $v1, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ca3b4) {
            ctx->pc = 0x3CA490u;
            goto label_3ca490;
        }
    }
    ctx->pc = 0x3CA3BCu;
label_3ca3bc:
    // 0x3ca3bc: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x3ca3bcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_3ca3c0:
    // 0x3ca3c0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x3ca3c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3ca3c4:
    // 0x3ca3c4: 0x27b10030  addiu       $s1, $sp, 0x30
    ctx->pc = 0x3ca3c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_3ca3c8:
    // 0x3ca3c8: 0xc0f3720  jal         func_3CDC80
label_3ca3cc:
    if (ctx->pc == 0x3CA3CCu) {
        ctx->pc = 0x3CA3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA3C8u;
        // 0x3ca3cc: 0x261024c0  addiu       $s0, $s0, 0x24C0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 9408));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA3D0u;
        goto label_3ca3d0;
    }
    ctx->pc = 0x3CA3C8u;
    SET_GPR_U32(ctx, 31, 0x3CA3D0u);
    ctx->pc = 0x3CA3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CA3C8u;
    // 0x3ca3cc: 0x261024c0  addiu       $s0, $s0, 0x24C0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 9408));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CDC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CDC80u, 0x3CA3C8u, 0x3CA3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CA3D0u;
label_3ca3d0:
    // 0x3ca3d0: 0x1000001c  b           . + 4 + (0x1C << 2)
label_3ca3d4:
    if (ctx->pc == 0x3CA3D4u) {
        ctx->pc = 0x3CA3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA3D0u;
        // 0x3ca3d4: 0x220902d  daddu       $s2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA3D8u;
        goto label_3ca3d8;
    }
    ctx->pc = 0x3CA3D0u;
    {
        const bool branch_taken_0x3ca3d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CA3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA3D0u;
        // 0x3ca3d4: 0x220902d  daddu       $s2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ca3d0) {
            ctx->pc = 0x3CA444u;
            goto label_3ca444;
        }
    }
    ctx->pc = 0x3CA3D8u;
label_3ca3d8:
    // 0x3ca3d8: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x3ca3d8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_3ca3dc:
    // 0x3ca3dc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x3ca3dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3ca3e0:
    // 0x3ca3e0: 0x27b10030  addiu       $s1, $sp, 0x30
    ctx->pc = 0x3ca3e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_3ca3e4:
    // 0x3ca3e4: 0xc0f371e  jal         func_3CDC78
label_3ca3e8:
    if (ctx->pc == 0x3CA3E8u) {
        ctx->pc = 0x3CA3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA3E4u;
        // 0x3ca3e8: 0x261024c0  addiu       $s0, $s0, 0x24C0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 9408));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA3ECu;
        goto label_3ca3ec;
    }
    ctx->pc = 0x3CA3E4u;
    SET_GPR_U32(ctx, 31, 0x3CA3ECu);
    ctx->pc = 0x3CA3E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CA3E4u;
    // 0x3ca3e8: 0x261024c0  addiu       $s0, $s0, 0x24C0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 9408));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CDC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CDC78u, 0x3CA3E4u, 0x3CA3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CA3ECu;
label_3ca3ec:
    // 0x3ca3ec: 0x10000015  b           . + 4 + (0x15 << 2)
label_3ca3f0:
    if (ctx->pc == 0x3CA3F0u) {
        ctx->pc = 0x3CA3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA3ECu;
        // 0x3ca3f0: 0x220902d  daddu       $s2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA3F4u;
        goto label_3ca3f4;
    }
    ctx->pc = 0x3CA3ECu;
    {
        const bool branch_taken_0x3ca3ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CA3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA3ECu;
        // 0x3ca3f0: 0x220902d  daddu       $s2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ca3ec) {
            ctx->pc = 0x3CA444u;
            goto label_3ca444;
        }
    }
    ctx->pc = 0x3CA3F4u;
label_3ca3f4:
    // 0x3ca3f4: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x3ca3f4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_3ca3f8:
    // 0x3ca3f8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x3ca3f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3ca3fc:
    // 0x3ca3fc: 0x27b10030  addiu       $s1, $sp, 0x30
    ctx->pc = 0x3ca3fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_3ca400:
    // 0x3ca400: 0xc0f3722  jal         func_3CDC88
label_3ca404:
    if (ctx->pc == 0x3CA404u) {
        ctx->pc = 0x3CA404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA400u;
        // 0x3ca404: 0x261024c0  addiu       $s0, $s0, 0x24C0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 9408));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA408u;
        goto label_3ca408;
    }
    ctx->pc = 0x3CA400u;
    SET_GPR_U32(ctx, 31, 0x3CA408u);
    ctx->pc = 0x3CA404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CA400u;
    // 0x3ca404: 0x261024c0  addiu       $s0, $s0, 0x24C0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 9408));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CDC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CDC88u, 0x3CA400u, 0x3CA408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CA408u;
label_3ca408:
    // 0x3ca408: 0x1000000e  b           . + 4 + (0xE << 2)
label_3ca40c:
    if (ctx->pc == 0x3CA40Cu) {
        ctx->pc = 0x3CA40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA408u;
        // 0x3ca40c: 0x220902d  daddu       $s2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA410u;
        goto label_3ca410;
    }
    ctx->pc = 0x3CA408u;
    {
        const bool branch_taken_0x3ca408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CA40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA408u;
        // 0x3ca40c: 0x220902d  daddu       $s2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ca408) {
            ctx->pc = 0x3CA444u;
            goto label_3ca444;
        }
    }
    ctx->pc = 0x3CA410u;
label_3ca410:
    // 0x3ca410: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x3ca410u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_3ca414:
    // 0x3ca414: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x3ca414u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3ca418:
    // 0x3ca418: 0x27b10030  addiu       $s1, $sp, 0x30
    ctx->pc = 0x3ca418u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_3ca41c:
    // 0x3ca41c: 0xc0f3728  jal         func_3CDCA0
label_3ca420:
    if (ctx->pc == 0x3CA420u) {
        ctx->pc = 0x3CA420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA41Cu;
        // 0x3ca420: 0x261024c0  addiu       $s0, $s0, 0x24C0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 9408));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA424u;
        goto label_3ca424;
    }
    ctx->pc = 0x3CA41Cu;
    SET_GPR_U32(ctx, 31, 0x3CA424u);
    ctx->pc = 0x3CA420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CA41Cu;
    // 0x3ca420: 0x261024c0  addiu       $s0, $s0, 0x24C0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 9408));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CDCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CDCA0u, 0x3CA41Cu, 0x3CA424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CA424u;
label_3ca424:
    // 0x3ca424: 0x10000007  b           . + 4 + (0x7 << 2)
label_3ca428:
    if (ctx->pc == 0x3CA428u) {
        ctx->pc = 0x3CA428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA424u;
        // 0x3ca428: 0x220902d  daddu       $s2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA42Cu;
        goto label_3ca42c;
    }
    ctx->pc = 0x3CA424u;
    {
        const bool branch_taken_0x3ca424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CA428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA424u;
        // 0x3ca428: 0x220902d  daddu       $s2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ca424) {
            ctx->pc = 0x3CA444u;
            goto label_3ca444;
        }
    }
    ctx->pc = 0x3CA42Cu;
label_3ca42c:
    // 0x3ca42c: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x3ca42cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_3ca430:
    // 0x3ca430: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x3ca430u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3ca434:
    // 0x3ca434: 0x27b10030  addiu       $s1, $sp, 0x30
    ctx->pc = 0x3ca434u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_3ca438:
    // 0x3ca438: 0xc0f3726  jal         func_3CDC98
label_3ca43c:
    if (ctx->pc == 0x3CA43Cu) {
        ctx->pc = 0x3CA43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA438u;
        // 0x3ca43c: 0x261024c0  addiu       $s0, $s0, 0x24C0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 9408));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA440u;
        goto label_3ca440;
    }
    ctx->pc = 0x3CA438u;
    SET_GPR_U32(ctx, 31, 0x3CA440u);
    ctx->pc = 0x3CA43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CA438u;
    // 0x3ca43c: 0x261024c0  addiu       $s0, $s0, 0x24C0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 9408));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CDC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CDC98u, 0x3CA438u, 0x3CA440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CA440u;
label_3ca440:
    // 0x3ca440: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x3ca440u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3ca444:
    // 0x3ca444: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3ca444u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3ca448:
    // 0x3ca448: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3ca448u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ca44c:
    // 0x3ca44c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3ca44cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3ca450:
    // 0x3ca450: 0xc1170f4  jal         func_45C3D0
label_3ca454:
    if (ctx->pc == 0x3CA454u) {
        ctx->pc = 0x3CA454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA450u;
        // 0x3ca454: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA458u;
        goto label_3ca458;
    }
    ctx->pc = 0x3CA450u;
    SET_GPR_U32(ctx, 31, 0x3CA458u);
    ctx->pc = 0x3CA454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CA450u;
    // 0x3ca454: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3CA450u, 0x3CA458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CA458u;
label_3ca458:
    // 0x3ca458: 0x1000000d  b           . + 4 + (0xD << 2)
label_3ca45c:
    if (ctx->pc == 0x3CA45Cu) {
        ctx->pc = 0x3CA45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA458u;
        // 0x3ca45c: 0x8fa30060  lw          $v1, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA460u;
        goto label_3ca460;
    }
    ctx->pc = 0x3CA458u;
    {
        const bool branch_taken_0x3ca458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CA45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA458u;
        // 0x3ca45c: 0x8fa30060  lw          $v1, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ca458) {
            ctx->pc = 0x3CA490u;
            goto label_3ca490;
        }
    }
    ctx->pc = 0x3CA460u;
label_3ca460:
    // 0x3ca460: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x3ca460u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_3ca464:
    // 0x3ca464: 0x27b10030  addiu       $s1, $sp, 0x30
    ctx->pc = 0x3ca464u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_3ca468:
    // 0x3ca468: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x3ca468u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3ca46c:
    // 0x3ca46c: 0xc0f3724  jal         func_3CDC90
label_3ca470:
    if (ctx->pc == 0x3CA470u) {
        ctx->pc = 0x3CA470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA46Cu;
        // 0x3ca470: 0x261024c0  addiu       $s0, $s0, 0x24C0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 9408));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA474u;
        goto label_3ca474;
    }
    ctx->pc = 0x3CA46Cu;
    SET_GPR_U32(ctx, 31, 0x3CA474u);
    ctx->pc = 0x3CA470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CA46Cu;
    // 0x3ca470: 0x261024c0  addiu       $s0, $s0, 0x24C0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 9408));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CDC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CDC90u, 0x3CA46Cu, 0x3CA474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CA474u;
label_3ca474:
    // 0x3ca474: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3ca474u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3ca478:
    // 0x3ca478: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3ca478u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ca47c:
    // 0x3ca47c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3ca47cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3ca480:
    // 0x3ca480: 0xc1170f4  jal         func_45C3D0
label_3ca484:
    if (ctx->pc == 0x3CA484u) {
        ctx->pc = 0x3CA484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA480u;
        // 0x3ca484: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA488u;
        goto label_3ca488;
    }
    ctx->pc = 0x3CA480u;
    SET_GPR_U32(ctx, 31, 0x3CA488u);
    ctx->pc = 0x3CA484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CA480u;
    // 0x3ca484: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3CA480u, 0x3CA488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CA488u;
label_3ca488:
    // 0x3ca488: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x3ca488u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3ca48c:
    // 0x3ca48c: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x3ca48cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_3ca490:
    // 0x3ca490: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3ca490u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3ca494:
    // 0x3ca494: 0x60f809  jalr        $v1
label_3ca498:
    if (ctx->pc == 0x3CA498u) {
        ctx->pc = 0x3CA498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA494u;
        // 0x3ca498: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA49Cu;
        goto label_3ca49c;
    }
    ctx->pc = 0x3CA494u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CA49Cu);
        ctx->pc = 0x3CA498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA494u;
        // 0x3ca498: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CA494u, 0x3CA49Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CA49Cu;
label_3ca49c:
    // 0x3ca49c: 0x8e840028  lw          $a0, 0x28($s4)
    ctx->pc = 0x3ca49cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 40)));
label_3ca4a0:
    // 0x3ca4a0: 0x21823  negu        $v1, $v0
    ctx->pc = 0x3ca4a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_3ca4a4:
    // 0x3ca4a4: 0x44180a  movz        $v1, $v0, $a0
    ctx->pc = 0x3ca4a4u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
label_3ca4a8:
    // 0x3ca4a8: 0x18600005  blez        $v1, . + 4 + (0x5 << 2)
label_3ca4ac:
    if (ctx->pc == 0x3CA4ACu) {
        ctx->pc = 0x3CA4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA4A8u;
        // 0x3ca4ac: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA4B0u;
        goto label_3ca4b0;
    }
    ctx->pc = 0x3CA4A8u;
    {
        const bool branch_taken_0x3ca4a8 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x3CA4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA4A8u;
        // 0x3ca4ac: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ca4a8) {
            ctx->pc = 0x3CA4C0u;
            goto label_3ca4c0;
        }
    }
    ctx->pc = 0x3CA4B0u;
label_3ca4b0:
    // 0x3ca4b0: 0x260b82d  daddu       $s7, $s3, $zero
    ctx->pc = 0x3ca4b0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3ca4b4:
    // 0x3ca4b4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3ca4b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3ca4b8:
    // 0x3ca4b8: 0xc117104  jal         func_45C410
label_3ca4bc:
    if (ctx->pc == 0x3CA4BCu) {
        ctx->pc = 0x3CA4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA4B8u;
        // 0x3ca4bc: 0x24060021  addiu       $a2, $zero, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA4C0u;
        goto label_3ca4c0;
    }
    ctx->pc = 0x3CA4B8u;
    SET_GPR_U32(ctx, 31, 0x3CA4C0u);
    ctx->pc = 0x3CA4BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CA4B8u;
    // 0x3ca4bc: 0x24060021  addiu       $a2, $zero, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x3CA4B8u, 0x3CA4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CA4C0u;
label_3ca4c0:
    // 0x3ca4c0: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x3ca4c0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_3ca4c4:
    // 0x3ca4c4: 0x275102b  sltu        $v0, $s3, $s5
    ctx->pc = 0x3ca4c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
label_3ca4c8:
    // 0x3ca4c8: 0x1440ff9b  bnez        $v0, . + 4 + (-0x65 << 2)
label_3ca4cc:
    if (ctx->pc == 0x3CA4CCu) {
        ctx->pc = 0x3CA4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA4C8u;
        // 0x3ca4cc: 0x131080  sll         $v0, $s3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA4D0u;
        goto label_3ca4d0;
    }
    ctx->pc = 0x3CA4C8u;
    {
        const bool branch_taken_0x3ca4c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3CA4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA4C8u;
        // 0x3ca4cc: 0x131080  sll         $v0, $s3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ca4c8) {
            ctx->pc = 0x3CA338u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ca338;
        }
    }
    ctx->pc = 0x3CA4D0u;
label_3ca4d0:
    // 0x3ca4d0: 0x8fa20064  lw          $v0, 0x64($sp)
    ctx->pc = 0x3ca4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
label_3ca4d4:
    // 0x3ca4d4: 0x3c0882d  daddu       $s1, $fp, $zero
    ctx->pc = 0x3ca4d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_3ca4d8:
    // 0x3ca4d8: 0x2c23021  addu        $a2, $s6, $v0
    ctx->pc = 0x3ca4d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
label_3ca4dc:
    // 0x3ca4dc: 0x171080  sll         $v0, $s7, 2
    ctx->pc = 0x3ca4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
label_3ca4e0:
    // 0x3ca4e0: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x3ca4e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3ca4e4:
    // 0x3ca4e4: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x3ca4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
label_3ca4e8:
    // 0x3ca4e8: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x3ca4e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3ca4ec:
    // 0x3ca4ec: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x3ca4ecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
label_3ca4f0:
    // 0x3ca4f0: 0x8fa20068  lw          $v0, 0x68($sp)
    ctx->pc = 0x3ca4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
label_3ca4f4:
    // 0x3ca4f4: 0x222182b  sltu        $v1, $s1, $v0
    ctx->pc = 0x3ca4f4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_3ca4f8:
    // 0x3ca4f8: 0x1460ff3b  bnez        $v1, . + 4 + (-0xC5 << 2)
label_3ca4fc:
    if (ctx->pc == 0x3CA4FCu) {
        ctx->pc = 0x3CA4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA4F8u;
        // 0x3ca4fc: 0xacc50000  sw          $a1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA500u;
        goto label_3ca500;
    }
    ctx->pc = 0x3CA4F8u;
    {
        const bool branch_taken_0x3ca4f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3CA4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA4F8u;
        // 0x3ca4fc: 0xacc50000  sw          $a1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ca4f8) {
            ctx->pc = 0x3CA1E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ca1e8;
        }
    }
    ctx->pc = 0x3CA500u;
label_3ca500:
    // 0x3ca500: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x3ca500u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_3ca504:
    // 0x3ca504: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x3ca504u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_3ca508:
    // 0x3ca508: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x3ca508u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_3ca50c:
    // 0x3ca50c: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x3ca50cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_3ca510:
    // 0x3ca510: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x3ca510u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_3ca514:
    // 0x3ca514: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x3ca514u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_3ca518:
    // 0x3ca518: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x3ca518u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_3ca51c:
    // 0x3ca51c: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x3ca51cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_3ca520:
    // 0x3ca520: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x3ca520u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_3ca524:
    // 0x3ca524: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x3ca524u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_3ca528:
    // 0x3ca528: 0x3e00008  jr          $ra
label_3ca52c:
    if (ctx->pc == 0x3CA52Cu) {
        ctx->pc = 0x3CA52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA528u;
        // 0x3ca52c: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA530u;
        goto label_fallthrough_0x3ca528;
    }
    ctx->pc = 0x3CA528u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CA52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA528u;
        // 0x3ca52c: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CA528u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3ca528:
    ctx->pc = 0x3CA530u;
}
