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

// Function: sub_0057EE70
// Address: 0x57ee70 - 0x57efd0
void sub_0057EE70_0x57ee70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057EE70_0x57ee70");
#endif

    switch (ctx->pc) {
        case 0x57ee9cu: goto label_57ee9c;
        case 0x57eeacu: goto label_57eeac;
        case 0x57eeb4u: goto label_57eeb4;
        case 0x57eec8u: goto label_57eec8;
        case 0x57eed0u: goto label_57eed0;
        case 0x57eed8u: goto label_57eed8;
        case 0x57eee4u: goto label_57eee4;
        case 0x57ef10u: goto label_57ef10;
        case 0x57ef34u: goto label_57ef34;
        case 0x57ef60u: goto label_57ef60;
        case 0x57ef68u: goto label_57ef68;
        case 0x57ef70u: goto label_57ef70;
        case 0x57ef94u: goto label_57ef94;
        case 0x57ef9cu: goto label_57ef9c;
        case 0x57efa4u: goto label_57efa4;
        default: break;
    }

    ctx->pc = 0x57ee70u;

    // 0x57ee70: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x57ee70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x57ee74: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x57ee74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x57ee78: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x57ee78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x57ee7c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x57ee7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x57ee80: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x57ee80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x57ee84: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x57ee84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x57ee88: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x57ee88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x57ee8c: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x57ee8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x57ee90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57ee90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57ee94: 0xc15fb98  jal         func_57EE60
    ctx->pc = 0x57EE94u;
    SET_GPR_U32(ctx, 31, 0x57EE9Cu);
    ctx->pc = 0x57EE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57EE60u, 0x57EE94u, 0x57EE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57EE9Cu;
label_57ee9c:
    // 0x57ee9c: 0x14400042  bnez        $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x57EE9Cu;
    {
        const bool branch_taken_0x57ee9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x57EEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57EE9Cu;
        // 0x57eea0: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57ee9c) {
            ctx->pc = 0x57EFA8u;
            goto label_57efa8;
        }
    }
    ctx->pc = 0x57EEA4u;
    // 0x57eea4: 0xc1f6302  jal         func_7D8C08
    ctx->pc = 0x57EEA4u;
    SET_GPR_U32(ctx, 31, 0x57EEACu);
    ctx->pc = 0x57EEA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57EEA4u;
    // 0x57eea8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x57EEA4u, 0x57EEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57EEACu;
label_57eeac:
    // 0x57eeac: 0xc15fa50  jal         func_57E940
    ctx->pc = 0x57EEACu;
    SET_GPR_U32(ctx, 31, 0x57EEB4u);
    ctx->pc = 0x57E940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57E940u, 0x57EEACu, 0x57EEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57EEB4u;
label_57eeb4:
    // 0x57eeb4: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x57eeb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x57eeb8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x57eeb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57eebc: 0x2476d6c0  addiu       $s6, $v1, -0x2940
    ctx->pc = 0x57eebcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956736));
    // 0x57eec0: 0x24950001  addiu       $s5, $a0, 0x1
    ctx->pc = 0x57eec0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x57eec4: 0x0  nop
    ctx->pc = 0x57eec4u;
    // NOP
label_57eec8:
    // 0x57eec8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x57eec8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57eecc: 0x309400ff  andi        $s4, $a0, 0xFF
    ctx->pc = 0x57eeccu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_57eed0:
    // 0x57eed0: 0xc1c484a  jal         func_712128
    ctx->pc = 0x57EED0u;
    SET_GPR_U32(ctx, 31, 0x57EED8u);
    ctx->pc = 0x57EED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57EED0u;
    // 0x57eed4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x57EED0u, 0x57EED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57EED8u;
label_57eed8:
    // 0x57eed8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x57eed8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57eedc: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x57EEDCu;
    SET_GPR_U32(ctx, 31, 0x57EEE4u);
    ctx->pc = 0x57EEE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57EEDCu;
    // 0x57eee0: 0x3265ffff  andi        $a1, $s3, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x57EEDCu, 0x57EEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57EEE4u;
label_57eee4:
    // 0x57eee4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x57eee4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57eee8: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x57eee8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x57eeec: 0x90820f79  lbu         $v0, 0xF79($a0)
    ctx->pc = 0x57eeecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3961)));
    // 0x57eef0: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x57EEF0u;
    {
        const bool branch_taken_0x57eef0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x57EEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57EEF0u;
        // 0x57eef4: 0x96430b1c  lhu         $v1, 0xB1C($s2) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2844)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57eef0) {
            ctx->pc = 0x57EF70u;
            goto label_57ef70;
        }
    }
    ctx->pc = 0x57EEF8u;
    // 0x57eef8: 0x8c910d10  lw          $s1, 0xD10($a0)
    ctx->pc = 0x57eef8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 3344)));
    // 0x57eefc: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x57eefcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x57ef00: 0x5043001c  beql        $v0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x57EF00u;
    {
        const bool branch_taken_0x57ef00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x57ef00) {
            ctx->pc = 0x57EF04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57EF00u;
            // 0x57ef04: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57EF74u;
            goto label_57ef74;
        }
    }
    ctx->pc = 0x57EF08u;
    // 0x57ef08: 0xc15f9e0  jal         func_57E780
    ctx->pc = 0x57EF08u;
    SET_GPR_U32(ctx, 31, 0x57EF10u);
    ctx->pc = 0x57EF0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57EF08u;
    // 0x57ef0c: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57E780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57E780u, 0x57EF08u, 0x57EF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57EF10u;
label_57ef10:
    // 0x57ef10: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x57ef10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57ef14: 0x2e020019  sltiu       $v0, $s0, 0x19
    ctx->pc = 0x57ef14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)25) ? 1 : 0);
    // 0x57ef18: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x57EF18u;
    {
        const bool branch_taken_0x57ef18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57EF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57EF18u;
        // 0x57ef1c: 0x108100  sll         $s0, $s0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57ef18) {
            ctx->pc = 0x57EF58u;
            goto label_57ef58;
        }
    }
    ctx->pc = 0x57EF20u;
    // 0x57ef20: 0x8f8693a0  lw          $a2, -0x6C60($gp)
    ctx->pc = 0x57ef20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939552)));
    // 0x57ef24: 0x2168021  addu        $s0, $s0, $s6
    ctx->pc = 0x57ef24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 22)));
    // 0x57ef28: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x57ef28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57ef2c: 0xc1d6270  jal         func_7589C0
    ctx->pc = 0x57EF2Cu;
    SET_GPR_U32(ctx, 31, 0x57EF34u);
    ctx->pc = 0x57EF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57EF2Cu;
    // 0x57ef30: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7589C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7589C0u, 0x57EF2Cu, 0x57EF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57EF34u;
label_57ef34:
    // 0x57ef34: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x57ef34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x57ef38: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x57ef38u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x57ef3c: 0x9203000c  lbu         $v1, 0xC($s0)
    ctx->pc = 0x57ef3cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x57ef40: 0xa223000c  sb          $v1, 0xC($s1)
    ctx->pc = 0x57ef40u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 12), (uint8_t)GPR_U32(ctx, 3));
    // 0x57ef44: 0x9202000d  lbu         $v0, 0xD($s0)
    ctx->pc = 0x57ef44u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 13)));
    // 0x57ef48: 0xa222000d  sb          $v0, 0xD($s1)
    ctx->pc = 0x57ef48u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 13), (uint8_t)GPR_U32(ctx, 2));
    // 0x57ef4c: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x57ef4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x57ef50: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x57EF50u;
    {
        const bool branch_taken_0x57ef50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x57EF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57EF50u;
        // 0x57ef54: 0xae230008  sw          $v1, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57ef50) {
            ctx->pc = 0x57EF70u;
            goto label_57ef70;
        }
    }
    ctx->pc = 0x57EF58u;
label_57ef58:
    // 0x57ef58: 0xc15fa72  jal         func_57E9C8
    ctx->pc = 0x57EF58u;
    SET_GPR_U32(ctx, 31, 0x57EF60u);
    ctx->pc = 0x57EF5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57EF58u;
    // 0x57ef5c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57E9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57E9C8u, 0x57EF58u, 0x57EF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57EF60u;
label_57ef60:
    // 0x57ef60: 0xc1f6302  jal         func_7D8C08
    ctx->pc = 0x57EF60u;
    SET_GPR_U32(ctx, 31, 0x57EF68u);
    ctx->pc = 0x57EF64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57EF60u;
    // 0x57ef64: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x57EF60u, 0x57EF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57EF68u;
label_57ef68:
    // 0x57ef68: 0xc15fa50  jal         func_57E940
    ctx->pc = 0x57EF68u;
    SET_GPR_U32(ctx, 31, 0x57EF70u);
    ctx->pc = 0x57E940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57E940u, 0x57EF68u, 0x57EF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57EF70u;
label_57ef70:
    // 0x57ef70: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x57ef70u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_57ef74:
    // 0x57ef74: 0x2e62000b  sltiu       $v0, $s3, 0xB
    ctx->pc = 0x57ef74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x57ef78: 0x1440ffd5  bnez        $v0, . + 4 + (-0x2B << 2)
    ctx->pc = 0x57EF78u;
    {
        const bool branch_taken_0x57ef78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x57EF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57EF78u;
        // 0x57ef7c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57ef78) {
            ctx->pc = 0x57EED0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_57eed0;
        }
    }
    ctx->pc = 0x57EF80u;
    // 0x57ef80: 0x2c820002  sltiu       $v0, $a0, 0x2
    ctx->pc = 0x57ef80u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x57ef84: 0x1440ffd0  bnez        $v0, . + 4 + (-0x30 << 2)
    ctx->pc = 0x57EF84u;
    {
        const bool branch_taken_0x57ef84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x57EF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57EF84u;
        // 0x57ef88: 0x24950001  addiu       $s5, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57ef84) {
            ctx->pc = 0x57EEC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_57eec8;
        }
    }
    ctx->pc = 0x57EF8Cu;
    // 0x57ef8c: 0xc1c484a  jal         func_712128
    ctx->pc = 0x57EF8Cu;
    SET_GPR_U32(ctx, 31, 0x57EF94u);
    ctx->pc = 0x57EF90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57EF8Cu;
    // 0x57ef90: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x57EF8Cu, 0x57EF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57EF94u;
label_57ef94:
    // 0x57ef94: 0xc15fc9a  jal         func_57F268
    ctx->pc = 0x57EF94u;
    SET_GPR_U32(ctx, 31, 0x57EF9Cu);
    ctx->pc = 0x57EF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57EF94u;
    // 0x57ef98: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57F268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57F268u, 0x57EF94u, 0x57EF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57EF9Cu;
label_57ef9c:
    // 0x57ef9c: 0xc1c484a  jal         func_712128
    ctx->pc = 0x57EF9Cu;
    SET_GPR_U32(ctx, 31, 0x57EFA4u);
    ctx->pc = 0x57EFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57EF9Cu;
    // 0x57efa0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x57EF9Cu, 0x57EFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57EFA4u;
label_57efa4:
    // 0x57efa4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x57efa4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_57efa8:
    // 0x57efa8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x57efa8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x57efac: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x57efacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x57efb0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x57efb0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x57efb4: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x57efb4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x57efb8: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x57efb8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x57efbc: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x57efbcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57efc0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57efc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57efc4: 0x3e00008  jr          $ra
    ctx->pc = 0x57EFC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57EFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57EFC4u;
        // 0x57efc8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57EFC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57EFCCu;
    // 0x57efcc: 0x0  nop
    ctx->pc = 0x57efccu;
    // NOP
}
