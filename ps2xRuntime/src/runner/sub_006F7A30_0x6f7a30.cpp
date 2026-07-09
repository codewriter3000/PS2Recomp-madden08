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

// Function: sub_006F7A30
// Address: 0x6f7a30 - 0x6f7a80
void sub_006F7A30_0x6f7a30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006F7A30_0x6f7a30");
#endif

    switch (ctx->pc) {
        case 0x6f7a58u: goto label_6f7a58;
        case 0x6f7a70u: goto label_6f7a70;
        default: break;
    }

    ctx->pc = 0x6f7a30u;

    // 0x6f7a30: 0x8f82c78c  lw          $v0, -0x3874($gp)
    ctx->pc = 0x6f7a30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952844)));
    // 0x6f7a34: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x6f7a34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x6f7a38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6f7a38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6f7a3c: 0x24638060  addiu       $v1, $v1, -0x7FA0
    ctx->pc = 0x6f7a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294934624));
    // 0x6f7a40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f7a40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f7a44: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6f7a44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f7a48: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6f7a48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6f7a4c: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x6f7a4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x6f7a50: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x6F7A50u;
    SET_GPR_U32(ctx, 31, 0x6F7A58u);
    ctx->pc = 0x6F7A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F7A50u;
    // 0x6f7a54: 0xa0450000  sb          $a1, 0x0($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x6F7A50u, 0x6F7A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F7A58u;
label_6f7a58:
    // 0x6f7a58: 0x3c060fff  lui         $a2, 0xFFF
    ctx->pc = 0x6f7a58u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4095 << 16));
    // 0x6f7a5c: 0x24040019  addiu       $a0, $zero, 0x19
    ctx->pc = 0x6f7a5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x6f7a60: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x6f7a60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x6f7a64: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x6f7a64u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x6f7a68: 0xc19f63a  jal         func_67D8E8
    ctx->pc = 0x6F7A68u;
    SET_GPR_U32(ctx, 31, 0x6F7A70u);
    ctx->pc = 0x6F7A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F7A68u;
    // 0x6f7a6c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67D8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67D8E8u, 0x6F7A68u, 0x6F7A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F7A70u;
label_6f7a70:
    // 0x6f7a70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f7a70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f7a74: 0x3e00008  jr          $ra
    ctx->pc = 0x6F7A74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F7A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F7A74u;
        // 0x6f7a78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F7A74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F7A7Cu;
    // 0x6f7a7c: 0x0  nop
    ctx->pc = 0x6f7a7cu;
    // NOP
}
