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

// Function: sub_003FA6E0
// Address: 0x3fa6e0 - 0x3fa720
void sub_003FA6E0_0x3fa6e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003FA6E0_0x3fa6e0");
#endif

    switch (ctx->pc) {
        case 0x3fa710u: goto label_3fa710;
        default: break;
    }

    ctx->pc = 0x3fa6e0u;

    // 0x3fa6e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3fa6e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3fa6e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3fa6e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3fa6e8: 0x8c8306f0  lw          $v1, 0x6F0($a0)
    ctx->pc = 0x3fa6e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1776)));
    // 0x3fa6ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3fa6ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa6f0: 0x31027  nor         $v0, $zero, $v1
    ctx->pc = 0x3fa6f0u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 3)));
    // 0x3fa6f4: 0x62200b  movn        $a0, $v1, $v0
    ctx->pc = 0x3fa6f4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    // 0x3fa6f8: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3FA6F8u;
    {
        const bool branch_taken_0x3fa6f8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x3FA6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FA6F8u;
        // 0x3fa6fc: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fa6f8) {
            ctx->pc = 0x3FA708u;
            goto label_3fa708;
        }
    }
    ctx->pc = 0x3FA700u;
    // 0x3fa700: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3FA700u;
    {
        const bool branch_taken_0x3fa700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FA704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FA700u;
        // 0x3fa704: 0x244220a8  addiu       $v0, $v0, 0x20A8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8360));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fa700) {
            ctx->pc = 0x3FA710u;
            goto label_3fa710;
        }
    }
    ctx->pc = 0x3FA708u;
label_3fa708:
    // 0x3fa708: 0xc0f839e  jal         func_3E0E78
    ctx->pc = 0x3FA708u;
    SET_GPR_U32(ctx, 31, 0x3FA710u);
    ctx->pc = 0x3E0E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0E78u, 0x3FA708u, 0x3FA710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FA710u;
label_3fa710:
    // 0x3fa710: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3fa710u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3fa714: 0x3e00008  jr          $ra
    ctx->pc = 0x3FA714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FA718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FA714u;
        // 0x3fa718: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FA714u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FA71Cu;
    // 0x3fa71c: 0x0  nop
    ctx->pc = 0x3fa71cu;
    // NOP
}
