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

// Function: FUN_0037cee8
// Address: 0x37cee8 - 0x37cf68
void FUN_0037cee8_0x37cee8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037cee8_0x37cee8");
#endif

    switch (ctx->pc) {
        case 0x37cf28u: goto label_37cf28;
        case 0x37cf34u: goto label_37cf34;
        case 0x37cf40u: goto label_37cf40;
        case 0x37cf54u: goto label_37cf54;
        default: break;
    }

    ctx->pc = 0x37cee8u;

    // 0x37cee8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x37cee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x37ceec: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x37ceecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x37cef0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x37cef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x37cef4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x37cef4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x37cef8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x37cef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x37cefc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x37cefcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37cf00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37cf00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x37cf04: 0x2442d518  addiu       $v0, $v0, -0x2AE8
    ctx->pc = 0x37cf04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956312));
    // 0x37cf08: 0x2463d548  addiu       $v1, $v1, -0x2AB8
    ctx->pc = 0x37cf08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956360));
    // 0x37cf0c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x37cf0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37cf10: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x37cf10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x37cf14: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x37cf14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x37cf18: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x37CF18u;
    {
        const bool branch_taken_0x37cf18 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x37CF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37CF18u;
        // 0x37cf1c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37cf18) {
            ctx->pc = 0x37CF28u;
            goto label_37cf28;
        }
    }
    ctx->pc = 0x37CF20u;
    // 0x37cf20: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x37CF20u;
    SET_GPR_U32(ctx, 31, 0x37CF28u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x37CF20u, 0x37CF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37CF28u;
label_37cf28:
    // 0x37cf28: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x37cf28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x37cf2c: 0xc1197b6  jal         func_465ED8
    ctx->pc = 0x37CF2Cu;
    SET_GPR_U32(ctx, 31, 0x37CF34u);
    ctx->pc = 0x37CF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37CF2Cu;
    // 0x37cf30: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465ED8u, 0x37CF2Cu, 0x37CF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37CF34u;
label_37cf34:
    // 0x37cf34: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x37cf34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37cf38: 0xc115cda  jal         func_457368
    ctx->pc = 0x37CF38u;
    SET_GPR_U32(ctx, 31, 0x37CF40u);
    ctx->pc = 0x37CF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37CF38u;
    // 0x37cf3c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x37CF38u, 0x37CF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37CF40u;
label_37cf40:
    // 0x37cf40: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x37cf40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x37cf44: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x37CF44u;
    {
        const bool branch_taken_0x37cf44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x37cf44) {
            ctx->pc = 0x37CF48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37CF44u;
            // 0x37cf48: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37CF58u;
            goto label_37cf58;
        }
    }
    ctx->pc = 0x37CF4Cu;
    // 0x37cf4c: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x37CF4Cu;
    SET_GPR_U32(ctx, 31, 0x37CF54u);
    ctx->pc = 0x37CF50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37CF4Cu;
    // 0x37cf50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x37CF4Cu, 0x37CF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37CF54u;
label_37cf54:
    // 0x37cf54: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x37cf54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37cf58:
    // 0x37cf58: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x37cf58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x37cf5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37cf5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x37cf60: 0x3e00008  jr          $ra
    ctx->pc = 0x37CF60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37CF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37CF60u;
        // 0x37cf64: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37CF60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37CF68u;
}
