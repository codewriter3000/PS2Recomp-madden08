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

// Function: sub_0081AB30
// Address: 0x81ab30 - 0x81aba0
void sub_0081AB30_0x81ab30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0081AB30_0x81ab30");
#endif

    switch (ctx->pc) {
        case 0x81ab68u: goto label_81ab68;
        default: break;
    }

    ctx->pc = 0x81ab30u;

    // 0x81ab30: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x81ab30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x81ab34: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x81ab34u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x81ab38: 0x8c43e4b0  lw          $v1, -0x1B50($v0)
    ctx->pc = 0x81ab38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294960304)));
    // 0x81ab3c: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x81ab3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x81ab40: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x81ab40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x81ab44: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x81ab44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x81ab48: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x81AB48u;
    {
        const bool branch_taken_0x81ab48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x81AB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81AB48u;
        // 0x81ab4c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81ab48) {
            ctx->pc = 0x81AB84u;
            goto label_81ab84;
        }
    }
    ctx->pc = 0x81AB50u;
    // 0x81ab50: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x81ab50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x81ab54: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x81AB54u;
    {
        const bool branch_taken_0x81ab54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x81AB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81AB54u;
        // 0x81ab58: 0x60382d  daddu       $a3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81ab54) {
            ctx->pc = 0x81AB84u;
            goto label_81ab84;
        }
    }
    ctx->pc = 0x81AB5Cu;
    // 0x81ab5c: 0x24830010  addiu       $v1, $a0, 0x10
    ctx->pc = 0x81ab5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x81ab60: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x81ab60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x81ab64: 0x0  nop
    ctx->pc = 0x81ab64u;
    // NOP
label_81ab68:
    // 0x81ab68: 0xc7102b  sltu        $v0, $a2, $a3
    ctx->pc = 0x81ab68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x81ab6c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x81AB6Cu;
    {
        const bool branch_taken_0x81ab6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x81AB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81AB6Cu;
        // 0x81ab70: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81ab6c) {
            ctx->pc = 0x81AB84u;
            goto label_81ab84;
        }
    }
    ctx->pc = 0x81AB74u;
    // 0x81ab74: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x81ab74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x81ab78: 0x0  nop
    ctx->pc = 0x81ab78u;
    // NOP
    // 0x81ab7c: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x81AB7Cu;
    {
        const bool branch_taken_0x81ab7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x81ab7c) {
            ctx->pc = 0x81AB80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x81AB7Cu;
            // 0x81ab80: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x81AB68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_81ab68;
        }
    }
    ctx->pc = 0x81AB84u;
label_81ab84:
    // 0x81ab84: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x81ab84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x81ab88: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x81ab88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x81ab8c: 0x3e00008  jr          $ra
    ctx->pc = 0x81AB8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81AB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81AB8Cu;
        // 0x81ab90: 0xac450010  sw          $a1, 0x10($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81AB8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81AB94u;
    // 0x81ab94: 0x0  nop
    ctx->pc = 0x81ab94u;
    // NOP
    // 0x81ab98: 0xac400010  sw          $zero, 0x10($v0)
    ctx->pc = 0x81ab98u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
    // 0x81ab9c: 0x0  nop
    ctx->pc = 0x81ab9cu;
    // NOP
}
