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

// Function: sub_00653CC0
// Address: 0x653cc0 - 0x653dc0
void sub_00653CC0_0x653cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00653CC0_0x653cc0");
#endif

    switch (ctx->pc) {
        case 0x653cf4u: goto label_653cf4;
        case 0x653d08u: goto label_653d08;
        case 0x653d1cu: goto label_653d1c;
        case 0x653d30u: goto label_653d30;
        case 0x653d48u: goto label_653d48;
        case 0x653d68u: goto label_653d68;
        case 0x653d8cu: goto label_653d8c;
        case 0x653da4u: goto label_653da4;
        default: break;
    }

    ctx->pc = 0x653cc0u;

    // 0x653cc0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x653cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x653cc4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x653cc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x653cc8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x653cc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x653ccc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x653cccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x653cd0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x653cd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x653cd4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x653cd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x653cd8: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x653cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x653cdc: 0x94510004  lhu         $s1, 0x4($v0)
    ctx->pc = 0x653cdcu;
    SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x653ce0: 0x32320001  andi        $s2, $s1, 0x1
    ctx->pc = 0x653ce0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x653ce4: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x653CE4u;
    {
        const bool branch_taken_0x653ce4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x653CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653CE4u;
        // 0x653ce8: 0x240403ff  addiu       $a0, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x653ce4) {
            ctx->pc = 0x653CF4u;
            goto label_653cf4;
        }
    }
    ctx->pc = 0x653CECu;
    // 0x653cec: 0xc194cf4  jal         func_6533D0
    ctx->pc = 0x653CECu;
    SET_GPR_U32(ctx, 31, 0x653CF4u);
    ctx->pc = 0x653CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x653CECu;
    // 0x653cf0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6533D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6533D0u, 0x653CECu, 0x653CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x653CF4u;
label_653cf4:
    // 0x653cf4: 0x32220004  andi        $v0, $s1, 0x4
    ctx->pc = 0x653cf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)4);
    // 0x653cf8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x653CF8u;
    {
        const bool branch_taken_0x653cf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x653CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653CF8u;
        // 0x653cfc: 0x32220010  andi        $v0, $s1, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x653cf8) {
            ctx->pc = 0x653D0Cu;
            goto label_653d0c;
        }
    }
    ctx->pc = 0x653D00u;
    // 0x653d00: 0xc194dd8  jal         func_653760
    ctx->pc = 0x653D00u;
    SET_GPR_U32(ctx, 31, 0x653D08u);
    ctx->pc = 0x653D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x653D00u;
    // 0x653d04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653760u, 0x653D00u, 0x653D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x653D08u;
label_653d08:
    // 0x653d08: 0x32220010  andi        $v0, $s1, 0x10
    ctx->pc = 0x653d08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)16);
label_653d0c:
    // 0x653d0c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x653D0Cu;
    {
        const bool branch_taken_0x653d0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x653D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653D0Cu;
        // 0x653d10: 0x32220008  andi        $v0, $s1, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x653d0c) {
            ctx->pc = 0x653D20u;
            goto label_653d20;
        }
    }
    ctx->pc = 0x653D14u;
    // 0x653d14: 0xc194ec6  jal         func_653B18
    ctx->pc = 0x653D14u;
    SET_GPR_U32(ctx, 31, 0x653D1Cu);
    ctx->pc = 0x653D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x653D14u;
    // 0x653d18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653B18u, 0x653D14u, 0x653D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x653D1Cu;
label_653d1c:
    // 0x653d1c: 0x32220008  andi        $v0, $s1, 0x8
    ctx->pc = 0x653d1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)8);
label_653d20:
    // 0x653d20: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x653D20u;
    {
        const bool branch_taken_0x653d20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x653d20) {
            ctx->pc = 0x653D24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x653D20u;
            // 0x653d24: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x653D34u;
            goto label_653d34;
        }
    }
    ctx->pc = 0x653D28u;
    // 0x653d28: 0xc194f02  jal         func_653C08
    ctx->pc = 0x653D28u;
    SET_GPR_U32(ctx, 31, 0x653D30u);
    ctx->pc = 0x653D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x653D28u;
    // 0x653d2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653C08u, 0x653D28u, 0x653D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x653D30u;
label_653d30:
    // 0x653d30: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x653d30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_653d34:
    // 0x653d34: 0x2c8203e1  sltiu       $v0, $a0, 0x3E1
    ctx->pc = 0x653d34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)993) ? 1 : 0);
    // 0x653d38: 0x5040001b  beql        $v0, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x653D38u;
    {
        const bool branch_taken_0x653d38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x653d38) {
            ctx->pc = 0x653D3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x653D38u;
            // 0x653d3c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x653DA8u;
            goto label_653da8;
        }
    }
    ctx->pc = 0x653D40u;
    // 0x653d40: 0xc19471a  jal         func_651C68
    ctx->pc = 0x653D40u;
    SET_GPR_U32(ctx, 31, 0x653D48u);
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x653D40u, 0x653D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x653D48u;
label_653d48:
    // 0x653d48: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x653d48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x653d4c: 0x50430016  beql        $v0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x653D4Cu;
    {
        const bool branch_taken_0x653d4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x653d4c) {
            ctx->pc = 0x653D50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x653D4Cu;
            // 0x653d50: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x653DA8u;
            goto label_653da8;
        }
    }
    ctx->pc = 0x653D54u;
    // 0x653d54: 0x1240000e  beqz        $s2, . + 4 + (0xE << 2)
    ctx->pc = 0x653D54u;
    {
        const bool branch_taken_0x653d54 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x653D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653D54u;
        // 0x653d58: 0x32220002  andi        $v0, $s1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x653d54) {
            ctx->pc = 0x653D90u;
            goto label_653d90;
        }
    }
    ctx->pc = 0x653D5Cu;
    // 0x653d5c: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x653d5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x653d60: 0xc194cf4  jal         func_6533D0
    ctx->pc = 0x653D60u;
    SET_GPR_U32(ctx, 31, 0x653D68u);
    ctx->pc = 0x653D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x653D60u;
    // 0x653d64: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6533D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6533D0u, 0x653D60u, 0x653D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x653D68u;
label_653d68:
    // 0x653d68: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x653d68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x653d6c: 0x94620002  lhu         $v0, 0x2($v1)
    ctx->pc = 0x653d6cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x653d70: 0x2442fff3  addiu       $v0, $v0, -0xD
    ctx->pc = 0x653d70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967283));
    // 0x653d74: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x653d74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x653d78: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x653D78u;
    {
        const bool branch_taken_0x653d78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x653D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653D78u;
        // 0x653d7c: 0x32220002  andi        $v0, $s1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x653d78) {
            ctx->pc = 0x653D90u;
            goto label_653d90;
        }
    }
    ctx->pc = 0x653D80u;
    // 0x653d80: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x653d80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x653d84: 0xc194cf4  jal         func_6533D0
    ctx->pc = 0x653D84u;
    SET_GPR_U32(ctx, 31, 0x653D8Cu);
    ctx->pc = 0x653D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x653D84u;
    // 0x653d88: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6533D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6533D0u, 0x653D84u, 0x653D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x653D8Cu;
label_653d8c:
    // 0x653d8c: 0x32220002  andi        $v0, $s1, 0x2
    ctx->pc = 0x653d8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)2);
label_653d90:
    // 0x653d90: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x653D90u;
    {
        const bool branch_taken_0x653d90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x653d90) {
            ctx->pc = 0x653D94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x653D90u;
            // 0x653d94: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x653DA8u;
            goto label_653da8;
        }
    }
    ctx->pc = 0x653D98u;
    // 0x653d98: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x653d98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x653d9c: 0xc194d88  jal         func_653620
    ctx->pc = 0x653D9Cu;
    SET_GPR_U32(ctx, 31, 0x653DA4u);
    ctx->pc = 0x653DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x653D9Cu;
    // 0x653da0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653620u, 0x653D9Cu, 0x653DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x653DA4u;
label_653da4:
    // 0x653da4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x653da4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_653da8:
    // 0x653da8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x653da8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x653dac: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x653dacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x653db0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x653db0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x653db4: 0x3e00008  jr          $ra
    ctx->pc = 0x653DB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x653DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653DB4u;
        // 0x653db8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x653DB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x653DBCu;
    // 0x653dbc: 0x0  nop
    ctx->pc = 0x653dbcu;
    // NOP
}
