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

// Function: sub_006523A8
// Address: 0x6523a8 - 0x6523f0
void sub_006523A8_0x6523a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006523A8_0x6523a8");
#endif

    switch (ctx->pc) {
        case 0x6523d0u: goto label_6523d0;
        default: break;
    }

    ctx->pc = 0x6523a8u;

    // 0x6523a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6523a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6523ac: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6523acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6523b0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6523b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6523b4: 0x24a58ac8  addiu       $a1, $a1, -0x7538
    ctx->pc = 0x6523b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937288));
    // 0x6523b8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6523b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6523bc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6523bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6523c0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6523c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6523c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6523c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6523c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6523C8u;
    SET_GPR_U32(ctx, 31, 0x6523D0u);
    ctx->pc = 0x6523CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6523C8u;
    // 0x6523cc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6523C8u, 0x6523D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6523D0u;
label_6523d0:
    // 0x6523d0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x6523d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6523d4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6523d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6523d8: 0x2038026  xor         $s0, $s0, $v1
    ctx->pc = 0x6523d8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 3));
    // 0x6523dc: 0x2e020001  sltiu       $v0, $s0, 0x1
    ctx->pc = 0x6523dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x6523e0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6523e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6523e4: 0x3e00008  jr          $ra
    ctx->pc = 0x6523E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6523E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6523E4u;
        // 0x6523e8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6523E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6523ECu;
    // 0x6523ec: 0x0  nop
    ctx->pc = 0x6523ecu;
    // NOP
}
