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

// Function: FUN_006893b0
// Address: 0x6893b0 - 0x689580
void FUN_006893b0_0x6893b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006893b0_0x6893b0");
#endif

    switch (ctx->pc) {
        case 0x6893d4u: goto label_6893d4;
        case 0x6893f8u: goto label_6893f8;
        case 0x68940cu: goto label_68940c;
        case 0x689420u: goto label_689420;
        case 0x689434u: goto label_689434;
        case 0x689448u: goto label_689448;
        case 0x68945cu: goto label_68945c;
        case 0x689470u: goto label_689470;
        case 0x689484u: goto label_689484;
        case 0x689498u: goto label_689498;
        case 0x6894acu: goto label_6894ac;
        case 0x6894c0u: goto label_6894c0;
        case 0x6894d4u: goto label_6894d4;
        case 0x6894e8u: goto label_6894e8;
        case 0x6894fcu: goto label_6894fc;
        case 0x689510u: goto label_689510;
        case 0x689524u: goto label_689524;
        case 0x689538u: goto label_689538;
        case 0x68954cu: goto label_68954c;
        case 0x689560u: goto label_689560;
        default: break;
    }

    ctx->pc = 0x6893b0u;

    // 0x6893b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6893b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6893b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6893b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6893b8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6893b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6893bc: 0x309200ff  andi        $s2, $a0, 0xFF
    ctx->pc = 0x6893bcu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x6893c0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6893c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6893c4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6893c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6893c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6893c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6893cc: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x6893CCu;
    SET_GPR_U32(ctx, 31, 0x6893D4u);
    ctx->pc = 0x6893D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6893CCu;
    // 0x6893d0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x6893CCu, 0x6893D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6893D4u;
label_6893d4:
    // 0x6893d4: 0x2411007c  addiu       $s1, $zero, 0x7C
    ctx->pc = 0x6893d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x6893d8: 0x3c100087  lui         $s0, 0x87
    ctx->pc = 0x6893d8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
    // 0x6893dc: 0x2518818  mult        $s1, $s2, $s1
    ctx->pc = 0x6893dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x6893e0: 0x2610b4d0  addiu       $s0, $s0, -0x4B30
    ctx->pc = 0x6893e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294948048));
    // 0x6893e4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6893e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6893e8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6893e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6893ec: 0x2111821  addu        $v1, $s0, $s1
    ctx->pc = 0x6893ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x6893f0: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x6893F0u;
    SET_GPR_U32(ctx, 31, 0x6893F8u);
    ctx->pc = 0x6893F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6893F0u;
    // 0x6893f4: 0xac620010  sw          $v0, 0x10($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x6893F0u, 0x6893F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6893F8u;
label_6893f8:
    // 0x6893f8: 0x2111821  addu        $v1, $s0, $s1
    ctx->pc = 0x6893f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x6893fc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6893fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x689400: 0xac620014  sw          $v0, 0x14($v1)
    ctx->pc = 0x689400u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
    // 0x689404: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x689404u;
    SET_GPR_U32(ctx, 31, 0x68940Cu);
    ctx->pc = 0x689408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x689404u;
    // 0x689408: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x689404u, 0x68940Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68940Cu;
label_68940c:
    // 0x68940c: 0x2111821  addu        $v1, $s0, $s1
    ctx->pc = 0x68940cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x689410: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x689410u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x689414: 0xac620024  sw          $v0, 0x24($v1)
    ctx->pc = 0x689414u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 36), GPR_U32(ctx, 2));
    // 0x689418: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x689418u;
    SET_GPR_U32(ctx, 31, 0x689420u);
    ctx->pc = 0x68941Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x689418u;
    // 0x68941c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x689418u, 0x689420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x689420u;
label_689420:
    // 0x689420: 0x2111821  addu        $v1, $s0, $s1
    ctx->pc = 0x689420u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x689424: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x689424u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x689428: 0xac620028  sw          $v0, 0x28($v1)
    ctx->pc = 0x689428u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 2));
    // 0x68942c: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x68942Cu;
    SET_GPR_U32(ctx, 31, 0x689434u);
    ctx->pc = 0x689430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68942Cu;
    // 0x689430: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x68942Cu, 0x689434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x689434u;
label_689434:
    // 0x689434: 0x2111821  addu        $v1, $s0, $s1
    ctx->pc = 0x689434u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x689438: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x689438u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68943c: 0xac62002c  sw          $v0, 0x2C($v1)
    ctx->pc = 0x68943cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 2));
    // 0x689440: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x689440u;
    SET_GPR_U32(ctx, 31, 0x689448u);
    ctx->pc = 0x689444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x689440u;
    // 0x689444: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x689440u, 0x689448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x689448u;
label_689448:
    // 0x689448: 0x2111821  addu        $v1, $s0, $s1
    ctx->pc = 0x689448u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x68944c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x68944cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x689450: 0xac620030  sw          $v0, 0x30($v1)
    ctx->pc = 0x689450u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 2));
    // 0x689454: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x689454u;
    SET_GPR_U32(ctx, 31, 0x68945Cu);
    ctx->pc = 0x689458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x689454u;
    // 0x689458: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x689454u, 0x68945Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68945Cu;
label_68945c:
    // 0x68945c: 0x2111821  addu        $v1, $s0, $s1
    ctx->pc = 0x68945cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x689460: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x689460u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x689464: 0xac620034  sw          $v0, 0x34($v1)
    ctx->pc = 0x689464u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 52), GPR_U32(ctx, 2));
    // 0x689468: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x689468u;
    SET_GPR_U32(ctx, 31, 0x689470u);
    ctx->pc = 0x68946Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x689468u;
    // 0x68946c: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x689468u, 0x689470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x689470u;
label_689470:
    // 0x689470: 0x2111821  addu        $v1, $s0, $s1
    ctx->pc = 0x689470u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x689474: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x689474u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x689478: 0xac620038  sw          $v0, 0x38($v1)
    ctx->pc = 0x689478u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 56), GPR_U32(ctx, 2));
    // 0x68947c: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x68947Cu;
    SET_GPR_U32(ctx, 31, 0x689484u);
    ctx->pc = 0x689480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68947Cu;
    // 0x689480: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x68947Cu, 0x689484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x689484u;
label_689484:
    // 0x689484: 0x2111821  addu        $v1, $s0, $s1
    ctx->pc = 0x689484u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x689488: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x689488u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68948c: 0xac62003c  sw          $v0, 0x3C($v1)
    ctx->pc = 0x68948cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 60), GPR_U32(ctx, 2));
    // 0x689490: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x689490u;
    SET_GPR_U32(ctx, 31, 0x689498u);
    ctx->pc = 0x689494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x689490u;
    // 0x689494: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x689490u, 0x689498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x689498u;
label_689498:
    // 0x689498: 0x2111821  addu        $v1, $s0, $s1
    ctx->pc = 0x689498u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x68949c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x68949cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6894a0: 0xac620040  sw          $v0, 0x40($v1)
    ctx->pc = 0x6894a0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 64), GPR_U32(ctx, 2));
    // 0x6894a4: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x6894A4u;
    SET_GPR_U32(ctx, 31, 0x6894ACu);
    ctx->pc = 0x6894A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6894A4u;
    // 0x6894a8: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x6894A4u, 0x6894ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6894ACu;
label_6894ac:
    // 0x6894ac: 0x2111821  addu        $v1, $s0, $s1
    ctx->pc = 0x6894acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x6894b0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6894b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6894b4: 0xac620044  sw          $v0, 0x44($v1)
    ctx->pc = 0x6894b4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 68), GPR_U32(ctx, 2));
    // 0x6894b8: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x6894B8u;
    SET_GPR_U32(ctx, 31, 0x6894C0u);
    ctx->pc = 0x6894BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6894B8u;
    // 0x6894bc: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x6894B8u, 0x6894C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6894C0u;
label_6894c0:
    // 0x6894c0: 0x2111821  addu        $v1, $s0, $s1
    ctx->pc = 0x6894c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x6894c4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6894c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6894c8: 0xac620048  sw          $v0, 0x48($v1)
    ctx->pc = 0x6894c8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 72), GPR_U32(ctx, 2));
    // 0x6894cc: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x6894CCu;
    SET_GPR_U32(ctx, 31, 0x6894D4u);
    ctx->pc = 0x6894D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6894CCu;
    // 0x6894d0: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x6894CCu, 0x6894D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6894D4u;
label_6894d4:
    // 0x6894d4: 0x2111821  addu        $v1, $s0, $s1
    ctx->pc = 0x6894d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x6894d8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6894d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6894dc: 0xac62004c  sw          $v0, 0x4C($v1)
    ctx->pc = 0x6894dcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 76), GPR_U32(ctx, 2));
    // 0x6894e0: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x6894E0u;
    SET_GPR_U32(ctx, 31, 0x6894E8u);
    ctx->pc = 0x6894E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6894E0u;
    // 0x6894e4: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x6894E0u, 0x6894E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6894E8u;
label_6894e8:
    // 0x6894e8: 0x2111821  addu        $v1, $s0, $s1
    ctx->pc = 0x6894e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x6894ec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6894ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6894f0: 0xac620050  sw          $v0, 0x50($v1)
    ctx->pc = 0x6894f0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 80), GPR_U32(ctx, 2));
    // 0x6894f4: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x6894F4u;
    SET_GPR_U32(ctx, 31, 0x6894FCu);
    ctx->pc = 0x6894F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6894F4u;
    // 0x6894f8: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x6894F4u, 0x6894FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6894FCu;
label_6894fc:
    // 0x6894fc: 0x2111821  addu        $v1, $s0, $s1
    ctx->pc = 0x6894fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x689500: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x689500u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x689504: 0xac620054  sw          $v0, 0x54($v1)
    ctx->pc = 0x689504u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 84), GPR_U32(ctx, 2));
    // 0x689508: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x689508u;
    SET_GPR_U32(ctx, 31, 0x689510u);
    ctx->pc = 0x68950Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x689508u;
    // 0x68950c: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x689508u, 0x689510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x689510u;
label_689510:
    // 0x689510: 0x2111821  addu        $v1, $s0, $s1
    ctx->pc = 0x689510u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x689514: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x689514u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x689518: 0xac620058  sw          $v0, 0x58($v1)
    ctx->pc = 0x689518u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 88), GPR_U32(ctx, 2));
    // 0x68951c: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x68951Cu;
    SET_GPR_U32(ctx, 31, 0x689524u);
    ctx->pc = 0x689520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68951Cu;
    // 0x689520: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x68951Cu, 0x689524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x689524u;
label_689524:
    // 0x689524: 0x2111821  addu        $v1, $s0, $s1
    ctx->pc = 0x689524u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x689528: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x689528u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68952c: 0xac62005c  sw          $v0, 0x5C($v1)
    ctx->pc = 0x68952cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 92), GPR_U32(ctx, 2));
    // 0x689530: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x689530u;
    SET_GPR_U32(ctx, 31, 0x689538u);
    ctx->pc = 0x689534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x689530u;
    // 0x689534: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x689530u, 0x689538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x689538u;
label_689538:
    // 0x689538: 0x2111821  addu        $v1, $s0, $s1
    ctx->pc = 0x689538u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x68953c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x68953cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x689540: 0xac620060  sw          $v0, 0x60($v1)
    ctx->pc = 0x689540u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 96), GPR_U32(ctx, 2));
    // 0x689544: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x689544u;
    SET_GPR_U32(ctx, 31, 0x68954Cu);
    ctx->pc = 0x689548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x689544u;
    // 0x689548: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x689544u, 0x68954Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68954Cu;
label_68954c:
    // 0x68954c: 0x2111821  addu        $v1, $s0, $s1
    ctx->pc = 0x68954cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x689550: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x689550u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x689554: 0xac620064  sw          $v0, 0x64($v1)
    ctx->pc = 0x689554u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 100), GPR_U32(ctx, 2));
    // 0x689558: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x689558u;
    SET_GPR_U32(ctx, 31, 0x689560u);
    ctx->pc = 0x68955Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x689558u;
    // 0x68955c: 0x24050013  addiu       $a1, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x689558u, 0x689560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x689560u;
label_689560:
    // 0x689560: 0x2118021  addu        $s0, $s0, $s1
    ctx->pc = 0x689560u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x689564: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x689564u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x689568: 0xae020068  sw          $v0, 0x68($s0)
    ctx->pc = 0x689568u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 104), GPR_U32(ctx, 2));
    // 0x68956c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x68956cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x689570: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x689570u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x689574: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x689574u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x689578: 0x3e00008  jr          $ra
    ctx->pc = 0x689578u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68957Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x689578u;
        // 0x68957c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x689578u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x689580u;
}
