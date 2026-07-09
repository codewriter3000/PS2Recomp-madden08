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

// Function: FUN_0047cf98
// Address: 0x47cf98 - 0x47cfec
void FUN_0047cf98_0x47cf98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0047cf98_0x47cf98");
#endif

    switch (ctx->pc) {
        case 0x47cfb0u: goto label_47cfb0;
        case 0x47cfc8u: goto label_47cfc8;
        case 0x47cfdcu: goto label_47cfdc;
        default: break;
    }

    ctx->pc = 0x47cf98u;

    // 0x47cf98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x47cf98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x47cf9c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x47cf9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x47cfa0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x47cfa0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47cfa4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x47cfa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x47cfa8: 0xc205f86  jal         func_817E18
    ctx->pc = 0x47CFA8u;
    SET_GPR_U32(ctx, 31, 0x47CFB0u);
    ctx->pc = 0x47CFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47CFA8u;
    // 0x47cfac: 0x26040020  addiu       $a0, $s0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817E18u, 0x47CFA8u, 0x47CFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47CFB0u;
label_47cfb0:
    // 0x47cfb0: 0x8e0200a0  lw          $v0, 0xA0($s0)
    ctx->pc = 0x47cfb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 160)));
    // 0x47cfb4: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x47CFB4u;
    {
        const bool branch_taken_0x47cfb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x47cfb4) {
            ctx->pc = 0x47CFB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47CFB4u;
            // 0x47cfb8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47CFE0u;
            goto label_47cfe0;
        }
    }
    ctx->pc = 0x47CFBCu;
    // 0x47cfbc: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x47cfbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x47cfc0: 0xc1f62a6  jal         func_7D8A98
    ctx->pc = 0x47CFC0u;
    SET_GPR_U32(ctx, 31, 0x47CFC8u);
    ctx->pc = 0x47CFC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47CFC0u;
    // 0x47cfc4: 0x8e050018  lw          $a1, 0x18($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8A98u, 0x47CFC0u, 0x47CFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47CFC8u;
label_47cfc8:
    // 0x47cfc8: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x47CFC8u;
    {
        const bool branch_taken_0x47cfc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x47cfc8) {
            ctx->pc = 0x47CFCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47CFC8u;
            // 0x47cfcc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47CFE0u;
            goto label_47cfe0;
        }
    }
    ctx->pc = 0x47CFD0u;
    // 0x47cfd0: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x47cfd0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x47cfd4: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x47CFD4u;
    SET_GPR_U32(ctx, 31, 0x47CFDCu);
    ctx->pc = 0x47CFD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47CFD4u;
    // 0x47cfd8: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x47CFD4u, 0x47CFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47CFDCu;
label_47cfdc:
    // 0x47cfdc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x47cfdcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_47cfe0:
    // 0x47cfe0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x47cfe0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x47cfe4: 0x3e00008  jr          $ra
    ctx->pc = 0x47CFE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47CFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47CFE4u;
        // 0x47cfe8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47CFE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47CFECu;
}
