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

// Function: sub_00819B58
// Address: 0x819b58 - 0x819c08
void sub_00819B58_0x819b58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00819B58_0x819b58");
#endif

    switch (ctx->pc) {
        case 0x819b88u: goto label_819b88;
        case 0x819b98u: goto label_819b98;
        case 0x819ba0u: goto label_819ba0;
        case 0x819bacu: goto label_819bac;
        default: break;
    }

    ctx->pc = 0x819b58u;

    // 0x819b58: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x819b58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x819b5c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x819b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x819b60: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x819b60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x819b64: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x819b64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x819b68: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x819b68u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x819b6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x819b6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x819b70: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x819b70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x819b74: 0x10430012  beq         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x819B74u;
    {
        const bool branch_taken_0x819b74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x819B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x819B74u;
        // 0x819b78: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x819b74) {
            ctx->pc = 0x819BC0u;
            goto label_819bc0;
        }
    }
    ctx->pc = 0x819B7Cu;
    // 0x819b7c: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x819b7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x819b80: 0xc1eceae  jal         func_7B3AB8
    ctx->pc = 0x819B80u;
    SET_GPR_U32(ctx, 31, 0x819B88u);
    ctx->pc = 0x819B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x819B80u;
    // 0x819b84: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3AB8u, 0x819B80u, 0x819B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x819B88u;
label_819b88:
    // 0x819b88: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x819b88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x819b8c: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x819B8Cu;
    {
        const bool branch_taken_0x819b8c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x819B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x819B8Cu;
        // 0x819b90: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x819b8c) {
            ctx->pc = 0x819BB8u;
            goto label_819bb8;
        }
    }
    ctx->pc = 0x819B94u;
    // 0x819b94: 0x0  nop
    ctx->pc = 0x819b94u;
    // NOP
label_819b98:
    // 0x819b98: 0xc206690  jal         func_819A40
    ctx->pc = 0x819B98u;
    SET_GPR_U32(ctx, 31, 0x819BA0u);
    ctx->pc = 0x819B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x819B98u;
    // 0x819b9c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819A40u, 0x819B98u, 0x819BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x819BA0u;
label_819ba0:
    // 0x819ba0: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x819ba0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x819ba4: 0xc1ecf2a  jal         func_7B3CA8
    ctx->pc = 0x819BA4u;
    SET_GPR_U32(ctx, 31, 0x819BACu);
    ctx->pc = 0x819BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x819BA4u;
    // 0x819ba8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3CA8u, 0x819BA4u, 0x819BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x819BACu;
label_819bac:
    // 0x819bac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x819bacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x819bb0: 0x1600fff9  bnez        $s0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x819BB0u;
    {
        const bool branch_taken_0x819bb0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x819BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x819BB0u;
        // 0x819bb4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x819bb0) {
            ctx->pc = 0x819B98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_819b98;
        }
    }
    ctx->pc = 0x819BB8u;
label_819bb8:
    // 0x819bb8: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x819bb8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x819bbc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x819bbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_819bc0:
    // 0x819bc0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x819bc0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x819bc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x819bc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x819bc8: 0x3e00008  jr          $ra
    ctx->pc = 0x819BC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x819BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x819BC8u;
        // 0x819bcc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x819BC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x819BD0u;
    // 0x819bd0: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x819bd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x819bd4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x819bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x819bd8: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x819BD8u;
    {
        const bool branch_taken_0x819bd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x819BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x819BD8u;
        // 0x819bdc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x819bd8) {
            ctx->pc = 0x819C00u;
            goto label_819c00;
        }
    }
    ctx->pc = 0x819BE0u;
    // 0x819be0: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x819be0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x819be4: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x819BE4u;
    {
        const bool branch_taken_0x819be4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x819be4) {
            ctx->pc = 0x819BE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x819BE4u;
            // 0x819be8: 0xacc40000  sw          $a0, 0x0($a2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x819BF8u;
            goto label_819bf8;
        }
    }
    ctx->pc = 0x819BECu;
    // 0x819bec: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x819BECu;
    {
        const bool branch_taken_0x819bec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x819bec) {
            ctx->pc = 0x819C00u;
            goto label_819c00;
        }
    }
    ctx->pc = 0x819BF4u;
    // 0x819bf4: 0xacc40000  sw          $a0, 0x0($a2)
    ctx->pc = 0x819bf4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 4));
label_819bf8:
    // 0x819bf8: 0x3e00008  jr          $ra
    ctx->pc = 0x819BF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x819BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x819BF8u;
        // 0x819bfc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x819BF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x819C00u;
label_819c00:
    // 0x819c00: 0x3e00008  jr          $ra
    ctx->pc = 0x819C00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x819C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x819C00u;
        // 0x819c04: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x819C00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x819C08u;
}
