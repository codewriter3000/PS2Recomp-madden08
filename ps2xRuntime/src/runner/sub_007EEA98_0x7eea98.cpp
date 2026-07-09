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

// Function: sub_007EEA98
// Address: 0x7eea98 - 0x7eeaf8
void sub_007EEA98_0x7eea98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007EEA98_0x7eea98");
#endif

    switch (ctx->pc) {
        case 0x7eeab4u: goto label_7eeab4;
        case 0x7eeaccu: goto label_7eeacc;
        case 0x7eead8u: goto label_7eead8;
        default: break;
    }

    ctx->pc = 0x7eea98u;

    // 0x7eea98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7eea98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7eea9c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7eea9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7eeaa0: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x7eeaa0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x7eeaa4: 0x1200000e  beqz        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x7EEAA4u;
    {
        const bool branch_taken_0x7eeaa4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EEAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EEAA4u;
        // 0x7eeaa8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eeaa4) {
            ctx->pc = 0x7EEAE0u;
            goto label_7eeae0;
        }
    }
    ctx->pc = 0x7EEAACu;
    // 0x7eeaac: 0xc1ecd42  jal         func_7B3508
    ctx->pc = 0x7EEAACu;
    SET_GPR_U32(ctx, 31, 0x7EEAB4u);
    ctx->pc = 0x7EEAB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EEAACu;
    // 0x7eeab0: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3508u, 0x7EEAACu, 0x7EEAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EEAB4u;
label_7eeab4:
    // 0x7eeab4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7eeab4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eeab8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7eeab8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7eeabc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7eeabcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eeac0: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x7eeac0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x7eeac4: 0xc1ed16a  jal         func_7B45A8
    ctx->pc = 0x7EEAC4u;
    SET_GPR_U32(ctx, 31, 0x7EEACCu);
    ctx->pc = 0x7EEAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EEAC4u;
    // 0x7eeac8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B45A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B45A8u, 0x7EEAC4u, 0x7EEACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EEACCu;
label_7eeacc:
    // 0x7eeacc: 0xaf821fcc  sw          $v0, 0x1FCC($gp)
    ctx->pc = 0x7eeaccu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 8140), GPR_U32(ctx, 2));
    // 0x7eead0: 0xc1ecd42  jal         func_7B3508
    ctx->pc = 0x7EEAD0u;
    SET_GPR_U32(ctx, 31, 0x7EEAD8u);
    ctx->pc = 0x7EEAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EEAD0u;
    // 0x7eead4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3508u, 0x7EEAD0u, 0x7EEAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EEAD8u;
label_7eead8:
    // 0x7eead8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7EEAD8u;
    {
        const bool branch_taken_0x7eead8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EEADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EEAD8u;
        // 0x7eeadc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eead8) {
            ctx->pc = 0x7EEAE8u;
            goto label_7eeae8;
        }
    }
    ctx->pc = 0x7EEAE0u;
label_7eeae0:
    // 0x7eeae0: 0xaf801fcc  sw          $zero, 0x1FCC($gp)
    ctx->pc = 0x7eeae0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 8140), GPR_U32(ctx, 0));
    // 0x7eeae4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7eeae4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7eeae8:
    // 0x7eeae8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7eeae8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7eeaec: 0x3e00008  jr          $ra
    ctx->pc = 0x7EEAECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EEAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EEAECu;
        // 0x7eeaf0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EEAECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EEAF4u;
    // 0x7eeaf4: 0x0  nop
    ctx->pc = 0x7eeaf4u;
    // NOP
}
