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

// Function: FUN_0057aa68
// Address: 0x57aa68 - 0x57aa98
void FUN_0057aa68_0x57aa68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0057aa68_0x57aa68");
#endif

    switch (ctx->pc) {
        case 0x57aa7cu: goto label_57aa7c;
        case 0x57aa88u: goto label_57aa88;
        default: break;
    }

    ctx->pc = 0x57aa68u;

    // 0x57aa68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x57aa68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x57aa6c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x57aa6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x57aa70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57aa70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57aa74: 0xc15ec06  jal         func_57B018
    ctx->pc = 0x57AA74u;
    SET_GPR_U32(ctx, 31, 0x57AA7Cu);
    ctx->pc = 0x57AA78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57AA74u;
    // 0x57aa78: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57B018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57B018u, 0x57AA74u, 0x57AA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57AA7Cu;
label_57aa7c:
    // 0x57aa7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x57aa7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57aa80: 0xc15ec06  jal         func_57B018
    ctx->pc = 0x57AA80u;
    SET_GPR_U32(ctx, 31, 0x57AA88u);
    ctx->pc = 0x57AA84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57AA80u;
    // 0x57aa84: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57B018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57B018u, 0x57AA80u, 0x57AA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57AA88u;
label_57aa88:
    // 0x57aa88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57aa88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57aa8c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x57aa8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57aa90: 0x3e00008  jr          $ra
    ctx->pc = 0x57AA90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57AA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57AA90u;
        // 0x57aa94: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57AA90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57AA98u;
}
