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

// Function: sub_007FA658
// Address: 0x7fa658 - 0x7fa6c0
void sub_007FA658_0x7fa658(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007FA658_0x7fa658");
#endif

    switch (ctx->pc) {
        case 0x7fa670u: goto label_7fa670;
        case 0x7fa6a8u: goto label_7fa6a8;
        default: break;
    }

    ctx->pc = 0x7fa658u;

    // 0x7fa658: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7fa658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7fa65c: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7FA65Cu;
    {
        const bool branch_taken_0x7fa65c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FA660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FA65Cu;
        // 0x7fa660: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fa65c) {
            ctx->pc = 0x7FA66Cu;
            goto label_7fa66c;
        }
    }
    ctx->pc = 0x7FA664u;
    // 0x7fa664: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x7FA664u;
    {
        const bool branch_taken_0x7fa664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FA668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FA664u;
        // 0x7fa668: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fa664) {
            ctx->pc = 0x7FA6B0u;
            goto label_7fa6b0;
        }
    }
    ctx->pc = 0x7FA66Cu;
label_7fa66c:
    // 0x7fa66c: 0x8f852060  lw          $a1, 0x2060($gp)
    ctx->pc = 0x7fa66cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8288)));
label_7fa670:
    // 0x7fa670: 0x10a0000f  beqz        $a1, . + 4 + (0xF << 2)
    ctx->pc = 0x7FA670u;
    {
        const bool branch_taken_0x7fa670 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FA674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FA670u;
        // 0x7fa674: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fa670) {
            ctx->pc = 0x7FA6B0u;
            goto label_7fa6b0;
        }
    }
    ctx->pc = 0x7FA678u;
    // 0x7fa678: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x7fa678u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x7fa67c: 0x5482fffc  bnel        $a0, $v0, . + 4 + (-0x4 << 2)
    ctx->pc = 0x7FA67Cu;
    {
        const bool branch_taken_0x7fa67c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x7fa67c) {
            ctx->pc = 0x7FA680u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FA67Cu;
            // 0x7fa680: 0x8ca50004  lw          $a1, 0x4($a1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FA670u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7fa670;
        }
    }
    ctx->pc = 0x7FA684u;
    // 0x7fa684: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x7FA684u;
    {
        const bool branch_taken_0x7fa684 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FA688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FA684u;
        // 0x7fa688: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fa684) {
            ctx->pc = 0x7FA6B0u;
            goto label_7fa6b0;
        }
    }
    ctx->pc = 0x7FA68Cu;
    // 0x7fa68c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x7fa68cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7fa690: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7fa690u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7fa694: 0x90430010  lbu         $v1, 0x10($v0)
    ctx->pc = 0x7fa694u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x7fa698: 0x10640005  beq         $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7FA698u;
    {
        const bool branch_taken_0x7fa698 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x7FA69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FA698u;
        // 0x7fa69c: 0x2402001f  addiu       $v0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fa698) {
            ctx->pc = 0x7FA6B0u;
            goto label_7fa6b0;
        }
    }
    ctx->pc = 0x7FA6A0u;
    // 0x7fa6a0: 0xc202794  jal         func_809E50
    ctx->pc = 0x7FA6A0u;
    SET_GPR_U32(ctx, 31, 0x7FA6A8u);
    ctx->pc = 0x7FA6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FA6A0u;
    // 0x7fa6a4: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x809E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x809E50u, 0x7FA6A0u, 0x7FA6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FA6A8u;
label_7fa6a8:
    // 0x7fa6a8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7FA6A8u;
    {
        const bool branch_taken_0x7fa6a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FA6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FA6A8u;
        // 0x7fa6ac: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fa6a8) {
            ctx->pc = 0x7FA6B4u;
            goto label_7fa6b4;
        }
    }
    ctx->pc = 0x7FA6B0u;
label_7fa6b0:
    // 0x7fa6b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7fa6b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7fa6b4:
    // 0x7fa6b4: 0x3e00008  jr          $ra
    ctx->pc = 0x7FA6B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7FA6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FA6B4u;
        // 0x7fa6b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FA6B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7FA6BCu;
    // 0x7fa6bc: 0x0  nop
    ctx->pc = 0x7fa6bcu;
    // NOP
}
