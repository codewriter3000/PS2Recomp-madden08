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

// Function: FUN_003c6bf8
// Address: 0x3c6bf8 - 0x3c6c8c
void FUN_003c6bf8_0x3c6bf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c6bf8_0x3c6bf8");
#endif

    switch (ctx->pc) {
        case 0x3c6c1cu: goto label_3c6c1c;
        case 0x3c6c38u: goto label_3c6c38;
        case 0x3c6c40u: goto label_3c6c40;
        case 0x3c6c48u: goto label_3c6c48;
        case 0x3c6c5cu: goto label_3c6c5c;
        default: break;
    }

    ctx->pc = 0x3c6bf8u;

    // 0x3c6bf8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3c6bf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x3c6bfc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c6bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3c6c00: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3c6c00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x3c6c04: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3c6c04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x3c6c08: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3c6c08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x3c6c0c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3C6C0Cu;
    {
        const bool branch_taken_0x3c6c0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3C6C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6C0Cu;
        // 0x3c6c10: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6c0c) {
            ctx->pc = 0x3C6C24u;
            goto label_3c6c24;
        }
    }
    ctx->pc = 0x3C6C14u;
    // 0x3c6c14: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3C6C14u;
    SET_GPR_U32(ctx, 31, 0x3C6C1Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C6C14u, 0x3C6C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6C1Cu;
label_3c6c1c:
    // 0x3c6c1c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x3C6C1Cu;
    {
        const bool branch_taken_0x3c6c1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6C1Cu;
        // 0x3c6c20: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6c1c) {
            ctx->pc = 0x3C6C78u;
            goto label_3c6c78;
        }
    }
    ctx->pc = 0x3C6C24u;
label_3c6c24:
    // 0x3c6c24: 0x8f924c10  lw          $s2, 0x4C10($gp)
    ctx->pc = 0x3c6c24u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19472)));
    // 0x3c6c28: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3c6c28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3c6c2c: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x3c6c2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x3c6c30: 0xc0eafba  jal         func_3ABEE8
    ctx->pc = 0x3C6C30u;
    SET_GPR_U32(ctx, 31, 0x3C6C38u);
    ctx->pc = 0x3C6C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6C30u;
    // 0x3c6c34: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABEE8u, 0x3C6C30u, 0x3C6C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6C38u;
label_3c6c38:
    // 0x3c6c38: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x3c6c38u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x3c6c3c: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x3c6c3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3c6c40:
    // 0x3c6c40: 0xc0f23b0  jal         func_3C8EC0
    ctx->pc = 0x3C6C40u;
    SET_GPR_U32(ctx, 31, 0x3C6C48u);
    ctx->pc = 0x3C6C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6C40u;
    // 0x3c6c44: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C8EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C8EC0u, 0x3C6C40u, 0x3C6C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6C48u;
label_3c6c48:
    // 0x3c6c48: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x3c6c48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x3c6c4c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3c6c4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c6c50: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3c6c50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3c6c54: 0xc0eafc8  jal         func_3ABF20
    ctx->pc = 0x3C6C54u;
    SET_GPR_U32(ctx, 31, 0x3C6C5Cu);
    ctx->pc = 0x3C6C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6C54u;
    // 0x3c6c58: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABF20u, 0x3C6C54u, 0x3C6C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6C5Cu;
label_3c6c5c:
    // 0x3c6c5c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3c6c5cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x3c6c60: 0x2a020014  slti        $v0, $s0, 0x14
    ctx->pc = 0x3c6c60u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x3c6c64: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x3C6C64u;
    {
        const bool branch_taken_0x3c6c64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3c6c64) {
            ctx->pc = 0x3C6C68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C6C64u;
            // 0x3c6c68: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C6C40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3c6c40;
        }
    }
    ctx->pc = 0x3C6C6Cu;
    // 0x3c6c6c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x3c6c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c6c70: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3c6c70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x3c6c74: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3c6c74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3c6c78:
    // 0x3c6c78: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3c6c78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3c6c7c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3c6c7cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3c6c80: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x3c6c80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3c6c84: 0x3e00008  jr          $ra
    ctx->pc = 0x3C6C84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C6C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6C84u;
        // 0x3c6c88: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C6C84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C6C8Cu;
}
