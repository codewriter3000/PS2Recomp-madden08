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

// Function: sub_0072EE20
// Address: 0x72ee20 - 0x72ee80
void sub_0072EE20_0x72ee20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0072EE20_0x72ee20");
#endif

    switch (ctx->pc) {
        case 0x72ee3cu: goto label_72ee3c;
        case 0x72ee4cu: goto label_72ee4c;
        case 0x72ee60u: goto label_72ee60;
        default: break;
    }

    ctx->pc = 0x72ee20u;

    // 0x72ee20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x72ee20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x72ee24: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x72ee24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x72ee28: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x72ee28u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x72ee2c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x72ee2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x72ee30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x72ee30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x72ee34: 0xc16c34e  jal         func_5B0D38
    ctx->pc = 0x72EE34u;
    SET_GPR_U32(ctx, 31, 0x72EE3Cu);
    ctx->pc = 0x5B0D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0D38u, 0x72EE34u, 0x72EE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72EE3Cu;
label_72ee3c:
    // 0x72ee3c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x72ee3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x72ee40: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x72ee40u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x72ee44: 0xc16c350  jal         func_5B0D40
    ctx->pc = 0x72EE44u;
    SET_GPR_U32(ctx, 31, 0x72EE4Cu);
    ctx->pc = 0x72EE48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72EE44u;
    // 0x72ee48: 0x2802b  sltu        $s0, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0D40u, 0x72EE44u, 0x72EE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72EE4Cu;
label_72ee4c:
    // 0x72ee4c: 0x36030002  ori         $v1, $s0, 0x2
    ctx->pc = 0x72ee4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2);
    // 0x72ee50: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x72ee50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x72ee54: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x72ee54u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x72ee58: 0xc16c352  jal         func_5B0D48
    ctx->pc = 0x72EE58u;
    SET_GPR_U32(ctx, 31, 0x72EE60u);
    ctx->pc = 0x72EE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72EE58u;
    // 0x72ee5c: 0x62800b  movn        $s0, $v1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0D48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0D48u, 0x72EE58u, 0x72EE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72EE60u;
label_72ee60:
    // 0x72ee60: 0x36030004  ori         $v1, $s0, 0x4
    ctx->pc = 0x72ee60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)4);
    // 0x72ee64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x72ee64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x72ee68: 0x202180a  movz        $v1, $s0, $v0
    ctx->pc = 0x72ee68u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 16));
    // 0x72ee6c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x72ee6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x72ee70: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x72ee70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72ee74: 0x3e00008  jr          $ra
    ctx->pc = 0x72EE74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72EE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72EE74u;
        // 0x72ee78: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72EE74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72EE7Cu;
    // 0x72ee7c: 0x0  nop
    ctx->pc = 0x72ee7cu;
    // NOP
}
