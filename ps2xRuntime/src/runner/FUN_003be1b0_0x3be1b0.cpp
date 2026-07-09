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

// Function: FUN_003be1b0
// Address: 0x3be1b0 - 0x3be1f4
void FUN_003be1b0_0x3be1b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003be1b0_0x3be1b0");
#endif

    switch (ctx->pc) {
        case 0x3be1e0u: goto label_3be1e0;
        default: break;
    }

    ctx->pc = 0x3be1b0u;

    // 0x3be1b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3be1b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3be1b4: 0x28a50006  slti        $a1, $a1, 0x6
    ctx->pc = 0x3be1b4u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x3be1b8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3be1b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3be1bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3be1bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3be1c0: 0x14a00008  bnez        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x3BE1C0u;
    {
        const bool branch_taken_0x3be1c0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x3BE1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE1C0u;
        // 0x3be1c4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3be1c0) {
            ctx->pc = 0x3BE1E4u;
            goto label_3be1e4;
        }
    }
    ctx->pc = 0x3BE1C8u;
    // 0x3be1c8: 0x28c20006  slti        $v0, $a2, 0x6
    ctx->pc = 0x3be1c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x3be1cc: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x3BE1CCu;
    {
        const bool branch_taken_0x3be1cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3be1cc) {
            ctx->pc = 0x3BE1D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3BE1CCu;
            // 0x3be1d0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BE1E8u;
            goto label_3be1e8;
        }
    }
    ctx->pc = 0x3BE1D4u;
    // 0x3be1d4: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x3be1d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x3be1d8: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3BE1D8u;
    SET_GPR_U32(ctx, 31, 0x3BE1E0u);
    ctx->pc = 0x3BE1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BE1D8u;
    // 0x3be1dc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3BE1D8u, 0x3BE1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BE1E0u;
label_3be1e0:
    // 0x3be1e0: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x3be1e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_3be1e4:
    // 0x3be1e4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3be1e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3be1e8:
    // 0x3be1e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3be1e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3be1ec: 0x3e00008  jr          $ra
    ctx->pc = 0x3BE1ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BE1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE1ECu;
        // 0x3be1f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BE1ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BE1F4u;
}
