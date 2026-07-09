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

// Function: FUN_004074b0
// Address: 0x4074b0 - 0x4074f0
void FUN_004074b0_0x4074b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004074b0_0x4074b0");
#endif

    switch (ctx->pc) {
        case 0x4074ccu: goto label_4074cc;
        case 0x4074d4u: goto label_4074d4;
        default: break;
    }

    ctx->pc = 0x4074b0u;

    // 0x4074b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4074b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4074b4: 0x24850d98  addiu       $a1, $a0, 0xD98
    ctx->pc = 0x4074b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 3480));
    // 0x4074b8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4074b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4074bc: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x4074bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4074c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4074c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4074c4: 0xc0f808a  jal         func_3E0228
    ctx->pc = 0x4074C4u;
    SET_GPR_U32(ctx, 31, 0x4074CCu);
    ctx->pc = 0x4074C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4074C4u;
    // 0x4074c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x4074C4u, 0x4074CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4074CCu;
label_4074cc:
    // 0x4074cc: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x4074CCu;
    SET_GPR_U32(ctx, 31, 0x4074D4u);
    ctx->pc = 0x4074D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4074CCu;
    // 0x4074d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x4074CCu, 0x4074D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4074D4u;
label_4074d4:
    // 0x4074d4: 0x2403fff8  addiu       $v1, $zero, -0x8
    ctx->pc = 0x4074d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
    // 0x4074d8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4074d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4074dc: 0x2180b  movn        $v1, $zero, $v0
    ctx->pc = 0x4074dcu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x4074e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4074e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4074e4: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x4074e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4074e8: 0x3e00008  jr          $ra
    ctx->pc = 0x4074E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4074ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4074E8u;
        // 0x4074ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4074E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4074F0u;
}
