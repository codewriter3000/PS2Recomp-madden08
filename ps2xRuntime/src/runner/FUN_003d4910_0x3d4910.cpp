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

// Function: FUN_003d4910
// Address: 0x3d4910 - 0x3d4978
void FUN_003d4910_0x3d4910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d4910_0x3d4910");
#endif

    switch (ctx->pc) {
        case 0x3d4938u: goto label_3d4938;
        case 0x3d4968u: goto label_3d4968;
        default: break;
    }

    ctx->pc = 0x3d4910u;

    // 0x3d4910: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3d4910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3d4914: 0x3c05676d  lui         $a1, 0x676D
    ctx->pc = 0x3d4914u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26477 << 16));
    // 0x3d4918: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3d4918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3d491c: 0x3c066465  lui         $a2, 0x6465
    ctx->pc = 0x3d491cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25701 << 16));
    // 0x3d4920: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3d4920u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4924: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3d4924u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3d4928: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3d4928u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3d492c: 0x34a57574  ori         $a1, $a1, 0x7574
    ctx->pc = 0x3d492cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30068);
    // 0x3d4930: 0xc0f4c78  jal         func_3D31E0
    ctx->pc = 0x3D4930u;
    SET_GPR_U32(ctx, 31, 0x3D4938u);
    ctx->pc = 0x3D4934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D4930u;
    // 0x3d4934: 0x34c67374  ori         $a2, $a2, 0x7374 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29556);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31E0u, 0x3D4930u, 0x3D4938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D4938u;
label_3d4938:
    // 0x3d4938: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3d4938u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3d493c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3d493cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4940: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x3d4940u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x3d4944: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3d4944u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3d4948: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x3d4948u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x3d494c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3d494cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3d4950: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3d4950u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4954: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3d4954u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4958: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x3d4958u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d495c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x3d495cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4960: 0xc0f4c6c  jal         func_3D31B0
    ctx->pc = 0x3D4960u;
    SET_GPR_U32(ctx, 31, 0x3D4968u);
    ctx->pc = 0x3D4964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D4960u;
    // 0x3d4964: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31B0u, 0x3D4960u, 0x3D4968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D4968u;
label_3d4968:
    // 0x3d4968: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3d4968u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3d496c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3d496cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d4970: 0x3e00008  jr          $ra
    ctx->pc = 0x3D4970u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D4974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D4970u;
        // 0x3d4974: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D4970u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D4978u;
}
