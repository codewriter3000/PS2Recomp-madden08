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

// Function: FUN_0039fa88
// Address: 0x39fa88 - 0x39faf4
void FUN_0039fa88_0x39fa88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039fa88_0x39fa88");
#endif

    switch (ctx->pc) {
        case 0x39faa8u: goto label_39faa8;
        case 0x39fabcu: goto label_39fabc;
        case 0x39fac8u: goto label_39fac8;
        case 0x39fad0u: goto label_39fad0;
        case 0x39fae0u: goto label_39fae0;
        default: break;
    }

    ctx->pc = 0x39fa88u;

    // 0x39fa88: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x39fa88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x39fa8c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39fa8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39fa90: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x39fa90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x39fa94: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x39fa94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x39fa98: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x39FA98u;
    {
        const bool branch_taken_0x39fa98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39FA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FA98u;
        // 0x39fa9c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39fa98) {
            ctx->pc = 0x39FAD8u;
            goto label_39fad8;
        }
    }
    ctx->pc = 0x39FAA0u;
    // 0x39faa0: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x39FAA0u;
    SET_GPR_U32(ctx, 31, 0x39FAA8u);
    ctx->pc = 0x39FAA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FAA0u;
    // 0x39faa4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39FAA0u, 0x39FAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FAA8u;
label_39faa8:
    // 0x39faa8: 0x8f903c64  lw          $s0, 0x3C64($gp)
    ctx->pc = 0x39faa8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15460)));
    // 0x39faac: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x39faacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39fab0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x39fab0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39fab4: 0xc0e2f3a  jal         func_38BCE8
    ctx->pc = 0x39FAB4u;
    SET_GPR_U32(ctx, 31, 0x39FABCu);
    ctx->pc = 0x39FAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FAB4u;
    // 0x39fab8: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38BCE8u, 0x39FAB4u, 0x39FABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FABCu;
label_39fabc:
    // 0x39fabc: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x39fabcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x39fac0: 0xc0e2e6a  jal         func_38B9A8
    ctx->pc = 0x39FAC0u;
    SET_GPR_U32(ctx, 31, 0x39FAC8u);
    ctx->pc = 0x39FAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FAC0u;
    // 0x39fac4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38B9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38B9A8u, 0x39FAC0u, 0x39FAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FAC8u;
label_39fac8:
    // 0x39fac8: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x39FAC8u;
    SET_GPR_U32(ctx, 31, 0x39FAD0u);
    ctx->pc = 0x39FACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FAC8u;
    // 0x39facc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39FAC8u, 0x39FAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FAD0u;
label_39fad0:
    // 0x39fad0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x39FAD0u;
    {
        const bool branch_taken_0x39fad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39FAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FAD0u;
        // 0x39fad4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39fad0) {
            ctx->pc = 0x39FAE4u;
            goto label_39fae4;
        }
    }
    ctx->pc = 0x39FAD8u;
label_39fad8:
    // 0x39fad8: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39FAD8u;
    SET_GPR_U32(ctx, 31, 0x39FAE0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39FAD8u, 0x39FAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FAE0u;
label_39fae0:
    // 0x39fae0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x39fae0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_39fae4:
    // 0x39fae4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x39fae4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x39fae8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39fae8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39faec: 0x3e00008  jr          $ra
    ctx->pc = 0x39FAECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39FAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FAECu;
        // 0x39faf0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39FAECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39FAF4u;
}
