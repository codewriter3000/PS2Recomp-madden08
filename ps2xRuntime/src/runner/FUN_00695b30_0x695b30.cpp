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

// Function: FUN_00695b30
// Address: 0x695b30 - 0x695bd8
void FUN_00695b30_0x695b30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00695b30_0x695b30");
#endif

    switch (ctx->pc) {
        case 0x695b6cu: goto label_695b6c;
        case 0x695b78u: goto label_695b78;
        case 0x695b8cu: goto label_695b8c;
        case 0x695b9cu: goto label_695b9c;
        default: break;
    }

    ctx->pc = 0x695b30u;

    // 0x695b30: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x695b30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x695b34: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x695b34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x695b38: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x695b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x695b3c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x695b3cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x695b40: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x695b40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x695b44: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x695b44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x695b48: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x695b48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x695b4c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x695b4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x695b50: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x695b50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x695b54: 0x328400ff  andi        $a0, $s4, 0xFF
    ctx->pc = 0x695b54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x695b58: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x695b58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x695b5c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x695b5cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x695b60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x695b60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x695b64: 0xc16afa2  jal         func_5ABE88
    ctx->pc = 0x695B64u;
    SET_GPR_U32(ctx, 31, 0x695B6Cu);
    ctx->pc = 0x695B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x695B64u;
    // 0x695b68: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABE88u, 0x695B64u, 0x695B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x695B6Cu;
label_695b6c:
    // 0x695b6c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x695b6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x695b70: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x695b70u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x695b74: 0x0  nop
    ctx->pc = 0x695b74u;
    // NOP
label_695b78:
    // 0x695b78: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x695b78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x695b7c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x695b7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x695b80: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x695b80u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x695b84: 0xc16a962  jal         func_5AA588
    ctx->pc = 0x695B84u;
    SET_GPR_U32(ctx, 31, 0x695B8Cu);
    ctx->pc = 0x695B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x695B84u;
    // 0x695b88: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AA588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AA588u, 0x695B84u, 0x695B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x695B8Cu;
label_695b8c:
    // 0x695b8c: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x695b8cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x695b90: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x695b90u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x695b94: 0xc1a5526  jal         func_695498
    ctx->pc = 0x695B94u;
    SET_GPR_U32(ctx, 31, 0x695B9Cu);
    ctx->pc = 0x695B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x695B94u;
    // 0x695b98: 0x328400ff  andi        $a0, $s4, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x695498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x695498u, 0x695B94u, 0x695B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x695B9Cu;
label_695b9c:
    // 0x695b9c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x695b9cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x695ba0: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x695ba0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x695ba4: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x695ba4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x695ba8: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x695ba8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x695bac: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x695BACu;
    {
        const bool branch_taken_0x695bac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x695BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695BACu;
        // 0x695bb0: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x695bac) {
            ctx->pc = 0x695B78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_695b78;
        }
    }
    ctx->pc = 0x695BB4u;
    // 0x695bb4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x695bb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x695bb8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x695bb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x695bbc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x695bbcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x695bc0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x695bc0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x695bc4: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x695bc4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x695bc8: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x695bc8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x695bcc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x695bccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x695bd0: 0x3e00008  jr          $ra
    ctx->pc = 0x695BD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x695BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695BD0u;
        // 0x695bd4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x695BD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x695BD8u;
}
