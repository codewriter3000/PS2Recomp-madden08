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

// Function: sub_006915C8
// Address: 0x6915c8 - 0x691600
void sub_006915C8_0x6915c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006915C8_0x6915c8");
#endif

    switch (ctx->pc) {
        case 0x6915ecu: goto label_6915ec;
        default: break;
    }

    ctx->pc = 0x6915c8u;

    // 0x6915c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6915c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6915cc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6915ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6915d0: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x6915d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x6915d4: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6915D4u;
    {
        const bool branch_taken_0x6915d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6915D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6915D4u;
        // 0x6915d8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6915d4) {
            ctx->pc = 0x6915E4u;
            goto label_6915e4;
        }
    }
    ctx->pc = 0x6915DCu;
    // 0x6915dc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6915DCu;
    {
        const bool branch_taken_0x6915dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6915E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6915DCu;
        // 0x6915e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6915dc) {
            ctx->pc = 0x6915F0u;
            goto label_6915f0;
        }
    }
    ctx->pc = 0x6915E4u;
label_6915e4:
    // 0x6915e4: 0xc15c658  jal         func_571960
    ctx->pc = 0x6915E4u;
    SET_GPR_U32(ctx, 31, 0x6915ECu);
    ctx->pc = 0x571960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571960u, 0x6915E4u, 0x6915ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6915ECu;
label_6915ec:
    // 0x6915ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6915ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6915f0:
    // 0x6915f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6915f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6915f4: 0x3e00008  jr          $ra
    ctx->pc = 0x6915F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6915F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6915F4u;
        // 0x6915f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6915F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6915FCu;
    // 0x6915fc: 0x0  nop
    ctx->pc = 0x6915fcu;
    // NOP
}
