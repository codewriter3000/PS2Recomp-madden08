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

// Function: sub_00708DF8
// Address: 0x708df8 - 0x708e78
void sub_00708DF8_0x708df8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00708DF8_0x708df8");
#endif

    switch (ctx->pc) {
        case 0x708e54u: goto label_708e54;
        case 0x708e60u: goto label_708e60;
        default: break;
    }

    ctx->pc = 0x708df8u;

    // 0x708df8: 0x2407001c  addiu       $a3, $zero, 0x1C
    ctx->pc = 0x708df8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x708dfc: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x708dfcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x708e00: 0x872018  mult        $a0, $a0, $a3
    ctx->pc = 0x708e00u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x708e04: 0x2402004c  addiu       $v0, $zero, 0x4C
    ctx->pc = 0x708e04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x708e08: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x708e08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x708e0c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x708e0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x708e10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x708e10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x708e14: 0xa23818  mult        $a3, $a1, $v0
    ctx->pc = 0x708e14u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x708e18: 0x2463e400  addiu       $v1, $v1, -0x1C00
    ctx->pc = 0x708e18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960128));
    // 0x708e1c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x708e1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x708e20: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x708e20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x708e24: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x708e24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x708e28: 0x8c700018  lw          $s0, 0x18($v1)
    ctx->pc = 0x708e28u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x708e2c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x708e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x708e30: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x708e30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x708e34: 0x24060013  addiu       $a2, $zero, 0x13
    ctx->pc = 0x708e34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x708e38: 0x2078021  addu        $s0, $s0, $a3
    ctx->pc = 0x708e38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 7)));
    // 0x708e3c: 0x24a5a1e8  addiu       $a1, $a1, -0x5E18
    ctx->pc = 0x708e3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943208));
    // 0x708e40: 0xa200000e  sb          $zero, 0xE($s0)
    ctx->pc = 0x708e40u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 14), (uint8_t)GPR_U32(ctx, 0));
    // 0x708e44: 0x26040036  addiu       $a0, $s0, 0x36
    ctx->pc = 0x708e44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 54));
    // 0x708e48: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x708e48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x708e4c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x708E4Cu;
    SET_GPR_U32(ctx, 31, 0x708E54u);
    ctx->pc = 0x708E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x708E4Cu;
    // 0x708e50: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x708E4Cu, 0x708E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x708E54u;
label_708e54:
    // 0x708e54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x708e54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x708e58: 0xc1c1ef8  jal         func_707BE0
    ctx->pc = 0x708E58u;
    SET_GPR_U32(ctx, 31, 0x708E60u);
    ctx->pc = 0x708E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x708E58u;
    // 0x708e5c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x707BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x707BE0u, 0x708E58u, 0x708E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x708E60u;
label_708e60:
    // 0x708e60: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x708e60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x708e64: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x708e64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x708e68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x708e68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x708e6c: 0x3e00008  jr          $ra
    ctx->pc = 0x708E6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x708E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x708E6Cu;
        // 0x708e70: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x708E6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x708E74u;
    // 0x708e74: 0x0  nop
    ctx->pc = 0x708e74u;
    // NOP
}
