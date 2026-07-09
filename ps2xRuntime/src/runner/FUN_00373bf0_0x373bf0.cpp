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

// Function: FUN_00373bf0
// Address: 0x373bf0 - 0x373c18
void FUN_00373bf0_0x373bf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00373bf0_0x373bf0");
#endif

    switch (ctx->pc) {
        case 0x373c0cu: goto label_373c0c;
        default: break;
    }

    ctx->pc = 0x373bf0u;

    // 0x373bf0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x373bf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x373bf4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x373bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x373bf8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x373bf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x373bfc: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x373bfcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x373c00: 0x2442c4f0  addiu       $v0, $v0, -0x3B10
    ctx->pc = 0x373c00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952176));
    // 0x373c04: 0xc0dcee2  jal         func_373B88
    ctx->pc = 0x373C04u;
    SET_GPR_U32(ctx, 31, 0x373C0Cu);
    ctx->pc = 0x373C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x373C04u;
    // 0x373c08: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x373B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x373B88u, 0x373C04u, 0x373C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373C0Cu;
label_373c0c:
    // 0x373c0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x373c0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x373c10: 0x3e00008  jr          $ra
    ctx->pc = 0x373C10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x373C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373C10u;
        // 0x373c14: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x373C10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x373C18u;
}
