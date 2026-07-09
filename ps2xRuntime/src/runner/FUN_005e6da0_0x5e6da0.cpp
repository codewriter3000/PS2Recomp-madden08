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

// Function: FUN_005e6da0
// Address: 0x5e6da0 - 0x5e6df8
void FUN_005e6da0_0x5e6da0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005e6da0_0x5e6da0");
#endif

    switch (ctx->pc) {
        case 0x5e6dc0u: goto label_5e6dc0;
        case 0x5e6de0u: goto label_5e6de0;
        default: break;
    }

    ctx->pc = 0x5e6da0u;

    // 0x5e6da0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5e6da0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5e6da4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5e6da4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5e6da8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5e6da8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e6dac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5e6dacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5e6db0: 0x26110014  addiu       $s1, $s0, 0x14
    ctx->pc = 0x5e6db0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x5e6db4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5e6db4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5e6db8: 0xc162e5c  jal         func_58B970
    ctx->pc = 0x5E6DB8u;
    SET_GPR_U32(ctx, 31, 0x5E6DC0u);
    ctx->pc = 0x5E6DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6DB8u;
    // 0x5e6dbc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58B970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58B970u, 0x5E6DB8u, 0x5E6DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6DC0u;
label_5e6dc0:
    // 0x5e6dc0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5e6dc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e6dc4: 0x260500dc  addiu       $a1, $s0, 0xDC
    ctx->pc = 0x5e6dc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 220));
    // 0x5e6dc8: 0x2606013c  addiu       $a2, $s0, 0x13C
    ctx->pc = 0x5e6dc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 316));
    // 0x5e6dcc: 0x2607003c  addiu       $a3, $s0, 0x3C
    ctx->pc = 0x5e6dccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
    // 0x5e6dd0: 0x260800bc  addiu       $t0, $s0, 0xBC
    ctx->pc = 0x5e6dd0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 188));
    // 0x5e6dd4: 0x2609019c  addiu       $t1, $s0, 0x19C
    ctx->pc = 0x5e6dd4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 412));
    // 0x5e6dd8: 0xc162e6a  jal         func_58B9A8
    ctx->pc = 0x5E6DD8u;
    SET_GPR_U32(ctx, 31, 0x5E6DE0u);
    ctx->pc = 0x5E6DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6DD8u;
    // 0x5e6ddc: 0x240a0008  addiu       $t2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58B9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58B9A8u, 0x5E6DD8u, 0x5E6DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6DE0u;
label_5e6de0:
    // 0x5e6de0: 0xa20001a4  sb          $zero, 0x1A4($s0)
    ctx->pc = 0x5e6de0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 420), (uint8_t)GPR_U32(ctx, 0));
    // 0x5e6de4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5e6de4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5e6de8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5e6de8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e6dec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e6decu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e6df0: 0x3e00008  jr          $ra
    ctx->pc = 0x5E6DF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E6DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6DF0u;
        // 0x5e6df4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E6DF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E6DF8u;
}
