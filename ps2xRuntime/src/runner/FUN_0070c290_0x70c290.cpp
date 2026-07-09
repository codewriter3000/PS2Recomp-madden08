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

// Function: FUN_0070c290
// Address: 0x70c290 - 0x70c2f0
void FUN_0070c290_0x70c290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0070c290_0x70c290");
#endif

    switch (ctx->pc) {
        case 0x70c2b4u: goto label_70c2b4;
        case 0x70c2c4u: goto label_70c2c4;
        case 0x70c2d4u: goto label_70c2d4;
        default: break;
    }

    ctx->pc = 0x70c290u;

    // 0x70c290: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x70c290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x70c294: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x70c294u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70c298: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x70c298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x70c29c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x70c29cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x70c2a0: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x70c2a0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x70c2a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x70c2a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x70c2a8: 0x26108660  addiu       $s0, $s0, -0x79A0
    ctx->pc = 0x70c2a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294936160));
    // 0x70c2ac: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x70C2ACu;
    SET_GPR_U32(ctx, 31, 0x70C2B4u);
    ctx->pc = 0x70C2B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70C2ACu;
    // 0x70c2b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x70C2ACu, 0x70C2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70C2B4u;
label_70c2b4:
    // 0x70c2b4: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x70c2b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x70c2b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x70c2b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70c2bc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x70C2BCu;
    SET_GPR_U32(ctx, 31, 0x70C2C4u);
    ctx->pc = 0x70C2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70C2BCu;
    // 0x70c2c0: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x70C2BCu, 0x70C2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70C2C4u;
label_70c2c4:
    // 0x70c2c4: 0x26040020  addiu       $a0, $s0, 0x20
    ctx->pc = 0x70c2c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x70c2c8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x70c2c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70c2cc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x70C2CCu;
    SET_GPR_U32(ctx, 31, 0x70C2D4u);
    ctx->pc = 0x70C2D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70C2CCu;
    // 0x70c2d0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x70C2CCu, 0x70C2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70C2D4u;
label_70c2d4:
    // 0x70c2d4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x70c2d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x70c2d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x70c2d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x70c2dc: 0xa2030021  sb          $v1, 0x21($s0)
    ctx->pc = 0x70c2dcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 33), (uint8_t)GPR_U32(ctx, 3));
    // 0x70c2e0: 0xa2030020  sb          $v1, 0x20($s0)
    ctx->pc = 0x70c2e0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 32), (uint8_t)GPR_U32(ctx, 3));
    // 0x70c2e4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x70c2e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x70c2e8: 0x3e00008  jr          $ra
    ctx->pc = 0x70C2E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70C2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C2E8u;
        // 0x70c2ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70C2E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70C2F0u;
}
