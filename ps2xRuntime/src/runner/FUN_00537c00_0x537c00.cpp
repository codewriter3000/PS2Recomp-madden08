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

// Function: FUN_00537c00
// Address: 0x537c00 - 0x537c20
void FUN_00537c00_0x537c00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00537c00_0x537c00");
#endif

    switch (ctx->pc) {
        case 0x537c14u: goto label_537c14;
        default: break;
    }

    ctx->pc = 0x537c00u;

    // 0x537c00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x537c00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x537c04: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x537c04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x537c08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x537c08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x537c0c: 0xc14d80a  jal         func_536028
    ctx->pc = 0x537C0Cu;
    SET_GPR_U32(ctx, 31, 0x537C14u);
    ctx->pc = 0x537C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x537C0Cu;
    // 0x537c10: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x536028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x536028u, 0x537C0Cu, 0x537C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x537C14u;
label_537c14:
    // 0x537c14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x537c14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x537c18: 0x3e00008  jr          $ra
    ctx->pc = 0x537C18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x537C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x537C18u;
        // 0x537c1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x537C18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x537C20u;
}
