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

// Function: sub_004153B0
// Address: 0x4153b0 - 0x415400
void sub_004153B0_0x4153b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004153B0_0x4153b0");
#endif

    switch (ctx->pc) {
        case 0x4153c8u: goto label_4153c8;
        case 0x4153d8u: goto label_4153d8;
        case 0x4153e8u: goto label_4153e8;
        case 0x4153f0u: goto label_4153f0;
        default: break;
    }

    ctx->pc = 0x4153b0u;

    // 0x4153b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4153b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4153b4: 0x938209c4  lbu         $v0, 0x9C4($gp)
    ctx->pc = 0x4153b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 2500)));
    // 0x4153b8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4153B8u;
    {
        const bool branch_taken_0x4153b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4153BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4153B8u;
        // 0x4153bc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4153b8) {
            ctx->pc = 0x4153F0u;
            goto label_4153f0;
        }
    }
    ctx->pc = 0x4153C0u;
    // 0x4153c0: 0xc1a55b2  jal         func_6956C8
    ctx->pc = 0x4153C0u;
    SET_GPR_U32(ctx, 31, 0x4153C8u);
    ctx->pc = 0x4153C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4153C0u;
    // 0x4153c4: 0x9384583c  lbu         $a0, 0x583C($gp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 22588)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6956C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6956C8u, 0x4153C0u, 0x4153C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4153C8u;
label_4153c8:
    // 0x4153c8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4153c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x4153cc: 0x8ca52fa4  lw          $a1, 0x2FA4($a1)
    ctx->pc = 0x4153ccu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912FA4u));
    // 0x4153d0: 0xc1bd132  jal         func_6F44C8
    ctx->pc = 0x4153D0u;
    SET_GPR_U32(ctx, 31, 0x4153D8u);
    ctx->pc = 0x4153D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4153D0u;
    // 0x4153d4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F44C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F44C8u, 0x4153D0u, 0x4153D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4153D8u;
label_4153d8:
    // 0x4153d8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4153d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x4153dc: 0x8ca52fa8  lw          $a1, 0x2FA8($a1)
    ctx->pc = 0x4153dcu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912FA8u));
    // 0x4153e0: 0xc1bd132  jal         func_6F44C8
    ctx->pc = 0x4153E0u;
    SET_GPR_U32(ctx, 31, 0x4153E8u);
    ctx->pc = 0x4153E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4153E0u;
    // 0x4153e4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F44C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F44C8u, 0x4153E0u, 0x4153E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4153E8u;
label_4153e8:
    // 0x4153e8: 0xc105416  jal         func_415058
    ctx->pc = 0x4153E8u;
    SET_GPR_U32(ctx, 31, 0x4153F0u);
    ctx->pc = 0x415058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415058u, 0x4153E8u, 0x4153F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4153F0u;
label_4153f0:
    // 0x4153f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4153f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4153f4: 0x3e00008  jr          $ra
    ctx->pc = 0x4153F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4153F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4153F4u;
        // 0x4153f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4153F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4153FCu;
    // 0x4153fc: 0x0  nop
    ctx->pc = 0x4153fcu;
    // NOP
}
