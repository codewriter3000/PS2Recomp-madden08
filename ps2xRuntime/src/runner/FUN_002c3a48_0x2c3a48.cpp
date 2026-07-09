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

// Function: FUN_002c3a48
// Address: 0x2c3a48 - 0x2c3bb0
void FUN_002c3a48_0x2c3a48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c3a48_0x2c3a48");
#endif

    switch (ctx->pc) {
        case 0x2c3a70u: goto label_2c3a70;
        case 0x2c3a78u: goto label_2c3a78;
        case 0x2c3a80u: goto label_2c3a80;
        case 0x2c3ab4u: goto label_2c3ab4;
        case 0x2c3b94u: goto label_2c3b94;
        default: break;
    }

    ctx->pc = 0x2c3a48u;

    // 0x2c3a48: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2c3a48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2c3a4c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2c3a4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2c3a50: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2c3a50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2c3a54: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x2c3a54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3a58: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2c3a58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2c3a5c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2c3a5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3a60: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2c3a60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x2c3a64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c3a64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c3a68: 0xc1f1ba6  jal         func_7C6E98
    ctx->pc = 0x2C3A68u;
    SET_GPR_U32(ctx, 31, 0x2C3A70u);
    ctx->pc = 0x2C3A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3A68u;
    // 0x2c3a6c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E98u, 0x2C3A68u, 0x2C3A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3A70u;
label_2c3a70:
    // 0x2c3a70: 0xc0b1c12  jal         func_2C7048
    ctx->pc = 0x2C3A70u;
    SET_GPR_U32(ctx, 31, 0x2C3A78u);
    ctx->pc = 0x2C3A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3A70u;
    // 0x2c3a74: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7048u, 0x2C3A70u, 0x2C3A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3A78u;
label_2c3a78:
    // 0x2c3a78: 0xc1f1b9e  jal         func_7C6E78
    ctx->pc = 0x2C3A78u;
    SET_GPR_U32(ctx, 31, 0x2C3A80u);
    ctx->pc = 0x2C3A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3A78u;
    // 0x2c3a7c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C3A78u, 0x2C3A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3A80u;
label_2c3a80:
    // 0x2c3a80: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C3A80u;
    {
        const bool branch_taken_0x2c3a80 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3A80u;
        // 0x2c3a84: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3a80) {
            ctx->pc = 0x2C3A9Cu;
            goto label_2c3a9c;
        }
    }
    ctx->pc = 0x2C3A88u;
    // 0x2c3a88: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2c3a88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x2c3a8c: 0x3c02504c  lui         $v0, 0x504C
    ctx->pc = 0x2c3a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20556 << 16));
    // 0x2c3a90: 0x34425952  ori         $v0, $v0, 0x5952
    ctx->pc = 0x2c3a90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22866);
    // 0x2c3a94: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x2c3a94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x2c3a98: 0x2c620001  sltiu       $v0, $v1, 0x1
    ctx->pc = 0x2c3a98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2c3a9c:
    // 0x2c3a9c: 0x1040003b  beqz        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x2C3A9Cu;
    {
        const bool branch_taken_0x2c3a9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3A9Cu;
        // 0x2c3aa0: 0x2e42001a  sltiu       $v0, $s2, 0x1A (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3a9c) {
            ctx->pc = 0x2C3B8Cu;
            goto label_2c3b8c;
        }
    }
    ctx->pc = 0x2C3AA4u;
    // 0x2c3aa4: 0x10400039  beqz        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x2C3AA4u;
    {
        const bool branch_taken_0x2c3aa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3AA4u;
        // 0x2c3aa8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3aa4) {
            ctx->pc = 0x2C3B8Cu;
            goto label_2c3b8c;
        }
    }
    ctx->pc = 0x2C3AACu;
    // 0x2c3aac: 0xc0b0c8e  jal         func_2C3238
    ctx->pc = 0x2C3AACu;
    SET_GPR_U32(ctx, 31, 0x2C3AB4u);
    ctx->pc = 0x2C3AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3AACu;
    // 0x2c3ab0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3238u, 0x2C3AACu, 0x2C3AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3AB4u;
label_2c3ab4:
    // 0x2c3ab4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2c3ab4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3ab8: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x2c3ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x2c3abc: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2c3abcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2c3ac0: 0x24425ed0  addiu       $v0, $v0, 0x5ED0
    ctx->pc = 0x2c3ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24272));
    // 0x2c3ac4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2c3ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2c3ac8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2c3ac8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2c3acc: 0x800008  jr          $a0
    ctx->pc = 0x2C3ACCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2C3AD4u: goto label_2c3ad4;
            case 0x2C3AE0u: goto label_2c3ae0;
            case 0x2C3AECu: goto label_2c3aec;
            case 0x2C3B04u: goto label_2c3b04;
            case 0x2C3B28u: goto label_2c3b28;
            case 0x2C3B34u: goto label_2c3b34;
            case 0x2C3B40u: goto label_2c3b40;
            case 0x2C3B4Cu: goto label_2c3b4c;
            case 0x2C3B58u: goto label_2c3b58;
            case 0x2C3B64u: goto label_2c3b64;
            case 0x2C3B70u: goto label_2c3b70;
            case 0x2C3B7Cu: goto label_2c3b7c;
            case 0x2C3B8Cu: goto label_2c3b8c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C3ACCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2C3AD4u;
label_2c3ad4:
    // 0x2c3ad4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2c3ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c3ad8: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x2C3AD8u;
    {
        const bool branch_taken_0x2c3ad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3AD8u;
        // 0x2c3adc: 0xa4c20004  sh          $v0, 0x4($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3ad8) {
            ctx->pc = 0x2C3B8Cu;
            goto label_2c3b8c;
        }
    }
    ctx->pc = 0x2C3AE0u;
label_2c3ae0:
    // 0x2c3ae0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2c3ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c3ae4: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x2C3AE4u;
    {
        const bool branch_taken_0x2c3ae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3AE4u;
        // 0x2c3ae8: 0xa4c20004  sh          $v0, 0x4($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3ae4) {
            ctx->pc = 0x2C3B8Cu;
            goto label_2c3b8c;
        }
    }
    ctx->pc = 0x2C3AECu;
label_2c3aec:
    // 0x2c3aec: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2c3aecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2c3af0: 0x24040213  addiu       $a0, $zero, 0x213
    ctx->pc = 0x2c3af0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 531));
    // 0x2c3af4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x2c3af4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c3af8: 0x24420208  addiu       $v0, $v0, 0x208
    ctx->pc = 0x2c3af8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 520));
    // 0x2c3afc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2C3AFCu;
    {
        const bool branch_taken_0x2c3afc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3AFCu;
        // 0x2c3b00: 0x2c430214  sltiu       $v1, $v0, 0x214 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)532) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3afc) {
            ctx->pc = 0x2C3B18u;
            goto label_2c3b18;
        }
    }
    ctx->pc = 0x2C3B04u;
label_2c3b04:
    // 0x2c3b04: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2c3b04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2c3b08: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x2c3b08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x2c3b0c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x2c3b0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2c3b10: 0x2442fff5  addiu       $v0, $v0, -0xB
    ctx->pc = 0x2c3b10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967285));
    // 0x2c3b14: 0x2c430029  sltiu       $v1, $v0, 0x29
    ctx->pc = 0x2c3b14u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)41) ? 1 : 0);
label_2c3b18:
    // 0x2c3b18: 0x43200b  movn        $a0, $v0, $v1
    ctx->pc = 0x2c3b18u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
    // 0x2c3b1c: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x2c3b1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
    // 0x2c3b20: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x2C3B20u;
    {
        const bool branch_taken_0x2c3b20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3B20u;
        // 0x2c3b24: 0xa4c50004  sh          $a1, 0x4($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3b20) {
            ctx->pc = 0x2C3B8Cu;
            goto label_2c3b8c;
        }
    }
    ctx->pc = 0x2C3B28u;
label_2c3b28:
    // 0x2c3b28: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2c3b28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2c3b2c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x2C3B2Cu;
    {
        const bool branch_taken_0x2c3b2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3B2Cu;
        // 0x2c3b30: 0x24420016  addiu       $v0, $v0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3b2c) {
            ctx->pc = 0x2C3B84u;
            goto label_2c3b84;
        }
    }
    ctx->pc = 0x2C3B34u;
label_2c3b34:
    // 0x2c3b34: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2c3b34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2c3b38: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2C3B38u;
    {
        const bool branch_taken_0x2c3b38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3B38u;
        // 0x2c3b3c: 0x24420023  addiu       $v0, $v0, 0x23 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 35));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3b38) {
            ctx->pc = 0x2C3B84u;
            goto label_2c3b84;
        }
    }
    ctx->pc = 0x2C3B40u;
label_2c3b40:
    // 0x2c3b40: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2c3b40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2c3b44: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2C3B44u;
    {
        const bool branch_taken_0x2c3b44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3B44u;
        // 0x2c3b48: 0x24420024  addiu       $v0, $v0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3b44) {
            ctx->pc = 0x2C3B84u;
            goto label_2c3b84;
        }
    }
    ctx->pc = 0x2C3B4Cu;
label_2c3b4c:
    // 0x2c3b4c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2c3b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2c3b50: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2C3B50u;
    {
        const bool branch_taken_0x2c3b50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3B50u;
        // 0x2c3b54: 0x24420022  addiu       $v0, $v0, 0x22 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 34));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3b50) {
            ctx->pc = 0x2C3B84u;
            goto label_2c3b84;
        }
    }
    ctx->pc = 0x2C3B58u;
label_2c3b58:
    // 0x2c3b58: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2c3b58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2c3b5c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2C3B5Cu;
    {
        const bool branch_taken_0x2c3b5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3B5Cu;
        // 0x2c3b60: 0x2442001d  addiu       $v0, $v0, 0x1D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3b5c) {
            ctx->pc = 0x2C3B84u;
            goto label_2c3b84;
        }
    }
    ctx->pc = 0x2C3B64u;
label_2c3b64:
    // 0x2c3b64: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2c3b64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2c3b68: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2C3B68u;
    {
        const bool branch_taken_0x2c3b68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3B68u;
        // 0x2c3b6c: 0x2442001a  addiu       $v0, $v0, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3b68) {
            ctx->pc = 0x2C3B84u;
            goto label_2c3b84;
        }
    }
    ctx->pc = 0x2C3B70u;
label_2c3b70:
    // 0x2c3b70: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2c3b70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2c3b74: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2C3B74u;
    {
        const bool branch_taken_0x2c3b74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3B74u;
        // 0x2c3b78: 0x24420042  addiu       $v0, $v0, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 66));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3b74) {
            ctx->pc = 0x2C3B84u;
            goto label_2c3b84;
        }
    }
    ctx->pc = 0x2C3B7Cu;
label_2c3b7c:
    // 0x2c3b7c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2c3b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2c3b80: 0x24420025  addiu       $v0, $v0, 0x25
    ctx->pc = 0x2c3b80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 37));
label_2c3b84:
    // 0x2c3b84: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2c3b84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x2c3b88: 0xa4c00004  sh          $zero, 0x4($a2)
    ctx->pc = 0x2c3b88u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 0));
label_2c3b8c:
    // 0x2c3b8c: 0xc1f1b9e  jal         func_7C6E78
    ctx->pc = 0x2C3B8Cu;
    SET_GPR_U32(ctx, 31, 0x2C3B94u);
    ctx->pc = 0x2C3B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3B8Cu;
    // 0x2c3b90: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C3B8Cu, 0x2C3B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3B94u;
label_2c3b94:
    // 0x2c3b94: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2c3b94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2c3b98: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2c3b98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c3b9c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2c3b9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c3ba0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2c3ba0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c3ba4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c3ba4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c3ba8: 0x3e00008  jr          $ra
    ctx->pc = 0x2C3BA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C3BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3BA8u;
        // 0x2c3bac: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C3BA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C3BB0u;
}
