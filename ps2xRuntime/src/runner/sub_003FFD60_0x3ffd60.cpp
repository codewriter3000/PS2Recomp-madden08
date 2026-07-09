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

// Function: sub_003FFD60
// Address: 0x3ffd60 - 0x3ffd98
void sub_003FFD60_0x3ffd60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003FFD60_0x3ffd60");
#endif

    switch (ctx->pc) {
        case 0x3ffd80u: goto label_3ffd80;
        default: break;
    }

    ctx->pc = 0x3ffd60u;

    // 0x3ffd60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ffd60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3ffd64: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x3ffd64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ffd68: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ffd68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3ffd6c: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x3ffd6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x3ffd70: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ffd70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ffd74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ffd74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ffd78: 0xc0f71e6  jal         func_3DC798
    ctx->pc = 0x3FFD78u;
    SET_GPR_U32(ctx, 31, 0x3FFD80u);
    ctx->pc = 0x3FFD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FFD78u;
    // 0x3ffd7c: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC798u, 0x3FFD78u, 0x3FFD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FFD80u;
label_3ffd80:
    // 0x3ffd80: 0xae002330  sw          $zero, 0x2330($s0)
    ctx->pc = 0x3ffd80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 9008), GPR_U32(ctx, 0));
    // 0x3ffd84: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ffd84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ffd88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ffd88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ffd8c: 0x3e00008  jr          $ra
    ctx->pc = 0x3FFD8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FFD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FFD8Cu;
        // 0x3ffd90: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FFD8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FFD94u;
    // 0x3ffd94: 0x0  nop
    ctx->pc = 0x3ffd94u;
    // NOP
}
