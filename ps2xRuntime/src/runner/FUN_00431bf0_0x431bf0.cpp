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

// Function: FUN_00431bf0
// Address: 0x431bf0 - 0x431c18
void FUN_00431bf0_0x431bf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00431bf0_0x431bf0");
#endif

    switch (ctx->pc) {
        case 0x431c00u: goto label_431c00;
        case 0x431c0cu: goto label_431c0c;
        default: break;
    }

    ctx->pc = 0x431bf0u;

    // 0x431bf0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x431bf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x431bf4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x431bf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x431bf8: 0xc1472e4  jal         func_51CB90
    ctx->pc = 0x431BF8u;
    SET_GPR_U32(ctx, 31, 0x431C00u);
    ctx->pc = 0x51CB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB90u, 0x431BF8u, 0x431C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431C00u;
label_431c00:
    // 0x431c00: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x431c00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x431c04: 0xc14af4e  jal         func_52BD38
    ctx->pc = 0x431C04u;
    SET_GPR_U32(ctx, 31, 0x431C0Cu);
    ctx->pc = 0x431C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431C04u;
    // 0x431c08: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD38u, 0x431C04u, 0x431C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431C0Cu;
label_431c0c:
    // 0x431c0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x431c0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x431c10: 0x3e00008  jr          $ra
    ctx->pc = 0x431C10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x431C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x431C10u;
        // 0x431c14: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x431C10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x431C18u;
}
