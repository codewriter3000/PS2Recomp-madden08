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

// Function: sub_002B0B50
// Address: 0x2b0b50 - 0x2b0b90
void sub_002B0B50_0x2b0b50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B0B50_0x2b0b50");
#endif

    switch (ctx->pc) {
        case 0x2b0b78u: goto label_2b0b78;
        case 0x2b0b80u: goto label_2b0b80;
        default: break;
    }

    ctx->pc = 0x2b0b50u;

    // 0x2b0b50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2b0b50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2b0b54: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x2b0b54u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x2b0b58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b0b58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b0b5c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2b0b5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0b60: 0x248462a0  addiu       $a0, $a0, 0x62A0
    ctx->pc = 0x2b0b60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25248));
    // 0x2b0b64: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x2b0b64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x2b0b68: 0xaf800210  sw          $zero, 0x210($gp)
    ctx->pc = 0x2b0b68u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 528), GPR_U32(ctx, 0));
    // 0x2b0b6c: 0xaf800214  sw          $zero, 0x214($gp)
    ctx->pc = 0x2b0b6cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 532), GPR_U32(ctx, 0));
    // 0x2b0b70: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x2B0B70u;
    SET_GPR_U32(ctx, 31, 0x2B0B78u);
    ctx->pc = 0x2B0B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0B70u;
    // 0x2b0b74: 0xaf800218  sw          $zero, 0x218($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 536), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2B0B70u, 0x2B0B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0B78u;
label_2b0b78:
    // 0x2b0b78: 0xc0ac2f4  jal         func_2B0BD0
    ctx->pc = 0x2B0B78u;
    SET_GPR_U32(ctx, 31, 0x2B0B80u);
    ctx->pc = 0x2B0BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B0BD0u, 0x2B0B78u, 0x2B0B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0B80u;
label_2b0b80:
    // 0x2b0b80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b0b80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b0b84: 0x3e00008  jr          $ra
    ctx->pc = 0x2B0B84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B0B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0B84u;
        // 0x2b0b88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B0B84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B0B8Cu;
    // 0x2b0b8c: 0x0  nop
    ctx->pc = 0x2b0b8cu;
    // NOP
}
