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

// Function: FUN_00565cc0
// Address: 0x565cc0 - 0x565dd0
void FUN_00565cc0_0x565cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00565cc0_0x565cc0");
#endif

    switch (ctx->pc) {
        case 0x565d1cu: goto label_565d1c;
        case 0x565d30u: goto label_565d30;
        case 0x565d44u: goto label_565d44;
        case 0x565d58u: goto label_565d58;
        case 0x565d68u: goto label_565d68;
        case 0x565d80u: goto label_565d80;
        case 0x565d90u: goto label_565d90;
        case 0x565da0u: goto label_565da0;
        case 0x565db4u: goto label_565db4;
        default: break;
    }

    ctx->pc = 0x565cc0u;

    // 0x565cc0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x565cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x565cc4: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x565cc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x565cc8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x565cc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x565ccc: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x565cccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x565cd0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x565cd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x565cd4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x565cd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x565cd8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x565cd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x565cdc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x565cdcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x565ce0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x565ce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x565ce4: 0x309200ff  andi        $s2, $a0, 0xFF
    ctx->pc = 0x565ce4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x565ce8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x565ce8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x565cec: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x565CECu;
    {
        const bool branch_taken_0x565cec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x565CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565CECu;
        // 0x565cf0: 0x100982d  daddu       $s3, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x565cec) {
            ctx->pc = 0x565D90u;
            goto label_565d90;
        }
    }
    ctx->pc = 0x565CF4u;
    // 0x565cf4: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x565cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x565cf8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x565cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x565cfc: 0x244262e0  addiu       $v0, $v0, 0x62E0
    ctx->pc = 0x565cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25312));
    // 0x565d00: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x565d00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x565d04: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x565d04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x565d08: 0x800008  jr          $a0
    ctx->pc = 0x565D08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x565D10u: goto label_565d10;
            case 0x565D24u: goto label_565d24;
            case 0x565D38u: goto label_565d38;
            case 0x565D4Cu: goto label_565d4c;
            case 0x565D70u: goto label_565d70;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x565D08u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x565D10u;
label_565d10:
    // 0x565d10: 0x8f849120  lw          $a0, -0x6EE0($gp)
    ctx->pc = 0x565d10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938912)));
    // 0x565d14: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x565D14u;
    SET_GPR_U32(ctx, 31, 0x565D1Cu);
    ctx->pc = 0x565D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565D14u;
    // 0x565d18: 0x2411008f  addiu       $s1, $zero, 0x8F (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 143));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x565D14u, 0x565D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565D1Cu;
label_565d1c:
    // 0x565d1c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x565D1Cu;
    {
        const bool branch_taken_0x565d1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x565D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565D1Cu;
        // 0x565d20: 0x8f859120  lw          $a1, -0x6EE0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938912)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x565d1c) {
            ctx->pc = 0x565D5Cu;
            goto label_565d5c;
        }
    }
    ctx->pc = 0x565D24u;
label_565d24:
    // 0x565d24: 0x8f849124  lw          $a0, -0x6EDC($gp)
    ctx->pc = 0x565d24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938916)));
    // 0x565d28: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x565D28u;
    SET_GPR_U32(ctx, 31, 0x565D30u);
    ctx->pc = 0x565D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565D28u;
    // 0x565d2c: 0x24110090  addiu       $s1, $zero, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x565D28u, 0x565D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565D30u;
label_565d30:
    // 0x565d30: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x565D30u;
    {
        const bool branch_taken_0x565d30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x565D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565D30u;
        // 0x565d34: 0x8f859124  lw          $a1, -0x6EDC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938916)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x565d30) {
            ctx->pc = 0x565D5Cu;
            goto label_565d5c;
        }
    }
    ctx->pc = 0x565D38u;
label_565d38:
    // 0x565d38: 0x8f849128  lw          $a0, -0x6ED8($gp)
    ctx->pc = 0x565d38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938920)));
    // 0x565d3c: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x565D3Cu;
    SET_GPR_U32(ctx, 31, 0x565D44u);
    ctx->pc = 0x565D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565D3Cu;
    // 0x565d40: 0x2411007f  addiu       $s1, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x565D3Cu, 0x565D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565D44u;
label_565d44:
    // 0x565d44: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x565D44u;
    {
        const bool branch_taken_0x565d44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x565D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565D44u;
        // 0x565d48: 0x8f859128  lw          $a1, -0x6ED8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938920)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x565d44) {
            ctx->pc = 0x565D5Cu;
            goto label_565d5c;
        }
    }
    ctx->pc = 0x565D4Cu;
label_565d4c:
    // 0x565d4c: 0x8f84912c  lw          $a0, -0x6ED4($gp)
    ctx->pc = 0x565d4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938924)));
    // 0x565d50: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x565D50u;
    SET_GPR_U32(ctx, 31, 0x565D58u);
    ctx->pc = 0x565D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565D50u;
    // 0x565d54: 0x24110087  addiu       $s1, $zero, 0x87 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 135));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x565D50u, 0x565D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565D58u;
label_565d58:
    // 0x565d58: 0x8f85912c  lw          $a1, -0x6ED4($gp)
    ctx->pc = 0x565d58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938924)));
label_565d5c:
    // 0x565d5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x565d5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x565d60: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x565D60u;
    SET_GPR_U32(ctx, 31, 0x565D68u);
    ctx->pc = 0x565D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565D60u;
    // 0x565d64: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x565D60u, 0x565D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565D68u;
label_565d68:
    // 0x565d68: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x565D68u;
    {
        const bool branch_taken_0x565d68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x565d68) {
            ctx->pc = 0x565D90u;
            goto label_565d90;
        }
    }
    ctx->pc = 0x565D70u;
label_565d70:
    // 0x565d70: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x565d70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x565d74: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x565d74u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x565d78: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x565D78u;
    SET_GPR_U32(ctx, 31, 0x565D80u);
    ctx->pc = 0x565D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565D78u;
    // 0x565d7c: 0x8f849130  lw          $a0, -0x6ED0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938928)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x565D78u, 0x565D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565D80u;
label_565d80:
    // 0x565d80: 0x8f859130  lw          $a1, -0x6ED0($gp)
    ctx->pc = 0x565d80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938928)));
    // 0x565d84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x565d84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x565d88: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x565D88u;
    SET_GPR_U32(ctx, 31, 0x565D90u);
    ctx->pc = 0x565D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565D88u;
    // 0x565d8c: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x565D88u, 0x565D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565D90u;
label_565d90:
    // 0x565d90: 0x12200009  beqz        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x565D90u;
    {
        const bool branch_taken_0x565d90 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x565D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565D90u;
        // 0x565d94: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x565d90) {
            ctx->pc = 0x565DB8u;
            goto label_565db8;
        }
    }
    ctx->pc = 0x565D98u;
    // 0x565d98: 0xc15912c  jal         func_5644B0
    ctx->pc = 0x565D98u;
    SET_GPR_U32(ctx, 31, 0x565DA0u);
    ctx->pc = 0x565D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565D98u;
    // 0x565d9c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5644B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5644B0u, 0x565D98u, 0x565DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565DA0u;
label_565da0:
    // 0x565da0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x565da0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x565da4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x565da4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x565da8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x565da8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x565dac: 0xc159172  jal         func_5645C8
    ctx->pc = 0x565DACu;
    SET_GPR_U32(ctx, 31, 0x565DB4u);
    ctx->pc = 0x565DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565DACu;
    // 0x565db0: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5645C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5645C8u, 0x565DACu, 0x565DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565DB4u;
label_565db4:
    // 0x565db4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x565db4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_565db8:
    // 0x565db8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x565db8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x565dbc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x565dbcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x565dc0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x565dc0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x565dc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x565dc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x565dc8: 0x3e00008  jr          $ra
    ctx->pc = 0x565DC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x565DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565DC8u;
        // 0x565dcc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x565DC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x565DD0u;
}
