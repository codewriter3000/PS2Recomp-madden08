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

// Function: sub_006E93B8
// Address: 0x6e93b8 - 0x6e9400
void sub_006E93B8_0x6e93b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E93B8_0x6e93b8");
#endif

    switch (ctx->pc) {
        case 0x6e93d4u: goto label_6e93d4;
        case 0x6e93e0u: goto label_6e93e0;
        case 0x6e93ecu: goto label_6e93ec;
        default: break;
    }

    ctx->pc = 0x6e93b8u;

    // 0x6e93b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6e93b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6e93bc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6e93bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6e93c0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6e93c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e93c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6e93c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6e93c8: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x6e93c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x6e93cc: 0xc1f1f2c  jal         func_7C7CB0
    ctx->pc = 0x6E93CCu;
    SET_GPR_U32(ctx, 31, 0x6E93D4u);
    ctx->pc = 0x6E93D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E93CCu;
    // 0x6e93d0: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7CB0u, 0x6E93CCu, 0x6E93D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E93D4u;
label_6e93d4:
    // 0x6e93d4: 0x8f84c5f4  lw          $a0, -0x3A0C($gp)
    ctx->pc = 0x6e93d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952436)));
    // 0x6e93d8: 0xc1b6d92  jal         func_6DB648
    ctx->pc = 0x6E93D8u;
    SET_GPR_U32(ctx, 31, 0x6E93E0u);
    ctx->pc = 0x6E93DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E93D8u;
    // 0x6e93dc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DB648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DB648u, 0x6E93D8u, 0x6E93E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E93E0u;
label_6e93e0:
    // 0x6e93e0: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x6e93e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x6e93e4: 0xc1f1f50  jal         func_7C7D40
    ctx->pc = 0x6E93E4u;
    SET_GPR_U32(ctx, 31, 0x6E93ECu);
    ctx->pc = 0x6E93E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E93E4u;
    // 0x6e93e8: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7D40u, 0x6E93E4u, 0x6E93ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E93ECu;
label_6e93ec:
    // 0x6e93ec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6e93ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e93f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e93f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e93f4: 0x3e00008  jr          $ra
    ctx->pc = 0x6E93F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E93F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E93F4u;
        // 0x6e93f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E93F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E93FCu;
    // 0x6e93fc: 0x0  nop
    ctx->pc = 0x6e93fcu;
    // NOP
}
