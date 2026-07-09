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

// Function: FUN_003fa108
// Address: 0x3fa108 - 0x3fa170
void FUN_003fa108_0x3fa108(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003fa108_0x3fa108");
#endif

    switch (ctx->pc) {
        case 0x3fa130u: goto label_3fa130;
        case 0x3fa160u: goto label_3fa160;
        default: break;
    }

    ctx->pc = 0x3fa108u;

    // 0x3fa108: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3fa108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3fa10c: 0x3c057075  lui         $a1, 0x7075
    ctx->pc = 0x3fa10cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28789 << 16));
    // 0x3fa110: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3fa110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3fa114: 0x3c066469  lui         $a2, 0x6469
    ctx->pc = 0x3fa114u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25705 << 16));
    // 0x3fa118: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3fa118u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa11c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3fa11cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3fa120: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3fa120u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3fa124: 0x34a56470  ori         $a1, $a1, 0x6470
    ctx->pc = 0x3fa124u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25712);
    // 0x3fa128: 0xc0f4c78  jal         func_3D31E0
    ctx->pc = 0x3FA128u;
    SET_GPR_U32(ctx, 31, 0x3FA130u);
    ctx->pc = 0x3FA12Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FA128u;
    // 0x3fa12c: 0x34c67363  ori         $a2, $a2, 0x7363 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29539);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31E0u, 0x3FA128u, 0x3FA130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FA130u;
label_3fa130:
    // 0x3fa130: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x3fa130u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3fa134: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3fa134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3fa138: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3fa138u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x3fa13c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3fa13cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3fa140: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x3fa140u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x3fa144: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3fa144u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3fa148: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3fa148u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa14c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3fa14cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa150: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x3fa150u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa154: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x3fa154u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa158: 0xc0f4c6c  jal         func_3D31B0
    ctx->pc = 0x3FA158u;
    SET_GPR_U32(ctx, 31, 0x3FA160u);
    ctx->pc = 0x3FA15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FA158u;
    // 0x3fa15c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31B0u, 0x3FA158u, 0x3FA160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FA160u;
label_3fa160:
    // 0x3fa160: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3fa160u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3fa164: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3fa164u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3fa168: 0x3e00008  jr          $ra
    ctx->pc = 0x3FA168u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FA16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FA168u;
        // 0x3fa16c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FA168u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FA170u;
}
