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

// Function: FUN_00717c68
// Address: 0x717c68 - 0x717e38
void FUN_00717c68_0x717c68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00717c68_0x717c68");
#endif

    switch (ctx->pc) {
        case 0x717c8cu: goto label_717c8c;
        case 0x717cd4u: goto label_717cd4;
        case 0x717cecu: goto label_717cec;
        case 0x717cf8u: goto label_717cf8;
        case 0x717d24u: goto label_717d24;
        case 0x717d3cu: goto label_717d3c;
        case 0x717d48u: goto label_717d48;
        case 0x717d6cu: goto label_717d6c;
        case 0x717d78u: goto label_717d78;
        case 0x717dc4u: goto label_717dc4;
        case 0x717dd4u: goto label_717dd4;
        case 0x717de4u: goto label_717de4;
        case 0x717df4u: goto label_717df4;
        case 0x717e0cu: goto label_717e0c;
        case 0x717e1cu: goto label_717e1c;
        case 0x717e24u: goto label_717e24;
        default: break;
    }

    ctx->pc = 0x717c68u;

    // 0x717c68: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x717c68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x717c6c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x717c6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x717c70: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x717c70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x717c74: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x717c74u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x717c78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x717c78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x717c7c: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x717c7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x717c80: 0x26108b30  addiu       $s0, $s0, -0x74D0
    ctx->pc = 0x717c80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294937392));
    // 0x717c84: 0xc1c5ef4  jal         func_717BD0
    ctx->pc = 0x717C84u;
    SET_GPR_U32(ctx, 31, 0x717C8Cu);
    ctx->pc = 0x717C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717C84u;
    // 0x717c88: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x717BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x717BD0u, 0x717C84u, 0x717C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717C8Cu;
label_717c8c:
    // 0x717c8c: 0x9603001c  lhu         $v1, 0x1C($s0)
    ctx->pc = 0x717c8cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x717c90: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x717c90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x717c94: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x717c94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x717c98: 0x10400062  beqz        $v0, . + 4 + (0x62 << 2)
    ctx->pc = 0x717C98u;
    {
        const bool branch_taken_0x717c98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x717C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x717C98u;
        // 0x717c9c: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x717c98) {
            ctx->pc = 0x717E24u;
            goto label_717e24;
        }
    }
    ctx->pc = 0x717CA0u;
    // 0x717ca0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x717ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x717ca4: 0x244260c0  addiu       $v0, $v0, 0x60C0
    ctx->pc = 0x717ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24768));
    // 0x717ca8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x717ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x717cac: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x717cacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x717cb0: 0x800008  jr          $a0
    ctx->pc = 0x717CB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x717CB8u: goto label_717cb8;
            case 0x717CF8u: goto label_717cf8;
            case 0x717D50u: goto label_717d50;
            case 0x717D80u: goto label_717d80;
            case 0x717E24u: goto label_717e24;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x717CB0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x717CB8u;
label_717cb8:
    // 0x717cb8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x717cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x717cbc: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x717cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x717cc0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x717cc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x717cc4: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x717CC4u;
    {
        const bool branch_taken_0x717cc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x717cc4) {
            ctx->pc = 0x717CF8u;
            goto label_717cf8;
        }
    }
    ctx->pc = 0x717CCCu;
    // 0x717ccc: 0xc1f6f92  jal         func_7DBE48
    ctx->pc = 0x717CCCu;
    SET_GPR_U32(ctx, 31, 0x717CD4u);
    ctx->pc = 0x7DBE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DBE48u, 0x717CCCu, 0x717CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717CD4u;
label_717cd4:
    // 0x717cd4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x717CD4u;
    {
        const bool branch_taken_0x717cd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x717CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x717CD4u;
        // 0x717cd8: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x717cd4) {
            ctx->pc = 0x717CF8u;
            goto label_717cf8;
        }
    }
    ctx->pc = 0x717CDCu;
    // 0x717cdc: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x717CDCu;
    {
        const bool branch_taken_0x717cdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x717cdc) {
            ctx->pc = 0x717CF8u;
            goto label_717cf8;
        }
    }
    ctx->pc = 0x717CE4u;
    // 0x717ce4: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x717CE4u;
    SET_GPR_U32(ctx, 31, 0x717CECu);
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x717CE4u, 0x717CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717CECu;
label_717cec:
    // 0x717cec: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x717cecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x717cf0: 0xc1f62a6  jal         func_7D8A98
    ctx->pc = 0x717CF0u;
    SET_GPR_U32(ctx, 31, 0x717CF8u);
    ctx->pc = 0x717CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717CF0u;
    // 0x717cf4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8A98u, 0x717CF0u, 0x717CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717CF8u;
label_717cf8:
    // 0x717cf8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x717cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x717cfc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x717cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x717d00: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x717d00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x717d04: 0x50620048  beql        $v1, $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x717D04u;
    {
        const bool branch_taken_0x717d04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x717d04) {
            ctx->pc = 0x717D08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x717D04u;
            // 0x717d08: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x717E28u;
            goto label_717e28;
        }
    }
    ctx->pc = 0x717D0Cu;
    // 0x717d0c: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x717d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x717d10: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x717d10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x717d14: 0x54400044  bnel        $v0, $zero, . + 4 + (0x44 << 2)
    ctx->pc = 0x717D14u;
    {
        const bool branch_taken_0x717d14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x717d14) {
            ctx->pc = 0x717D18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x717D14u;
            // 0x717d18: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x717E28u;
            goto label_717e28;
        }
    }
    ctx->pc = 0x717D1Cu;
    // 0x717d1c: 0xc1f6f92  jal         func_7DBE48
    ctx->pc = 0x717D1Cu;
    SET_GPR_U32(ctx, 31, 0x717D24u);
    ctx->pc = 0x7DBE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DBE48u, 0x717D1Cu, 0x717D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717D24u;
label_717d24:
    // 0x717d24: 0x1040003f  beqz        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x717D24u;
    {
        const bool branch_taken_0x717d24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x717D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x717D24u;
        // 0x717d28: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x717d24) {
            ctx->pc = 0x717E24u;
            goto label_717e24;
        }
    }
    ctx->pc = 0x717D2Cu;
    // 0x717d2c: 0x5440003e  bnel        $v0, $zero, . + 4 + (0x3E << 2)
    ctx->pc = 0x717D2Cu;
    {
        const bool branch_taken_0x717d2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x717d2c) {
            ctx->pc = 0x717D30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x717D2Cu;
            // 0x717d30: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x717E28u;
            goto label_717e28;
        }
    }
    ctx->pc = 0x717D34u;
    // 0x717d34: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x717D34u;
    SET_GPR_U32(ctx, 31, 0x717D3Cu);
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x717D34u, 0x717D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717D3Cu;
label_717d3c:
    // 0x717d3c: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x717d3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x717d40: 0xc1f62a6  jal         func_7D8A98
    ctx->pc = 0x717D40u;
    SET_GPR_U32(ctx, 31, 0x717D48u);
    ctx->pc = 0x717D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717D40u;
    // 0x717d44: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8A98u, 0x717D40u, 0x717D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717D48u;
label_717d48:
    // 0x717d48: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x717D48u;
    {
        const bool branch_taken_0x717d48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x717d48) {
            ctx->pc = 0x717D64u;
            goto label_717d64;
        }
    }
    ctx->pc = 0x717D50u;
label_717d50:
    // 0x717d50: 0x26228b30  addiu       $v0, $s1, -0x74D0
    ctx->pc = 0x717d50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294937392));
    // 0x717d54: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x717d54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x717d58: 0x9443001e  lhu         $v1, 0x1E($v0)
    ctx->pc = 0x717d58u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 30)));
    // 0x717d5c: 0x54640032  bnel        $v1, $a0, . + 4 + (0x32 << 2)
    ctx->pc = 0x717D5Cu;
    {
        const bool branch_taken_0x717d5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x717d5c) {
            ctx->pc = 0x717D60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x717D5Cu;
            // 0x717d60: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x717E28u;
            goto label_717e28;
        }
    }
    ctx->pc = 0x717D64u;
label_717d64:
    // 0x717d64: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x717D64u;
    SET_GPR_U32(ctx, 31, 0x717D6Cu);
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x717D64u, 0x717D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717D6Cu;
label_717d6c:
    // 0x717d6c: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x717d6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x717d70: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x717D70u;
    SET_GPR_U32(ctx, 31, 0x717D78u);
    ctx->pc = 0x717D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717D70u;
    // 0x717d74: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x717D70u, 0x717D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717D78u;
label_717d78:
    // 0x717d78: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x717D78u;
    {
        const bool branch_taken_0x717d78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x717D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x717D78u;
        // 0x717d7c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x717d78) {
            ctx->pc = 0x717E28u;
            goto label_717e28;
        }
    }
    ctx->pc = 0x717D80u;
label_717d80:
    // 0x717d80: 0x26228b30  addiu       $v0, $s1, -0x74D0
    ctx->pc = 0x717d80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294937392));
    // 0x717d84: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x717d84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x717d88: 0x9444001e  lhu         $a0, 0x1E($v0)
    ctx->pc = 0x717d88u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 30)));
    // 0x717d8c: 0x10830013  beq         $a0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x717D8Cu;
    {
        const bool branch_taken_0x717d8c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x717D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x717D8Cu;
        // 0x717d90: 0x28820002  slti        $v0, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x717d8c) {
            ctx->pc = 0x717DDCu;
            goto label_717ddc;
        }
    }
    ctx->pc = 0x717D94u;
    // 0x717d94: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x717D94u;
    {
        const bool branch_taken_0x717d94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x717d94) {
            ctx->pc = 0x717D98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x717D94u;
            // 0x717d98: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x717DACu;
            goto label_717dac;
        }
    }
    ctx->pc = 0x717D9Cu;
    // 0x717d9c: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x717D9Cu;
    {
        const bool branch_taken_0x717d9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x717DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x717D9Cu;
        // 0x717da0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x717d9c) {
            ctx->pc = 0x717DBCu;
            goto label_717dbc;
        }
    }
    ctx->pc = 0x717DA4u;
    // 0x717da4: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x717DA4u;
    {
        const bool branch_taken_0x717da4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x717DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x717DA4u;
        // 0x717da8: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x717da4) {
            ctx->pc = 0x717E2Cu;
            goto label_717e2c;
        }
    }
    ctx->pc = 0x717DACu;
label_717dac:
    // 0x717dac: 0x10820019  beq         $a0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x717DACu;
    {
        const bool branch_taken_0x717dac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x717DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x717DACu;
        // 0x717db0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x717dac) {
            ctx->pc = 0x717E14u;
            goto label_717e14;
        }
    }
    ctx->pc = 0x717DB4u;
    // 0x717db4: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x717DB4u;
    {
        const bool branch_taken_0x717db4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x717DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x717DB4u;
        // 0x717db8: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x717db4) {
            ctx->pc = 0x717E2Cu;
            goto label_717e2c;
        }
    }
    ctx->pc = 0x717DBCu;
label_717dbc:
    // 0x717dbc: 0xc1f70cc  jal         func_7DC330
    ctx->pc = 0x717DBCu;
    SET_GPR_U32(ctx, 31, 0x717DC4u);
    ctx->pc = 0x717DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717DBCu;
    // 0x717dc0: 0x8e248b30  lw          $a0, -0x74D0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294937392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DC330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DC330u, 0x717DBCu, 0x717DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717DC4u;
label_717dc4:
    // 0x717dc4: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x717DC4u;
    {
        const bool branch_taken_0x717dc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x717DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x717DC4u;
        // 0x717dc8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x717dc4) {
            ctx->pc = 0x717E28u;
            goto label_717e28;
        }
    }
    ctx->pc = 0x717DCCu;
    // 0x717dcc: 0xc1f708c  jal         func_7DC230
    ctx->pc = 0x717DCCu;
    SET_GPR_U32(ctx, 31, 0x717DD4u);
    ctx->pc = 0x717DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717DCCu;
    // 0x717dd0: 0x8e248b30  lw          $a0, -0x74D0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294937392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DC230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DC230u, 0x717DCCu, 0x717DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717DD4u;
label_717dd4:
    // 0x717dd4: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x717DD4u;
    {
        const bool branch_taken_0x717dd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x717DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x717DD4u;
        // 0x717dd8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x717dd4) {
            ctx->pc = 0x717E28u;
            goto label_717e28;
        }
    }
    ctx->pc = 0x717DDCu;
label_717ddc:
    // 0x717ddc: 0xc1f71ce  jal         func_7DC738
    ctx->pc = 0x717DDCu;
    SET_GPR_U32(ctx, 31, 0x717DE4u);
    ctx->pc = 0x717DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717DDCu;
    // 0x717de0: 0x8e248b30  lw          $a0, -0x74D0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294937392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DC738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DC738u, 0x717DDCu, 0x717DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717DE4u;
label_717de4:
    // 0x717de4: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x717DE4u;
    {
        const bool branch_taken_0x717de4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x717de4) {
            ctx->pc = 0x717DE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x717DE4u;
            // 0x717de8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x717E28u;
            goto label_717e28;
        }
    }
    ctx->pc = 0x717DECu;
    // 0x717dec: 0xc1f71ae  jal         func_7DC6B8
    ctx->pc = 0x717DECu;
    SET_GPR_U32(ctx, 31, 0x717DF4u);
    ctx->pc = 0x717DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717DECu;
    // 0x717df0: 0x8e248b30  lw          $a0, -0x74D0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294937392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DC6B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DC6B8u, 0x717DECu, 0x717DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717DF4u;
label_717df4:
    // 0x717df4: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x717df4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x717df8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x717df8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x717dfc: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x717DFCu;
    {
        const bool branch_taken_0x717dfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x717E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x717DFCu;
        // 0x717e00: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x717dfc) {
            ctx->pc = 0x717E28u;
            goto label_717e28;
        }
    }
    ctx->pc = 0x717E04u;
    // 0x717e04: 0xc1f7194  jal         func_7DC650
    ctx->pc = 0x717E04u;
    SET_GPR_U32(ctx, 31, 0x717E0Cu);
    ctx->pc = 0x717E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717E04u;
    // 0x717e08: 0x8e248b30  lw          $a0, -0x74D0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294937392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DC650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DC650u, 0x717E04u, 0x717E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717E0Cu;
label_717e0c:
    // 0x717e0c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x717E0Cu;
    {
        const bool branch_taken_0x717e0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x717E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x717E0Cu;
        // 0x717e10: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x717e0c) {
            ctx->pc = 0x717E28u;
            goto label_717e28;
        }
    }
    ctx->pc = 0x717E14u;
label_717e14:
    // 0x717e14: 0xc1c57b0  jal         func_715EC0
    ctx->pc = 0x717E14u;
    SET_GPR_U32(ctx, 31, 0x717E1Cu);
    ctx->pc = 0x717E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717E14u;
    // 0x717e18: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715EC0u, 0x717E14u, 0x717E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717E1Cu;
label_717e1c:
    // 0x717e1c: 0xc1f7264  jal         func_7DC990
    ctx->pc = 0x717E1Cu;
    SET_GPR_U32(ctx, 31, 0x717E24u);
    ctx->pc = 0x717E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717E1Cu;
    // 0x717e20: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DC990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DC990u, 0x717E1Cu, 0x717E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717E24u;
label_717e24:
    // 0x717e24: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x717e24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_717e28:
    // 0x717e28: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x717e28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_717e2c:
    // 0x717e2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x717e2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x717e30: 0x3e00008  jr          $ra
    ctx->pc = 0x717E30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x717E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x717E30u;
        // 0x717e34: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x717E30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x717E38u;
}
