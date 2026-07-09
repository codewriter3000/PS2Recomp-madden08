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

// Function: sub_004669A0
// Address: 0x4669a0 - 0x4669d8
void sub_004669A0_0x4669a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004669A0_0x4669a0");
#endif

    switch (ctx->pc) {
        case 0x4669b4u: goto label_4669b4;
        default: break;
    }

    ctx->pc = 0x4669a0u;

    // 0x4669a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4669a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4669a4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4669a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4669a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4669a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4669ac: 0xc115cd0  jal         func_457340
    ctx->pc = 0x4669ACu;
    SET_GPR_U32(ctx, 31, 0x4669B4u);
    ctx->pc = 0x4669B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4669ACu;
    // 0x4669b0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x4669ACu, 0x4669B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4669B4u;
label_4669b4:
    // 0x4669b4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x4669b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x4669b8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x4669b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4669bc: 0x24635d50  addiu       $v1, $v1, 0x5D50
    ctx->pc = 0x4669bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23888));
    // 0x4669c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4669c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4669c4: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x4669c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x4669c8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4669c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4669cc: 0x3e00008  jr          $ra
    ctx->pc = 0x4669CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4669D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4669CCu;
        // 0x4669d0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4669CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4669D4u;
    // 0x4669d4: 0x0  nop
    ctx->pc = 0x4669d4u;
    // NOP
}
