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

// Function: sub_00414870
// Address: 0x414870 - 0x4148a8
void sub_00414870_0x414870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00414870_0x414870");
#endif

    switch (ctx->pc) {
        case 0x414880u: goto label_414880;
        default: break;
    }

    ctx->pc = 0x414870u;

    // 0x414870: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x414870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x414874: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x414874u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x414878: 0xc1bae6e  jal         func_6EB9B8
    ctx->pc = 0x414878u;
    SET_GPR_U32(ctx, 31, 0x414880u);
    ctx->pc = 0x6EB9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB9B8u, 0x414878u, 0x414880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414880u;
label_414880:
    // 0x414880: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x414880u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x414884: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x414884u;
    {
        const bool branch_taken_0x414884 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x414888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414884u;
        // 0x414888: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x414884) {
            ctx->pc = 0x414894u;
            goto label_414894;
        }
    }
    ctx->pc = 0x41488Cu;
    // 0x41488c: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x41488Cu;
    {
        const bool branch_taken_0x41488c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x414890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41488Cu;
        // 0x414890: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41488c) {
            ctx->pc = 0x414898u;
            goto label_414898;
        }
    }
    ctx->pc = 0x414894u;
label_414894:
    // 0x414894: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x414894u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_414898:
    // 0x414898: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x414898u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41489c: 0x3e00008  jr          $ra
    ctx->pc = 0x41489Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4148A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41489Cu;
        // 0x4148a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41489Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4148A4u;
    // 0x4148a4: 0x0  nop
    ctx->pc = 0x4148a4u;
    // NOP
}
