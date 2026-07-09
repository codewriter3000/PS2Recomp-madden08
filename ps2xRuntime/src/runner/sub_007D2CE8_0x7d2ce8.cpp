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

// Function: sub_007D2CE8
// Address: 0x7d2ce8 - 0x7d2d30
void sub_007D2CE8_0x7d2ce8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D2CE8_0x7d2ce8");
#endif

    switch (ctx->pc) {
        case 0x7d2d08u: goto label_7d2d08;
        case 0x7d2d18u: goto label_7d2d18;
        default: break;
    }

    ctx->pc = 0x7d2ce8u;

    // 0x7d2ce8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7d2ce8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7d2cec: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7d2cecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7d2cf0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7d2cf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7d2cf4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7d2cf4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d2cf8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7d2cf8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d2cfc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7d2cfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7d2d00: 0xc1f4b28  jal         func_7D2CA0
    ctx->pc = 0x7D2D00u;
    SET_GPR_U32(ctx, 31, 0x7D2D08u);
    ctx->pc = 0x7D2D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D2D00u;
    // 0x7d2d04: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D2CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2CA0u, 0x7D2D00u, 0x7D2D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D2D08u;
label_7d2d08:
    // 0x7d2d08: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7d2d08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d2d0c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7d2d0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d2d10: 0xc1f4b4c  jal         func_7D2D30
    ctx->pc = 0x7D2D10u;
    SET_GPR_U32(ctx, 31, 0x7D2D18u);
    ctx->pc = 0x7D2D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D2D10u;
    // 0x7d2d14: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D2D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2D30u, 0x7D2D10u, 0x7D2D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D2D18u;
label_7d2d18:
    // 0x7d2d18: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7d2d18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7d2d1c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7d2d1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7d2d20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d2d20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d2d24: 0x3e00008  jr          $ra
    ctx->pc = 0x7D2D24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D2D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2D24u;
        // 0x7d2d28: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D2D24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D2D2Cu;
    // 0x7d2d2c: 0x0  nop
    ctx->pc = 0x7d2d2cu;
    // NOP
}
