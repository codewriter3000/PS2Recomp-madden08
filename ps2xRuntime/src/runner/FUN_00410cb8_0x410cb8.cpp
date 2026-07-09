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

// Function: FUN_00410cb8
// Address: 0x410cb8 - 0x410d00
void FUN_00410cb8_0x410cb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00410cb8_0x410cb8");
#endif

    switch (ctx->pc) {
        case 0x410ce8u: goto label_410ce8;
        default: break;
    }

    ctx->pc = 0x410cb8u;

    // 0x410cb8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x410cb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x410cbc: 0x8f830918  lw          $v1, 0x918($gp)
    ctx->pc = 0x410cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
    // 0x410cc0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x410cc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x410cc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x410cc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x410cc8: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x410cc8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x410ccc: 0x90620051  lbu         $v0, 0x51($v1)
    ctx->pc = 0x410cccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 81)));
    // 0x410cd0: 0x12020007  beq         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x410CD0u;
    {
        const bool branch_taken_0x410cd0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x410CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x410CD0u;
        // 0x410cd4: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x410cd0) {
            ctx->pc = 0x410CF0u;
            goto label_410cf0;
        }
    }
    ctx->pc = 0x410CD8u;
    // 0x410cd8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x410cd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x410cdc: 0x24a54720  addiu       $a1, $a1, 0x4720
    ctx->pc = 0x410cdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18208));
    // 0x410ce0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x410CE0u;
    SET_GPR_U32(ctx, 31, 0x410CE8u);
    ctx->pc = 0x410CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410CE0u;
    // 0x410ce4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x410CE0u, 0x410CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410CE8u;
label_410ce8:
    // 0x410ce8: 0x8f830918  lw          $v1, 0x918($gp)
    ctx->pc = 0x410ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
    // 0x410cec: 0xa0700051  sb          $s0, 0x51($v1)
    ctx->pc = 0x410cecu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 81), (uint8_t)GPR_U32(ctx, 16));
label_410cf0:
    // 0x410cf0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x410cf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x410cf4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x410cf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x410cf8: 0x3e00008  jr          $ra
    ctx->pc = 0x410CF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x410CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x410CF8u;
        // 0x410cfc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x410CF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x410D00u;
}
