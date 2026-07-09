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

// Function: FUN_00803f60
// Address: 0x803f60 - 0x804150
void FUN_00803f60_0x803f60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00803f60_0x803f60");
#endif

    switch (ctx->pc) {
        case 0x803f94u: goto label_803f94;
        case 0x803fb4u: goto label_803fb4;
        case 0x803fd0u: goto label_803fd0;
        case 0x803fdcu: goto label_803fdc;
        case 0x803fe8u: goto label_803fe8;
        case 0x804014u: goto label_804014;
        case 0x804044u: goto label_804044;
        case 0x804080u: goto label_804080;
        case 0x804098u: goto label_804098;
        case 0x8040b4u: goto label_8040b4;
        case 0x8040c0u: goto label_8040c0;
        case 0x8040ccu: goto label_8040cc;
        case 0x804104u: goto label_804104;
        case 0x804118u: goto label_804118;
        case 0x80412cu: goto label_80412c;
        default: break;
    }

    ctx->pc = 0x803f60u;

    // 0x803f60: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x803f60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x803f64: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x803f64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x803f68: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x803f68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x803f6c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x803f6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x803f70: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x803f70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x803f74: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x803f74u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x803f78: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x803f78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x803f7c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x803f7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x803f80: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x803f80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x803f84: 0x16400005  bnez        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x803F84u;
    {
        const bool branch_taken_0x803f84 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x803F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803F84u;
        // 0x803f88: 0xa7a60010  sh          $a2, 0x10($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x803f84) {
            ctx->pc = 0x803F9Cu;
            goto label_803f9c;
        }
    }
    ctx->pc = 0x803F8Cu;
    // 0x803f8c: 0xc200f5e  jal         func_803D78
    ctx->pc = 0x803F8Cu;
    SET_GPR_U32(ctx, 31, 0x803F94u);
    ctx->pc = 0x803F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x803F8Cu;
    // 0x803f90: 0x30c5ffff  andi        $a1, $a2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x803D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803D78u, 0x803F8Cu, 0x803F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x803F94u;
label_803f94:
    // 0x803f94: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x803F94u;
    {
        const bool branch_taken_0x803f94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x803F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803F94u;
        // 0x803f98: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x803f94) {
            ctx->pc = 0x804134u;
            goto label_804134;
        }
    }
    ctx->pc = 0x803F9Cu;
label_803f9c:
    // 0x803f9c: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x803f9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x803fa0: 0x10800018  beqz        $a0, . + 4 + (0x18 << 2)
    ctx->pc = 0x803FA0u;
    {
        const bool branch_taken_0x803fa0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x803FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803FA0u;
        // 0x803fa4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x803fa0) {
            ctx->pc = 0x804004u;
            goto label_804004;
        }
    }
    ctx->pc = 0x803FA8u;
    // 0x803fa8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x803fa8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x803fac: 0xc2016e0  jal         func_805B80
    ctx->pc = 0x803FACu;
    SET_GPR_U32(ctx, 31, 0x803FB4u);
    ctx->pc = 0x803FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x803FACu;
    // 0x803fb0: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x805B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x805B80u, 0x803FACu, 0x803FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x803FB4u;
label_803fb4:
    // 0x803fb4: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x803fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x803fb8: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x803FB8u;
    {
        const bool branch_taken_0x803fb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x803FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803FB8u;
        // 0x803fbc: 0x26340010  addiu       $s4, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x803fb8) {
            ctx->pc = 0x804008u;
            goto label_804008;
        }
    }
    ctx->pc = 0x803FC0u;
    // 0x803fc0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x803fc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x803fc4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x803fc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x803fc8: 0xc201e7c  jal         func_8079F0
    ctx->pc = 0x803FC8u;
    SET_GPR_U32(ctx, 31, 0x803FD0u);
    ctx->pc = 0x803FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x803FC8u;
    // 0x803fcc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8079F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8079F0u, 0x803FC8u, 0x803FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x803FD0u;
label_803fd0:
    // 0x803fd0: 0x26240034  addiu       $a0, $s1, 0x34
    ctx->pc = 0x803fd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 52));
    // 0x803fd4: 0xc200e48  jal         func_803920
    ctx->pc = 0x803FD4u;
    SET_GPR_U32(ctx, 31, 0x803FDCu);
    ctx->pc = 0x803FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x803FD4u;
    // 0x803fd8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803920u, 0x803FD4u, 0x803FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x803FDCu;
label_803fdc:
    // 0x803fdc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x803fdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x803fe0: 0xc2012ee  jal         func_804BB8
    ctx->pc = 0x803FE0u;
    SET_GPR_U32(ctx, 31, 0x803FE8u);
    ctx->pc = 0x803FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x803FE0u;
    // 0x803fe4: 0x26240010  addiu       $a0, $s1, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x804BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x804BB8u, 0x803FE0u, 0x803FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x803FE8u;
label_803fe8:
    // 0x803fe8: 0x8e23002c  lw          $v1, 0x2C($s1)
    ctx->pc = 0x803fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x803fec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x803fecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x803ff0: 0xa2220032  sb          $v0, 0x32($s1)
    ctx->pc = 0x803ff0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 50), (uint8_t)GPR_U32(ctx, 2));
    // 0x803ff4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x803ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x803ff8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x803ff8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x803ffc: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x803FFCu;
    {
        const bool branch_taken_0x803ffc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x804000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803FFCu;
        // 0x804000: 0xae23002c  sw          $v1, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x803ffc) {
            ctx->pc = 0x804130u;
            goto label_804130;
        }
    }
    ctx->pc = 0x804004u;
label_804004:
    // 0x804004: 0x26340010  addiu       $s4, $s1, 0x10
    ctx->pc = 0x804004u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_804008:
    // 0x804008: 0x27a50014  addiu       $a1, $sp, 0x14
    ctx->pc = 0x804008u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x80400c: 0xc2012a4  jal         func_804A90
    ctx->pc = 0x80400Cu;
    SET_GPR_U32(ctx, 31, 0x804014u);
    ctx->pc = 0x804010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80400Cu;
    // 0x804010: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x804A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x804A90u, 0x80400Cu, 0x804014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x804014u;
label_804014:
    // 0x804014: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x804014u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x804018: 0x16000045  bnez        $s0, . + 4 + (0x45 << 2)
    ctx->pc = 0x804018u;
    {
        const bool branch_taken_0x804018 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x80401Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804018u;
        // 0x80401c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x804018) {
            ctx->pc = 0x804130u;
            goto label_804130;
        }
    }
    ctx->pc = 0x804020u;
    // 0x804020: 0x92220030  lbu         $v0, 0x30($s1)
    ctx->pc = 0x804020u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x804024: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x804024u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x804028: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x804028u;
    {
        const bool branch_taken_0x804028 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80402Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804028u;
        // 0x80402c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x804028) {
            ctx->pc = 0x80406Cu;
            goto label_80406c;
        }
    }
    ctx->pc = 0x804030u;
    // 0x804030: 0x26300034  addiu       $s0, $s1, 0x34
    ctx->pc = 0x804030u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 52));
    // 0x804034: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x804034u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x804038: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x804038u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80403c: 0xc200e48  jal         func_803920
    ctx->pc = 0x80403Cu;
    SET_GPR_U32(ctx, 31, 0x804044u);
    ctx->pc = 0x804040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80403Cu;
    // 0x804040: 0xa2220032  sb          $v0, 0x32($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 50), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803920u, 0x80403Cu, 0x804044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x804044u;
label_804044:
    // 0x804044: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x804044u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x804048: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x804048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x80404c: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x80404cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
    // 0x804050: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x804050u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x804054: 0xae400004  sw          $zero, 0x4($s2)
    ctx->pc = 0x804054u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
    // 0x804058: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x804058u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80405c: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x80405cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
    // 0x804060: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x804060u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x804064: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x804064u;
    {
        const bool branch_taken_0x804064 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x804068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804064u;
        // 0x804068: 0xa462000c  sh          $v0, 0xC($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 12), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x804064) {
            ctx->pc = 0x8040FCu;
            goto label_8040fc;
        }
    }
    ctx->pc = 0x80406Cu;
label_80406c:
    // 0x80406c: 0x8fa60014  lw          $a2, 0x14($sp)
    ctx->pc = 0x80406cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x804070: 0x26330034  addiu       $s3, $s1, 0x34
    ctx->pc = 0x804070u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 52));
    // 0x804074: 0x97a50010  lhu         $a1, 0x10($sp)
    ctx->pc = 0x804074u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x804078: 0xc200f18  jal         func_803C60
    ctx->pc = 0x804078u;
    SET_GPR_U32(ctx, 31, 0x804080u);
    ctx->pc = 0x80407Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x804078u;
    // 0x80407c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803C60u, 0x804078u, 0x804080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x804080u;
label_804080:
    // 0x804080: 0x8fa60014  lw          $a2, 0x14($sp)
    ctx->pc = 0x804080u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x804084: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x804084u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x804088: 0x92270039  lbu         $a3, 0x39($s1)
    ctx->pc = 0x804088u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 57)));
    // 0x80408c: 0x26450014  addiu       $a1, $s2, 0x14
    ctx->pc = 0x80408cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
    // 0x804090: 0xc200e94  jal         func_803A50
    ctx->pc = 0x804090u;
    SET_GPR_U32(ctx, 31, 0x804098u);
    ctx->pc = 0x804094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x804090u;
    // 0x804094: 0x24c60014  addiu       $a2, $a2, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803A50u, 0x804090u, 0x804098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x804098u;
label_804098:
    // 0x804098: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x804098u;
    {
        const bool branch_taken_0x804098 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80409Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804098u;
        // 0x80409c: 0x8fa60014  lw          $a2, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x804098) {
            ctx->pc = 0x804120u;
            goto label_804120;
        }
    }
    ctx->pc = 0x8040A0u;
    // 0x8040a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8040a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8040a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8040a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8040a8: 0xa2220032  sb          $v0, 0x32($s1)
    ctx->pc = 0x8040a8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 50), (uint8_t)GPR_U32(ctx, 2));
    // 0x8040ac: 0xc201e7c  jal         func_8079F0
    ctx->pc = 0x8040ACu;
    SET_GPR_U32(ctx, 31, 0x8040B4u);
    ctx->pc = 0x8040B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8040ACu;
    // 0x8040b0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8079F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8079F0u, 0x8040ACu, 0x8040B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8040B4u;
label_8040b4:
    // 0x8040b4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x8040b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8040b8: 0xc200e48  jal         func_803920
    ctx->pc = 0x8040B8u;
    SET_GPR_U32(ctx, 31, 0x8040C0u);
    ctx->pc = 0x8040BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8040B8u;
    // 0x8040bc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803920u, 0x8040B8u, 0x8040C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8040C0u;
label_8040c0:
    // 0x8040c0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x8040c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8040c4: 0xc2012ee  jal         func_804BB8
    ctx->pc = 0x8040C4u;
    SET_GPR_U32(ctx, 31, 0x8040CCu);
    ctx->pc = 0x8040C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8040C4u;
    // 0x8040c8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x804BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x804BB8u, 0x8040C4u, 0x8040CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8040CCu;
label_8040cc:
    // 0x8040cc: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x8040ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x8040d0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x8040d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8040d4: 0x97a20010  lhu         $v0, 0x10($sp)
    ctx->pc = 0x8040d4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8040d8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x8040d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8040dc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x8040dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8040e0: 0xaca20010  sw          $v0, 0x10($a1)
    ctx->pc = 0x8040e0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 2));
    // 0x8040e4: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x8040e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x8040e8: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x8040e8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x8040ec: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x8040ecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    // 0x8040f0: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x8040f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x8040f4: 0xa447000c  sh          $a3, 0xC($v0)
    ctx->pc = 0x8040f4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 12), (uint16_t)GPR_U32(ctx, 7));
    // 0x8040f8: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x8040f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_8040fc:
    // 0x8040fc: 0xc200e06  jal         func_803818
    ctx->pc = 0x8040FCu;
    SET_GPR_U32(ctx, 31, 0x804104u);
    ctx->pc = 0x803818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803818u, 0x8040FCu, 0x804104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x804104u;
label_804104:
    // 0x804104: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x804104u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x804108: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x804108u;
    {
        const bool branch_taken_0x804108 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x80410Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804108u;
        // 0x80410c: 0x8fa50014  lw          $a1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x804108) {
            ctx->pc = 0x80412Cu;
            goto label_80412c;
        }
    }
    ctx->pc = 0x804110u;
    // 0x804110: 0xc2012ee  jal         func_804BB8
    ctx->pc = 0x804110u;
    SET_GPR_U32(ctx, 31, 0x804118u);
    ctx->pc = 0x804114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x804110u;
    // 0x804114: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x804BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x804BB8u, 0x804110u, 0x804118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x804118u;
label_804118:
    // 0x804118: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x804118u;
    {
        const bool branch_taken_0x804118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80411Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804118u;
        // 0x80411c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x804118) {
            ctx->pc = 0x804130u;
            goto label_804130;
        }
    }
    ctx->pc = 0x804120u;
label_804120:
    // 0x804120: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x804120u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x804124: 0xc2012ee  jal         func_804BB8
    ctx->pc = 0x804124u;
    SET_GPR_U32(ctx, 31, 0x80412Cu);
    ctx->pc = 0x804128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x804124u;
    // 0x804128: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x804BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x804BB8u, 0x804124u, 0x80412Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80412Cu;
label_80412c:
    // 0x80412c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x80412cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_804130:
    // 0x804130: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x804130u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_804134:
    // 0x804134: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x804134u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x804138: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x804138u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x80413c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x80413cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x804140: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x804140u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x804144: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x804144u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x804148: 0x3e00008  jr          $ra
    ctx->pc = 0x804148u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x80414Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804148u;
        // 0x80414c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x804148u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x804150u;
}
