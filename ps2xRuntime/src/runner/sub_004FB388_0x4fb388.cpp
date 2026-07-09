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

// Function: sub_004FB388
// Address: 0x4fb388 - 0x4fb4b0
void sub_004FB388_0x4fb388(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004FB388_0x4fb388");
#endif

    switch (ctx->pc) {
        case 0x4fb3b0u: goto label_4fb3b0;
        case 0x4fb3c0u: goto label_4fb3c0;
        case 0x4fb3ccu: goto label_4fb3cc;
        case 0x4fb3e0u: goto label_4fb3e0;
        case 0x4fb3ecu: goto label_4fb3ec;
        case 0x4fb3f8u: goto label_4fb3f8;
        case 0x4fb404u: goto label_4fb404;
        case 0x4fb428u: goto label_4fb428;
        case 0x4fb43cu: goto label_4fb43c;
        case 0x4fb450u: goto label_4fb450;
        case 0x4fb46cu: goto label_4fb46c;
        case 0x4fb488u: goto label_4fb488;
        default: break;
    }

    ctx->pc = 0x4fb388u;

    // 0x4fb388: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x4fb388u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x4fb38c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x4fb38cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x4fb390: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x4fb390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x4fb394: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4fb394u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fb398: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x4fb398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x4fb39c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x4fb39cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x4fb3a0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x4fb3a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x4fb3a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4fb3a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4fb3a8: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x4FB3A8u;
    SET_GPR_U32(ctx, 31, 0x4FB3B0u);
    ctx->pc = 0x4FB3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FB3A8u;
    // 0x4fb3ac: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x4FB3A8u, 0x4FB3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FB3B0u;
label_4fb3b0:
    // 0x4fb3b0: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x4FB3B0u;
    {
        const bool branch_taken_0x4fb3b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FB3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FB3B0u;
        // 0x4fb3b4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fb3b0) {
            ctx->pc = 0x4FB458u;
            goto label_4fb458;
        }
    }
    ctx->pc = 0x4FB3B8u;
    // 0x4fb3b8: 0xc168916  jal         func_5A2458
    ctx->pc = 0x4FB3B8u;
    SET_GPR_U32(ctx, 31, 0x4FB3C0u);
    ctx->pc = 0x4FB3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FB3B8u;
    // 0x4fb3bc: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2458u, 0x4FB3B8u, 0x4FB3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FB3C0u;
label_4fb3c0:
    // 0x4fb3c0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4fb3c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fb3c4: 0xc1899fc  jal         func_6267F0
    ctx->pc = 0x4FB3C4u;
    SET_GPR_U32(ctx, 31, 0x4FB3CCu);
    ctx->pc = 0x4FB3C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FB3C4u;
    // 0x4fb3c8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6267F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6267F0u, 0x4FB3C4u, 0x4FB3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FB3CCu;
label_4fb3cc:
    // 0x4fb3cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4fb3ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fb3d0: 0x52000021  beql        $s0, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x4FB3D0u;
    {
        const bool branch_taken_0x4fb3d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fb3d0) {
            ctx->pc = 0x4FB3D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FB3D0u;
            // 0x4fb3d4: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FB458u;
            goto label_4fb458;
        }
    }
    ctx->pc = 0x4FB3D8u;
    // 0x4fb3d8: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x4FB3D8u;
    SET_GPR_U32(ctx, 31, 0x4FB3E0u);
    ctx->pc = 0x4FB3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FB3D8u;
    // 0x4fb3dc: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x4FB3D8u, 0x4FB3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FB3E0u;
label_4fb3e0:
    // 0x4fb3e0: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x4fb3e0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x4fb3e4: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4FB3E4u;
    SET_GPR_U32(ctx, 31, 0x4FB3ECu);
    ctx->pc = 0x4FB3E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FB3E4u;
    // 0x4fb3e8: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4FB3E4u, 0x4FB3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FB3ECu;
label_4fb3ec:
    // 0x4fb3ec: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x4fb3ecu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x4fb3f0: 0xc16895c  jal         func_5A2570
    ctx->pc = 0x4FB3F0u;
    SET_GPR_U32(ctx, 31, 0x4FB3F8u);
    ctx->pc = 0x4FB3F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FB3F0u;
    // 0x4fb3f4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2570u, 0x4FB3F0u, 0x4FB3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FB3F8u;
label_4fb3f8:
    // 0x4fb3f8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4fb3f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fb3fc: 0xc17202e  jal         func_5C80B8
    ctx->pc = 0x4FB3FCu;
    SET_GPR_U32(ctx, 31, 0x4FB404u);
    ctx->pc = 0x4FB400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FB3FCu;
    // 0x4fb400: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C80B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C80B8u, 0x4FB3FCu, 0x4FB404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FB404u;
label_4fb404:
    // 0x4fb404: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4FB404u;
    {
        const bool branch_taken_0x4fb404 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FB408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FB404u;
        // 0x4fb408: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fb404) {
            ctx->pc = 0x4FB440u;
            goto label_4fb440;
        }
    }
    ctx->pc = 0x4FB40Cu;
    // 0x4fb40c: 0x56200003  bnel        $s1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x4FB40Cu;
    {
        const bool branch_taken_0x4fb40c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x4fb40c) {
            ctx->pc = 0x4FB410u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FB40Cu;
            // 0x4fb410: 0x92050002  lbu         $a1, 0x2($s0) (Delay Slot)
            SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FB41Cu;
            goto label_4fb41c;
        }
    }
    ctx->pc = 0x4FB414u;
    // 0x4fb414: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4FB414u;
    {
        const bool branch_taken_0x4fb414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FB418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FB414u;
        // 0x4fb418: 0x92060002  lbu         $a2, 0x2($s0) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fb414) {
            ctx->pc = 0x4FB42Cu;
            goto label_4fb42c;
        }
    }
    ctx->pc = 0x4FB41Cu;
label_4fb41c:
    // 0x4fb41c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4fb41cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fb420: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x4FB420u;
    SET_GPR_U32(ctx, 31, 0x4FB428u);
    ctx->pc = 0x4FB424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FB420u;
    // 0x4fb424: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4FB420u, 0x4FB428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FB428u;
label_4fb428:
    // 0x4fb428: 0x90460028  lbu         $a2, 0x28($v0)
    ctx->pc = 0x4fb428u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 40)));
label_4fb42c:
    // 0x4fb42c: 0x92050001  lbu         $a1, 0x1($s0)
    ctx->pc = 0x4fb42cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x4fb430: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4fb430u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fb434: 0xc16866a  jal         func_5A19A8
    ctx->pc = 0x4FB434u;
    SET_GPR_U32(ctx, 31, 0x4FB43Cu);
    ctx->pc = 0x4FB438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FB434u;
    // 0x4fb438: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A19A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A19A8u, 0x4FB434u, 0x4FB43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FB43Cu;
label_4fb43c:
    // 0x4fb43c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4fb43cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4fb440:
    // 0x4fb440: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4fb440u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fb444: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x4fb444u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x4fb448: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4FB448u;
    SET_GPR_U32(ctx, 31, 0x4FB450u);
    ctx->pc = 0x4FB44Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FB448u;
    // 0x4fb44c: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4FB448u, 0x4FB450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FB450u;
label_4fb450:
    // 0x4fb450: 0x3842ffff  xori        $v0, $v0, 0xFFFF
    ctx->pc = 0x4fb450u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)65535);
    // 0x4fb454: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x4fb454u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_4fb458:
    // 0x4fb458: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x4FB458u;
    {
        const bool branch_taken_0x4fb458 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FB45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FB458u;
        // 0x4fb45c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fb458) {
            ctx->pc = 0x4FB488u;
            goto label_4fb488;
        }
    }
    ctx->pc = 0x4FB460u;
    // 0x4fb460: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4fb460u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fb464: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4FB464u;
    SET_GPR_U32(ctx, 31, 0x4FB46Cu);
    ctx->pc = 0x4FB468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FB464u;
    // 0x4fb468: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4FB464u, 0x4FB46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FB46Cu;
label_4fb46c:
    // 0x4fb46c: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x4fb46cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x4fb470: 0x8e65031c  lw          $a1, 0x31C($s3)
    ctx->pc = 0x4fb470u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x4fb474: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x4fb474u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x4fb478: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x4fb478u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fb47c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4fb47cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fb480: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x4FB480u;
    SET_GPR_U32(ctx, 31, 0x4FB488u);
    ctx->pc = 0x4FB484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FB480u;
    // 0x4fb484: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x4FB480u, 0x4FB488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FB488u;
label_4fb488:
    // 0x4fb488: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x4fb488u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fb48c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x4fb48cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4fb490: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x4fb490u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4fb494: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x4fb494u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4fb498: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x4fb498u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4fb49c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x4fb49cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4fb4a0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4fb4a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4fb4a4: 0x3e00008  jr          $ra
    ctx->pc = 0x4FB4A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4FB4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FB4A4u;
        // 0x4fb4a8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4FB4A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4FB4ACu;
    // 0x4fb4ac: 0x0  nop
    ctx->pc = 0x4fb4acu;
    // NOP
}
