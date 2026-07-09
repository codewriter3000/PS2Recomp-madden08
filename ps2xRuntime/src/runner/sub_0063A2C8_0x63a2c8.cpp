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

// Function: sub_0063A2C8
// Address: 0x63a2c8 - 0x63a420
void sub_0063A2C8_0x63a2c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0063A2C8_0x63a2c8");
#endif

    switch (ctx->pc) {
        case 0x63a320u: goto label_63a320;
        case 0x63a378u: goto label_63a378;
        case 0x63a3d0u: goto label_63a3d0;
        default: break;
    }

    ctx->pc = 0x63a2c8u;

    // 0x63a2c8: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x63a2c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63a2cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x63a2ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63a2d0: 0x10820021  beq         $a0, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x63A2D0u;
    {
        const bool branch_taken_0x63a2d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x63A2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A2D0u;
        // 0x63a2d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63a2d0) {
            ctx->pc = 0x63A358u;
            goto label_63a358;
        }
    }
    ctx->pc = 0x63A2D8u;
    // 0x63a2d8: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x63a2d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x63a2dc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x63A2DCu;
    {
        const bool branch_taken_0x63a2dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x63A2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A2DCu;
        // 0x63a2e0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63a2dc) {
            ctx->pc = 0x63A2F4u;
            goto label_63a2f4;
        }
    }
    ctx->pc = 0x63A2E4u;
    // 0x63a2e4: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x63A2E4u;
    {
        const bool branch_taken_0x63a2e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x63A2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A2E4u;
        // 0x63a2e8: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63a2e4) {
            ctx->pc = 0x63A304u;
            goto label_63a304;
        }
    }
    ctx->pc = 0x63A2ECu;
    // 0x63a2ec: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x63A2ECu;
    {
        const bool branch_taken_0x63a2ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x63a2ec) {
            ctx->pc = 0x63A410u;
            goto label_63a410;
        }
    }
    ctx->pc = 0x63A2F4u;
label_63a2f4:
    // 0x63a2f4: 0x1082002e  beq         $a0, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x63A2F4u;
    {
        const bool branch_taken_0x63a2f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x63A2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A2F4u;
        // 0x63a2f8: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63a2f4) {
            ctx->pc = 0x63A3B0u;
            goto label_63a3b0;
        }
    }
    ctx->pc = 0x63A2FCu;
    // 0x63a2fc: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x63A2FCu;
    {
        const bool branch_taken_0x63a2fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x63a2fc) {
            ctx->pc = 0x63A410u;
            goto label_63a410;
        }
    }
    ctx->pc = 0x63A304u;
label_63a304:
    // 0x63a304: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x63a304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x63a308: 0x14c2000f  bne         $a2, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x63A308u;
    {
        const bool branch_taken_0x63a308 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x63A30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A308u;
        // 0x63a30c: 0x24030028  addiu       $v1, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63a308) {
            ctx->pc = 0x63A348u;
            goto label_63a348;
        }
    }
    ctx->pc = 0x63A310u;
    // 0x63a310: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x63a310u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x63a314: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x63a314u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63a318: 0x24489308  addiu       $t0, $v0, -0x6CF8
    ctx->pc = 0x63a318u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939400));
    // 0x63a31c: 0x24070028  addiu       $a3, $zero, 0x28
    ctx->pc = 0x63a31cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_63a320:
    // 0x63a320: 0xc71018  mult        $v0, $a2, $a3
    ctx->pc = 0x63a320u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x63a324: 0x482021  addu        $a0, $v0, $t0
    ctx->pc = 0x63a324u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x63a328: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x63a328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x63a32c: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x63a32cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x63a330: 0x8082000e  lb          $v0, 0xE($a0)
    ctx->pc = 0x63a330u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x63a334: 0x2cc30015  sltiu       $v1, $a2, 0x15
    ctx->pc = 0x63a334u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x63a338: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x63A338u;
    {
        const bool branch_taken_0x63a338 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x63A33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A338u;
        // 0x63a33c: 0xa22821  addu        $a1, $a1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63a338) {
            ctx->pc = 0x63A320u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63a320;
        }
    }
    ctx->pc = 0x63A340u;
    // 0x63a340: 0x3e00008  jr          $ra
    ctx->pc = 0x63A340u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63A344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A340u;
        // 0x63a344: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63A340u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63A348u;
label_63a348:
    // 0x63a348: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x63a348u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x63a34c: 0xc31818  mult        $v1, $a2, $v1
    ctx->pc = 0x63a34cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x63a350: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x63A350u;
    {
        const bool branch_taken_0x63a350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63A354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A350u;
        // 0x63a354: 0x24429308  addiu       $v0, $v0, -0x6CF8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939400));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63a350) {
            ctx->pc = 0x63A404u;
            goto label_63a404;
        }
    }
    ctx->pc = 0x63A358u;
label_63a358:
    // 0x63a358: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x63a358u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x63a35c: 0x14c20010  bne         $a2, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x63A35Cu;
    {
        const bool branch_taken_0x63a35c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x63A360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A35Cu;
        // 0x63a360: 0x24030028  addiu       $v1, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63a35c) {
            ctx->pc = 0x63A3A0u;
            goto label_63a3a0;
        }
    }
    ctx->pc = 0x63A364u;
    // 0x63a364: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x63a364u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x63a368: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x63a368u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63a36c: 0x24489650  addiu       $t0, $v0, -0x69B0
    ctx->pc = 0x63a36cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940240));
    // 0x63a370: 0x24070028  addiu       $a3, $zero, 0x28
    ctx->pc = 0x63a370u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x63a374: 0x0  nop
    ctx->pc = 0x63a374u;
    // NOP
label_63a378:
    // 0x63a378: 0xc71018  mult        $v0, $a2, $a3
    ctx->pc = 0x63a378u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x63a37c: 0x482021  addu        $a0, $v0, $t0
    ctx->pc = 0x63a37cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x63a380: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x63a380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x63a384: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x63a384u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x63a388: 0x8082000e  lb          $v0, 0xE($a0)
    ctx->pc = 0x63a388u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x63a38c: 0x2cc30011  sltiu       $v1, $a2, 0x11
    ctx->pc = 0x63a38cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x63a390: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x63A390u;
    {
        const bool branch_taken_0x63a390 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x63A394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A390u;
        // 0x63a394: 0xa22821  addu        $a1, $a1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63a390) {
            ctx->pc = 0x63A378u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63a378;
        }
    }
    ctx->pc = 0x63A398u;
    // 0x63a398: 0x3e00008  jr          $ra
    ctx->pc = 0x63A398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63A39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A398u;
        // 0x63a39c: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63A398u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63A3A0u;
label_63a3a0:
    // 0x63a3a0: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x63a3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x63a3a4: 0xc31818  mult        $v1, $a2, $v1
    ctx->pc = 0x63a3a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x63a3a8: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x63A3A8u;
    {
        const bool branch_taken_0x63a3a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63A3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A3A8u;
        // 0x63a3ac: 0x24429650  addiu       $v0, $v0, -0x69B0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940240));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63a3a8) {
            ctx->pc = 0x63A404u;
            goto label_63a404;
        }
    }
    ctx->pc = 0x63A3B0u;
label_63a3b0:
    // 0x63a3b0: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x63a3b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x63a3b4: 0x14c20010  bne         $a2, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x63A3B4u;
    {
        const bool branch_taken_0x63a3b4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x63A3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A3B4u;
        // 0x63a3b8: 0x24030028  addiu       $v1, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63a3b4) {
            ctx->pc = 0x63A3F8u;
            goto label_63a3f8;
        }
    }
    ctx->pc = 0x63A3BCu;
    // 0x63a3bc: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x63a3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x63a3c0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x63a3c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63a3c4: 0x244898f8  addiu       $t0, $v0, -0x6708
    ctx->pc = 0x63a3c4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940920));
    // 0x63a3c8: 0x24070028  addiu       $a3, $zero, 0x28
    ctx->pc = 0x63a3c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x63a3cc: 0x0  nop
    ctx->pc = 0x63a3ccu;
    // NOP
label_63a3d0:
    // 0x63a3d0: 0xc71018  mult        $v0, $a2, $a3
    ctx->pc = 0x63a3d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x63a3d4: 0x482021  addu        $a0, $v0, $t0
    ctx->pc = 0x63a3d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x63a3d8: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x63a3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x63a3dc: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x63a3dcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x63a3e0: 0x8082000e  lb          $v0, 0xE($a0)
    ctx->pc = 0x63a3e0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x63a3e4: 0x2cc3000a  sltiu       $v1, $a2, 0xA
    ctx->pc = 0x63a3e4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x63a3e8: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x63A3E8u;
    {
        const bool branch_taken_0x63a3e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x63A3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A3E8u;
        // 0x63a3ec: 0xa22821  addu        $a1, $a1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63a3e8) {
            ctx->pc = 0x63A3D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63a3d0;
        }
    }
    ctx->pc = 0x63A3F0u;
    // 0x63a3f0: 0x3e00008  jr          $ra
    ctx->pc = 0x63A3F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63A3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A3F0u;
        // 0x63a3f4: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63A3F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63A3F8u;
label_63a3f8:
    // 0x63a3f8: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x63a3f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x63a3fc: 0xc31818  mult        $v1, $a2, $v1
    ctx->pc = 0x63a3fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x63a400: 0x244298f8  addiu       $v0, $v0, -0x6708
    ctx->pc = 0x63a400u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940920));
label_63a404:
    // 0x63a404: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x63a404u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x63a408: 0x8065000e  lb          $a1, 0xE($v1)
    ctx->pc = 0x63a408u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 14)));
    // 0x63a40c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x63a40cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_63a410:
    // 0x63a410: 0x3e00008  jr          $ra
    ctx->pc = 0x63A410u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63A410u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63A418u;
    // 0x63a418: 0x0  nop
    ctx->pc = 0x63a418u;
    // NOP
    // 0x63a41c: 0x0  nop
    ctx->pc = 0x63a41cu;
    // NOP
}
