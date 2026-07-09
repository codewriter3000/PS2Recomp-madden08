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

// Function: sub_007C5280
// Address: 0x7c5280 - 0x7c53d0
void sub_007C5280_0x7c5280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C5280_0x7c5280");
#endif

    switch (ctx->pc) {
        case 0x7c52ccu: goto label_7c52cc;
        case 0x7c5350u: goto label_7c5350;
        default: break;
    }

    ctx->pc = 0x7c5280u;

    // 0x7c5280: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x7c5280u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c5284: 0x8c82002c  lw          $v0, 0x2C($a0)
    ctx->pc = 0x7c5284u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x7c5288: 0x8cc50000  lw          $a1, 0x0($a2)
    ctx->pc = 0x7c5288u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x7c528c: 0x8c830024  lw          $v1, 0x24($a0)
    ctx->pc = 0x7c528cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x7c5290: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x7c5290u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x7c5294: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x7c5294u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x7c5298: 0xac82002c  sw          $v0, 0x2C($a0)
    ctx->pc = 0x7c5298u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 2));
    // 0x7c529c: 0xac830024  sw          $v1, 0x24($a0)
    ctx->pc = 0x7c529cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 3));
    // 0x7c52a0: 0x8cc4000c  lw          $a0, 0xC($a2)
    ctx->pc = 0x7c52a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x7c52a4: 0x5480000e  bnel        $a0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x7C52A4u;
    {
        const bool branch_taken_0x7c52a4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c52a4) {
            ctx->pc = 0x7C52A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C52A4u;
            // 0x7c52a8: 0x8cc30008  lw          $v1, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C52E0u;
            goto label_7c52e0;
        }
    }
    ctx->pc = 0x7C52ACu;
    // 0x7c52ac: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x7c52acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x7c52b0: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x7c52b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x7c52b4: 0x14460003  bne         $v0, $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x7C52B4u;
    {
        const bool branch_taken_0x7c52b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x7C52B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C52B4u;
        // 0x7c52b8: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c52b4) {
            ctx->pc = 0x7C52C4u;
            goto label_7c52c4;
        }
    }
    ctx->pc = 0x7C52BCu;
    // 0x7c52bc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7C52BCu;
    {
        const bool branch_taken_0x7c52bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C52C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C52BCu;
        // 0x7c52c0: 0xac620008  sw          $v0, 0x8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c52bc) {
            ctx->pc = 0x7C52C8u;
            goto label_7c52c8;
        }
    }
    ctx->pc = 0x7C52C4u;
label_7c52c4:
    // 0x7c52c4: 0xac62000c  sw          $v0, 0xC($v1)
    ctx->pc = 0x7c52c4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
label_7c52c8:
    // 0x7c52c8: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x7c52c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_7c52cc:
    // 0x7c52cc: 0x1060003d  beqz        $v1, . + 4 + (0x3D << 2)
    ctx->pc = 0x7C52CCu;
    {
        const bool branch_taken_0x7c52cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c52cc) {
            ctx->pc = 0x7C53C4u;
            goto label_7c53c4;
        }
    }
    ctx->pc = 0x7C52D4u;
    // 0x7c52d4: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x7c52d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x7c52d8: 0x3e00008  jr          $ra
    ctx->pc = 0x7C52D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C52DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C52D8u;
        // 0x7c52dc: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C52D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C52E0u;
label_7c52e0:
    // 0x7c52e0: 0x54600008  bnel        $v1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x7C52E0u;
    {
        const bool branch_taken_0x7c52e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c52e0) {
            ctx->pc = 0x7C52E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C52E0u;
            // 0x7c52e4: 0x8c62000c  lw          $v0, 0xC($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C5304u;
            goto label_7c5304;
        }
    }
    ctx->pc = 0x7C52E8u;
    // 0x7c52e8: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x7c52e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x7c52ec: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x7c52ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x7c52f0: 0x54460002  bnel        $v0, $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x7C52F0u;
    {
        const bool branch_taken_0x7c52f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x7c52f0) {
            ctx->pc = 0x7C52F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C52F0u;
            // 0x7c52f4: 0xac64000c  sw          $a0, 0xC($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C52FCu;
            goto label_7c52fc;
        }
    }
    ctx->pc = 0x7C52F8u;
    // 0x7c52f8: 0xac640008  sw          $a0, 0x8($v1)
    ctx->pc = 0x7c52f8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 4));
label_7c52fc:
    // 0x7c52fc: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x7C52FCu;
    {
        const bool branch_taken_0x7c52fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C5300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C52FCu;
        // 0x7c5300: 0x8cc3000c  lw          $v1, 0xC($a2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c52fc) {
            ctx->pc = 0x7C52CCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c52cc;
        }
    }
    ctx->pc = 0x7C5304u;
label_7c5304:
    // 0x7c5304: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x7C5304u;
    {
        const bool branch_taken_0x7c5304 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c5304) {
            ctx->pc = 0x7C5308u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C5304u;
            // 0x7c5308: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C5348u;
            goto label_7c5348;
        }
    }
    ctx->pc = 0x7C530Cu;
    // 0x7c530c: 0xac64000c  sw          $a0, 0xC($v1)
    ctx->pc = 0x7c530cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 4));
    // 0x7c5310: 0x8cc2000c  lw          $v0, 0xC($a2)
    ctx->pc = 0x7c5310u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x7c5314: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x7c5314u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x7c5318: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x7c5318u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
    // 0x7c531c: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x7c531cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x7c5320: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x7c5320u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x7c5324: 0x14460003  bne         $v0, $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x7C5324u;
    {
        const bool branch_taken_0x7c5324 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x7C5328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5324u;
        // 0x7c5328: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c5324) {
            ctx->pc = 0x7C5334u;
            goto label_7c5334;
        }
    }
    ctx->pc = 0x7C532Cu;
    // 0x7c532c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7C532Cu;
    {
        const bool branch_taken_0x7c532c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C5330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C532Cu;
        // 0x7c5330: 0xac620008  sw          $v0, 0x8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c532c) {
            ctx->pc = 0x7C5338u;
            goto label_7c5338;
        }
    }
    ctx->pc = 0x7C5334u;
label_7c5334:
    // 0x7c5334: 0xac62000c  sw          $v0, 0xC($v1)
    ctx->pc = 0x7c5334u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
label_7c5338:
    // 0x7c5338: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x7c5338u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x7c533c: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x7c533cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x7c5340: 0x3e00008  jr          $ra
    ctx->pc = 0x7C5340u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C5344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5340u;
        // 0x7c5344: 0xac430004  sw          $v1, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C5340u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C5348u;
label_7c5348:
    // 0x7c5348: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x7c5348u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x7c534c: 0x0  nop
    ctx->pc = 0x7c534cu;
    // NOP
label_7c5350:
    // 0x7c5350: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x7c5350u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x7c5354: 0x0  nop
    ctx->pc = 0x7c5354u;
    // NOP
    // 0x7c5358: 0x0  nop
    ctx->pc = 0x7c5358u;
    // NOP
    // 0x7c535c: 0x0  nop
    ctx->pc = 0x7c535cu;
    // NOP
    // 0x7c5360: 0x0  nop
    ctx->pc = 0x7c5360u;
    // NOP
    // 0x7c5364: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7C5364u;
    {
        const bool branch_taken_0x7c5364 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c5364) {
            ctx->pc = 0x7C5368u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C5364u;
            // 0x7c5368: 0x8c84000c  lw          $a0, 0xC($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C5350u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c5350;
        }
    }
    ctx->pc = 0x7C536Cu;
    // 0x7c536c: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x7c536cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x7c5370: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x7c5370u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x7c5374: 0xac62000c  sw          $v0, 0xC($v1)
    ctx->pc = 0x7c5374u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
    // 0x7c5378: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x7c5378u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x7c537c: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7C537Cu;
    {
        const bool branch_taken_0x7c537c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c537c) {
            ctx->pc = 0x7C5380u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C537Cu;
            // 0x7c5380: 0x8cc30004  lw          $v1, 0x4($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C5390u;
            goto label_7c5390;
        }
    }
    ctx->pc = 0x7C5384u;
    // 0x7c5384: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x7c5384u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x7c5388: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x7c5388u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x7c538c: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x7c538cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_7c5390:
    // 0x7c5390: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x7c5390u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x7c5394: 0x54460002  bnel        $v0, $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x7C5394u;
    {
        const bool branch_taken_0x7c5394 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x7c5394) {
            ctx->pc = 0x7C5398u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C5394u;
            // 0x7c5398: 0xac64000c  sw          $a0, 0xC($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C53A0u;
            goto label_7c53a0;
        }
    }
    ctx->pc = 0x7C539Cu;
    // 0x7c539c: 0xac640008  sw          $a0, 0x8($v1)
    ctx->pc = 0x7c539cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 4));
label_7c53a0:
    // 0x7c53a0: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x7c53a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x7c53a4: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x7c53a4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
    // 0x7c53a8: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x7c53a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x7c53ac: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x7c53acu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
    // 0x7c53b0: 0x8cc2000c  lw          $v0, 0xC($a2)
    ctx->pc = 0x7c53b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x7c53b4: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x7c53b4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
    // 0x7c53b8: 0xac640004  sw          $a0, 0x4($v1)
    ctx->pc = 0x7c53b8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 4));
    // 0x7c53bc: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x7c53bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x7c53c0: 0xac440004  sw          $a0, 0x4($v0)
    ctx->pc = 0x7c53c0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
label_7c53c4:
    // 0x7c53c4: 0x3e00008  jr          $ra
    ctx->pc = 0x7C53C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C53C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C53CCu;
    // 0x7c53cc: 0x0  nop
    ctx->pc = 0x7c53ccu;
    // NOP
}
