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

// Function: sub_0052BD68
// Address: 0x52bd68 - 0x52bd98
void sub_0052BD68_0x52bd68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0052BD68_0x52bd68");
#endif

    switch (ctx->pc) {
        case 0x52bd88u: goto label_52bd88;
        default: break;
    }

    ctx->pc = 0x52bd68u;

    // 0x52bd68: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x52bd68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52bd6c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x52bd6cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x52bd70: 0x3c040052  lui         $a0, 0x52
    ctx->pc = 0x52bd70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)82 << 16));
    // 0x52bd74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x52bd74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x52bd78: 0x24842ee0  addiu       $a0, $a0, 0x2EE0
    ctx->pc = 0x52bd78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12000));
    // 0x52bd7c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x52bd7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52bd80: 0xc14aec6  jal         func_52BB18
    ctx->pc = 0x52BD80u;
    SET_GPR_U32(ctx, 31, 0x52BD88u);
    ctx->pc = 0x52BD84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52BD80u;
    // 0x52bd84: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BB18u, 0x52BD80u, 0x52BD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52BD88u;
label_52bd88:
    // 0x52bd88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x52bd88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x52bd8c: 0x3e00008  jr          $ra
    ctx->pc = 0x52BD8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52BD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52BD8Cu;
        // 0x52bd90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52BD8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52BD94u;
    // 0x52bd94: 0x0  nop
    ctx->pc = 0x52bd94u;
    // NOP
}
