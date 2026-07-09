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

// Function: FUN_006af758
// Address: 0x6af758 - 0x6af7a0
void FUN_006af758_0x6af758(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006af758_0x6af758");
#endif

    switch (ctx->pc) {
        case 0x6af778u: goto label_6af778;
        case 0x6af780u: goto label_6af780;
        case 0x6af788u: goto label_6af788;
        default: break;
    }

    ctx->pc = 0x6af758u;

    // 0x6af758: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6af758u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6af75c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x6af75cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6af760: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6af760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6af764: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6af764u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6af768: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6af768u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6af76c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6af76cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6af770: 0xc19e884  jal         func_67A210
    ctx->pc = 0x6AF770u;
    SET_GPR_U32(ctx, 31, 0x6AF778u);
    ctx->pc = 0x6AF774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AF770u;
    // 0x6af774: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67A210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67A210u, 0x6AF770u, 0x6AF778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AF778u;
label_6af778:
    // 0x6af778: 0xc1268ac  jal         func_49A2B0
    ctx->pc = 0x6AF778u;
    SET_GPR_U32(ctx, 31, 0x6AF780u);
    ctx->pc = 0x6AF77Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AF778u;
    // 0x6af77c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A2B0u, 0x6AF778u, 0x6AF780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AF780u;
label_6af780:
    // 0x6af780: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x6AF780u;
    SET_GPR_U32(ctx, 31, 0x6AF788u);
    ctx->pc = 0x6AF784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AF780u;
    // 0x6af784: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x6AF780u, 0x6AF788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AF788u;
label_6af788:
    // 0x6af788: 0x501026  xor         $v0, $v0, $s0
    ctx->pc = 0x6af788u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 16));
    // 0x6af78c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6af78cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6af790: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6af790u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6af794: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x6af794u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x6af798: 0x3e00008  jr          $ra
    ctx->pc = 0x6AF798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6AF79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AF798u;
        // 0x6af79c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6AF798u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6AF7A0u;
}
