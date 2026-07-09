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

// Function: FUN_006a99c8
// Address: 0x6a99c8 - 0x6a9b78
void FUN_006a99c8_0x6a99c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a99c8_0x6a99c8");
#endif

    switch (ctx->pc) {
        case 0x6a99f4u: goto label_6a99f4;
        case 0x6a9a34u: goto label_6a9a34;
        case 0x6a9a88u: goto label_6a9a88;
        case 0x6a9ad0u: goto label_6a9ad0;
        case 0x6a9b30u: goto label_6a9b30;
        case 0x6a9b4cu: goto label_6a9b4c;
        default: break;
    }

    ctx->pc = 0x6a99c8u;

    // 0x6a99c8: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x6a99c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x6a99cc: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x6a99ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x6a99d0: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x6a99d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x6a99d4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6a99d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a99d8: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x6a99d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x6a99dc: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x6a99dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a99e0: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x6a99e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x6a99e4: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x6a99e4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a99e8: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x6a99e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x6a99ec: 0xc1aa6de  jal         func_6A9B78
    ctx->pc = 0x6A99ECu;
    SET_GPR_U32(ctx, 31, 0x6A99F4u);
    ctx->pc = 0x6A99F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A99ECu;
    // 0x6a99f0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A9B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A9B78u, 0x6A99ECu, 0x6A99F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A99F4u;
label_6a99f4:
    // 0x6a99f4: 0x8f83b5bc  lw          $v1, -0x4A44($gp)
    ctx->pc = 0x6a99f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948284)));
    // 0x6a99f8: 0x2c62001a  sltiu       $v0, $v1, 0x1A
    ctx->pc = 0x6a99f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x6a99fc: 0x1040004d  beqz        $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x6A99FCu;
    {
        const bool branch_taken_0x6a99fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A9A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A99FCu;
        // 0x6a9a00: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a99fc) {
            ctx->pc = 0x6A9B34u;
            goto label_6a9b34;
        }
    }
    ctx->pc = 0x6A9A04u;
    // 0x6a9a04: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6a9a04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6a9a08: 0x244220f0  addiu       $v0, $v0, 0x20F0
    ctx->pc = 0x6a9a08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8432));
    // 0x6a9a0c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6a9a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6a9a10: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6a9a10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6a9a14: 0x800008  jr          $a0
    ctx->pc = 0x6A9A14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6A9A1Cu: goto label_6a9a1c;
            case 0x6A9A3Cu: goto label_6a9a3c;
            case 0x6A9B34u: goto label_6a9b34;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A9A14u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6A9A1Cu;
label_6a9a1c:
    // 0x6a9a1c: 0x3c070087  lui         $a3, 0x87
    ctx->pc = 0x6a9a1cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)135 << 16));
    // 0x6a9a20: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6a9a20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a9a24: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x6a9a24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a9a28: 0x24e7bf50  addiu       $a3, $a3, -0x40B0
    ctx->pc = 0x6a9a28u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294950736));
    // 0x6a9a2c: 0xc19ae1a  jal         func_66B868
    ctx->pc = 0x6A9A2Cu;
    SET_GPR_U32(ctx, 31, 0x6A9A34u);
    ctx->pc = 0x6A9A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A9A2Cu;
    // 0x6a9a30: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66B868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66B868u, 0x6A9A2Cu, 0x6A9A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A9A34u;
label_6a9a34:
    // 0x6a9a34: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x6A9A34u;
    {
        const bool branch_taken_0x6a9a34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A9A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A9A34u;
        // 0x6a9a38: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a9a34) {
            ctx->pc = 0x6A9B34u;
            goto label_6a9b34;
        }
    }
    ctx->pc = 0x6A9A3Cu;
label_6a9a3c:
    // 0x6a9a3c: 0x8f83b5a8  lw          $v1, -0x4A58($gp)
    ctx->pc = 0x6a9a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948264)));
    // 0x6a9a40: 0x203102b  sltu        $v0, $s0, $v1
    ctx->pc = 0x6a9a40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x6a9a44: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6A9A44u;
    {
        const bool branch_taken_0x6a9a44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A9A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A9A44u;
        // 0x6a9a48: 0x3c070087  lui         $a3, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a9a44) {
            ctx->pc = 0x6A9A64u;
            goto label_6a9a64;
        }
    }
    ctx->pc = 0x6A9A4Cu;
    // 0x6a9a4c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6a9a4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a9a50: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x6a9a50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a9a54: 0x24e7bf50  addiu       $a3, $a3, -0x40B0
    ctx->pc = 0x6a9a54u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294950736));
    // 0x6a9a58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a9a58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a9a5c: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x6A9A5Cu;
    {
        const bool branch_taken_0x6a9a5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A9A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A9A5Cu;
        // 0x6a9a60: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a9a5c) {
            ctx->pc = 0x6A9B28u;
            goto label_6a9b28;
        }
    }
    ctx->pc = 0x6A9A64u;
label_6a9a64:
    // 0x6a9a64: 0x8f82b5ac  lw          $v0, -0x4A54($gp)
    ctx->pc = 0x6a9a64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948268)));
    // 0x6a9a68: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x6a9a68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6a9a6c: 0x204182b  sltu        $v1, $s0, $a0
    ctx->pc = 0x6a9a6cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x6a9a70: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x6A9A70u;
    {
        const bool branch_taken_0x6a9a70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A9A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A9A70u;
        // 0x6a9a74: 0x8f82b5b0  lw          $v0, -0x4A50($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a9a70) {
            ctx->pc = 0x6A9AACu;
            goto label_6a9aac;
        }
    }
    ctx->pc = 0x6A9A78u;
    // 0x6a9a78: 0x9784b5a8  lhu         $a0, -0x4A58($gp)
    ctx->pc = 0x6a9a78u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294948264)));
    // 0x6a9a7c: 0x2042023  subu        $a0, $s0, $a0
    ctx->pc = 0x6a9a7cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x6a9a80: 0xc194668  jal         func_6519A0
    ctx->pc = 0x6A9A80u;
    SET_GPR_U32(ctx, 31, 0x6A9A88u);
    ctx->pc = 0x6A9A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A9A80u;
    // 0x6a9a84: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6519A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6519A0u, 0x6A9A80u, 0x6A9A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A9A88u;
label_6a9a88:
    // 0x6a9a88: 0x34089a82  ori         $t0, $zero, 0x9A82
    ctx->pc = 0x6a9a88u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39554);
    // 0x6a9a8c: 0x84438  dsll        $t0, $t0, 16
    ctx->pc = 0x6a9a8cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 16);
    // 0x6a9a90: 0x35088aa8  ori         $t0, $t0, 0x8AA8
    ctx->pc = 0x6a9a90u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)35496);
    // 0x6a9a94: 0x84438  dsll        $t0, $t0, 16
    ctx->pc = 0x6a9a94u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 16);
    // 0x6a9a98: 0x35088892  ori         $t0, $t0, 0x8892
    ctx->pc = 0x6a9a98u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)34962);
    // 0x6a9a9c: 0x843f8  dsll        $t0, $t0, 15
    ctx->pc = 0x6a9a9cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 15);
    // 0x6a9aa0: 0x35084743  ori         $t0, $t0, 0x4743
    ctx->pc = 0x6a9aa0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)18243);
    // 0x6a9aa4: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x6A9AA4u;
    {
        const bool branch_taken_0x6a9aa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A9AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A9AA4u;
        // 0x6a9aa8: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a9aa4) {
            ctx->pc = 0x6A9AF0u;
            goto label_6a9af0;
        }
    }
    ctx->pc = 0x6A9AACu;
label_6a9aac:
    // 0x6a9aac: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x6a9aacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6a9ab0: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x6a9ab0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6a9ab4: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x6A9AB4u;
    {
        const bool branch_taken_0x6a9ab4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A9AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A9AB4u;
        // 0x6a9ab8: 0x9784b5a8  lhu         $a0, -0x4A58($gp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294948264)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a9ab4) {
            ctx->pc = 0x6A9B34u;
            goto label_6a9b34;
        }
    }
    ctx->pc = 0x6A9ABCu;
    // 0x6a9abc: 0x9782b5ac  lhu         $v0, -0x4A54($gp)
    ctx->pc = 0x6a9abcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294948268)));
    // 0x6a9ac0: 0x2042023  subu        $a0, $s0, $a0
    ctx->pc = 0x6a9ac0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x6a9ac4: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x6a9ac4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6a9ac8: 0xc1946c4  jal         func_651B10
    ctx->pc = 0x6A9AC8u;
    SET_GPR_U32(ctx, 31, 0x6A9AD0u);
    ctx->pc = 0x6A9ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A9AC8u;
    // 0x6a9acc: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651B10u, 0x6A9AC8u, 0x6A9AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A9AD0u;
label_6a9ad0:
    // 0x6a9ad0: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x6a9ad0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6a9ad4: 0x34089a82  ori         $t0, $zero, 0x9A82
    ctx->pc = 0x6a9ad4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39554);
    // 0x6a9ad8: 0x84438  dsll        $t0, $t0, 16
    ctx->pc = 0x6a9ad8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 16);
    // 0x6a9adc: 0x35088aa8  ori         $t0, $t0, 0x8AA8
    ctx->pc = 0x6a9adcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)35496);
    // 0x6a9ae0: 0x84438  dsll        $t0, $t0, 16
    ctx->pc = 0x6a9ae0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 16);
    // 0x6a9ae4: 0x35088892  ori         $t0, $t0, 0x8892
    ctx->pc = 0x6a9ae4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)34962);
    // 0x6a9ae8: 0x843f8  dsll        $t0, $t0, 15
    ctx->pc = 0x6a9ae8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 15);
    // 0x6a9aec: 0x35084744  ori         $t0, $t0, 0x4744
    ctx->pc = 0x6a9aecu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)18244);
label_6a9af0:
    // 0x6a9af0: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x6a9af0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x6a9af4: 0x24090003  addiu       $t1, $zero, 0x3
    ctx->pc = 0x6a9af4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6a9af8: 0x34630003  ori         $v1, $v1, 0x3
    ctx->pc = 0x6a9af8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)3);
    // 0x6a9afc: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x6a9afcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x6a9b00: 0xffa80008  sd          $t0, 0x8($sp)
    ctx->pc = 0x6a9b00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 8));
    // 0x6a9b04: 0x3c070087  lui         $a3, 0x87
    ctx->pc = 0x6a9b04u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)135 << 16));
    // 0x6a9b08: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x6a9b08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x6a9b0c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6a9b0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a9b10: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x6a9b10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a9b14: 0x24e7bf50  addiu       $a3, $a3, -0x40B0
    ctx->pc = 0x6a9b14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294950736));
    // 0x6a9b18: 0xafa90010  sw          $t1, 0x10($sp)
    ctx->pc = 0x6a9b18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 9));
    // 0x6a9b1c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6a9b1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a9b20: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x6a9b20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x6a9b24: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x6a9b24u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6a9b28:
    // 0x6a9b28: 0xc086412  jal         func_219048
    ctx->pc = 0x6A9B28u;
    SET_GPR_U32(ctx, 31, 0x6A9B30u);
    ctx->pc = 0x219048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219048u, 0x6A9B28u, 0x6A9B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A9B30u;
label_6a9b30:
    // 0x6a9b30: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6a9b30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6a9b34:
    // 0x6a9b34: 0x56200007  bnel        $s1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x6A9B34u;
    {
        const bool branch_taken_0x6a9b34 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x6a9b34) {
            ctx->pc = 0x6A9B38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6A9B34u;
            // 0x6a9b38: 0xa7a000a0  sh          $zero, 0xA0($sp) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 29), 160), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6A9B54u;
            goto label_6a9b54;
        }
    }
    ctx->pc = 0x6A9B3Cu;
    // 0x6a9b3c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6a9b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6a9b40: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x6a9b40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x6a9b44: 0xc1fe9b0  jal         func_7FA6C0
    ctx->pc = 0x6A9B44u;
    SET_GPR_U32(ctx, 31, 0x6A9B4Cu);
    ctx->pc = 0x6A9B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A9B44u;
    // 0x6a9b48: 0x8c44bf50  lw          $a0, -0x40B0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950736)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA6C0u, 0x6A9B44u, 0x6A9B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A9B4Cu;
label_6a9b4c:
    // 0x6a9b4c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6A9B4Cu;
    {
        const bool branch_taken_0x6a9b4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A9B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A9B4Cu;
        // 0x6a9b50: 0x97a200a0  lhu         $v0, 0xA0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a9b4c) {
            ctx->pc = 0x6A9B58u;
            goto label_6a9b58;
        }
    }
    ctx->pc = 0x6A9B54u;
label_6a9b54:
    // 0x6a9b54: 0x97a200a0  lhu         $v0, 0xA0($sp)
    ctx->pc = 0x6a9b54u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 160)));
label_6a9b58:
    // 0x6a9b58: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x6a9b58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x6a9b5c: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x6a9b5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x6a9b60: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x6a9b60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x6a9b64: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x6a9b64u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6a9b68: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x6a9b68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6a9b6c: 0xaf82b5b4  sw          $v0, -0x4A4C($gp)
    ctx->pc = 0x6a9b6cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294948276), GPR_U32(ctx, 2));
    // 0x6a9b70: 0x3e00008  jr          $ra
    ctx->pc = 0x6A9B70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A9B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A9B70u;
        // 0x6a9b74: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A9B70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A9B78u;
}
