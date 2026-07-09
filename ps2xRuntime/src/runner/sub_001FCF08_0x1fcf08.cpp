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

// Function: sub_001FCF08
// Address: 0x1fcf08 - 0x1fd210
void sub_001FCF08_0x1fcf08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FCF08_0x1fcf08");
#endif

    switch (ctx->pc) {
        case 0x1fcf60u: goto label_1fcf60;
        case 0x1fcfa0u: goto label_1fcfa0;
        case 0x1fcfe8u: goto label_1fcfe8;
        case 0x1fd028u: goto label_1fd028;
        case 0x1fd038u: goto label_1fd038;
        case 0x1fd0a8u: goto label_1fd0a8;
        case 0x1fd0c0u: goto label_1fd0c0;
        case 0x1fd188u: goto label_1fd188;
        default: break;
    }

    ctx->pc = 0x1fcf08u;

    // 0x1fcf08: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x1fcf08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x1fcf0c: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x1fcf0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x1fcf10: 0xafa5001c  sw          $a1, 0x1C($sp)
    ctx->pc = 0x1fcf10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 5));
    // 0x1fcf14: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1fcf14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fcf18: 0xafa60020  sw          $a2, 0x20($sp)
    ctx->pc = 0x1fcf18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 6));
    // 0x1fcf1c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1fcf1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fcf20: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x1fcf20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x1fcf24: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1fcf24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1fcf28: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x1fcf28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x1fcf2c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1fcf2cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fcf30: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x1fcf30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x1fcf34: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1fcf34u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fcf38: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1fcf38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1fcf3c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1fcf3cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fcf40: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x1fcf40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x1fcf44: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x1fcf44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x1fcf48: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x1fcf48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x1fcf4c: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x1fcf4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x1fcf50: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x1fcf50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x1fcf54: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1fcf54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1fcf58: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1FCF58u;
    SET_GPR_U32(ctx, 31, 0x1FCF60u);
    ctx->pc = 0x1FCF5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FCF58u;
    // 0x1fcf5c: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1FCF58u, 0x1FCF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCF60u;
label_1fcf60:
    // 0x1fcf60: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1fcf60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1fcf64: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1fcf64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1fcf68: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1fcf68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1fcf6c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x1fcf6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1fcf70: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x1fcf70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    // 0x1fcf74: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1fcf74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1fcf78: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1fcf78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1fcf7c: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1FCF7Cu;
    {
        const bool branch_taken_0x1fcf7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FCF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCF7Cu;
        // 0x1fcf80: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fcf7c) {
            ctx->pc = 0x1FCF88u;
            goto label_1fcf88;
        }
    }
    ctx->pc = 0x1FCF84u;
    // 0x1fcf84: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x1fcf84u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_1fcf88:
    // 0x1fcf88: 0x8fa4001c  lw          $a0, 0x1C($sp)
    ctx->pc = 0x1fcf88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x1fcf8c: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x1fcf8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x1fcf90: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1fcf90u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fcf94: 0x82f018  mult        $fp, $a0, $v0
    ctx->pc = 0x1fcf94u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 30, (int32_t)result); }
    // 0x1fcf98: 0xafbe0028  sw          $fp, 0x28($sp)
    ctx->pc = 0x1fcf98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 30));
    // 0x1fcf9c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1fcf9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1fcfa0:
    // 0x1fcfa0: 0x24770001  addiu       $s7, $v1, 0x1
    ctx->pc = 0x1fcfa0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1fcfa4: 0x628818  mult        $s1, $v1, $v0
    ctx->pc = 0x1fcfa4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x1fcfa8: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x1fcfa8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x1fcfac: 0x2404001f  addiu       $a0, $zero, 0x1F
    ctx->pc = 0x1fcfacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1fcfb0: 0x24634040  addiu       $v1, $v1, 0x4040
    ctx->pc = 0x1fcfb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16448));
    // 0x1fcfb4: 0x23e8021  addu        $s0, $s1, $fp
    ctx->pc = 0x1fcfb4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 30)));
    // 0x1fcfb8: 0x2031021  addu        $v0, $s0, $v1
    ctx->pc = 0x1fcfb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1fcfbc: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x1fcfbcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1fcfc0: 0x11040040  beq         $t0, $a0, . + 4 + (0x40 << 2)
    ctx->pc = 0x1FCFC0u;
    {
        const bool branch_taken_0x1fcfc0 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 4));
        ctx->pc = 0x1FCFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCFC0u;
        // 0x1fcfc4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fcfc0) {
            ctx->pc = 0x1FD0C4u;
            goto label_1fd0c4;
        }
    }
    ctx->pc = 0x1FCFC8u;
    // 0x1fcfc8: 0x701021  addu        $v0, $v1, $s0
    ctx->pc = 0x1fcfc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x1fcfcc: 0x8fa70018  lw          $a3, 0x18($sp)
    ctx->pc = 0x1fcfccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1fcfd0: 0x8c490004  lw          $t1, 0x4($v0)
    ctx->pc = 0x1fcfd0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1fcfd4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fcfd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fcfd8: 0x3c020013  lui         $v0, 0x13
    ctx->pc = 0x1fcfd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
    // 0x1fcfdc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1fcfdcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fcfe0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FCFE0u;
    SET_GPR_U32(ctx, 31, 0x1FCFE8u);
    ctx->pc = 0x1FCFE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FCFE0u;
    // 0x1fcfe4: 0x244539d0  addiu       $a1, $v0, 0x39D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 14800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FCFE0u, 0x1FCFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCFE8u;
label_1fcfe8:
    // 0x1fcfe8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1fcfe8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fcfec: 0x1640001d  bnez        $s2, . + 4 + (0x1D << 2)
    ctx->pc = 0x1FCFECu;
    {
        const bool branch_taken_0x1fcfec = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FCFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCFECu;
        // 0x1fcff0: 0x3c040088  lui         $a0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fcfec) {
            ctx->pc = 0x1FD064u;
            goto label_1fd064;
        }
    }
    ctx->pc = 0x1FCFF4u;
    // 0x1fcff4: 0x24844048  addiu       $a0, $a0, 0x4048
    ctx->pc = 0x1fcff4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16456));
    // 0x1fcff8: 0x2041821  addu        $v1, $s0, $a0
    ctx->pc = 0x1fcff8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x1fcffc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1fcffcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1fd000: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x1fd000u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1fd004: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1FD004u;
    {
        const bool branch_taken_0x1fd004 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD004u;
        // 0x1fd008: 0x8fa30028  lw          $v1, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd004) {
            ctx->pc = 0x1FD064u;
            goto label_1fd064;
        }
    }
    ctx->pc = 0x1FD00Cu;
    // 0x1fd00c: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x1fd00cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x1fd010: 0x24844048  addiu       $a0, $a0, 0x4048
    ctx->pc = 0x1fd010u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16456));
    // 0x1fd014: 0x2231021  addu        $v0, $s1, $v1
    ctx->pc = 0x1fd014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x1fd018: 0x3c110013  lui         $s1, 0x13
    ctx->pc = 0x1fd018u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)19 << 16));
    // 0x1fd01c: 0x448021  addu        $s0, $v0, $a0
    ctx->pc = 0x1fd01cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1fd020: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fd020u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd024: 0x0  nop
    ctx->pc = 0x1fd024u;
    // NOP
label_1fd028:
    // 0x1fd028: 0x26253a40  addiu       $a1, $s1, 0x3A40
    ctx->pc = 0x1fd028u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 14912));
    // 0x1fd02c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1fd02cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd030: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FD030u;
    SET_GPR_U32(ctx, 31, 0x1FD038u);
    ctx->pc = 0x1FD034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD030u;
    // 0x1fd034: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FD030u, 0x1FD038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD038u;
label_1fd038:
    // 0x1fd038: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1fd038u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd03c: 0x16400009  bnez        $s2, . + 4 + (0x9 << 2)
    ctx->pc = 0x1FD03Cu;
    {
        const bool branch_taken_0x1fd03c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FD040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD03Cu;
        // 0x1fd040: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd03c) {
            ctx->pc = 0x1FD064u;
            goto label_1fd064;
        }
    }
    ctx->pc = 0x1FD044u;
    // 0x1fd044: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FD044u;
    {
        const bool branch_taken_0x1fd044 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd044) {
            ctx->pc = 0x1FD048u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FD044u;
            // 0x1fd048: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FD058u;
            goto label_1fd058;
        }
    }
    ctx->pc = 0x1FD04Cu;
    // 0x1fd04c: 0x282a021  addu        $s4, $s4, $v0
    ctx->pc = 0x1fd04cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x1fd050: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1fd050u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1fd054: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1fd054u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1fd058:
    // 0x1fd058: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x1fd058u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1fd05c: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x1FD05Cu;
    {
        const bool branch_taken_0x1fd05c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FD060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD05Cu;
        // 0x1fd060: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd05c) {
            ctx->pc = 0x1FD028u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1fd028;
        }
    }
    ctx->pc = 0x1FD064u;
label_1fd064:
    // 0x1fd064: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FD064u;
    {
        const bool branch_taken_0x1fd064 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD064u;
        // 0x1fd068: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd064) {
            ctx->pc = 0x1FD088u;
            goto label_1fd088;
        }
    }
    ctx->pc = 0x1FD06Cu;
    // 0x1fd06c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1fd06cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1fd070: 0x12420005  beq         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FD070u;
    {
        const bool branch_taken_0x1fd070 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x1FD074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD070u;
        // 0x1fd074: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd070) {
            ctx->pc = 0x1FD088u;
            goto label_1fd088;
        }
    }
    ctx->pc = 0x1FD078u;
    // 0x1fd078: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FD078u;
    {
        const bool branch_taken_0x1fd078 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x1FD07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD078u;
        // 0x1fd07c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd078) {
            ctx->pc = 0x1FD088u;
            goto label_1fd088;
        }
    }
    ctx->pc = 0x1FD080u;
    // 0x1fd080: 0x16420003  bne         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FD080u;
    {
        const bool branch_taken_0x1fd080 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x1FD084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD080u;
        // 0x1fd084: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd080) {
            ctx->pc = 0x1FD090u;
            goto label_1fd090;
        }
    }
    ctx->pc = 0x1FD088u;
label_1fd088:
    // 0x1fd088: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1fd088u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fd08c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1fd08cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1fd090:
    // 0x1fd090: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FD090u;
    {
        const bool branch_taken_0x1fd090 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1FD094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD090u;
        // 0x1fd094: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd090) {
            ctx->pc = 0x1FD0B0u;
            goto label_1fd0b0;
        }
    }
    ctx->pc = 0x1FD098u;
    // 0x1fd098: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1FD098u;
    {
        const bool branch_taken_0x1fd098 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD098u;
        // 0x1fd09c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd098) {
            ctx->pc = 0x1FD0C0u;
            goto label_1fd0c0;
        }
    }
    ctx->pc = 0x1FD0A0u;
    // 0x1fd0a0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1FD0A0u;
    SET_GPR_U32(ctx, 31, 0x1FD0A8u);
    ctx->pc = 0x1FD0A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD0A0u;
    // 0x1fd0a4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1FD0A0u, 0x1FD0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD0A8u;
label_1fd0a8:
    // 0x1fd0a8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1FD0A8u;
    {
        const bool branch_taken_0x1fd0a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD0A8u;
        // 0x1fd0ac: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd0a8) {
            ctx->pc = 0x1FD0C0u;
            goto label_1fd0c0;
        }
    }
    ctx->pc = 0x1FD0B0u;
label_1fd0b0:
    // 0x1fd0b0: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FD0B0u;
    {
        const bool branch_taken_0x1fd0b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd0b0) {
            ctx->pc = 0x1FD0B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FD0B0u;
            // 0x1fd0b4: 0x2b3a821  addu        $s5, $s5, $s3 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 19)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FD0C4u;
            goto label_1fd0c4;
        }
    }
    ctx->pc = 0x1FD0B8u;
    // 0x1fd0b8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1FD0B8u;
    SET_GPR_U32(ctx, 31, 0x1FD0C0u);
    ctx->pc = 0x1FD0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD0B8u;
    // 0x1fd0bc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1FD0B8u, 0x1FD0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD0C0u;
label_1fd0c0:
    // 0x1fd0c0: 0x2b3a821  addu        $s5, $s5, $s3
    ctx->pc = 0x1fd0c0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 19)));
label_1fd0c4:
    // 0x1fd0c4: 0x2e0182d  daddu       $v1, $s7, $zero
    ctx->pc = 0x1fd0c4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd0c8: 0x2c620003  sltiu       $v0, $v1, 0x3
    ctx->pc = 0x1fd0c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x1fd0cc: 0x5440ffb4  bnel        $v0, $zero, . + 4 + (-0x4C << 2)
    ctx->pc = 0x1FD0CCu;
    {
        const bool branch_taken_0x1fd0cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fd0cc) {
            ctx->pc = 0x1FD0D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FD0CCu;
            // 0x1fd0d0: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FCFA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1fcfa0;
        }
    }
    ctx->pc = 0x1FD0D4u;
    // 0x1fd0d4: 0x16400041  bnez        $s2, . + 4 + (0x41 << 2)
    ctx->pc = 0x1FD0D4u;
    {
        const bool branch_taken_0x1fd0d4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FD0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD0D4u;
        // 0x1fd0d8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd0d4) {
            ctx->pc = 0x1FD1DCu;
            goto label_1fd1dc;
        }
    }
    ctx->pc = 0x1FD0DCu;
    // 0x1fd0dc: 0x12a00007  beqz        $s5, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FD0DCu;
    {
        const bool branch_taken_0x1fd0dc = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD0DCu;
        // 0x1fd0e0: 0x8fa2001c  lw          $v0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd0dc) {
            ctx->pc = 0x1FD0FCu;
            goto label_1fd0fc;
        }
    }
    ctx->pc = 0x1FD0E4u;
    // 0x1fd0e4: 0x295001b  divu        $zero, $s4, $s5
    ctx->pc = 0x1fd0e4u;
    { uint32_t divisor = GPR_U32(ctx, 21); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 20) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 20) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,20); } }
    // 0x1fd0e8: 0x52a00001  beql        $s5, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1FD0E8u;
    {
        const bool branch_taken_0x1fd0e8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd0e8) {
            ctx->pc = 0x1FD0ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FD0E8u;
            // 0x1fd0ec: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FD0F0u;
            goto label_1fd0f0;
        }
    }
    ctx->pc = 0x1FD0F0u;
label_1fd0f0:
    // 0x1fd0f0: 0x1012  mflo        $v0
    ctx->pc = 0x1fd0f0u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1fd0f4: 0xa012  mflo        $s4
    ctx->pc = 0x1fd0f4u;
    SET_GPR_U64(ctx, 20, ctx->lo);
    // 0x1fd0f8: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x1fd0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_1fd0fc:
    // 0x1fd0fc: 0x2443fff7  addiu       $v1, $v0, -0x9
    ctx->pc = 0x1fd0fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967287));
    // 0x1fd100: 0x2c62000a  sltiu       $v0, $v1, 0xA
    ctx->pc = 0x1fd100u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x1fd104: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1FD104u;
    {
        const bool branch_taken_0x1fd104 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD104u;
        // 0x1fd108: 0x3c020013  lui         $v0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd104) {
            ctx->pc = 0x1FD170u;
            goto label_1fd170;
        }
    }
    ctx->pc = 0x1FD10Cu;
    // 0x1fd10c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1fd10cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1fd110: 0x24423a60  addiu       $v0, $v0, 0x3A60
    ctx->pc = 0x1fd110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14944));
    // 0x1fd114: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1fd114u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1fd118: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1fd118u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1fd11c: 0x800008  jr          $a0
    ctx->pc = 0x1FD11Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1FD124u: goto label_1fd124;
            case 0x1FD12Cu: goto label_1fd12c;
            case 0x1FD134u: goto label_1fd134;
            case 0x1FD13Cu: goto label_1fd13c;
            case 0x1FD14Cu: goto label_1fd14c;
            case 0x1FD15Cu: goto label_1fd15c;
            case 0x1FD16Cu: goto label_1fd16c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FD11Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1FD124u;
label_1fd124:
    // 0x1fd124: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1FD124u;
    {
        const bool branch_taken_0x1fd124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD124u;
        // 0x1fd128: 0x24030007  addiu       $v1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd124) {
            ctx->pc = 0x1FD140u;
            goto label_1fd140;
        }
    }
    ctx->pc = 0x1FD12Cu;
label_1fd12c:
    // 0x1fd12c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1FD12Cu;
    {
        const bool branch_taken_0x1fd12c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD12Cu;
        // 0x1fd130: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd12c) {
            ctx->pc = 0x1FD150u;
            goto label_1fd150;
        }
    }
    ctx->pc = 0x1FD134u;
label_1fd134:
    // 0x1fd134: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1FD134u;
    {
        const bool branch_taken_0x1fd134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD134u;
        // 0x1fd138: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd134) {
            ctx->pc = 0x1FD160u;
            goto label_1fd160;
        }
    }
    ctx->pc = 0x1FD13Cu;
label_1fd13c:
    // 0x1fd13c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1fd13cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1fd140:
    // 0x1fd140: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x1fd140u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fd144: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1FD144u;
    {
        const bool branch_taken_0x1fd144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD144u;
        // 0x1fd148: 0xafa30024  sw          $v1, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd144) {
            ctx->pc = 0x1FD170u;
            goto label_1fd170;
        }
    }
    ctx->pc = 0x1FD14Cu;
label_1fd14c:
    // 0x1fd14c: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x1fd14cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_1fd150:
    // 0x1fd150: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x1fd150u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fd154: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1FD154u;
    {
        const bool branch_taken_0x1fd154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD154u;
        // 0x1fd158: 0xafa40024  sw          $a0, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd154) {
            ctx->pc = 0x1FD170u;
            goto label_1fd170;
        }
    }
    ctx->pc = 0x1FD15Cu;
label_1fd15c:
    // 0x1fd15c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1fd15cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1fd160:
    // 0x1fd160: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x1fd160u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fd164: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1FD164u;
    {
        const bool branch_taken_0x1fd164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD164u;
        // 0x1fd168: 0xafa20024  sw          $v0, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd164) {
            ctx->pc = 0x1FD170u;
            goto label_1fd170;
        }
    }
    ctx->pc = 0x1FD16Cu;
label_1fd16c:
    // 0x1fd16c: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1fd16cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1fd170:
    // 0x1fd170: 0x12c00014  beqz        $s6, . + 4 + (0x14 << 2)
    ctx->pc = 0x1FD170u;
    {
        const bool branch_taken_0x1fd170 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD170u;
        // 0x1fd174: 0x8fa50018  lw          $a1, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd170) {
            ctx->pc = 0x1FD1C4u;
            goto label_1fd1c4;
        }
    }
    ctx->pc = 0x1FD178u;
    // 0x1fd178: 0x240401ff  addiu       $a0, $zero, 0x1FF
    ctx->pc = 0x1fd178u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x1fd17c: 0x8fa60024  lw          $a2, 0x24($sp)
    ctx->pc = 0x1fd17cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1fd180: 0xc07f5e4  jal         func_1FD790
    ctx->pc = 0x1FD180u;
    SET_GPR_U32(ctx, 31, 0x1FD188u);
    ctx->pc = 0x1FD184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD180u;
    // 0x1fd184: 0x27a70014  addiu       $a3, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD790u, 0x1FD180u, 0x1FD188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD188u;
label_1fd188:
    // 0x1fd188: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1fd188u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd18c: 0x16400013  bnez        $s2, . + 4 + (0x13 << 2)
    ctx->pc = 0x1FD18Cu;
    {
        const bool branch_taken_0x1fd18c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FD190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD18Cu;
        // 0x1fd190: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd18c) {
            ctx->pc = 0x1FD1DCu;
            goto label_1fd1dc;
        }
    }
    ctx->pc = 0x1FD194u;
    // 0x1fd194: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x1fd194u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1fd198: 0x2404ff9d  addiu       $a0, $zero, -0x63
    ctx->pc = 0x1fd198u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967197));
    // 0x1fd19c: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x1fd19cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1fd1a0: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x1fd1a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1fd1a4: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1FD1A4u;
    {
        const bool branch_taken_0x1fd1a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd1a4) {
            ctx->pc = 0x1FD1A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FD1A4u;
            // 0x1fd1a8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FD1ACu;
            goto label_1fd1ac;
        }
    }
    ctx->pc = 0x1FD1ACu;
label_1fd1ac:
    // 0x1fd1ac: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x1fd1acu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1fd1b0: 0x1012  mflo        $v0
    ctx->pc = 0x1fd1b0u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1fd1b4: 0x24420063  addiu       $v0, $v0, 0x63
    ctx->pc = 0x1fd1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 99));
    // 0x1fd1b8: 0x282a021  addu        $s4, $s4, $v0
    ctx->pc = 0x1fd1b8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x1fd1bc: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x1fd1bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x1fd1c0: 0x14a042  srl         $s4, $s4, 1
    ctx->pc = 0x1fd1c0u;
    SET_GPR_S32(ctx, 20, (int32_t)SRL32(GPR_U32(ctx, 20), 1));
label_1fd1c4:
    // 0x1fd1c4: 0x16400005  bnez        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FD1C4u;
    {
        const bool branch_taken_0x1fd1c4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FD1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD1C4u;
        // 0x1fd1c8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd1c4) {
            ctx->pc = 0x1FD1DCu;
            goto label_1fd1dc;
        }
    }
    ctx->pc = 0x1FD1CCu;
    // 0x1fd1cc: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x1fd1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1fd1d0: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1FD1D0u;
    {
        const bool branch_taken_0x1fd1d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fd1d0) {
            ctx->pc = 0x1FD1D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FD1D0u;
            // 0x1fd1d4: 0xac540000  sw          $s4, 0x0($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FD1D8u;
            goto label_1fd1d8;
        }
    }
    ctx->pc = 0x1FD1D8u;
label_1fd1d8:
    // 0x1fd1d8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x1fd1d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1fd1dc:
    // 0x1fd1dc: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x1fd1dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1fd1e0: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x1fd1e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1fd1e4: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x1fd1e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1fd1e8: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x1fd1e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1fd1ec: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x1fd1ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1fd1f0: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x1fd1f0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1fd1f4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1fd1f4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1fd1f8: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x1fd1f8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1fd1fc: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x1fd1fcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1fd200: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1fd200u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1fd204: 0x3e00008  jr          $ra
    ctx->pc = 0x1FD204u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FD208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD204u;
        // 0x1fd208: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FD204u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FD20Cu;
    // 0x1fd20c: 0x0  nop
    ctx->pc = 0x1fd20cu;
    // NOP
}
