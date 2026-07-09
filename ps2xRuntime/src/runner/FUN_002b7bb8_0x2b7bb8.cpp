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

// Function: FUN_002b7bb8
// Address: 0x2b7bb8 - 0x2b7be0
void FUN_002b7bb8_0x2b7bb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b7bb8_0x2b7bb8");
#endif

    switch (ctx->pc) {
        case 0x2b7bccu: goto label_2b7bcc;
        default: break;
    }

    ctx->pc = 0x2b7bb8u;

    // 0x2b7bb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2b7bb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2b7bbc: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x2b7bbcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x2b7bc0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b7bc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b7bc4: 0xc0adea0  jal         func_2B7A80
    ctx->pc = 0x2B7BC4u;
    SET_GPR_U32(ctx, 31, 0x2B7BCCu);
    ctx->pc = 0x2B7BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B7BC4u;
    // 0x2b7bc8: 0x248463b8  addiu       $a0, $a0, 0x63B8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B7A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B7A80u, 0x2B7BC4u, 0x2B7BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B7BCCu;
label_2b7bcc:
    // 0x2b7bcc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2b7bccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2b7bd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b7bd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b7bd4: 0xaf820354  sw          $v0, 0x354($gp)
    ctx->pc = 0x2b7bd4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 852), GPR_U32(ctx, 2));
    // 0x2b7bd8: 0x3e00008  jr          $ra
    ctx->pc = 0x2B7BD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B7BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7BD8u;
        // 0x2b7bdc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B7BD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B7BE0u;
}
