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

// Function: sub_008035D8
// Address: 0x8035d8 - 0x803670
void sub_008035D8_0x8035d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008035D8_0x8035d8");
#endif

    switch (ctx->pc) {
        case 0x8035f0u: goto label_8035f0;
        case 0x803648u: goto label_803648;
        default: break;
    }

    ctx->pc = 0x8035d8u;

    // 0x8035d8: 0x54a00003  bnel        $a1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x8035D8u;
    {
        const bool branch_taken_0x8035d8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x8035d8) {
            ctx->pc = 0x8035DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8035D8u;
            // 0x8035dc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8035E8u;
            goto label_8035e8;
        }
    }
    ctx->pc = 0x8035E0u;
    // 0x8035e0: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x8035e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x8035e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x8035e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_8035e8:
    // 0x8035e8: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x8035e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8035ec: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x8035ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_8035f0:
    // 0x8035f0: 0x1487000a  bne         $a0, $a3, . + 4 + (0xA << 2)
    ctx->pc = 0x8035F0u;
    {
        const bool branch_taken_0x8035f0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 7));
        if (branch_taken_0x8035f0) {
            ctx->pc = 0x80361Cu;
            goto label_80361c;
        }
    }
    ctx->pc = 0x8035F8u;
    // 0x8035f8: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x8035f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x8035fc: 0x54600003  bnel        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x8035FCu;
    {
        const bool branch_taken_0x8035fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x8035fc) {
            ctx->pc = 0x803600u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8035FCu;
            // 0x803600: 0x8c620004  lw          $v0, 0x4($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80360Cu;
            goto label_80360c;
        }
    }
    ctx->pc = 0x803604u;
    // 0x803604: 0x3e00008  jr          $ra
    ctx->pc = 0x803604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x803608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803604u;
        // 0x803608: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x803604u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x80360Cu;
label_80360c:
    // 0x80360c: 0x10450003  beq         $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x80360Cu;
    {
        const bool branch_taken_0x80360c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x803610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80360Cu;
        // 0x803610: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80360c) {
            ctx->pc = 0x80361Cu;
            goto label_80361c;
        }
    }
    ctx->pc = 0x803614u;
    // 0x803614: 0x3e00008  jr          $ra
    ctx->pc = 0x803614u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x803618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803614u;
        // 0x803618: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x803614u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x80361Cu;
label_80361c:
    // 0x80361c: 0x14860007  bne         $a0, $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x80361Cu;
    {
        const bool branch_taken_0x80361c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 6));
        if (branch_taken_0x80361c) {
            ctx->pc = 0x80363Cu;
            goto label_80363c;
        }
    }
    ctx->pc = 0x803624u;
    // 0x803624: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x803624u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x803628: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x803628u;
    {
        const bool branch_taken_0x803628 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x803628) {
            ctx->pc = 0x80362Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x803628u;
            // 0x80362c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x803638u;
            goto label_803638;
        }
    }
    ctx->pc = 0x803630u;
    // 0x803630: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x803630u;
    {
        const bool branch_taken_0x803630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x803634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803630u;
        // 0x803634: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x803630) {
            ctx->pc = 0x80363Cu;
            goto label_80363c;
        }
    }
    ctx->pc = 0x803638u;
label_803638:
    // 0x803638: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x803638u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80363c:
    // 0x80363c: 0x1480ffec  bnez        $a0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x80363Cu;
    {
        const bool branch_taken_0x80363c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x80363c) {
            ctx->pc = 0x8035F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8035f0;
        }
    }
    ctx->pc = 0x803644u;
    // 0x803644: 0x0  nop
    ctx->pc = 0x803644u;
    // NOP
label_803648:
    // 0x803648: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x803648u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x80364c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x80364Cu;
    {
        const bool branch_taken_0x80364c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x80364c) {
            ctx->pc = 0x803664u;
            goto label_803664;
        }
    }
    ctx->pc = 0x803654u;
    // 0x803654: 0x1080fffc  beqz        $a0, . + 4 + (-0x4 << 2)
    ctx->pc = 0x803654u;
    {
        const bool branch_taken_0x803654 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x803658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803654u;
        // 0x803658: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x803654) {
            ctx->pc = 0x803648u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_803648;
        }
    }
    ctx->pc = 0x80365Cu;
    // 0x80365c: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x80365Cu;
    {
        const bool branch_taken_0x80365c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x80365c) {
            ctx->pc = 0x8035F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8035f0;
        }
    }
    ctx->pc = 0x803664u;
label_803664:
    // 0x803664: 0x3e00008  jr          $ra
    ctx->pc = 0x803664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x803668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803664u;
        // 0x803668: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x803664u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x80366Cu;
    // 0x80366c: 0x0  nop
    ctx->pc = 0x80366cu;
    // NOP
}
