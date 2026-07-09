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

// Function: FUN_00697df8
// Address: 0x697df8 - 0x697ec8
void FUN_00697df8_0x697df8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00697df8_0x697df8");
#endif

    switch (ctx->pc) {
        case 0x697e18u: goto label_697e18;
        case 0x697e20u: goto label_697e20;
        case 0x697e38u: goto label_697e38;
        case 0x697e54u: goto label_697e54;
        case 0x697e5cu: goto label_697e5c;
        case 0x697e6cu: goto label_697e6c;
        case 0x697e90u: goto label_697e90;
        case 0x697e9cu: goto label_697e9c;
        case 0x697eb0u: goto label_697eb0;
        default: break;
    }

    ctx->pc = 0x697df8u;

    // 0x697df8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x697df8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x697dfc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x697dfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x697e00: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x697e00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x697e04: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x697e04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x697e08: 0x2411ffff  addiu       $s1, $zero, -0x1
    ctx->pc = 0x697e08u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x697e0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x697e0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x697e10: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x697E10u;
    SET_GPR_U32(ctx, 31, 0x697E18u);
    ctx->pc = 0x697E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x697E10u;
    // 0x697e14: 0x24120005  addiu       $s2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x697E10u, 0x697E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x697E18u;
label_697e18:
    // 0x697e18: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x697E18u;
    SET_GPR_U32(ctx, 31, 0x697E20u);
    ctx->pc = 0x697E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x697E18u;
    // 0x697e1c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x697E18u, 0x697E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x697E20u;
label_697e20:
    // 0x697e20: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x697e20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x697e24: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x697e24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x697e28: 0x12020008  beq         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x697E28u;
    {
        const bool branch_taken_0x697e28 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x697e28) {
            ctx->pc = 0x697E4Cu;
            goto label_697e4c;
        }
    }
    ctx->pc = 0x697E30u;
    // 0x697e30: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x697E30u;
    SET_GPR_U32(ctx, 31, 0x697E38u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x697E30u, 0x697E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x697E38u;
label_697e38:
    // 0x697e38: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x697e38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x697e3c: 0x16200010  bnez        $s1, . + 4 + (0x10 << 2)
    ctx->pc = 0x697E3Cu;
    {
        const bool branch_taken_0x697e3c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x697E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697E3Cu;
        // 0x697e40: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x697e3c) {
            ctx->pc = 0x697E80u;
            goto label_697e80;
        }
    }
    ctx->pc = 0x697E44u;
    // 0x697e44: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x697E44u;
    {
        const bool branch_taken_0x697e44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x697E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697E44u;
        // 0x697e48: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x697e44) {
            ctx->pc = 0x697E88u;
            goto label_697e88;
        }
    }
    ctx->pc = 0x697E4Cu;
label_697e4c:
    // 0x697e4c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x697E4Cu;
    SET_GPR_U32(ctx, 31, 0x697E54u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x697E4Cu, 0x697E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x697E54u;
label_697e54:
    // 0x697e54: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x697E54u;
    SET_GPR_U32(ctx, 31, 0x697E5Cu);
    ctx->pc = 0x697E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x697E54u;
    // 0x697e58: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x697E54u, 0x697E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x697E5Cu;
label_697e5c:
    // 0x697e5c: 0x1050000a  beq         $v0, $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x697E5Cu;
    {
        const bool branch_taken_0x697e5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x697e5c) {
            ctx->pc = 0x697E88u;
            goto label_697e88;
        }
    }
    ctx->pc = 0x697E64u;
    // 0x697e64: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x697E64u;
    SET_GPR_U32(ctx, 31, 0x697E6Cu);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x697E64u, 0x697E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x697E6Cu;
label_697e6c:
    // 0x697e6c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x697e6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x697e70: 0x16200003  bnez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x697E70u;
    {
        const bool branch_taken_0x697e70 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x697E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697E70u;
        // 0x697e74: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x697e70) {
            ctx->pc = 0x697E80u;
            goto label_697e80;
        }
    }
    ctx->pc = 0x697E78u;
    // 0x697e78: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x697E78u;
    {
        const bool branch_taken_0x697e78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x697E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697E78u;
        // 0x697e7c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x697e78) {
            ctx->pc = 0x697E88u;
            goto label_697e88;
        }
    }
    ctx->pc = 0x697E80u;
label_697e80:
    // 0x697e80: 0x3a220001  xori        $v0, $s1, 0x1
    ctx->pc = 0x697e80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)1);
    // 0x697e84: 0x62900a  movz        $s2, $v1, $v0
    ctx->pc = 0x697e84u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 3));
label_697e88:
    // 0x697e88: 0xc1a0a4a  jal         func_682928
    ctx->pc = 0x697E88u;
    SET_GPR_U32(ctx, 31, 0x697E90u);
    ctx->pc = 0x697E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x697E88u;
    // 0x697e8c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682928u, 0x697E88u, 0x697E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x697E90u;
label_697e90:
    // 0x697e90: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x697e90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x697e94: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x697E94u;
    SET_GPR_U32(ctx, 31, 0x697E9Cu);
    ctx->pc = 0x697E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x697E94u;
    // 0x697e98: 0x322400ff  andi        $a0, $s1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x697E94u, 0x697E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x697E9Cu;
label_697e9c:
    // 0x697e9c: 0x8c4501e4  lw          $a1, 0x1E4($v0)
    ctx->pc = 0x697e9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 484)));
    // 0x697ea0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x697ea0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x697ea4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x697ea4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x697ea8: 0xc1a0a52  jal         func_682948
    ctx->pc = 0x697EA8u;
    SET_GPR_U32(ctx, 31, 0x697EB0u);
    ctx->pc = 0x697EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x697EA8u;
    // 0x697eac: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682948u, 0x697EA8u, 0x697EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x697EB0u;
label_697eb0:
    // 0x697eb0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x697eb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x697eb4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x697eb4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x697eb8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x697eb8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x697ebc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x697ebcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x697ec0: 0x3e00008  jr          $ra
    ctx->pc = 0x697EC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x697EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697EC0u;
        // 0x697ec4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x697EC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x697EC8u;
}
