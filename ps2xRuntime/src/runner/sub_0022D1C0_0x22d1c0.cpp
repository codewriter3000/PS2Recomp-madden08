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

// Function: sub_0022D1C0
// Address: 0x22d1c0 - 0x22d200
void sub_0022D1C0_0x22d1c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022D1C0_0x22d1c0");
#endif

    switch (ctx->pc) {
        case 0x22d1d4u: goto label_22d1d4;
        case 0x22d1e4u: goto label_22d1e4;
        case 0x22d1ecu: goto label_22d1ec;
        default: break;
    }

    ctx->pc = 0x22d1c0u;

    // 0x22d1c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x22d1c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x22d1c4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x22d1c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x22d1c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x22d1c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x22d1cc: 0xc19e0c8  jal         func_678320
    ctx->pc = 0x22D1CCu;
    SET_GPR_U32(ctx, 31, 0x22D1D4u);
    ctx->pc = 0x678320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x678320u, 0x22D1CCu, 0x22D1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D1D4u;
label_22d1d4:
    // 0x22d1d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x22d1d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d1d8: 0x8f84db30  lw          $a0, -0x24D0($gp)
    ctx->pc = 0x22d1d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957872)));
    // 0x22d1dc: 0xc087500  jal         func_21D400
    ctx->pc = 0x22D1DCu;
    SET_GPR_U32(ctx, 31, 0x22D1E4u);
    ctx->pc = 0x22D1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D1DCu;
    // 0x22d1e0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D400u, 0x22D1DCu, 0x22D1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D1E4u;
label_22d1e4:
    // 0x22d1e4: 0xc19e0b2  jal         func_6782C8
    ctx->pc = 0x22D1E4u;
    SET_GPR_U32(ctx, 31, 0x22D1ECu);
    ctx->pc = 0x22D1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D1E4u;
    // 0x22d1e8: 0x102023  negu        $a0, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6782C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6782C8u, 0x22D1E4u, 0x22D1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D1ECu;
label_22d1ec:
    // 0x22d1ec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x22d1ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22d1f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22d1f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22d1f4: 0x3e00008  jr          $ra
    ctx->pc = 0x22D1F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22D1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D1F4u;
        // 0x22d1f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D1F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22D1FCu;
    // 0x22d1fc: 0x0  nop
    ctx->pc = 0x22d1fcu;
    // NOP
}
