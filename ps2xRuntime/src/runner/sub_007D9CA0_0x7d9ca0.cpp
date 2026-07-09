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

// Function: sub_007D9CA0
// Address: 0x7d9ca0 - 0x7d9dc0
void sub_007D9CA0_0x7d9ca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D9CA0_0x7d9ca0");
#endif

    switch (ctx->pc) {
        case 0x7d9ce0u: goto label_7d9ce0;
        case 0x7d9cf4u: goto label_7d9cf4;
        case 0x7d9d04u: goto label_7d9d04;
        case 0x7d9d14u: goto label_7d9d14;
        case 0x7d9d28u: goto label_7d9d28;
        case 0x7d9d3cu: goto label_7d9d3c;
        case 0x7d9d5cu: goto label_7d9d5c;
        case 0x7d9d74u: goto label_7d9d74;
        case 0x7d9d90u: goto label_7d9d90;
        case 0x7d9da0u: goto label_7d9da0;
        default: break;
    }

    ctx->pc = 0x7d9ca0u;

    // 0x7d9ca0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7d9ca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7d9ca4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7d9ca4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7d9ca8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7d9ca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7d9cac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7d9cacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d9cb0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7d9cb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7d9cb4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7d9cb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7d9cb8: 0x8e030028  lw          $v1, 0x28($s0)
    ctx->pc = 0x7d9cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x7d9cbc: 0x10600039  beqz        $v1, . + 4 + (0x39 << 2)
    ctx->pc = 0x7D9CBCu;
    {
        const bool branch_taken_0x7d9cbc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D9CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D9CBCu;
        // 0x7d9cc0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d9cbc) {
            ctx->pc = 0x7D9DA4u;
            goto label_7d9da4;
        }
    }
    ctx->pc = 0x7D9CC4u;
    // 0x7d9cc4: 0x3c02504d  lui         $v0, 0x504D
    ctx->pc = 0x7d9cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20557 << 16));
    // 0x7d9cc8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x7d9cc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7d9ccc: 0x34424f43  ori         $v0, $v0, 0x4F43
    ctx->pc = 0x7d9cccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20291);
    // 0x7d9cd0: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x7d9cd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x7d9cd4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x7d9cd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x7d9cd8: 0xc1edc96  jal         func_7B7258
    ctx->pc = 0x7D9CD8u;
    SET_GPR_U32(ctx, 31, 0x7D9CE0u);
    ctx->pc = 0x7D9CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D9CD8u;
    // 0x7d9cdc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B7258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B7258u, 0x7D9CD8u, 0x7D9CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D9CE0u;
label_7d9ce0:
    // 0x7d9ce0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x7d9ce0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7d9ce4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7d9ce4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d9ce8: 0x8e050034  lw          $a1, 0x34($s0)
    ctx->pc = 0x7d9ce8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x7d9cec: 0xc1edb4a  jal         func_7B6D28
    ctx->pc = 0x7D9CECu;
    SET_GPR_U32(ctx, 31, 0x7D9CF4u);
    ctx->pc = 0x7D9CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D9CECu;
    // 0x7d9cf0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B6D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6D28u, 0x7D9CECu, 0x7D9CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D9CF4u;
label_7d9cf4:
    // 0x7d9cf4: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x7d9cf4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d9cf8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7d9cf8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d9cfc: 0xc1f67d2  jal         func_7D9F48
    ctx->pc = 0x7D9CFCu;
    SET_GPR_U32(ctx, 31, 0x7D9D04u);
    ctx->pc = 0x7D9D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D9CFCu;
    // 0x7d9d00: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D9F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D9F48u, 0x7D9CFCu, 0x7D9D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D9D04u;
label_7d9d04:
    // 0x7d9d04: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x7d9d04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7d9d08: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x7d9d08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7d9d0c: 0xc1f67d2  jal         func_7D9F48
    ctx->pc = 0x7D9D0Cu;
    SET_GPR_U32(ctx, 31, 0x7D9D14u);
    ctx->pc = 0x7D9D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D9D0Cu;
    // 0x7d9d10: 0x92060013  lbu         $a2, 0x13($s0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 19)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D9F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D9F48u, 0x7D9D0Cu, 0x7D9D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D9D14u;
label_7d9d14:
    // 0x7d9d14: 0x96030014  lhu         $v1, 0x14($s0)
    ctx->pc = 0x7d9d14u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x7d9d18: 0x10600014  beqz        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x7D9D18u;
    {
        const bool branch_taken_0x7d9d18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d9d18) {
            ctx->pc = 0x7D9D6Cu;
            goto label_7d9d6c;
        }
    }
    ctx->pc = 0x7D9D20u;
    // 0x7d9d20: 0x8e020060  lw          $v0, 0x60($s0)
    ctx->pc = 0x7d9d20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x7d9d24: 0x0  nop
    ctx->pc = 0x7d9d24u;
    // NOP
label_7d9d28:
    // 0x7d9d28: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x7d9d28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7d9d2c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x7d9d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x7d9d30: 0x92060013  lbu         $a2, 0x13($s0)
    ctx->pc = 0x7d9d30u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 19)));
    // 0x7d9d34: 0xc1f67d2  jal         func_7D9F48
    ctx->pc = 0x7D9D34u;
    SET_GPR_U32(ctx, 31, 0x7D9D3Cu);
    ctx->pc = 0x7D9D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D9D34u;
    // 0x7d9d38: 0x90450000  lbu         $a1, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D9F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D9F48u, 0x7D9D34u, 0x7D9D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D9D3Cu;
label_7d9d3c:
    // 0x7d9d3c: 0x8e03005c  lw          $v1, 0x5C($s0)
    ctx->pc = 0x7d9d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
    // 0x7d9d40: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x7d9d40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x7d9d44: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x7d9d44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7d9d48: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x7d9d48u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x7d9d4c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7d9d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7d9d50: 0x92060013  lbu         $a2, 0x13($s0)
    ctx->pc = 0x7d9d50u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 19)));
    // 0x7d9d54: 0xc1f67d2  jal         func_7D9F48
    ctx->pc = 0x7D9D54u;
    SET_GPR_U32(ctx, 31, 0x7D9D5Cu);
    ctx->pc = 0x7D9D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D9D54u;
    // 0x7d9d58: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D9F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D9F48u, 0x7D9D54u, 0x7D9D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D9D5Cu;
label_7d9d5c:
    // 0x7d9d5c: 0x96030014  lhu         $v1, 0x14($s0)
    ctx->pc = 0x7d9d5cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x7d9d60: 0x223182b  sltu        $v1, $s1, $v1
    ctx->pc = 0x7d9d60u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x7d9d64: 0x5460fff0  bnel        $v1, $zero, . + 4 + (-0x10 << 2)
    ctx->pc = 0x7D9D64u;
    {
        const bool branch_taken_0x7d9d64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d9d64) {
            ctx->pc = 0x7D9D68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D9D64u;
            // 0x7d9d68: 0x8e020060  lw          $v0, 0x60($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D9D28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d9d28;
        }
    }
    ctx->pc = 0x7D9D6Cu;
label_7d9d6c:
    // 0x7d9d6c: 0xc1edc96  jal         func_7B7258
    ctx->pc = 0x7D9D6Cu;
    SET_GPR_U32(ctx, 31, 0x7D9D74u);
    ctx->pc = 0x7D9D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D9D6Cu;
    // 0x7d9d70: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B7258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B7258u, 0x7D9D6Cu, 0x7D9D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D9D74u;
label_7d9d74:
    // 0x7d9d74: 0x8e030034  lw          $v1, 0x34($s0)
    ctx->pc = 0x7d9d74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x7d9d78: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7d9d78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d9d7c: 0x8e060028  lw          $a2, 0x28($s0)
    ctx->pc = 0x7d9d7cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x7d9d80: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x7d9d80u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7d9d84: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x7d9d84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7d9d88: 0xc1f67a2  jal         func_7D9E88
    ctx->pc = 0x7D9D88u;
    SET_GPR_U32(ctx, 31, 0x7D9D90u);
    ctx->pc = 0x7D9D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D9D88u;
    // 0x7d9d8c: 0xc23023  subu        $a2, $a2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D9E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D9E88u, 0x7D9D88u, 0x7D9D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D9D90u;
label_7d9d90:
    // 0x7d9d90: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x7d9d90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7d9d94: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7d9d94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d9d98: 0xc1edb4a  jal         func_7B6D28
    ctx->pc = 0x7D9D98u;
    SET_GPR_U32(ctx, 31, 0x7D9DA0u);
    ctx->pc = 0x7D9D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D9D98u;
    // 0x7d9d9c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B6D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6D28u, 0x7D9D98u, 0x7D9DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D9DA0u;
label_7d9da0:
    // 0x7d9da0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7d9da0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7d9da4:
    // 0x7d9da4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7d9da4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7d9da8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7d9da8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7d9dac: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7d9dacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7d9db0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7d9db0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7d9db4: 0x3e00008  jr          $ra
    ctx->pc = 0x7D9DB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D9DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D9DB4u;
        // 0x7d9db8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D9DB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D9DBCu;
    // 0x7d9dbc: 0x0  nop
    ctx->pc = 0x7d9dbcu;
    // NOP
}
