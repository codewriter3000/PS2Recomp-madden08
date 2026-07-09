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

// Function: sub_00707BE0
// Address: 0x707be0 - 0x707c60
void sub_00707BE0_0x707be0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00707BE0_0x707be0");
#endif

    switch (ctx->pc) {
        case 0x707c04u: goto label_707c04;
        case 0x707c18u: goto label_707c18;
        case 0x707c28u: goto label_707c28;
        default: break;
    }

    ctx->pc = 0x707be0u;

    // 0x707be0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x707be0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x707be4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x707be4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x707be8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x707be8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x707bec: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x707becu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x707bf0: 0x24920010  addiu       $s2, $a0, 0x10
    ctx->pc = 0x707bf0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x707bf4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x707bf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x707bf8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x707bf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x707bfc: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x707BFCu;
    SET_GPR_U32(ctx, 31, 0x707C04u);
    ctx->pc = 0x707C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x707BFCu;
    // 0x707c00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x707BFCu, 0x707C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707C04u;
label_707c04:
    // 0x707c04: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x707c04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x707c08: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x707c08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x707c0c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x707c0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x707c10: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x707C10u;
    SET_GPR_U32(ctx, 31, 0x707C18u);
    ctx->pc = 0x707C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x707C10u;
    // 0x707c14: 0x24060011  addiu       $a2, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x707C10u, 0x707C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707C18u;
label_707c18:
    // 0x707c18: 0x2e220011  sltiu       $v0, $s1, 0x11
    ctx->pc = 0x707c18u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x707c1c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x707C1Cu;
    {
        const bool branch_taken_0x707c1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x707C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x707C1Cu;
        // 0x707c20: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x707c1c) {
            ctx->pc = 0x707C48u;
            goto label_707c48;
        }
    }
    ctx->pc = 0x707C24u;
    // 0x707c24: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x707c24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_707c28:
    // 0x707c28: 0x911821  addu        $v1, $a0, $s1
    ctx->pc = 0x707c28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x707c2c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x707c2cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x707c30: 0x2e220011  sltiu       $v0, $s1, 0x11
    ctx->pc = 0x707c30u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x707c34: 0x0  nop
    ctx->pc = 0x707c34u;
    // NOP
    // 0x707c38: 0x0  nop
    ctx->pc = 0x707c38u;
    // NOP
    // 0x707c3c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x707C3Cu;
    {
        const bool branch_taken_0x707c3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x707C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x707C3Cu;
        // 0x707c40: 0xa0600000  sb          $zero, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x707c3c) {
            ctx->pc = 0x707C28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_707c28;
        }
    }
    ctx->pc = 0x707C44u;
    // 0x707c44: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x707c44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_707c48:
    // 0x707c48: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x707c48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x707c4c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x707c4cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x707c50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x707c50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x707c54: 0x3e00008  jr          $ra
    ctx->pc = 0x707C54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x707C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x707C54u;
        // 0x707c58: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x707C54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x707C5Cu;
    // 0x707c5c: 0x0  nop
    ctx->pc = 0x707c5cu;
    // NOP
}
