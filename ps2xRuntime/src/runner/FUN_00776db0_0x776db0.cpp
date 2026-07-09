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

// Function: FUN_00776db0
// Address: 0x776db0 - 0x776e68
void FUN_00776db0_0x776db0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00776db0_0x776db0");
#endif

    switch (ctx->pc) {
        case 0x776de4u: goto label_776de4;
        case 0x776dfcu: goto label_776dfc;
        case 0x776e38u: goto label_776e38;
        case 0x776e50u: goto label_776e50;
        default: break;
    }

    ctx->pc = 0x776db0u;

    // 0x776db0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x776db0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x776db4: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x776db4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x776db8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x776db8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x776dbc: 0x2442ddb0  addiu       $v0, $v0, -0x2250
    ctx->pc = 0x776dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958512));
    // 0x776dc0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x776dc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x776dc4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x776dc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776dc8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x776dc8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776dcc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x776dccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x776dd0: 0x111ac0  sll         $v1, $s1, 11
    ctx->pc = 0x776dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 11));
    // 0x776dd4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x776dd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x776dd8: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x776dd8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x776ddc: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x776DDCu;
    SET_GPR_U32(ctx, 31, 0x776DE4u);
    ctx->pc = 0x776DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x776DDCu;
    // 0x776de0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x776DDCu, 0x776DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x776DE4u;
label_776de4:
    // 0x776de4: 0x96420006  lhu         $v0, 0x6($s2)
    ctx->pc = 0x776de4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 6)));
    // 0x776de8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x776de8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x776dec: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x776DECu;
    {
        const bool branch_taken_0x776dec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x776DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x776DECu;
        // 0x776df0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x776dec) {
            ctx->pc = 0x776E50u;
            goto label_776e50;
        }
    }
    ctx->pc = 0x776DF4u;
    // 0x776df4: 0xc204ec8  jal         func_813B20
    ctx->pc = 0x776DF4u;
    SET_GPR_U32(ctx, 31, 0x776DFCu);
    ctx->pc = 0x776DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x776DF4u;
    // 0x776df8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x813B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x813B20u, 0x776DF4u, 0x776DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x776DFCu;
label_776dfc:
    // 0x776dfc: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x776dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x776e00: 0x24632dc0  addiu       $v1, $v1, 0x2DC0
    ctx->pc = 0x776e00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 11712));
    // 0x776e04: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x776e04u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x776e08: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x776e08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x776e0c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x776e0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x776e10: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x776e10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x776e14: 0x1464000f  bne         $v1, $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x776E14u;
    {
        const bool branch_taken_0x776e14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x776E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x776E14u;
        // 0x776e18: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x776e14) {
            ctx->pc = 0x776E54u;
            goto label_776e54;
        }
    }
    ctx->pc = 0x776E1Cu;
    // 0x776e1c: 0x2410013c  addiu       $s0, $zero, 0x13C
    ctx->pc = 0x776e1cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 316));
    // 0x776e20: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x776e20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x776e24: 0x2308018  mult        $s0, $s1, $s0
    ctx->pc = 0x776e24u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x776e28: 0x2442d290  addiu       $v0, $v0, -0x2D70
    ctx->pc = 0x776e28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955664));
    // 0x776e2c: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x776e2cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x776e30: 0xc1dae70  jal         func_76B9C0
    ctx->pc = 0x776E30u;
    SET_GPR_U32(ctx, 31, 0x776E38u);
    ctx->pc = 0x776E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x776E30u;
    // 0x776e34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76B9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76B9C0u, 0x776E30u, 0x776E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x776E38u;
label_776e38:
    // 0x776e38: 0x3c050088  lui         $a1, 0x88
    ctx->pc = 0x776e38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)136 << 16));
    // 0x776e3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x776e3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776e40: 0x24a59868  addiu       $a1, $a1, -0x6798
    ctx->pc = 0x776e40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940776));
    // 0x776e44: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x776e44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776e48: 0xc1dae3e  jal         func_76B8F8
    ctx->pc = 0x776E48u;
    SET_GPR_U32(ctx, 31, 0x776E50u);
    ctx->pc = 0x776E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x776E48u;
    // 0x776e4c: 0x24070008  addiu       $a3, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76B8F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76B8F8u, 0x776E48u, 0x776E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x776E50u;
label_776e50:
    // 0x776e50: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x776e50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_776e54:
    // 0x776e54: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x776e54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x776e58: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x776e58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x776e5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x776e5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x776e60: 0x3e00008  jr          $ra
    ctx->pc = 0x776E60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x776E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x776E60u;
        // 0x776e64: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x776E60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x776E68u;
}
