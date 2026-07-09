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

// Function: FUN_003abf68
// Address: 0x3abf68 - 0x3abfa0
void FUN_003abf68_0x3abf68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003abf68_0x3abf68");
#endif

    switch (ctx->pc) {
        case 0x3abf80u: goto label_3abf80;
        case 0x3abf88u: goto label_3abf88;
        default: break;
    }

    ctx->pc = 0x3abf68u;

    // 0x3abf68: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3abf68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3abf6c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3abf6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3abf70: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3abf70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3abf74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3abf74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3abf78: 0xc0b614a  jal         func_2D8528
    ctx->pc = 0x3ABF78u;
    SET_GPR_U32(ctx, 31, 0x3ABF80u);
    ctx->pc = 0x3ABF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ABF78u;
    // 0x3abf7c: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x3ABF78u, 0x3ABF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ABF80u;
label_3abf80:
    // 0x3abf80: 0xc0bc364  jal         func_2F0D90
    ctx->pc = 0x3ABF80u;
    SET_GPR_U32(ctx, 31, 0x3ABF88u);
    ctx->pc = 0x3ABF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ABF80u;
    // 0x3abf84: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F0D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F0D90u, 0x3ABF80u, 0x3ABF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ABF88u;
label_3abf88:
    // 0x3abf88: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x3abf88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x3abf8c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3abf8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3abf90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3abf90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3abf94: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3abf94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3abf98: 0x3e00008  jr          $ra
    ctx->pc = 0x3ABF98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3ABF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ABF98u;
        // 0x3abf9c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ABF98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3ABFA0u;
}
