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

// Function: FUN_006c0cf0
// Address: 0x6c0cf0 - 0x6c0e70
void FUN_006c0cf0_0x6c0cf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c0cf0_0x6c0cf0");
#endif

    switch (ctx->pc) {
        case 0x6c0d44u: goto label_6c0d44;
        case 0x6c0d54u: goto label_6c0d54;
        case 0x6c0d60u: goto label_6c0d60;
        case 0x6c0d74u: goto label_6c0d74;
        case 0x6c0d84u: goto label_6c0d84;
        case 0x6c0d90u: goto label_6c0d90;
        case 0x6c0dbcu: goto label_6c0dbc;
        case 0x6c0dccu: goto label_6c0dcc;
        case 0x6c0dd8u: goto label_6c0dd8;
        case 0x6c0df0u: goto label_6c0df0;
        case 0x6c0e10u: goto label_6c0e10;
        case 0x6c0e20u: goto label_6c0e20;
        case 0x6c0e2cu: goto label_6c0e2c;
        case 0x6c0e34u: goto label_6c0e34;
        case 0x6c0e44u: goto label_6c0e44;
        default: break;
    }

    ctx->pc = 0x6c0cf0u;

    // 0x6c0cf0: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x6c0cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x6c0cf4: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6c0cf4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6c0cf8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6c0cf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6c0cfc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6c0cfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6c0d00: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6c0d00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6c0d04: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x6c0d04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6c0d08: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6c0d08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6c0d0c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6c0d0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0d10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6c0d10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6c0d14: 0x2c830006  sltiu       $v1, $a0, 0x6
    ctx->pc = 0x6c0d14u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x6c0d18: 0x1060004c  beqz        $v1, . + 4 + (0x4C << 2)
    ctx->pc = 0x6C0D18u;
    {
        const bool branch_taken_0x6c0d18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C0D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0D18u;
        // 0x6c0d1c: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c0d18) {
            ctx->pc = 0x6C0E4Cu;
            goto label_6c0e4c;
        }
    }
    ctx->pc = 0x6C0D20u;
    // 0x6c0d20: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6c0d20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6c0d24: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x6c0d24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6c0d28: 0x24425c70  addiu       $v0, $v0, 0x5C70
    ctx->pc = 0x6c0d28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23664));
    // 0x6c0d2c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6c0d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6c0d30: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6c0d30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6c0d34: 0x800008  jr          $a0
    ctx->pc = 0x6C0D34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6C0D3Cu: goto label_6c0d3c;
            case 0x6C0D4Cu: goto label_6c0d4c;
            case 0x6C0D7Cu: goto label_6c0d7c;
            case 0x6C0DC4u: goto label_6c0dc4;
            case 0x6C0DF8u: goto label_6c0df8;
            case 0x6C0E18u: goto label_6c0e18;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C0D34u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6C0D3Cu;
label_6c0d3c:
    // 0x6c0d3c: 0xc1a96e0  jal         func_6A5B80
    ctx->pc = 0x6C0D3Cu;
    SET_GPR_U32(ctx, 31, 0x6C0D44u);
    ctx->pc = 0x6C0D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C0D3Cu;
    // 0x6c0d40: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A5B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A5B80u, 0x6C0D3Cu, 0x6C0D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C0D44u;
label_6c0d44:
    // 0x6c0d44: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x6C0D44u;
    {
        const bool branch_taken_0x6c0d44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C0D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0D44u;
        // 0x6c0d48: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c0d44) {
            ctx->pc = 0x6C0E54u;
            goto label_6c0e54;
        }
    }
    ctx->pc = 0x6C0D4Cu;
label_6c0d4c:
    // 0x6c0d4c: 0xc1a96e6  jal         func_6A5B98
    ctx->pc = 0x6C0D4Cu;
    SET_GPR_U32(ctx, 31, 0x6C0D54u);
    ctx->pc = 0x6C0D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C0D4Cu;
    // 0x6c0d50: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A5B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A5B98u, 0x6C0D4Cu, 0x6C0D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C0D54u;
label_6c0d54:
    // 0x6c0d54: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x6c0d54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6c0d58: 0xc1a96e0  jal         func_6A5B80
    ctx->pc = 0x6C0D58u;
    SET_GPR_U32(ctx, 31, 0x6C0D60u);
    ctx->pc = 0x6C0D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C0D58u;
    // 0x6c0d5c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A5B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A5B80u, 0x6C0D58u, 0x6C0D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C0D60u;
label_6c0d60:
    // 0x6c0d60: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x6c0d60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6c0d64: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6c0d64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0d68: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6c0d68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0d6c: 0xc11bfa4  jal         func_46FE90
    ctx->pc = 0x6C0D6Cu;
    SET_GPR_U32(ctx, 31, 0x6C0D74u);
    ctx->pc = 0x6C0D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C0D6Cu;
    // 0x6c0d70: 0x8c660008  lw          $a2, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46FE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46FE90u, 0x6C0D6Cu, 0x6C0D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C0D74u;
label_6c0d74:
    // 0x6c0d74: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x6C0D74u;
    {
        const bool branch_taken_0x6c0d74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C0D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0D74u;
        // 0x6c0d78: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c0d74) {
            ctx->pc = 0x6C0E58u;
            goto label_6c0e58;
        }
    }
    ctx->pc = 0x6C0D7Cu;
label_6c0d7c:
    // 0x6c0d7c: 0xc1a96e6  jal         func_6A5B98
    ctx->pc = 0x6C0D7Cu;
    SET_GPR_U32(ctx, 31, 0x6C0D84u);
    ctx->pc = 0x6C0D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C0D7Cu;
    // 0x6c0d80: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A5B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A5B98u, 0x6C0D7Cu, 0x6C0D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C0D84u;
label_6c0d84:
    // 0x6c0d84: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x6c0d84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6c0d88: 0xc1a96e0  jal         func_6A5B80
    ctx->pc = 0x6C0D88u;
    SET_GPR_U32(ctx, 31, 0x6C0D90u);
    ctx->pc = 0x6C0D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C0D88u;
    // 0x6c0d8c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A5B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A5B80u, 0x6C0D88u, 0x6C0D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C0D90u;
label_6c0d90:
    // 0x6c0d90: 0x8e270004  lw          $a3, 0x4($s1)
    ctx->pc = 0x6c0d90u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6c0d94: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6c0d94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0d98: 0x8e2a0010  lw          $t2, 0x10($s1)
    ctx->pc = 0x6c0d98u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x6c0d9c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6c0d9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0da0: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x6c0da0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x6c0da4: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x6c0da4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x6c0da8: 0x8ce60008  lw          $a2, 0x8($a3)
    ctx->pc = 0x6c0da8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x6c0dac: 0x8c470008  lw          $a3, 0x8($v0)
    ctx->pc = 0x6c0dacu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6c0db0: 0x8c680008  lw          $t0, 0x8($v1)
    ctx->pc = 0x6c0db0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6c0db4: 0xc11c0d4  jal         func_470350
    ctx->pc = 0x6C0DB4u;
    SET_GPR_U32(ctx, 31, 0x6C0DBCu);
    ctx->pc = 0x6C0DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C0DB4u;
    // 0x6c0db8: 0x8d490008  lw          $t1, 0x8($t2) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470350u, 0x6C0DB4u, 0x6C0DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C0DBCu;
label_6c0dbc:
    // 0x6c0dbc: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x6C0DBCu;
    {
        const bool branch_taken_0x6c0dbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C0DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0DBCu;
        // 0x6c0dc0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c0dbc) {
            ctx->pc = 0x6C0E58u;
            goto label_6c0e58;
        }
    }
    ctx->pc = 0x6C0DC4u;
label_6c0dc4:
    // 0x6c0dc4: 0xc1a96e6  jal         func_6A5B98
    ctx->pc = 0x6C0DC4u;
    SET_GPR_U32(ctx, 31, 0x6C0DCCu);
    ctx->pc = 0x6C0DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C0DC4u;
    // 0x6c0dc8: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A5B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A5B98u, 0x6C0DC4u, 0x6C0DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C0DCCu;
label_6c0dcc:
    // 0x6c0dcc: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x6c0dccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6c0dd0: 0xc1a96e0  jal         func_6A5B80
    ctx->pc = 0x6C0DD0u;
    SET_GPR_U32(ctx, 31, 0x6C0DD8u);
    ctx->pc = 0x6C0DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C0DD0u;
    // 0x6c0dd4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A5B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A5B80u, 0x6C0DD0u, 0x6C0DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C0DD8u;
label_6c0dd8:
    // 0x6c0dd8: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x6c0dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6c0ddc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6c0ddcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0de0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6c0de0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0de4: 0x8c670004  lw          $a3, 0x4($v1)
    ctx->pc = 0x6c0de4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x6c0de8: 0xc11c022  jal         func_470088
    ctx->pc = 0x6C0DE8u;
    SET_GPR_U32(ctx, 31, 0x6C0DF0u);
    ctx->pc = 0x6C0DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C0DE8u;
    // 0x6c0dec: 0x8c660008  lw          $a2, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470088u, 0x6C0DE8u, 0x6C0DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C0DF0u;
label_6c0df0:
    // 0x6c0df0: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x6C0DF0u;
    {
        const bool branch_taken_0x6c0df0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C0DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0DF0u;
        // 0x6c0df4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c0df0) {
            ctx->pc = 0x6C0E58u;
            goto label_6c0e58;
        }
    }
    ctx->pc = 0x6C0DF8u;
label_6c0df8:
    // 0x6c0df8: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x6c0df8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6c0dfc: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x6c0dfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6c0e00: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6c0e00u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6c0e04: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x6c0e04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6c0e08: 0xc1b02d8  jal         func_6C0B60
    ctx->pc = 0x6C0E08u;
    SET_GPR_U32(ctx, 31, 0x6C0E10u);
    ctx->pc = 0x6C0E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C0E08u;
    // 0x6c0e0c: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C0B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C0B60u, 0x6C0E08u, 0x6C0E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C0E10u;
label_6c0e10:
    // 0x6c0e10: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x6C0E10u;
    {
        const bool branch_taken_0x6c0e10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C0E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0E10u;
        // 0x6c0e14: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c0e10) {
            ctx->pc = 0x6C0E54u;
            goto label_6c0e54;
        }
    }
    ctx->pc = 0x6C0E18u;
label_6c0e18:
    // 0x6c0e18: 0xc1a96e6  jal         func_6A5B98
    ctx->pc = 0x6C0E18u;
    SET_GPR_U32(ctx, 31, 0x6C0E20u);
    ctx->pc = 0x6C0E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C0E18u;
    // 0x6c0e1c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A5B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A5B98u, 0x6C0E18u, 0x6C0E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C0E20u;
label_6c0e20:
    // 0x6c0e20: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x6c0e20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6c0e24: 0xc1a96e0  jal         func_6A5B80
    ctx->pc = 0x6C0E24u;
    SET_GPR_U32(ctx, 31, 0x6C0E2Cu);
    ctx->pc = 0x6C0E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C0E24u;
    // 0x6c0e28: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A5B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A5B80u, 0x6C0E24u, 0x6C0E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C0E2Cu;
label_6c0e2c:
    // 0x6c0e2c: 0xc1a9784  jal         func_6A5E10
    ctx->pc = 0x6C0E2Cu;
    SET_GPR_U32(ctx, 31, 0x6C0E34u);
    ctx->pc = 0x6C0E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C0E2Cu;
    // 0x6c0e30: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A5E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A5E10u, 0x6C0E2Cu, 0x6C0E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C0E34u;
label_6c0e34:
    // 0x6c0e34: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6c0e34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0e38: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6c0e38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0e3c: 0xc1a97a2  jal         func_6A5E88
    ctx->pc = 0x6C0E3Cu;
    SET_GPR_U32(ctx, 31, 0x6C0E44u);
    ctx->pc = 0x6C0E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C0E3Cu;
    // 0x6c0e40: 0x322600ff  andi        $a2, $s1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A5E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A5E88u, 0x6C0E3Cu, 0x6C0E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C0E44u;
label_6c0e44:
    // 0x6c0e44: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6C0E44u;
    {
        const bool branch_taken_0x6c0e44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C0E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0E44u;
        // 0x6c0e48: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c0e44) {
            ctx->pc = 0x6C0E54u;
            goto label_6c0e54;
        }
    }
    ctx->pc = 0x6C0E4Cu;
label_6c0e4c:
    // 0x6c0e4c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6C0E4Cu;
    {
        const bool branch_taken_0x6c0e4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C0E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0E4Cu;
        // 0x6c0e50: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c0e4c) {
            ctx->pc = 0x6C0E58u;
            goto label_6c0e58;
        }
    }
    ctx->pc = 0x6C0E54u;
label_6c0e54:
    // 0x6c0e54: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6c0e54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6c0e58:
    // 0x6c0e58: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6c0e58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6c0e5c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6c0e5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6c0e60: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6c0e60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c0e64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c0e64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c0e68: 0x3e00008  jr          $ra
    ctx->pc = 0x6C0E68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C0E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0E68u;
        // 0x6c0e6c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C0E68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C0E70u;
}
