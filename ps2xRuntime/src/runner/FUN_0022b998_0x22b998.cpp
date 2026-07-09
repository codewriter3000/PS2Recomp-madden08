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

// Function: FUN_0022b998
// Address: 0x22b998 - 0x22bae0
void FUN_0022b998_0x22b998(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0022b998_0x22b998");
#endif

    switch (ctx->pc) {
        case 0x22b9e4u: goto label_22b9e4;
        case 0x22b9f4u: goto label_22b9f4;
        case 0x22ba44u: goto label_22ba44;
        case 0x22ba90u: goto label_22ba90;
        case 0x22baacu: goto label_22baac;
        case 0x22babcu: goto label_22babc;
        default: break;
    }

    ctx->pc = 0x22b998u;

    // 0x22b998: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x22b998u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x22b99c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x22b99cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x22b9a0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x22b9a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x22b9a4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x22b9a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x22b9a8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x22b9a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x22b9ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x22b9acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x22b9b0: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x22b9b0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b9b4: 0x2c83000c  sltiu       $v1, $a0, 0xC
    ctx->pc = 0x22b9b4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x22b9b8: 0x10600042  beqz        $v1, . + 4 + (0x42 << 2)
    ctx->pc = 0x22B9B8u;
    {
        const bool branch_taken_0x22b9b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B9B8u;
        // 0x22b9bc: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b9b8) {
            ctx->pc = 0x22BAC4u;
            goto label_22bac4;
        }
    }
    ctx->pc = 0x22B9C0u;
    // 0x22b9c0: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x22b9c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x22b9c4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x22b9c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x22b9c8: 0x24427090  addiu       $v0, $v0, 0x7090
    ctx->pc = 0x22b9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28816));
    // 0x22b9cc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x22b9ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x22b9d0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x22b9d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x22b9d4: 0x800008  jr          $a0
    ctx->pc = 0x22B9D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x22B9DCu: goto label_22b9dc;
            case 0x22B9ECu: goto label_22b9ec;
            case 0x22B9FCu: goto label_22b9fc;
            case 0x22BA08u: goto label_22ba08;
            case 0x22BA14u: goto label_22ba14;
            case 0x22BA34u: goto label_22ba34;
            case 0x22BA4Cu: goto label_22ba4c;
            case 0x22BA54u: goto label_22ba54;
            case 0x22BA64u: goto label_22ba64;
            case 0x22BA80u: goto label_22ba80;
            case 0x22BA98u: goto label_22ba98;
            case 0x22BAB4u: goto label_22bab4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B9D4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x22B9DCu;
label_22b9dc:
    // 0x22b9dc: 0xc08acfe  jal         func_22B3F8
    ctx->pc = 0x22B9DCu;
    SET_GPR_U32(ctx, 31, 0x22B9E4u);
    ctx->pc = 0x22B3F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22B3F8u, 0x22B9DCu, 0x22B9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B9E4u;
label_22b9e4:
    // 0x22b9e4: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x22B9E4u;
    {
        const bool branch_taken_0x22b9e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B9E4u;
        // 0x22b9e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b9e4) {
            ctx->pc = 0x22BAD0u;
            goto label_22bad0;
        }
    }
    ctx->pc = 0x22B9ECu;
label_22b9ec:
    // 0x22b9ec: 0xc08ad10  jal         func_22B440
    ctx->pc = 0x22B9ECu;
    SET_GPR_U32(ctx, 31, 0x22B9F4u);
    ctx->pc = 0x22B440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22B440u, 0x22B9ECu, 0x22B9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B9F4u;
label_22b9f4:
    // 0x22b9f4: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x22B9F4u;
    {
        const bool branch_taken_0x22b9f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B9F4u;
        // 0x22b9f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b9f4) {
            ctx->pc = 0x22BAD0u;
            goto label_22bad0;
        }
    }
    ctx->pc = 0x22B9FCu;
label_22b9fc:
    // 0x22b9fc: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x22b9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x22ba00: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x22BA00u;
    {
        const bool branch_taken_0x22ba00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22BA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BA00u;
        // 0x22ba04: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ba00) {
            ctx->pc = 0x22BACCu;
            goto label_22bacc;
        }
    }
    ctx->pc = 0x22BA08u;
label_22ba08:
    // 0x22ba08: 0x8f82dab0  lw          $v0, -0x2550($gp)
    ctx->pc = 0x22ba08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957744)));
    // 0x22ba0c: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x22BA0Cu;
    {
        const bool branch_taken_0x22ba0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22BA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BA0Cu;
        // 0x22ba10: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ba0c) {
            ctx->pc = 0x22BACCu;
            goto label_22bacc;
        }
    }
    ctx->pc = 0x22BA14u;
label_22ba14:
    // 0x22ba14: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x22ba14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x22ba18: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x22ba18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x22ba1c: 0x24630538  addiu       $v1, $v1, 0x538
    ctx->pc = 0x22ba1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1336));
    // 0x22ba20: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x22ba20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22ba24: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22ba24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22ba28: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x22ba28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x22ba2c: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x22BA2Cu;
    {
        const bool branch_taken_0x22ba2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22BA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BA2Cu;
        // 0x22ba30: 0xae040000  sw          $a0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ba2c) {
            ctx->pc = 0x22BACCu;
            goto label_22bacc;
        }
    }
    ctx->pc = 0x22BA34u;
label_22ba34:
    // 0x22ba34: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x22ba34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x22ba38: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x22ba38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x22ba3c: 0xc08ad12  jal         func_22B448
    ctx->pc = 0x22BA3Cu;
    SET_GPR_U32(ctx, 31, 0x22BA44u);
    ctx->pc = 0x22BA40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BA3Cu;
    // 0x22ba40: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22B448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22B448u, 0x22BA3Cu, 0x22BA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BA44u;
label_22ba44:
    // 0x22ba44: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x22BA44u;
    {
        const bool branch_taken_0x22ba44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22BA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BA44u;
        // 0x22ba48: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ba44) {
            ctx->pc = 0x22BAD0u;
            goto label_22bad0;
        }
    }
    ctx->pc = 0x22BA4Cu;
label_22ba4c:
    // 0x22ba4c: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x22BA4Cu;
    {
        const bool branch_taken_0x22ba4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22BA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BA4Cu;
        // 0x22ba50: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ba4c) {
            ctx->pc = 0x22BACCu;
            goto label_22bacc;
        }
    }
    ctx->pc = 0x22BA54u;
label_22ba54:
    // 0x22ba54: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x22ba54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x22ba58: 0x8c422e7c  lw          $v0, 0x2E7C($v0)
    ctx->pc = 0x22ba58u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912E7Cu));
    // 0x22ba5c: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x22BA5Cu;
    {
        const bool branch_taken_0x22ba5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22BA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BA5Cu;
        // 0x22ba60: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ba5c) {
            ctx->pc = 0x22BACCu;
            goto label_22bacc;
        }
    }
    ctx->pc = 0x22BA64u;
label_22ba64:
    // 0x22ba64: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x22ba64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x22ba68: 0x8c422e80  lw          $v0, 0x2E80($v0)
    ctx->pc = 0x22ba68u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912E80u));
    // 0x22ba6c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22ba6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22ba70: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x22ba70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x22ba74: 0x82180a  movz        $v1, $a0, $v0
    ctx->pc = 0x22ba74u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
    // 0x22ba78: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x22BA78u;
    {
        const bool branch_taken_0x22ba78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22BA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BA78u;
        // 0x22ba7c: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ba78) {
            ctx->pc = 0x22BACCu;
            goto label_22bacc;
        }
    }
    ctx->pc = 0x22BA80u;
label_22ba80:
    // 0x22ba80: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x22ba80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x22ba84: 0x95040000  lhu         $a0, 0x0($t0)
    ctx->pc = 0x22ba84u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x22ba88: 0xc08ad54  jal         func_22B550
    ctx->pc = 0x22BA88u;
    SET_GPR_U32(ctx, 31, 0x22BA90u);
    ctx->pc = 0x22BA8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BA88u;
    // 0x22ba8c: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22B550u, 0x22BA88u, 0x22BA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BA90u;
label_22ba90:
    // 0x22ba90: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x22BA90u;
    {
        const bool branch_taken_0x22ba90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22BA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BA90u;
        // 0x22ba94: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ba90) {
            ctx->pc = 0x22BAD0u;
            goto label_22bad0;
        }
    }
    ctx->pc = 0x22BA98u;
label_22ba98:
    // 0x22ba98: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x22ba98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x22ba9c: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x22ba9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x22baa0: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x22baa0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x22baa4: 0xc08ad6e  jal         func_22B5B8
    ctx->pc = 0x22BAA4u;
    SET_GPR_U32(ctx, 31, 0x22BAACu);
    ctx->pc = 0x22BAA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BAA4u;
    // 0x22baa8: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22B5B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22B5B8u, 0x22BAA4u, 0x22BAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BAACu;
label_22baac:
    // 0x22baac: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x22BAACu;
    {
        const bool branch_taken_0x22baac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22BAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BAACu;
        // 0x22bab0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22baac) {
            ctx->pc = 0x22BAD0u;
            goto label_22bad0;
        }
    }
    ctx->pc = 0x22BAB4u;
label_22bab4:
    // 0x22bab4: 0xc08ae4a  jal         func_22B928
    ctx->pc = 0x22BAB4u;
    SET_GPR_U32(ctx, 31, 0x22BABCu);
    ctx->pc = 0x22BAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BAB4u;
    // 0x22bab8: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22B928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22B928u, 0x22BAB4u, 0x22BABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BABCu;
label_22babc:
    // 0x22babc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x22BABCu;
    {
        const bool branch_taken_0x22babc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22BAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BABCu;
        // 0x22bac0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22babc) {
            ctx->pc = 0x22BACCu;
            goto label_22bacc;
        }
    }
    ctx->pc = 0x22BAC4u;
label_22bac4:
    // 0x22bac4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x22BAC4u;
    {
        const bool branch_taken_0x22bac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22BAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BAC4u;
        // 0x22bac8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22bac4) {
            ctx->pc = 0x22BAD0u;
            goto label_22bad0;
        }
    }
    ctx->pc = 0x22BACCu;
label_22bacc:
    // 0x22bacc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22baccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_22bad0:
    // 0x22bad0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x22bad0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22bad4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22bad4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22bad8: 0x3e00008  jr          $ra
    ctx->pc = 0x22BAD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22BADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BAD8u;
        // 0x22badc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22BAD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22BAE0u;
}
