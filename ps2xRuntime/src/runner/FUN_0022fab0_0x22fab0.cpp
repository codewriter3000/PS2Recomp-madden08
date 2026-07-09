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

// Function: FUN_0022fab0
// Address: 0x22fab0 - 0x22faf0
void FUN_0022fab0_0x22fab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0022fab0_0x22fab0");
#endif

    switch (ctx->pc) {
        case 0x22fac0u: goto label_22fac0;
        case 0x22fadcu: goto label_22fadc;
        default: break;
    }

    ctx->pc = 0x22fab0u;

    // 0x22fab0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x22fab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x22fab4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x22fab4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x22fab8: 0xc19e134  jal         func_6784D0
    ctx->pc = 0x22FAB8u;
    SET_GPR_U32(ctx, 31, 0x22FAC0u);
    ctx->pc = 0x22FABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22FAB8u;
    // 0x22fabc: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6784D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6784D0u, 0x22FAB8u, 0x22FAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FAC0u;
label_22fac0:
    // 0x22fac0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x22FAC0u;
    {
        const bool branch_taken_0x22fac0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x22FAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FAC0u;
        // 0x22fac4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22fac0) {
            ctx->pc = 0x22FAE0u;
            goto label_22fae0;
        }
    }
    ctx->pc = 0x22FAC8u;
    // 0x22fac8: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x22fac8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x22facc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22faccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22fad0: 0x24a58490  addiu       $a1, $a1, -0x7B70
    ctx->pc = 0x22fad0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935696));
    // 0x22fad4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22FAD4u;
    SET_GPR_U32(ctx, 31, 0x22FADCu);
    ctx->pc = 0x22FAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22FAD4u;
    // 0x22fad8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22FAD4u, 0x22FADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FADCu;
label_22fadc:
    // 0x22fadc: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x22fadcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22fae0:
    // 0x22fae0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x22fae0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22fae4: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x22fae4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x22fae8: 0x3e00008  jr          $ra
    ctx->pc = 0x22FAE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22FAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FAE8u;
        // 0x22faec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22FAE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22FAF0u;
}
