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

// Function: sub_0023C9D0
// Address: 0x23c9d0 - 0x23ca00
void sub_0023C9D0_0x23c9d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023C9D0_0x23c9d0");
#endif

    switch (ctx->pc) {
        case 0x23c9f0u: goto label_23c9f0;
        default: break;
    }

    ctx->pc = 0x23c9d0u;

    // 0x23c9d0: 0x9786decc  lhu         $a2, -0x2134($gp)
    ctx->pc = 0x23c9d0u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294958796)));
    // 0x23c9d4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23c9d4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23c9d8: 0x9782dece  lhu         $v0, -0x2132($gp)
    ctx->pc = 0x23c9d8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294958798)));
    // 0x23c9dc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x23c9dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x23c9e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23c9e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23c9e4: 0x24a5b670  addiu       $a1, $a1, -0x4990
    ctx->pc = 0x23c9e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948464));
    // 0x23c9e8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x23C9E8u;
    SET_GPR_U32(ctx, 31, 0x23C9F0u);
    ctx->pc = 0x23C9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C9E8u;
    // 0x23c9ec: 0xc23023  subu        $a2, $a2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x23C9E8u, 0x23C9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C9F0u;
label_23c9f0:
    // 0x23c9f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23c9f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23c9f4: 0x3e00008  jr          $ra
    ctx->pc = 0x23C9F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23C9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C9F4u;
        // 0x23c9f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23C9F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23C9FCu;
    // 0x23c9fc: 0x0  nop
    ctx->pc = 0x23c9fcu;
    // NOP
}
