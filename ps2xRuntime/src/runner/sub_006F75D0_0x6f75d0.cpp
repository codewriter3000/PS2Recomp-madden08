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

// Function: sub_006F75D0
// Address: 0x6f75d0 - 0x6f7608
void sub_006F75D0_0x6f75d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006F75D0_0x6f75d0");
#endif

    switch (ctx->pc) {
        case 0x6f75f0u: goto label_6f75f0;
        case 0x6f75f8u: goto label_6f75f8;
        default: break;
    }

    ctx->pc = 0x6f75d0u;

    // 0x6f75d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6f75d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6f75d4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6f75d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6f75d8: 0x8c4229d8  lw          $v0, 0x29D8($v0)
    ctx->pc = 0x6f75d8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9129D8u));
    // 0x6f75dc: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6F75DCu;
    {
        const bool branch_taken_0x6f75dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F75E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F75DCu;
        // 0x6f75e0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f75dc) {
            ctx->pc = 0x6F75F8u;
            goto label_6f75f8;
        }
    }
    ctx->pc = 0x6F75E4u;
    // 0x6f75e4: 0x24040098  addiu       $a0, $zero, 0x98
    ctx->pc = 0x6f75e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 152));
    // 0x6f75e8: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x6F75E8u;
    SET_GPR_U32(ctx, 31, 0x6F75F0u);
    ctx->pc = 0x6F75ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F75E8u;
    // 0x6f75ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x6F75E8u, 0x6F75F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F75F0u;
label_6f75f0:
    // 0x6f75f0: 0xc1bdb68  jal         func_6F6DA0
    ctx->pc = 0x6F75F0u;
    SET_GPR_U32(ctx, 31, 0x6F75F8u);
    ctx->pc = 0x6F75F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F75F0u;
    // 0x6f75f4: 0xaf825268  sw          $v0, 0x5268($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 21096), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6DA0u, 0x6F75F0u, 0x6F75F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F75F8u;
label_6f75f8:
    // 0x6f75f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f75f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f75fc: 0x3e00008  jr          $ra
    ctx->pc = 0x6F75FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F7600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F75FCu;
        // 0x6f7600: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F75FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F7604u;
    // 0x6f7604: 0x0  nop
    ctx->pc = 0x6f7604u;
    // NOP
}
