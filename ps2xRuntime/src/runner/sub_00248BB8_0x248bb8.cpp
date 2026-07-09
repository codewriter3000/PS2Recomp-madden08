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

// Function: sub_00248BB8
// Address: 0x248bb8 - 0x248be8
void sub_00248BB8_0x248bb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00248BB8_0x248bb8");
#endif

    switch (ctx->pc) {
        case 0x248bd0u: goto label_248bd0;
        default: break;
    }

    ctx->pc = 0x248bb8u;

    // 0x248bb8: 0xaf84e32c  sw          $a0, -0x1CD4($gp)
    ctx->pc = 0x248bb8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294959916), GPR_U32(ctx, 4));
    // 0x248bbc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x248bbcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x248bc0: 0x3c040024  lui         $a0, 0x24
    ctx->pc = 0x248bc0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)36 << 16));
    // 0x248bc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x248bc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x248bc8: 0xc073604  jal         func_1CD810
    ctx->pc = 0x248BC8u;
    SET_GPR_U32(ctx, 31, 0x248BD0u);
    ctx->pc = 0x248BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248BC8u;
    // 0x248bcc: 0x24847aa0  addiu       $a0, $a0, 0x7AA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CD810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD810u, 0x248BC8u, 0x248BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248BD0u;
label_248bd0:
    // 0x248bd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x248bd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x248bd4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x248bd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x248bd8: 0xac222ea4  sw          $v0, 0x2EA4($at)
    ctx->pc = 0x248bd8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912EA4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912EA4u, _value); } while (0);
    // 0x248bdc: 0x3e00008  jr          $ra
    ctx->pc = 0x248BDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x248BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248BDCu;
        // 0x248be0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x248BDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x248BE4u;
    // 0x248be4: 0x0  nop
    ctx->pc = 0x248be4u;
    // NOP
}
