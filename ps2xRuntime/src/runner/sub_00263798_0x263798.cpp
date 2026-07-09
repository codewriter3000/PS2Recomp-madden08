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

// Function: sub_00263798
// Address: 0x263798 - 0x2637e0
void sub_00263798_0x263798(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00263798_0x263798");
#endif

    switch (ctx->pc) {
        case 0x2637c0u: goto label_2637c0;
        case 0x2637d0u: goto label_2637d0;
        default: break;
    }

    ctx->pc = 0x263798u;

    // 0x263798: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x263798u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x26379c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x26379cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2637a0: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2637A0u;
    {
        const bool branch_taken_0x2637a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2637A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2637A0u;
        // 0x2637a4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2637a0) {
            ctx->pc = 0x2637C8u;
            goto label_2637c8;
        }
    }
    ctx->pc = 0x2637A8u;
    // 0x2637a8: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2637a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2637ac: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2637acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2637b0: 0x24a59378  addiu       $a1, $a1, -0x6C88
    ctx->pc = 0x2637b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939512));
    // 0x2637b4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2637b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2637b8: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x2637B8u;
    SET_GPR_U32(ctx, 31, 0x2637C0u);
    ctx->pc = 0x2637BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2637B8u;
    // 0x2637bc: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x2637B8u, 0x2637C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2637C0u;
label_2637c0:
    // 0x2637c0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2637C0u;
    {
        const bool branch_taken_0x2637c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2637C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2637C0u;
        // 0x2637c4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2637c0) {
            ctx->pc = 0x2637D4u;
            goto label_2637d4;
        }
    }
    ctx->pc = 0x2637C8u;
label_2637c8:
    // 0x2637c8: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x2637C8u;
    SET_GPR_U32(ctx, 31, 0x2637D0u);
    ctx->pc = 0x2637CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2637C8u;
    // 0x2637cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x2637C8u, 0x2637D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2637D0u;
label_2637d0:
    // 0x2637d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2637d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2637d4:
    // 0x2637d4: 0x3e00008  jr          $ra
    ctx->pc = 0x2637D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2637D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2637D4u;
        // 0x2637d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2637D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2637DCu;
    // 0x2637dc: 0x0  nop
    ctx->pc = 0x2637dcu;
    // NOP
}
