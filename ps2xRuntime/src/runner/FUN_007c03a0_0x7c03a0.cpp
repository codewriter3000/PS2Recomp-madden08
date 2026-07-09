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

// Function: FUN_007c03a0
// Address: 0x7c03a0 - 0x7c03e8
void FUN_007c03a0_0x7c03a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c03a0_0x7c03a0");
#endif

    switch (ctx->pc) {
        case 0x7c03b0u: goto label_7c03b0;
        default: break;
    }

    ctx->pc = 0x7c03a0u;

    // 0x7c03a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7c03a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7c03a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c03a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c03a8: 0xc20c3ba  jal         func_830EE8
    ctx->pc = 0x7C03A8u;
    SET_GPR_U32(ctx, 31, 0x7C03B0u);
    ctx->pc = 0x830EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x830EE8u, 0x7C03A8u, 0x7C03B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C03B0u;
label_7c03b0:
    // 0x7c03b0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7c03b0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c03b4: 0x4600008  bltz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x7C03B4u;
    {
        const bool branch_taken_0x7c03b4 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x7C03B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C03B4u;
        // 0x7c03b8: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c03b4) {
            ctx->pc = 0x7C03D8u;
            goto label_7c03d8;
        }
    }
    ctx->pc = 0x7C03BCu;
    // 0x7c03bc: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7C03BCu;
    {
        const bool branch_taken_0x7c03bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C03C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C03BCu;
        // 0x7c03c0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c03bc) {
            ctx->pc = 0x7C03DCu;
            goto label_7c03dc;
        }
    }
    ctx->pc = 0x7C03C4u;
    // 0x7c03c4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x7c03c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7c03c8: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7C03C8u;
    {
        const bool branch_taken_0x7c03c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7C03CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C03C8u;
        // 0x7c03cc: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c03c8) {
            ctx->pc = 0x7C03DCu;
            goto label_7c03dc;
        }
    }
    ctx->pc = 0x7C03D0u;
    // 0x7c03d0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7C03D0u;
    {
        const bool branch_taken_0x7c03d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C03D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C03D0u;
        // 0x7c03d4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c03d0) {
            ctx->pc = 0x7C03DCu;
            goto label_7c03dc;
        }
    }
    ctx->pc = 0x7C03D8u;
label_7c03d8:
    // 0x7c03d8: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x7c03d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_7c03dc:
    // 0x7c03dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c03dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c03e0: 0x3e00008  jr          $ra
    ctx->pc = 0x7C03E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C03E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C03E0u;
        // 0x7c03e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C03E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C03E8u;
}
