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

// Function: sub_003AF158
// Address: 0x3af158 - 0x3af420
void sub_003AF158_0x3af158(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003AF158_0x3af158");
#endif

    switch (ctx->pc) {
        case 0x3af158u: goto label_3af158;
        case 0x3af15cu: goto label_3af15c;
        case 0x3af160u: goto label_3af160;
        case 0x3af164u: goto label_3af164;
        case 0x3af168u: goto label_3af168;
        case 0x3af16cu: goto label_3af16c;
        case 0x3af170u: goto label_3af170;
        case 0x3af174u: goto label_3af174;
        case 0x3af178u: goto label_3af178;
        case 0x3af17cu: goto label_3af17c;
        case 0x3af180u: goto label_3af180;
        case 0x3af184u: goto label_3af184;
        case 0x3af188u: goto label_3af188;
        case 0x3af18cu: goto label_3af18c;
        case 0x3af190u: goto label_3af190;
        case 0x3af194u: goto label_3af194;
        case 0x3af198u: goto label_3af198;
        case 0x3af19cu: goto label_3af19c;
        case 0x3af1a0u: goto label_3af1a0;
        case 0x3af1a4u: goto label_3af1a4;
        case 0x3af1a8u: goto label_3af1a8;
        case 0x3af1acu: goto label_3af1ac;
        case 0x3af1b0u: goto label_3af1b0;
        case 0x3af1b4u: goto label_3af1b4;
        case 0x3af1b8u: goto label_3af1b8;
        case 0x3af1bcu: goto label_3af1bc;
        case 0x3af1c0u: goto label_3af1c0;
        case 0x3af1c4u: goto label_3af1c4;
        case 0x3af1c8u: goto label_3af1c8;
        case 0x3af1ccu: goto label_3af1cc;
        case 0x3af1d0u: goto label_3af1d0;
        case 0x3af1d4u: goto label_3af1d4;
        case 0x3af1d8u: goto label_3af1d8;
        case 0x3af1dcu: goto label_3af1dc;
        case 0x3af1e0u: goto label_3af1e0;
        case 0x3af1e4u: goto label_3af1e4;
        case 0x3af1e8u: goto label_3af1e8;
        case 0x3af1ecu: goto label_3af1ec;
        case 0x3af1f0u: goto label_3af1f0;
        case 0x3af1f4u: goto label_3af1f4;
        case 0x3af1f8u: goto label_3af1f8;
        case 0x3af1fcu: goto label_3af1fc;
        case 0x3af200u: goto label_3af200;
        case 0x3af204u: goto label_3af204;
        case 0x3af208u: goto label_3af208;
        case 0x3af20cu: goto label_3af20c;
        case 0x3af210u: goto label_3af210;
        case 0x3af214u: goto label_3af214;
        case 0x3af218u: goto label_3af218;
        case 0x3af21cu: goto label_3af21c;
        case 0x3af220u: goto label_3af220;
        case 0x3af224u: goto label_3af224;
        case 0x3af228u: goto label_3af228;
        case 0x3af22cu: goto label_3af22c;
        case 0x3af230u: goto label_3af230;
        case 0x3af234u: goto label_3af234;
        case 0x3af238u: goto label_3af238;
        case 0x3af23cu: goto label_3af23c;
        case 0x3af240u: goto label_3af240;
        case 0x3af244u: goto label_3af244;
        case 0x3af248u: goto label_3af248;
        case 0x3af24cu: goto label_3af24c;
        case 0x3af250u: goto label_3af250;
        case 0x3af254u: goto label_3af254;
        case 0x3af258u: goto label_3af258;
        case 0x3af25cu: goto label_3af25c;
        case 0x3af260u: goto label_3af260;
        case 0x3af264u: goto label_3af264;
        case 0x3af268u: goto label_3af268;
        case 0x3af26cu: goto label_3af26c;
        case 0x3af270u: goto label_3af270;
        case 0x3af274u: goto label_3af274;
        case 0x3af278u: goto label_3af278;
        case 0x3af27cu: goto label_3af27c;
        case 0x3af280u: goto label_3af280;
        case 0x3af284u: goto label_3af284;
        case 0x3af288u: goto label_3af288;
        case 0x3af28cu: goto label_3af28c;
        case 0x3af290u: goto label_3af290;
        case 0x3af294u: goto label_3af294;
        case 0x3af298u: goto label_3af298;
        case 0x3af29cu: goto label_3af29c;
        case 0x3af2a0u: goto label_3af2a0;
        case 0x3af2a4u: goto label_3af2a4;
        case 0x3af2a8u: goto label_3af2a8;
        case 0x3af2acu: goto label_3af2ac;
        case 0x3af2b0u: goto label_3af2b0;
        case 0x3af2b4u: goto label_3af2b4;
        case 0x3af2b8u: goto label_3af2b8;
        case 0x3af2bcu: goto label_3af2bc;
        case 0x3af2c0u: goto label_3af2c0;
        case 0x3af2c4u: goto label_3af2c4;
        case 0x3af2c8u: goto label_3af2c8;
        case 0x3af2ccu: goto label_3af2cc;
        case 0x3af2d0u: goto label_3af2d0;
        case 0x3af2d4u: goto label_3af2d4;
        case 0x3af2d8u: goto label_3af2d8;
        case 0x3af2dcu: goto label_3af2dc;
        case 0x3af2e0u: goto label_3af2e0;
        case 0x3af2e4u: goto label_3af2e4;
        case 0x3af2e8u: goto label_3af2e8;
        case 0x3af2ecu: goto label_3af2ec;
        case 0x3af2f0u: goto label_3af2f0;
        case 0x3af2f4u: goto label_3af2f4;
        case 0x3af2f8u: goto label_3af2f8;
        case 0x3af2fcu: goto label_3af2fc;
        case 0x3af300u: goto label_3af300;
        case 0x3af304u: goto label_3af304;
        case 0x3af308u: goto label_3af308;
        case 0x3af30cu: goto label_3af30c;
        case 0x3af310u: goto label_3af310;
        case 0x3af314u: goto label_3af314;
        case 0x3af318u: goto label_3af318;
        case 0x3af31cu: goto label_3af31c;
        case 0x3af320u: goto label_3af320;
        case 0x3af324u: goto label_3af324;
        case 0x3af328u: goto label_3af328;
        case 0x3af32cu: goto label_3af32c;
        case 0x3af330u: goto label_3af330;
        case 0x3af334u: goto label_3af334;
        case 0x3af338u: goto label_3af338;
        case 0x3af33cu: goto label_3af33c;
        case 0x3af340u: goto label_3af340;
        case 0x3af344u: goto label_3af344;
        case 0x3af348u: goto label_3af348;
        case 0x3af34cu: goto label_3af34c;
        case 0x3af350u: goto label_3af350;
        case 0x3af354u: goto label_3af354;
        case 0x3af358u: goto label_3af358;
        case 0x3af35cu: goto label_3af35c;
        case 0x3af360u: goto label_3af360;
        case 0x3af364u: goto label_3af364;
        case 0x3af368u: goto label_3af368;
        case 0x3af36cu: goto label_3af36c;
        case 0x3af370u: goto label_3af370;
        case 0x3af374u: goto label_3af374;
        case 0x3af378u: goto label_3af378;
        case 0x3af37cu: goto label_3af37c;
        case 0x3af380u: goto label_3af380;
        case 0x3af384u: goto label_3af384;
        case 0x3af388u: goto label_3af388;
        case 0x3af38cu: goto label_3af38c;
        case 0x3af390u: goto label_3af390;
        case 0x3af394u: goto label_3af394;
        case 0x3af398u: goto label_3af398;
        case 0x3af39cu: goto label_3af39c;
        case 0x3af3a0u: goto label_3af3a0;
        case 0x3af3a4u: goto label_3af3a4;
        case 0x3af3a8u: goto label_3af3a8;
        case 0x3af3acu: goto label_3af3ac;
        case 0x3af3b0u: goto label_3af3b0;
        case 0x3af3b4u: goto label_3af3b4;
        case 0x3af3b8u: goto label_3af3b8;
        case 0x3af3bcu: goto label_3af3bc;
        case 0x3af3c0u: goto label_3af3c0;
        case 0x3af3c4u: goto label_3af3c4;
        case 0x3af3c8u: goto label_3af3c8;
        case 0x3af3ccu: goto label_3af3cc;
        case 0x3af3d0u: goto label_3af3d0;
        case 0x3af3d4u: goto label_3af3d4;
        case 0x3af3d8u: goto label_3af3d8;
        case 0x3af3dcu: goto label_3af3dc;
        case 0x3af3e0u: goto label_3af3e0;
        case 0x3af3e4u: goto label_3af3e4;
        case 0x3af3e8u: goto label_3af3e8;
        case 0x3af3ecu: goto label_3af3ec;
        case 0x3af3f0u: goto label_3af3f0;
        case 0x3af3f4u: goto label_3af3f4;
        case 0x3af3f8u: goto label_3af3f8;
        case 0x3af3fcu: goto label_3af3fc;
        case 0x3af400u: goto label_3af400;
        case 0x3af404u: goto label_3af404;
        case 0x3af408u: goto label_3af408;
        case 0x3af40cu: goto label_3af40c;
        case 0x3af410u: goto label_3af410;
        case 0x3af414u: goto label_3af414;
        case 0x3af418u: goto label_3af418;
        case 0x3af41cu: goto label_3af41c;
        default: break;
    }

    ctx->pc = 0x3af158u;

label_3af158:
    // 0x3af158: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3af158u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3af15c:
    // 0x3af15c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3af15cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_3af160:
    // 0x3af160: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3af160u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3af164:
    // 0x3af164: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3af164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3af168:
    // 0x3af168: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3af168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3af16c:
    // 0x3af16c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x3af16cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3af170:
    // 0x3af170: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3af170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3af174:
    // 0x3af174: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3af174u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3af178:
    // 0x3af178: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3af178u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3af17c:
    // 0x3af17c: 0xc115cd0  jal         func_457340
label_3af180:
    if (ctx->pc == 0x3AF180u) {
        ctx->pc = 0x3AF180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF17Cu;
        // 0x3af180: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF184u;
        goto label_3af184;
    }
    ctx->pc = 0x3AF17Cu;
    SET_GPR_U32(ctx, 31, 0x3AF184u);
    ctx->pc = 0x3AF180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AF17Cu;
    // 0x3af180: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3AF17Cu, 0x3AF184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AF184u;
label_3af184:
    // 0x3af184: 0xc1197a4  jal         func_465E90
label_3af188:
    if (ctx->pc == 0x3AF188u) {
        ctx->pc = 0x3AF188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF184u;
        // 0x3af188: 0x26640008  addiu       $a0, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF18Cu;
        goto label_3af18c;
    }
    ctx->pc = 0x3AF184u;
    SET_GPR_U32(ctx, 31, 0x3AF18Cu);
    ctx->pc = 0x3AF188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AF184u;
    // 0x3af188: 0x26640008  addiu       $a0, $s3, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E90u, 0x3AF184u, 0x3AF18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AF18Cu;
label_3af18c:
    // 0x3af18c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3af18cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3af190:
    // 0x3af190: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3af190u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3af194:
    // 0x3af194: 0x246316c8  addiu       $v1, $v1, 0x16C8
    ctx->pc = 0x3af194u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5832));
label_3af198:
    // 0x3af198: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3af198u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3af19c:
    // 0x3af19c: 0x244216f8  addiu       $v0, $v0, 0x16F8
    ctx->pc = 0x3af19cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5880));
label_3af1a0:
    // 0x3af1a0: 0xae70000c  sw          $s0, 0xC($s3)
    ctx->pc = 0x3af1a0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 16));
label_3af1a4:
    // 0x3af1a4: 0xae630008  sw          $v1, 0x8($s3)
    ctx->pc = 0x3af1a4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 3));
label_3af1a8:
    // 0x3af1a8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3af1a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3af1ac:
    // 0x3af1ac: 0xae650010  sw          $a1, 0x10($s3)
    ctx->pc = 0x3af1acu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 5));
label_3af1b0:
    // 0x3af1b0: 0xc115d28  jal         func_4574A0
label_3af1b4:
    if (ctx->pc == 0x3AF1B4u) {
        ctx->pc = 0x3AF1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF1B0u;
        // 0x3af1b4: 0xae620004  sw          $v0, 0x4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF1B8u;
        goto label_3af1b8;
    }
    ctx->pc = 0x3AF1B0u;
    SET_GPR_U32(ctx, 31, 0x3AF1B8u);
    ctx->pc = 0x3AF1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AF1B0u;
    // 0x3af1b4: 0xae620004  sw          $v0, 0x4($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x3AF1B0u, 0x3AF1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AF1B8u;
label_3af1b8:
    // 0x3af1b8: 0x8f8243a0  lw          $v0, 0x43A0($gp)
    ctx->pc = 0x3af1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17312)));
label_3af1bc:
    // 0x3af1bc: 0xc0ec210  jal         func_3B0840
label_3af1c0:
    if (ctx->pc == 0x3AF1C0u) {
        ctx->pc = 0x3AF1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF1BCu;
        // 0x3af1c0: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF1C4u;
        goto label_3af1c4;
    }
    ctx->pc = 0x3AF1BCu;
    SET_GPR_U32(ctx, 31, 0x3AF1C4u);
    ctx->pc = 0x3AF1C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AF1BCu;
    // 0x3af1c0: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0840u, 0x3AF1BCu, 0x3AF1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AF1C4u;
label_3af1c4:
    // 0x3af1c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3af1c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3af1c8:
    // 0x3af1c8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3af1c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3af1cc:
    // 0x3af1cc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3af1ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3af1d0:
    // 0x3af1d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3af1d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3af1d4:
    // 0x3af1d4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3af1d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3af1d8:
    // 0x3af1d8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3af1d8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3af1dc:
    // 0x3af1dc: 0xc0fdcae  jal         func_3F72B8
label_3af1e0:
    if (ctx->pc == 0x3AF1E0u) {
        ctx->pc = 0x3AF1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF1DCu;
        // 0x3af1e0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF1E4u;
        goto label_3af1e4;
    }
    ctx->pc = 0x3AF1DCu;
    SET_GPR_U32(ctx, 31, 0x3AF1E4u);
    ctx->pc = 0x3AF1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AF1DCu;
    // 0x3af1e0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F72B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F72B8u, 0x3AF1DCu, 0x3AF1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AF1E4u;
label_3af1e4:
    // 0x3af1e4: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
label_3af1e8:
    if (ctx->pc == 0x3AF1E8u) {
        ctx->pc = 0x3AF1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF1E4u;
        // 0x3af1e8: 0xae620014  sw          $v0, 0x14($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF1ECu;
        goto label_3af1ec;
    }
    ctx->pc = 0x3AF1E4u;
    {
        const bool branch_taken_0x3af1e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3AF1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF1E4u;
        // 0x3af1e8: 0xae620014  sw          $v0, 0x14($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af1e4) {
            ctx->pc = 0x3AF214u;
            goto label_3af214;
        }
    }
    ctx->pc = 0x3AF1ECu;
label_3af1ec:
    // 0x3af1ec: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x3af1ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
label_3af1f0:
    // 0x3af1f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3af1f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3af1f4:
    // 0x3af1f4: 0x24a5f2e8  addiu       $a1, $a1, -0xD18
    ctx->pc = 0x3af1f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963944));
label_3af1f8:
    // 0x3af1f8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3af1f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3af1fc:
    // 0x3af1fc: 0xc0fdcee  jal         func_3F73B8
label_3af200:
    if (ctx->pc == 0x3AF200u) {
        ctx->pc = 0x3AF200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF1FCu;
        // 0x3af200: 0x24077530  addiu       $a3, $zero, 0x7530 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 30000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF204u;
        goto label_3af204;
    }
    ctx->pc = 0x3AF1FCu;
    SET_GPR_U32(ctx, 31, 0x3AF204u);
    ctx->pc = 0x3AF200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AF1FCu;
    // 0x3af200: 0x24077530  addiu       $a3, $zero, 0x7530 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 30000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F73B8u, 0x3AF1FCu, 0x3AF204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AF204u;
label_3af204:
    // 0x3af204: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_3af208:
    if (ctx->pc == 0x3AF208u) {
        ctx->pc = 0x3AF208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF204u;
        // 0x3af208: 0xae620014  sw          $v0, 0x14($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF20Cu;
        goto label_3af20c;
    }
    ctx->pc = 0x3AF204u;
    {
        const bool branch_taken_0x3af204 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AF208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF204u;
        // 0x3af208: 0xae620014  sw          $v0, 0x14($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af204) {
            ctx->pc = 0x3AF214u;
            goto label_3af214;
        }
    }
    ctx->pc = 0x3AF20Cu;
label_3af20c:
    // 0x3af20c: 0xc0fdd78  jal         func_3F75E0
label_3af210:
    if (ctx->pc == 0x3AF210u) {
        ctx->pc = 0x3AF210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF20Cu;
        // 0x3af210: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF214u;
        goto label_3af214;
    }
    ctx->pc = 0x3AF20Cu;
    SET_GPR_U32(ctx, 31, 0x3AF214u);
    ctx->pc = 0x3AF210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AF20Cu;
    // 0x3af210: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F75E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F75E0u, 0x3AF20Cu, 0x3AF214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AF214u;
label_3af214:
    // 0x3af214: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x3af214u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3af218:
    // 0x3af218: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3af218u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3af21c:
    // 0x3af21c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3af21cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3af220:
    // 0x3af220: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3af220u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3af224:
    // 0x3af224: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3af224u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3af228:
    // 0x3af228: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3af228u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3af22c:
    // 0x3af22c: 0x3e00008  jr          $ra
label_3af230:
    if (ctx->pc == 0x3AF230u) {
        ctx->pc = 0x3AF230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF22Cu;
        // 0x3af230: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF234u;
        goto label_3af234;
    }
    ctx->pc = 0x3AF22Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AF230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF22Cu;
        // 0x3af230: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AF22Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AF234u;
label_3af234:
    // 0x3af234: 0x0  nop
    ctx->pc = 0x3af234u;
    // NOP
label_3af238:
    // 0x3af238: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3af238u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3af23c:
    // 0x3af23c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3af23cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3af240:
    // 0x3af240: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3af240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3af244:
    // 0x3af244: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3af244u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3af248:
    // 0x3af248: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3af248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3af24c:
    // 0x3af24c: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x3af24cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_3af250:
    // 0x3af250: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_3af254:
    if (ctx->pc == 0x3AF254u) {
        ctx->pc = 0x3AF254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF250u;
        // 0x3af254: 0x8e110010  lw          $s1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF258u;
        goto label_3af258;
    }
    ctx->pc = 0x3AF250u;
    {
        const bool branch_taken_0x3af250 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AF254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF250u;
        // 0x3af254: 0x8e110010  lw          $s1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af250) {
            ctx->pc = 0x3AF278u;
            goto label_3af278;
        }
    }
    ctx->pc = 0x3AF258u;
label_3af258:
    // 0x3af258: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3af258u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3af25c:
    // 0x3af25c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3af25cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3af260:
    // 0x3af260: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3af260u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3af264:
    // 0x3af264: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3af264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3af268:
    // 0x3af268: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3af268u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3af26c:
    // 0x3af26c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3af26cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3af270:
    // 0x3af270: 0x60f809  jalr        $v1
label_3af274:
    if (ctx->pc == 0x3AF274u) {
        ctx->pc = 0x3AF274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF270u;
        // 0x3af274: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF278u;
        goto label_3af278;
    }
    ctx->pc = 0x3AF270u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3AF278u);
        ctx->pc = 0x3AF274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF270u;
        // 0x3af274: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AF270u, 0x3AF278u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AF278u;
label_3af278:
    // 0x3af278: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
label_3af27c:
    if (ctx->pc == 0x3AF27Cu) {
        ctx->pc = 0x3AF27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF278u;
        // 0x3af27c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF280u;
        goto label_3af280;
    }
    ctx->pc = 0x3AF278u;
    {
        const bool branch_taken_0x3af278 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x3AF27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF278u;
        // 0x3af27c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af278) {
            ctx->pc = 0x3AF28Cu;
            goto label_3af28c;
        }
    }
    ctx->pc = 0x3AF280u;
label_3af280:
    // 0x3af280: 0xc115d3c  jal         func_4574F0
label_3af284:
    if (ctx->pc == 0x3AF284u) {
        ctx->pc = 0x3AF284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF280u;
        // 0x3af284: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF288u;
        goto label_3af288;
    }
    ctx->pc = 0x3AF280u;
    SET_GPR_U32(ctx, 31, 0x3AF288u);
    ctx->pc = 0x3AF284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AF280u;
    // 0x3af284: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3AF280u, 0x3AF288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AF288u;
label_3af288:
    // 0x3af288: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3af288u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3af28c:
    // 0x3af28c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3af28cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3af290:
    // 0x3af290: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3af290u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3af294:
    // 0x3af294: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3af294u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3af298:
    // 0x3af298: 0x3e00008  jr          $ra
label_3af29c:
    if (ctx->pc == 0x3AF29Cu) {
        ctx->pc = 0x3AF29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF298u;
        // 0x3af29c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF2A0u;
        goto label_3af2a0;
    }
    ctx->pc = 0x3AF298u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AF29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF298u;
        // 0x3af29c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AF298u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AF2A0u;
label_3af2a0:
    // 0x3af2a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3af2a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3af2a4:
    // 0x3af2a4: 0x8f8243a0  lw          $v0, 0x43A0($gp)
    ctx->pc = 0x3af2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17312)));
label_3af2a8:
    // 0x3af2a8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3af2a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3af2ac:
    // 0x3af2ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3af2acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3af2b0:
    // 0x3af2b0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3af2b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3af2b4:
    // 0x3af2b4: 0xc0ec210  jal         func_3B0840
label_3af2b8:
    if (ctx->pc == 0x3AF2B8u) {
        ctx->pc = 0x3AF2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF2B4u;
        // 0x3af2b8: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF2BCu;
        goto label_3af2bc;
    }
    ctx->pc = 0x3AF2B4u;
    SET_GPR_U32(ctx, 31, 0x3AF2BCu);
    ctx->pc = 0x3AF2B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AF2B4u;
    // 0x3af2b8: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0840u, 0x3AF2B4u, 0x3AF2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AF2BCu;
label_3af2bc:
    // 0x3af2bc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_3af2c0:
    if (ctx->pc == 0x3AF2C0u) {
        ctx->pc = 0x3AF2C4u;
        goto label_3af2c4;
    }
    ctx->pc = 0x3AF2BCu;
    {
        const bool branch_taken_0x3af2bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3af2bc) {
            ctx->pc = 0x3AF2CCu;
            goto label_3af2cc;
        }
    }
    ctx->pc = 0x3AF2C4u;
label_3af2c4:
    // 0x3af2c4: 0xc0fdd78  jal         func_3F75E0
label_3af2c8:
    if (ctx->pc == 0x3AF2C8u) {
        ctx->pc = 0x3AF2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF2C4u;
        // 0x3af2c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF2CCu;
        goto label_3af2cc;
    }
    ctx->pc = 0x3AF2C4u;
    SET_GPR_U32(ctx, 31, 0x3AF2CCu);
    ctx->pc = 0x3AF2C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AF2C4u;
    // 0x3af2c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F75E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F75E0u, 0x3AF2C4u, 0x3AF2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AF2CCu;
label_3af2cc:
    // 0x3af2cc: 0xc115d3c  jal         func_4574F0
label_3af2d0:
    if (ctx->pc == 0x3AF2D0u) {
        ctx->pc = 0x3AF2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF2CCu;
        // 0x3af2d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF2D4u;
        goto label_3af2d4;
    }
    ctx->pc = 0x3AF2CCu;
    SET_GPR_U32(ctx, 31, 0x3AF2D4u);
    ctx->pc = 0x3AF2D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AF2CCu;
    // 0x3af2d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3AF2CCu, 0x3AF2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AF2D4u;
label_3af2d4:
    // 0x3af2d4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3af2d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3af2d8:
    // 0x3af2d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3af2d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3af2dc:
    // 0x3af2dc: 0x3e00008  jr          $ra
label_3af2e0:
    if (ctx->pc == 0x3AF2E0u) {
        ctx->pc = 0x3AF2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF2DCu;
        // 0x3af2e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF2E4u;
        goto label_3af2e4;
    }
    ctx->pc = 0x3AF2DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AF2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF2DCu;
        // 0x3af2e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AF2DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AF2E4u;
label_3af2e4:
    // 0x3af2e4: 0x0  nop
    ctx->pc = 0x3af2e4u;
    // NOP
label_3af2e8:
    // 0x3af2e8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3af2e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3af2ec:
    // 0x3af2ec: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3af2ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3af2f0:
    // 0x3af2f0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3af2f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3af2f4:
    // 0x3af2f4: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x3af2f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3af2f8:
    // 0x3af2f8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3af2f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_3af2fc:
    // 0x3af2fc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3af2fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3af300:
    // 0x3af300: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3af300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3af304:
    // 0x3af304: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3af304u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3af308:
    // 0x3af308: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_3af30c:
    if (ctx->pc == 0x3AF30Cu) {
        ctx->pc = 0x3AF30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF308u;
        // 0x3af30c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF310u;
        goto label_3af310;
    }
    ctx->pc = 0x3AF308u;
    {
        const bool branch_taken_0x3af308 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AF30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF308u;
        // 0x3af30c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af308) {
            ctx->pc = 0x3AF328u;
            goto label_3af328;
        }
    }
    ctx->pc = 0x3AF310u;
label_3af310:
    // 0x3af310: 0x3c027469  lui         $v0, 0x7469
    ctx->pc = 0x3af310u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
label_3af314:
    // 0x3af314: 0x34426d65  ori         $v0, $v0, 0x6D65
    ctx->pc = 0x3af314u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28005);
label_3af318:
    // 0x3af318: 0x10c2002c  beq         $a2, $v0, . + 4 + (0x2C << 2)
label_3af31c:
    if (ctx->pc == 0x3AF31Cu) {
        ctx->pc = 0x3AF31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF318u;
        // 0x3af31c: 0x8e46000c  lw          $a2, 0xC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF320u;
        goto label_3af320;
    }
    ctx->pc = 0x3AF318u;
    {
        const bool branch_taken_0x3af318 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x3AF31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF318u;
        // 0x3af31c: 0x8e46000c  lw          $a2, 0xC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af318) {
            ctx->pc = 0x3AF3CCu;
            goto label_3af3cc;
        }
    }
    ctx->pc = 0x3AF320u;
label_3af320:
    // 0x3af320: 0x10000032  b           . + 4 + (0x32 << 2)
label_3af324:
    if (ctx->pc == 0x3AF324u) {
        ctx->pc = 0x3AF324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF320u;
        // 0x3af324: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF328u;
        goto label_3af328;
    }
    ctx->pc = 0x3AF320u;
    {
        const bool branch_taken_0x3af320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AF324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF320u;
        // 0x3af324: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af320) {
            ctx->pc = 0x3AF3ECu;
            goto label_3af3ec;
        }
    }
    ctx->pc = 0x3AF328u;
label_3af328:
    // 0x3af328: 0x5a000026  blezl       $s0, . + 4 + (0x26 << 2)
label_3af32c:
    if (ctx->pc == 0x3AF32Cu) {
        ctx->pc = 0x3AF32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF328u;
        // 0x3af32c: 0x8e46000c  lw          $a2, 0xC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF330u;
        goto label_3af330;
    }
    ctx->pc = 0x3AF328u;
    {
        const bool branch_taken_0x3af328 = (GPR_S32(ctx, 16) <= 0);
        if (branch_taken_0x3af328) {
            ctx->pc = 0x3AF32Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AF328u;
            // 0x3af32c: 0x8e46000c  lw          $a2, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AF3C4u;
            goto label_3af3c4;
        }
    }
    ctx->pc = 0x3AF330u;
label_3af330:
    // 0x3af330: 0xc11717c  jal         func_45C5F0
label_3af334:
    if (ctx->pc == 0x3AF334u) {
        ctx->pc = 0x3AF338u;
        goto label_3af338;
    }
    ctx->pc = 0x3AF330u;
    SET_GPR_U32(ctx, 31, 0x3AF338u);
    ctx->pc = 0x45C5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5F0u, 0x3AF330u, 0x3AF338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AF338u;
label_3af338:
    // 0x3af338: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3af338u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3af33c:
    // 0x3af33c: 0x102a00  sll         $a1, $s0, 8
    ctx->pc = 0x3af33cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
label_3af340:
    // 0x3af340: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x3af340u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3af344:
    // 0x3af344: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3af344u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3af348:
    // 0x3af348: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3af348u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3af34c:
    // 0x3af34c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3af34cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3af350:
    // 0x3af350: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3af350u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3af354:
    // 0x3af354: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3af354u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3af358:
    // 0x3af358: 0x40f809  jalr        $v0
label_3af35c:
    if (ctx->pc == 0x3AF35Cu) {
        ctx->pc = 0x3AF35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF358u;
        // 0x3af35c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF360u;
        goto label_3af360;
    }
    ctx->pc = 0x3AF358u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3AF360u);
        ctx->pc = 0x3AF35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF358u;
        // 0x3af35c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AF358u, 0x3AF360u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AF360u;
label_3af360:
    // 0x3af360: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3af360u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3af364:
    // 0x3af364: 0x52000009  beql        $s0, $zero, . + 4 + (0x9 << 2)
label_3af368:
    if (ctx->pc == 0x3AF368u) {
        ctx->pc = 0x3AF368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF364u;
        // 0x3af368: 0x8e46000c  lw          $a2, 0xC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF36Cu;
        goto label_3af36c;
    }
    ctx->pc = 0x3AF364u;
    {
        const bool branch_taken_0x3af364 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x3af364) {
            ctx->pc = 0x3AF368u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AF364u;
            // 0x3af368: 0x8e46000c  lw          $a2, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AF38Cu;
            goto label_3af38c;
        }
    }
    ctx->pc = 0x3AF36Cu;
label_3af36c:
    // 0x3af36c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3af36cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3af370:
    // 0x3af370: 0xc0fdd56  jal         func_3F7558
label_3af374:
    if (ctx->pc == 0x3AF374u) {
        ctx->pc = 0x3AF374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF370u;
        // 0x3af374: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF378u;
        goto label_3af378;
    }
    ctx->pc = 0x3AF370u;
    SET_GPR_U32(ctx, 31, 0x3AF378u);
    ctx->pc = 0x3AF374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AF370u;
    // 0x3af374: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F7558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F7558u, 0x3AF370u, 0x3AF378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AF378u;
label_3af378:
    // 0x3af378: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3af378u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3af37c:
    // 0x3af37c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3af37cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3af380:
    // 0x3af380: 0xc0fe078  jal         func_3F81E0
label_3af384:
    if (ctx->pc == 0x3AF384u) {
        ctx->pc = 0x3AF384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF380u;
        // 0x3af384: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF388u;
        goto label_3af388;
    }
    ctx->pc = 0x3AF380u;
    SET_GPR_U32(ctx, 31, 0x3AF388u);
    ctx->pc = 0x3AF384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AF380u;
    // 0x3af384: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F81E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F81E0u, 0x3AF380u, 0x3AF388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AF388u;
label_3af388:
    // 0x3af388: 0x8e46000c  lw          $a2, 0xC($s2)
    ctx->pc = 0x3af388u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_3af38c:
    // 0x3af38c: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x3af38cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3af390:
    // 0x3af390: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3af390u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3af394:
    // 0x3af394: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3af394u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3af398:
    // 0x3af398: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3af398u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3af39c:
    // 0x3af39c: 0x60f809  jalr        $v1
label_3af3a0:
    if (ctx->pc == 0x3AF3A0u) {
        ctx->pc = 0x3AF3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF39Cu;
        // 0x3af3a0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF3A4u;
        goto label_3af3a4;
    }
    ctx->pc = 0x3AF39Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3AF3A4u);
        ctx->pc = 0x3AF3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF39Cu;
        // 0x3af3a0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AF39Cu, 0x3AF3A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AF3A4u;
label_3af3a4:
    // 0x3af3a4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x3af3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3af3a8:
    // 0x3af3a8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3af3a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3af3ac:
    // 0x3af3ac: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3af3acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3af3b0:
    // 0x3af3b0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3af3b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3af3b4:
    // 0x3af3b4: 0x60f809  jalr        $v1
label_3af3b8:
    if (ctx->pc == 0x3AF3B8u) {
        ctx->pc = 0x3AF3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF3B4u;
        // 0x3af3b8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF3BCu;
        goto label_3af3bc;
    }
    ctx->pc = 0x3AF3B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3AF3BCu);
        ctx->pc = 0x3AF3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF3B4u;
        // 0x3af3b8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AF3B4u, 0x3AF3BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AF3BCu;
label_3af3bc:
    // 0x3af3bc: 0x10000011  b           . + 4 + (0x11 << 2)
label_3af3c0:
    if (ctx->pc == 0x3AF3C0u) {
        ctx->pc = 0x3AF3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF3BCu;
        // 0x3af3c0: 0xae400010  sw          $zero, 0x10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF3C4u;
        goto label_3af3c4;
    }
    ctx->pc = 0x3AF3BCu;
    {
        const bool branch_taken_0x3af3bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AF3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF3BCu;
        // 0x3af3c0: 0xae400010  sw          $zero, 0x10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af3bc) {
            ctx->pc = 0x3AF404u;
            goto label_3af404;
        }
    }
    ctx->pc = 0x3AF3C4u;
label_3af3c4:
    // 0x3af3c4: 0x10000002  b           . + 4 + (0x2 << 2)
label_3af3c8:
    if (ctx->pc == 0x3AF3C8u) {
        ctx->pc = 0x3AF3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF3C4u;
        // 0x3af3c8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF3CCu;
        goto label_3af3cc;
    }
    ctx->pc = 0x3AF3C4u;
    {
        const bool branch_taken_0x3af3c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AF3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF3C4u;
        // 0x3af3c8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af3c4) {
            ctx->pc = 0x3AF3D0u;
            goto label_3af3d0;
        }
    }
    ctx->pc = 0x3AF3CCu;
label_3af3cc:
    // 0x3af3cc: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x3af3ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_3af3d0:
    // 0x3af3d0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3af3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3af3d4:
    // 0x3af3d4: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3af3d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3af3d8:
    // 0x3af3d8: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3af3d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3af3dc:
    // 0x3af3dc: 0x60f809  jalr        $v1
label_3af3e0:
    if (ctx->pc == 0x3AF3E0u) {
        ctx->pc = 0x3AF3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF3DCu;
        // 0x3af3e0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF3E4u;
        goto label_3af3e4;
    }
    ctx->pc = 0x3AF3DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3AF3E4u);
        ctx->pc = 0x3AF3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF3DCu;
        // 0x3af3e0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AF3DCu, 0x3AF3E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AF3E4u;
label_3af3e4:
    // 0x3af3e4: 0x10000007  b           . + 4 + (0x7 << 2)
label_3af3e8:
    if (ctx->pc == 0x3AF3E8u) {
        ctx->pc = 0x3AF3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF3E4u;
        // 0x3af3e8: 0xae400010  sw          $zero, 0x10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF3ECu;
        goto label_3af3ec;
    }
    ctx->pc = 0x3AF3E4u;
    {
        const bool branch_taken_0x3af3e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AF3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF3E4u;
        // 0x3af3e8: 0xae400010  sw          $zero, 0x10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af3e4) {
            ctx->pc = 0x3AF404u;
            goto label_3af404;
        }
    }
    ctx->pc = 0x3AF3ECu;
label_3af3ec:
    // 0x3af3ec: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3af3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3af3f0:
    // 0x3af3f0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3af3f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3af3f4:
    // 0x3af3f4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3af3f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3af3f8:
    // 0x3af3f8: 0x60f809  jalr        $v1
label_3af3fc:
    if (ctx->pc == 0x3AF3FCu) {
        ctx->pc = 0x3AF3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF3F8u;
        // 0x3af3fc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF400u;
        goto label_3af400;
    }
    ctx->pc = 0x3AF3F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3AF400u);
        ctx->pc = 0x3AF3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF3F8u;
        // 0x3af3fc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AF3F8u, 0x3AF400u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AF400u;
label_3af400:
    // 0x3af400: 0xae400010  sw          $zero, 0x10($s2)
    ctx->pc = 0x3af400u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 0));
label_3af404:
    // 0x3af404: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3af404u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3af408:
    // 0x3af408: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3af408u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3af40c:
    // 0x3af40c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3af40cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3af410:
    // 0x3af410: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3af410u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3af414:
    // 0x3af414: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3af414u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3af418:
    // 0x3af418: 0x3e00008  jr          $ra
label_3af41c:
    if (ctx->pc == 0x3AF41Cu) {
        ctx->pc = 0x3AF41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF418u;
        // 0x3af41c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF420u;
        goto label_fallthrough_0x3af418;
    }
    ctx->pc = 0x3AF418u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AF41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF418u;
        // 0x3af41c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AF418u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3af418:
    ctx->pc = 0x3AF420u;
}
