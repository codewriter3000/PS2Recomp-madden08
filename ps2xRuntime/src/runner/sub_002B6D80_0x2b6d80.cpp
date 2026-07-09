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

// Function: sub_002B6D80
// Address: 0x2b6d80 - 0x2b6e78
void sub_002B6D80_0x2b6d80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B6D80_0x2b6d80");
#endif

    switch (ctx->pc) {
        case 0x2b6db8u: goto label_2b6db8;
        case 0x2b6dd4u: goto label_2b6dd4;
        case 0x2b6e04u: goto label_2b6e04;
        case 0x2b6e0cu: goto label_2b6e0c;
        case 0x2b6e18u: goto label_2b6e18;
        case 0x2b6e24u: goto label_2b6e24;
        case 0x2b6e30u: goto label_2b6e30;
        default: break;
    }

    ctx->pc = 0x2b6d80u;

    // 0x2b6d80: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2b6d80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2b6d84: 0x8f870330  lw          $a3, 0x330($gp)
    ctx->pc = 0x2b6d84u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 816)));
    // 0x2b6d88: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2b6d88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2b6d8c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2b6d8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6d90: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2b6d90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6d94: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2b6d94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2b6d98: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2b6d98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6d9c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b6d9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b6da0: 0x24a532f0  addiu       $a1, $a1, 0x32F0
    ctx->pc = 0x2b6da0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13040));
    // 0x2b6da4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b6da4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6da8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2b6da8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2b6dac: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x2b6dacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x2b6db0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B6DB0u;
    SET_GPR_U32(ctx, 31, 0x2B6DB8u);
    ctx->pc = 0x2B6DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B6DB0u;
    // 0x2b6db4: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B6DB0u, 0x2B6DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B6DB8u;
label_2b6db8:
    // 0x2b6db8: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b6db8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b6dbc: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x2b6dbcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b6dc0: 0x24a53328  addiu       $a1, $a1, 0x3328
    ctx->pc = 0x2b6dc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13096));
    // 0x2b6dc4: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x2b6dc4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6dc8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b6dc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6dcc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B6DCCu;
    SET_GPR_U32(ctx, 31, 0x2B6DD4u);
    ctx->pc = 0x2B6DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B6DCCu;
    // 0x2b6dd0: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B6DCCu, 0x2B6DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B6DD4u;
label_2b6dd4:
    // 0x2b6dd4: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x2B6DD4u;
    {
        const bool branch_taken_0x2b6dd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B6DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6DD4u;
        // 0x2b6dd8: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6dd4) {
            ctx->pc = 0x2B6E48u;
            goto label_2b6e48;
        }
    }
    ctx->pc = 0x2B6DDCu;
    // 0x2b6ddc: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2b6ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2b6de0: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b6de0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b6de4: 0x244263a8  addiu       $v0, $v0, 0x63A8
    ctx->pc = 0x2b6de4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25512));
    // 0x2b6de8: 0x24a53378  addiu       $a1, $a1, 0x3378
    ctx->pc = 0x2b6de8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13176));
    // 0x2b6dec: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2b6decu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6df0: 0x37a70008  ori         $a3, $sp, 0x8
    ctx->pc = 0x2b6df0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x2b6df4: 0x37a8000c  ori         $t0, $sp, 0xC
    ctx->pc = 0x2b6df4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x2b6df8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b6df8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6dfc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B6DFCu;
    SET_GPR_U32(ctx, 31, 0x2B6E04u);
    ctx->pc = 0x2B6E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B6DFCu;
    // 0x2b6e00: 0xa4510004  sh          $s1, 0x4($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B6DFCu, 0x2B6E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B6E04u;
label_2b6e04:
    // 0x2b6e04: 0xc07baec  jal         func_1EEBB0
    ctx->pc = 0x2B6E04u;
    SET_GPR_U32(ctx, 31, 0x2B6E0Cu);
    ctx->pc = 0x2B6E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B6E04u;
    // 0x2b6e08: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEBB0u, 0x2B6E04u, 0x2B6E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B6E0Cu;
label_2b6e0c:
    // 0x2b6e0c: 0x8fa4000c  lw          $a0, 0xC($sp)
    ctx->pc = 0x2b6e0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x2b6e10: 0xc07baec  jal         func_1EEBB0
    ctx->pc = 0x2B6E10u;
    SET_GPR_U32(ctx, 31, 0x2B6E18u);
    ctx->pc = 0x2B6E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B6E10u;
    // 0x2b6e14: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEBB0u, 0x2B6E10u, 0x2B6E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B6E18u;
label_2b6e18:
    // 0x2b6e18: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2b6e18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6e1c: 0xc0adb9e  jal         func_2B6E78
    ctx->pc = 0x2B6E1Cu;
    SET_GPR_U32(ctx, 31, 0x2B6E24u);
    ctx->pc = 0x2B6E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B6E1Cu;
    // 0x2b6e20: 0xafa2000c  sw          $v0, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B6E78u, 0x2B6E1Cu, 0x2B6E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B6E24u;
label_2b6e24:
    // 0x2b6e24: 0x8f840330  lw          $a0, 0x330($gp)
    ctx->pc = 0x2b6e24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 816)));
    // 0x2b6e28: 0xc1b8e68  jal         func_6E39A0
    ctx->pc = 0x2B6E28u;
    SET_GPR_U32(ctx, 31, 0x2B6E30u);
    ctx->pc = 0x2B6E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B6E28u;
    // 0x2b6e2c: 0xafa2000c  sw          $v0, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E39A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E39A0u, 0x2B6E28u, 0x2B6E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B6E30u;
label_2b6e30:
    // 0x2b6e30: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x2b6e30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2b6e34: 0x8fa4000c  lw          $a0, 0xC($sp)
    ctx->pc = 0x2b6e34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x2b6e38: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2b6e38u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2b6e3c: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x2b6e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2b6e40: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x2b6e40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x2b6e44: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x2b6e44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_2b6e48:
    // 0x2b6e48: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2B6E48u;
    {
        const bool branch_taken_0x2b6e48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B6E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6E48u;
        // 0x2b6e4c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6e48) {
            ctx->pc = 0x2B6E60u;
            goto label_2b6e60;
        }
    }
    ctx->pc = 0x2B6E50u;
    // 0x2b6e50: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x2b6e50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x2b6e54: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2B6E54u;
    {
        const bool branch_taken_0x2b6e54 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x2B6E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6E54u;
        // 0x2b6e58: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6e54) {
            ctx->pc = 0x2B6E60u;
            goto label_2b6e60;
        }
    }
    ctx->pc = 0x2B6E5Cu;
    // 0x2b6e5c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2b6e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2b6e60:
    // 0x2b6e60: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2b6e60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b6e64: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2b6e64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b6e68: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2b6e68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b6e6c: 0x3e00008  jr          $ra
    ctx->pc = 0x2B6E6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B6E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6E6Cu;
        // 0x2b6e70: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B6E6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B6E74u;
    // 0x2b6e74: 0x0  nop
    ctx->pc = 0x2b6e74u;
    // NOP
}
