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

// Function: sub_00538498
// Address: 0x538498 - 0x5384f8
void sub_00538498_0x538498(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00538498_0x538498");
#endif

    switch (ctx->pc) {
        case 0x5384b4u: goto label_5384b4;
        case 0x5384c4u: goto label_5384c4;
        case 0x5384d4u: goto label_5384d4;
        case 0x5384e4u: goto label_5384e4;
        default: break;
    }

    ctx->pc = 0x538498u;

    // 0x538498: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x538498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x53849c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x53849cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5384a0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5384a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5384a4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x5384a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5384a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5384a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5384ac: 0xc206886  jal         func_81A218
    ctx->pc = 0x5384ACu;
    SET_GPR_U32(ctx, 31, 0x5384B4u);
    ctx->pc = 0x5384B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5384ACu;
    // 0x5384b0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x5384ACu, 0x5384B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5384B4u;
label_5384b4:
    // 0x5384b4: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x5384b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x5384b8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x5384b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5384bc: 0xc206886  jal         func_81A218
    ctx->pc = 0x5384BCu;
    SET_GPR_U32(ctx, 31, 0x5384C4u);
    ctx->pc = 0x5384C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5384BCu;
    // 0x5384c0: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x5384BCu, 0x5384C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5384C4u;
label_5384c4:
    // 0x5384c4: 0x26040124  addiu       $a0, $s0, 0x124
    ctx->pc = 0x5384c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 292));
    // 0x5384c8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x5384c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5384cc: 0xc206886  jal         func_81A218
    ctx->pc = 0x5384CCu;
    SET_GPR_U32(ctx, 31, 0x5384D4u);
    ctx->pc = 0x5384D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5384CCu;
    // 0x5384d0: 0x240501f8  addiu       $a1, $zero, 0x1F8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x5384CCu, 0x5384D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5384D4u;
label_5384d4:
    // 0x5384d4: 0x260403fc  addiu       $a0, $s0, 0x3FC
    ctx->pc = 0x5384d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1020));
    // 0x5384d8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x5384d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5384dc: 0xc206886  jal         func_81A218
    ctx->pc = 0x5384DCu;
    SET_GPR_U32(ctx, 31, 0x5384E4u);
    ctx->pc = 0x5384E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5384DCu;
    // 0x5384e0: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x5384DCu, 0x5384E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5384E4u;
label_5384e4:
    // 0x5384e4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5384e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5384e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5384e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5384ec: 0x3e00008  jr          $ra
    ctx->pc = 0x5384ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5384F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5384ECu;
        // 0x5384f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5384ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5384F4u;
    // 0x5384f4: 0x0  nop
    ctx->pc = 0x5384f4u;
    // NOP
}
