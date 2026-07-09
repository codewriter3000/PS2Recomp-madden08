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

// Function: FUN_007b9ab0
// Address: 0x7b9ab0 - 0x7b9af0
void FUN_007b9ab0_0x7b9ab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b9ab0_0x7b9ab0");
#endif

    switch (ctx->pc) {
        case 0x7b9ad8u: goto label_7b9ad8;
        default: break;
    }

    ctx->pc = 0x7b9ab0u;

    // 0x7b9ab0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7b9ab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7b9ab4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x7b9ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x7b9ab8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7b9ab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7b9abc: 0x8c43c928  lw          $v1, -0x36D8($v0)
    ctx->pc = 0x7b9abcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x88C928u));
    // 0x7b9ac0: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x7b9ac0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b9ac4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b9ac4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b9ac8: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7B9AC8u;
    {
        const bool branch_taken_0x7b9ac8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B9ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9AC8u;
        // 0x7b9acc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b9ac8) {
            ctx->pc = 0x7B9AE0u;
            goto label_7b9ae0;
        }
    }
    ctx->pc = 0x7B9AD0u;
    // 0x7b9ad0: 0xc1eecac  jal         func_7BB2B0
    ctx->pc = 0x7B9AD0u;
    SET_GPR_U32(ctx, 31, 0x7B9AD8u);
    ctx->pc = 0x7BB2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB2B0u, 0x7B9AD0u, 0x7B9AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B9AD8u;
label_7b9ad8:
    // 0x7b9ad8: 0x56000001  bnel        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7B9AD8u;
    {
        const bool branch_taken_0x7b9ad8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b9ad8) {
            ctx->pc = 0x7B9ADCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B9AD8u;
            // 0x7b9adc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B9AE0u;
            goto label_7b9ae0;
        }
    }
    ctx->pc = 0x7B9AE0u;
label_7b9ae0:
    // 0x7b9ae0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7b9ae0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b9ae4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b9ae4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b9ae8: 0x3e00008  jr          $ra
    ctx->pc = 0x7B9AE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B9AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9AE8u;
        // 0x7b9aec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B9AE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B9AF0u;
}
