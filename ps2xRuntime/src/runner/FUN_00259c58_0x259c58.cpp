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

// Function: FUN_00259c58
// Address: 0x259c58 - 0x259db0
void FUN_00259c58_0x259c58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00259c58_0x259c58");
#endif

    switch (ctx->pc) {
        case 0x259d28u: goto label_259d28;
        case 0x259d40u: goto label_259d40;
        case 0x259d7cu: goto label_259d7c;
        case 0x259d98u: goto label_259d98;
        default: break;
    }

    ctx->pc = 0x259c58u;

    // 0x259c58: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x259c58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x259c5c: 0x8f82e794  lw          $v0, -0x186C($gp)
    ctx->pc = 0x259c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961044)));
    // 0x259c60: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x259c60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x259c64: 0x3c08ffff  lui         $t0, 0xFFFF
    ctx->pc = 0x259c64u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)65535 << 16));
    // 0x259c68: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x259c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x259c6c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x259c6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259c70: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x259c70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x259c74: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x259c74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259c78: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x259c78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x259c7c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x259c7cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259c80: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x259c80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x259c84: 0xa4440004  sh          $a0, 0x4($v0)
    ctx->pc = 0x259c84u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x259c88: 0x2e020008  sltiu       $v0, $s0, 0x8
    ctx->pc = 0x259c88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x259c8c: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x259C8Cu;
    {
        const bool branch_taken_0x259c8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x259C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259C8Cu;
        // 0x259c90: 0x3508ffff  ori         $t0, $t0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x259c8c) {
            ctx->pc = 0x259CF8u;
            goto label_259cf8;
        }
    }
    ctx->pc = 0x259C94u;
    // 0x259c94: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x259c94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x259c98: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x259c98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x259c9c: 0x24425ad0  addiu       $v0, $v0, 0x5AD0
    ctx->pc = 0x259c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23248));
    // 0x259ca0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x259ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x259ca4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x259ca4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x259ca8: 0x800008  jr          $a0
    ctx->pc = 0x259CA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x259CB0u: goto label_259cb0;
            case 0x259CBCu: goto label_259cbc;
            case 0x259CC8u: goto label_259cc8;
            case 0x259CD4u: goto label_259cd4;
            case 0x259CE0u: goto label_259ce0;
            case 0x259CECu: goto label_259cec;
            case 0x259CF8u: goto label_259cf8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259CA8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x259CB0u;
label_259cb0:
    // 0x259cb0: 0x3c085243  lui         $t0, 0x5243
    ctx->pc = 0x259cb0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)21059 << 16));
    // 0x259cb4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x259CB4u;
    {
        const bool branch_taken_0x259cb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259CB4u;
        // 0x259cb8: 0x35085350  ori         $t0, $t0, 0x5350 (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)21328);
        ctx->in_delay_slot = false;
        if (branch_taken_0x259cb4) {
            ctx->pc = 0x259CF8u;
            goto label_259cf8;
        }
    }
    ctx->pc = 0x259CBCu;
label_259cbc:
    // 0x259cbc: 0x3c085050  lui         $t0, 0x5050
    ctx->pc = 0x259cbcu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)20560 << 16));
    // 0x259cc0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x259CC0u;
    {
        const bool branch_taken_0x259cc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259CC0u;
        // 0x259cc4: 0x35085041  ori         $t0, $t0, 0x5041 (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)20545);
        ctx->in_delay_slot = false;
        if (branch_taken_0x259cc0) {
            ctx->pc = 0x259CF8u;
            goto label_259cf8;
        }
    }
    ctx->pc = 0x259CC8u;
label_259cc8:
    // 0x259cc8: 0x3c084447  lui         $t0, 0x4447
    ctx->pc = 0x259cc8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)17479 << 16));
    // 0x259ccc: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x259CCCu;
    {
        const bool branch_taken_0x259ccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259CCCu;
        // 0x259cd0: 0x35085050  ori         $t0, $t0, 0x5050 (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)20560);
        ctx->in_delay_slot = false;
        if (branch_taken_0x259ccc) {
            ctx->pc = 0x259CF8u;
            goto label_259cf8;
        }
    }
    ctx->pc = 0x259CD4u;
label_259cd4:
    // 0x259cd4: 0x8f82e794  lw          $v0, -0x186C($gp)
    ctx->pc = 0x259cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961044)));
    // 0x259cd8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x259CD8u;
    {
        const bool branch_taken_0x259cd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259CD8u;
        // 0x259cdc: 0x8c43001c  lw          $v1, 0x1C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259cd8) {
            ctx->pc = 0x259CF4u;
            goto label_259cf4;
        }
    }
    ctx->pc = 0x259CE0u;
label_259ce0:
    // 0x259ce0: 0x8f82e794  lw          $v0, -0x186C($gp)
    ctx->pc = 0x259ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961044)));
    // 0x259ce4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x259CE4u;
    {
        const bool branch_taken_0x259ce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259CE4u;
        // 0x259ce8: 0x8c430020  lw          $v1, 0x20($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259ce4) {
            ctx->pc = 0x259CF4u;
            goto label_259cf4;
        }
    }
    ctx->pc = 0x259CECu;
label_259cec:
    // 0x259cec: 0x8f82e794  lw          $v0, -0x186C($gp)
    ctx->pc = 0x259cecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961044)));
    // 0x259cf0: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x259cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_259cf4:
    // 0x259cf4: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x259cf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_259cf8:
    // 0x259cf8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x259cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x259cfc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x259cfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x259d00: 0x11020009  beq         $t0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x259D00u;
    {
        const bool branch_taken_0x259d00 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x259D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259D00u;
        // 0x259d04: 0x8f86e794  lw          $a2, -0x186C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961044)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259d00) {
            ctx->pc = 0x259D28u;
            goto label_259d28;
        }
    }
    ctx->pc = 0x259D08u;
    // 0x259d08: 0x8cc2001c  lw          $v0, 0x1C($a2)
    ctx->pc = 0x259d08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x259d0c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x259D0Cu;
    {
        const bool branch_taken_0x259d0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x259D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259D0Cu;
        // 0x259d10: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259d0c) {
            ctx->pc = 0x259D28u;
            goto label_259d28;
        }
    }
    ctx->pc = 0x259D14u;
    // 0x259d14: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x259d14u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259d18: 0x24a54360  addiu       $a1, $a1, 0x4360
    ctx->pc = 0x259d18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17248));
    // 0x259d1c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x259d1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259d20: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x259D20u;
    SET_GPR_U32(ctx, 31, 0x259D28u);
    ctx->pc = 0x259D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259D20u;
    // 0x259d24: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x259D20u, 0x259D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259D28u;
label_259d28:
    // 0x259d28: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x259d28u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x259d2c: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x259d2cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x259d30: 0x24c6bcf8  addiu       $a2, $a2, -0x4308
    ctx->pc = 0x259d30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294950136));
    // 0x259d34: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x259d34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259d38: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x259D38u;
    SET_GPR_U32(ctx, 31, 0x259D40u);
    ctx->pc = 0x259D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259D38u;
    // 0x259d3c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x259D38u, 0x259D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259D40u;
label_259d40:
    // 0x259d40: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x259d40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x259d44: 0x16030015  bne         $s0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x259D44u;
    {
        const bool branch_taken_0x259d44 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x259D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259D44u;
        // 0x259d48: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259d44) {
            ctx->pc = 0x259D9Cu;
            goto label_259d9c;
        }
    }
    ctx->pc = 0x259D4Cu;
    // 0x259d4c: 0x8f82e794  lw          $v0, -0x186C($gp)
    ctx->pc = 0x259d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961044)));
    // 0x259d50: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x259d50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x259d54: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x259D54u;
    {
        const bool branch_taken_0x259d54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x259D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259D54u;
        // 0x259d58: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259d54) {
            ctx->pc = 0x259D84u;
            goto label_259d84;
        }
    }
    ctx->pc = 0x259D5Cu;
    // 0x259d5c: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x259d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x259d60: 0x24635000  addiu       $v1, $v1, 0x5000
    ctx->pc = 0x259d60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20480));
    // 0x259d64: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x259d64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259d68: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x259d68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x259d6c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x259d6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259d70: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x259d70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x259d74: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x259D74u;
    SET_GPR_U32(ctx, 31, 0x259D7Cu);
    ctx->pc = 0x259D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259D74u;
    // 0x259d78: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x259D74u, 0x259D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259D7Cu;
label_259d7c:
    // 0x259d7c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x259D7Cu;
    {
        const bool branch_taken_0x259d7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259D7Cu;
        // 0x259d80: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259d7c) {
            ctx->pc = 0x259D9Cu;
            goto label_259d9c;
        }
    }
    ctx->pc = 0x259D84u;
label_259d84:
    // 0x259d84: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x259d84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x259d88: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x259d88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259d8c: 0x24a5bf28  addiu       $a1, $a1, -0x40D8
    ctx->pc = 0x259d8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950696));
    // 0x259d90: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x259D90u;
    SET_GPR_U32(ctx, 31, 0x259D98u);
    ctx->pc = 0x259D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259D90u;
    // 0x259d94: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x259D90u, 0x259D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259D98u;
label_259d98:
    // 0x259d98: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x259d98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_259d9c:
    // 0x259d9c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x259d9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x259da0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x259da0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x259da4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x259da4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x259da8: 0x3e00008  jr          $ra
    ctx->pc = 0x259DA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x259DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259DA8u;
        // 0x259dac: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259DA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x259DB0u;
}
