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

// Function: FUN_003839d0
// Address: 0x3839d0 - 0x383a38
void FUN_003839d0_0x3839d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003839d0_0x3839d0");
#endif

    switch (ctx->pc) {
        case 0x383a04u: goto label_383a04;
        case 0x383a10u: goto label_383a10;
        case 0x383a24u: goto label_383a24;
        default: break;
    }

    ctx->pc = 0x3839d0u;

    // 0x3839d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3839d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3839d4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3839d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3839d8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3839d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3839dc: 0x2442ead0  addiu       $v0, $v0, -0x1530
    ctx->pc = 0x3839dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961872));
    // 0x3839e0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3839e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3839e4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3839e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3839e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3839e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3839ec: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x3839ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x3839f0: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x3839f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x3839f4: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3839F4u;
    {
        const bool branch_taken_0x3839f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3839F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3839F4u;
        // 0x3839f8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3839f4) {
            ctx->pc = 0x383A04u;
            goto label_383a04;
        }
    }
    ctx->pc = 0x3839FCu;
    // 0x3839fc: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x3839FCu;
    SET_GPR_U32(ctx, 31, 0x383A04u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3839FCu, 0x383A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x383A04u;
label_383a04:
    // 0x383a04: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x383a04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x383a08: 0xc0e3ccc  jal         func_38F330
    ctx->pc = 0x383A08u;
    SET_GPR_U32(ctx, 31, 0x383A10u);
    ctx->pc = 0x383A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x383A08u;
    // 0x383a0c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x383A08u, 0x383A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x383A10u;
label_383a10:
    // 0x383a10: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x383a10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x383a14: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x383A14u;
    {
        const bool branch_taken_0x383a14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x383a14) {
            ctx->pc = 0x383A18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x383A14u;
            // 0x383a18: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x383A28u;
            goto label_383a28;
        }
    }
    ctx->pc = 0x383A1Cu;
    // 0x383a1c: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x383A1Cu;
    SET_GPR_U32(ctx, 31, 0x383A24u);
    ctx->pc = 0x383A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x383A1Cu;
    // 0x383a20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x383A1Cu, 0x383A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x383A24u;
label_383a24:
    // 0x383a24: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x383a24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_383a28:
    // 0x383a28: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x383a28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x383a2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x383a2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x383a30: 0x3e00008  jr          $ra
    ctx->pc = 0x383A30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x383A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383A30u;
        // 0x383a34: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x383A30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x383A38u;
}
