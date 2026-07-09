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

// Function: sub_007E1D78
// Address: 0x7e1d78 - 0x7e1dd0
void sub_007E1D78_0x7e1d78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E1D78_0x7e1d78");
#endif

    switch (ctx->pc) {
        case 0x7e1d9cu: goto label_7e1d9c;
        case 0x7e1db4u: goto label_7e1db4;
        default: break;
    }

    ctx->pc = 0x7e1d78u;

    // 0x7e1d78: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7e1d78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7e1d7c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7e1d7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7e1d80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7e1d80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7e1d84: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7e1d84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e1d88: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x7e1d88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x7e1d8c: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7E1D8Cu;
    {
        const bool branch_taken_0x7e1d8c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e1d8c) {
            ctx->pc = 0x7E1D90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E1D8Cu;
            // 0x7e1d90: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E1DA4u;
            goto label_7e1da4;
        }
    }
    ctx->pc = 0x7E1D94u;
    // 0x7e1d94: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7E1D94u;
    SET_GPR_U32(ctx, 31, 0x7E1D9Cu);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7E1D94u, 0x7E1D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E1D9Cu;
label_7e1d9c:
    // 0x7e1d9c: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x7e1d9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x7e1da0: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x7e1da0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_7e1da4:
    // 0x7e1da4: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7E1DA4u;
    {
        const bool branch_taken_0x7e1da4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e1da4) {
            ctx->pc = 0x7E1DA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E1DA4u;
            // 0x7e1da8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E1DBCu;
            goto label_7e1dbc;
        }
    }
    ctx->pc = 0x7E1DACu;
    // 0x7e1dac: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7E1DACu;
    SET_GPR_U32(ctx, 31, 0x7E1DB4u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7E1DACu, 0x7E1DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E1DB4u;
label_7e1db4:
    // 0x7e1db4: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x7e1db4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x7e1db8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7e1db8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7e1dbc:
    // 0x7e1dbc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7e1dbcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e1dc0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7e1dc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7e1dc4: 0x3e00008  jr          $ra
    ctx->pc = 0x7E1DC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E1DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1DC4u;
        // 0x7e1dc8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E1DC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E1DCCu;
    // 0x7e1dcc: 0x0  nop
    ctx->pc = 0x7e1dccu;
    // NOP
}
