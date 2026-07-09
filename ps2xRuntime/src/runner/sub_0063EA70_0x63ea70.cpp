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

// Function: sub_0063EA70
// Address: 0x63ea70 - 0x63f200
void sub_0063EA70_0x63ea70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0063EA70_0x63ea70");
#endif

    switch (ctx->pc) {
        case 0x63eaf0u: goto label_63eaf0;
        case 0x63eb10u: goto label_63eb10;
        case 0x63eb2cu: goto label_63eb2c;
        case 0x63eb48u: goto label_63eb48;
        case 0x63eb88u: goto label_63eb88;
        case 0x63ebd8u: goto label_63ebd8;
        case 0x63ec8cu: goto label_63ec8c;
        case 0x63ecd0u: goto label_63ecd0;
        case 0x63ececu: goto label_63ecec;
        case 0x63ed24u: goto label_63ed24;
        case 0x63ed70u: goto label_63ed70;
        case 0x63ee00u: goto label_63ee00;
        case 0x63ee50u: goto label_63ee50;
        case 0x63ef28u: goto label_63ef28;
        case 0x63ef38u: goto label_63ef38;
        case 0x63ef70u: goto label_63ef70;
        case 0x63efc8u: goto label_63efc8;
        case 0x63f000u: goto label_63f000;
        case 0x63f070u: goto label_63f070;
        case 0x63f138u: goto label_63f138;
        case 0x63f168u: goto label_63f168;
        case 0x63f1acu: goto label_63f1ac;
        default: break;
    }

    ctx->pc = 0x63ea70u;

    // 0x63ea70: 0x27bdbf20  addiu       $sp, $sp, -0x40E0
    ctx->pc = 0x63ea70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294950688));
    // 0x63ea74: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x63ea74u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x63ea78: 0x90c628b8  lbu         $a2, 0x28B8($a2)
    ctx->pc = 0x63ea78u;
    SET_GPR_U32(ctx, 6, (uint8_t)FAST_READ8(0x9128B8u));
    // 0x63ea7c: 0x7fb040d0  sq          $s0, 0x40D0($sp)
    ctx->pc = 0x63ea7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16592), GPR_VEC(ctx, 16));
    // 0x63ea80: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x63ea80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x63ea84: 0x8c63777c  lw          $v1, 0x777C($v1)
    ctx->pc = 0x63ea84u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90777Cu));
    // 0x63ea88: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x63ea88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x63ea8c: 0x7fb340a0  sq          $s3, 0x40A0($sp)
    ctx->pc = 0x63ea8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16544), GPR_VEC(ctx, 19));
    // 0x63ea90: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x63ea90u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x63ea94: 0x3c0a0090  lui         $t2, 0x90
    ctx->pc = 0x63ea94u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)144 << 16));
    // 0x63ea98: 0x8d4a7784  lw          $t2, 0x7784($t2)
    ctx->pc = 0x63ea98u;
    SET_GPR_S32(ctx, 10, (int32_t)FAST_READ32(0x907784u));
    // 0x63ea9c: 0x27b30050  addiu       $s3, $sp, 0x50
    ctx->pc = 0x63ea9cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x63eaa0: 0x8f90a000  lw          $s0, -0x6000($gp)
    ctx->pc = 0x63eaa0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942720)));
    // 0x63eaa4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x63eaa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63eaa8: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x63eaa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x63eaac: 0x8c42776c  lw          $v0, 0x776C($v0)
    ctx->pc = 0x63eaacu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90776Cu));
    // 0x63eab0: 0x7fb240b0  sq          $s2, 0x40B0($sp)
    ctx->pc = 0x63eab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16560), GPR_VEC(ctx, 18));
    // 0x63eab4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x63eab4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63eab8: 0x7fb44090  sq          $s4, 0x4090($sp)
    ctx->pc = 0x63eab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16528), GPR_VEC(ctx, 20));
    // 0x63eabc: 0x7fb140c0  sq          $s1, 0x40C0($sp)
    ctx->pc = 0x63eabcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16576), GPR_VEC(ctx, 17));
    // 0x63eac0: 0xafa34014  sw          $v1, 0x4014($sp)
    ctx->pc = 0x63eac0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16404), GPR_U32(ctx, 3));
    // 0x63eac4: 0x7fb54080  sq          $s5, 0x4080($sp)
    ctx->pc = 0x63eac4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16512), GPR_VEC(ctx, 21));
    // 0x63eac8: 0x7fb64070  sq          $s6, 0x4070($sp)
    ctx->pc = 0x63eac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16496), GPR_VEC(ctx, 22));
    // 0x63eacc: 0x7fb74060  sq          $s7, 0x4060($sp)
    ctx->pc = 0x63eaccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16480), GPR_VEC(ctx, 23));
    // 0x63ead0: 0x7fbe4050  sq          $fp, 0x4050($sp)
    ctx->pc = 0x63ead0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16464), GPR_VEC(ctx, 30));
    // 0x63ead4: 0xffbf4040  sd          $ra, 0x4040($sp)
    ctx->pc = 0x63ead4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16448), GPR_U64(ctx, 31));
    // 0x63ead8: 0xafa24020  sw          $v0, 0x4020($sp)
    ctx->pc = 0x63ead8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16416), GPR_U32(ctx, 2));
    // 0x63eadc: 0xafaa4018  sw          $t2, 0x4018($sp)
    ctx->pc = 0x63eadcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16408), GPR_U32(ctx, 10));
    // 0x63eae0: 0x3c120090  lui         $s2, 0x90
    ctx->pc = 0x63eae0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)144 << 16));
    // 0x63eae4: 0x8e527774  lw          $s2, 0x7774($s2)
    ctx->pc = 0x63eae4u;
    SET_GPR_S32(ctx, 18, (int32_t)FAST_READ32(0x907774u));
    // 0x63eae8: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x63EAE8u;
    SET_GPR_U32(ctx, 31, 0x63EAF0u);
    ctx->pc = 0x63EAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63EAE8u;
    // 0x63eaec: 0x8f949ff8  lw          $s4, -0x6008($gp) (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942712)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x63EAE8u, 0x63EAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63EAF0u;
label_63eaf0:
    // 0x63eaf0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x63eaf0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x63eaf4: 0x90c628b8  lbu         $a2, 0x28B8($a2)
    ctx->pc = 0x63eaf4u;
    SET_GPR_U32(ctx, 6, (uint8_t)FAST_READ8(0x9128B8u));
    // 0x63eaf8: 0x27b11030  addiu       $s1, $sp, 0x1030
    ctx->pc = 0x63eaf8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 4144));
    // 0x63eafc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x63eafcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63eb00: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x63eb00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63eb04: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x63eb04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x63eb08: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x63EB08u;
    SET_GPR_U32(ctx, 31, 0x63EB10u);
    ctx->pc = 0x63EB0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63EB08u;
    // 0x63eb0c: 0x63100  sll         $a2, $a2, 4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x63EB08u, 0x63EB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63EB10u;
label_63eb10:
    // 0x63eb10: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x63eb10u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x63eb14: 0x90c628b9  lbu         $a2, 0x28B9($a2)
    ctx->pc = 0x63eb14u;
    SET_GPR_U32(ctx, 6, (uint8_t)FAST_READ8(0x9128B9u));
    // 0x63eb18: 0x27a42010  addiu       $a0, $sp, 0x2010
    ctx->pc = 0x63eb18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 8208));
    // 0x63eb1c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x63eb1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63eb20: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x63eb20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x63eb24: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x63EB24u;
    SET_GPR_U32(ctx, 31, 0x63EB2Cu);
    ctx->pc = 0x63EB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63EB24u;
    // 0x63eb28: 0x63100  sll         $a2, $a2, 4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x63EB24u, 0x63EB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63EB2Cu;
label_63eb2c:
    // 0x63eb2c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x63eb2cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x63eb30: 0x90c628b9  lbu         $a2, 0x28B9($a2)
    ctx->pc = 0x63eb30u;
    SET_GPR_U32(ctx, 6, (uint8_t)FAST_READ8(0x9128B9u));
    // 0x63eb34: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x63eb34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63eb38: 0x27a42ff0  addiu       $a0, $sp, 0x2FF0
    ctx->pc = 0x63eb38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 12272));
    // 0x63eb3c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x63eb3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x63eb40: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x63EB40u;
    SET_GPR_U32(ctx, 31, 0x63EB48u);
    ctx->pc = 0x63EB44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63EB40u;
    // 0x63eb44: 0x63100  sll         $a2, $a2, 4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x63EB40u, 0x63EB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63EB48u;
label_63eb48:
    // 0x63eb48: 0x27a20030  addiu       $v0, $sp, 0x30
    ctx->pc = 0x63eb48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x63eb4c: 0x3c044449  lui         $a0, 0x4449
    ctx->pc = 0x63eb4cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17481 << 16));
    // 0x63eb50: 0xafa2403c  sw          $v0, 0x403C($sp)
    ctx->pc = 0x63eb50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16444), GPR_U32(ctx, 2));
    // 0x63eb54: 0x27a73fd0  addiu       $a3, $sp, 0x3FD0
    ctx->pc = 0x63eb54u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16336));
    // 0x63eb58: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x63eb58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x63eb5c: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x63eb5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x63eb60: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x63eb60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x63eb64: 0x27a9001c  addiu       $t1, $sp, 0x1C
    ctx->pc = 0x63eb64u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x63eb68: 0x27ab003c  addiu       $t3, $sp, 0x3C
    ctx->pc = 0x63eb68u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x63eb6c: 0x27a84010  addiu       $t0, $sp, 0x4010
    ctx->pc = 0x63eb6cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16400));
    // 0x63eb70: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x63eb70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x63eb74: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x63EB74u;
    {
        const bool branch_taken_0x63eb74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x63EB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63EB74u;
        // 0x63eb78: 0x34844754  ori         $a0, $a0, 0x4754 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18260);
        ctx->in_delay_slot = false;
        if (branch_taken_0x63eb74) {
            ctx->pc = 0x63EBA4u;
            goto label_63eba4;
        }
    }
    ctx->pc = 0x63EB7Cu;
    // 0x63eb7c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x63eb7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x63eb80: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x63eb80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x63eb84: 0x0  nop
    ctx->pc = 0x63eb84u;
    // NOP
label_63eb88:
    // 0x63eb88: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x63eb88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x63eb8c: 0x50820007  beql        $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x63EB8Cu;
    {
        const bool branch_taken_0x63eb8c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x63eb8c) {
            ctx->pc = 0x63EB90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63EB8Cu;
            // 0x63eb90: 0xafb30000  sw          $s3, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63EBACu;
            goto label_63ebac;
        }
    }
    ctx->pc = 0x63EB94u;
    // 0x63eb94: 0x26730010  addiu       $s3, $s3, 0x10
    ctx->pc = 0x63eb94u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x63eb98: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x63eb98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x63eb9c: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x63EB9Cu;
    {
        const bool branch_taken_0x63eb9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x63eb9c) {
            ctx->pc = 0x63EB88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63eb88;
        }
    }
    ctx->pc = 0x63EBA4u;
label_63eba4:
    // 0x63eba4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x63eba4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63eba8: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x63eba8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
label_63ebac:
    // 0x63ebac: 0x3c044449  lui         $a0, 0x4449
    ctx->pc = 0x63ebacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17481 << 16));
    // 0x63ebb0: 0x8faa4020  lw          $t2, 0x4020($sp)
    ctx->pc = 0x63ebb0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16416)));
    // 0x63ebb4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x63ebb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x63ebb8: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x63ebb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x63ebbc: 0x34844754  ori         $a0, $a0, 0x4754
    ctx->pc = 0x63ebbcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18260);
    // 0x63ebc0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x63ebc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x63ebc4: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x63EBC4u;
    {
        const bool branch_taken_0x63ebc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x63EBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63EBC4u;
        // 0x63ebc8: 0xa303c  dsll32      $a2, $t2, 0 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63ebc4) {
            ctx->pc = 0x63EBF4u;
            goto label_63ebf4;
        }
    }
    ctx->pc = 0x63EBCCu;
    // 0x63ebcc: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x63ebccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x63ebd0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x63ebd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x63ebd4: 0x0  nop
    ctx->pc = 0x63ebd4u;
    // NOP
label_63ebd8:
    // 0x63ebd8: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x63ebd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x63ebdc: 0x50820007  beql        $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x63EBDCu;
    {
        const bool branch_taken_0x63ebdc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x63ebdc) {
            ctx->pc = 0x63EBE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63EBDCu;
            // 0x63ebe0: 0x3c030001  lui         $v1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63EBFCu;
            goto label_63ebfc;
        }
    }
    ctx->pc = 0x63EBE4u;
    // 0x63ebe4: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x63ebe4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x63ebe8: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x63ebe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x63ebec: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x63EBECu;
    {
        const bool branch_taken_0x63ebec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x63ebec) {
            ctx->pc = 0x63EBD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63ebd8;
        }
    }
    ctx->pc = 0x63EBF4u;
label_63ebf4:
    // 0x63ebf4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x63ebf4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63ebf8: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x63ebf8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
label_63ebfc:
    // 0x63ebfc: 0xafb10004  sw          $s1, 0x4($sp)
    ctx->pc = 0x63ebfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 17));
    // 0x63ec00: 0x34630003  ori         $v1, $v1, 0x3
    ctx->pc = 0x63ec00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)3);
    // 0x63ec04: 0x3c024449  lui         $v0, 0x4449
    ctx->pc = 0x63ec04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17481 << 16));
    // 0x63ec08: 0x34424754  ori         $v0, $v0, 0x4754
    ctx->pc = 0x63ec08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18260);
    // 0x63ec0c: 0xace30020  sw          $v1, 0x20($a3)
    ctx->pc = 0x63ec0cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 32), GPR_U32(ctx, 3));
    // 0x63ec10: 0xc21025  or          $v0, $a2, $v0
    ctx->pc = 0x63ec10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    // 0x63ec14: 0xffa23fd8  sd          $v0, 0x3FD8($sp)
    ctx->pc = 0x63ec14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16344), GPR_U64(ctx, 2));
    // 0x63ec18: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x63ec18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x63ec1c: 0xafa43fd0  sw          $a0, 0x3FD0($sp)
    ctx->pc = 0x63ec1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16336), GPR_U32(ctx, 4));
    // 0x63ec20: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x63ec20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x63ec24: 0xace20010  sw          $v0, 0x10($a3)
    ctx->pc = 0x63ec24u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 2));
    // 0x63ec28: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x63ec28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x63ec2c: 0xafa33fe8  sw          $v1, 0x3FE8($sp)
    ctx->pc = 0x63ec2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16360), GPR_U32(ctx, 3));
    // 0x63ec30: 0x240a0002  addiu       $t2, $zero, 0x2
    ctx->pc = 0x63ec30u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x63ec34: 0xafb40010  sw          $s4, 0x10($sp)
    ctx->pc = 0x63ec34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 20));
    // 0x63ec38: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x63ec38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x63ec3c: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x63ec3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x63ec40: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x63ec40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x63ec44: 0xacaa0004  sw          $t2, 0x4($a1)
    ctx->pc = 0x63ec44u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 10));
    // 0x63ec48: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63ec48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63ec4c: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x63ec4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x63ec50: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x63ec50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63ec54: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x63ec54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x63ec58: 0xad2a0004  sw          $t2, 0x4($t1)
    ctx->pc = 0x63ec58u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 10));
    // 0x63ec5c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x63ec5cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63ec60: 0x8fa3403c  lw          $v1, 0x403C($sp)
    ctx->pc = 0x63ec60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16444)));
    // 0x63ec64: 0xac670008  sw          $a3, 0x8($v1)
    ctx->pc = 0x63ec64u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 7));
    // 0x63ec68: 0x8fa34020  lw          $v1, 0x4020($sp)
    ctx->pc = 0x63ec68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16416)));
    // 0x63ec6c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x63ec6cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63ec70: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x63ec70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x63ec74: 0x8fa3403c  lw          $v1, 0x403C($sp)
    ctx->pc = 0x63ec74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16444)));
    // 0x63ec78: 0xac6a0004  sw          $t2, 0x4($v1)
    ctx->pc = 0x63ec78u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 10));
    // 0x63ec7c: 0xafa2003c  sw          $v0, 0x3C($sp)
    ctx->pc = 0x63ec7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 2));
    // 0x63ec80: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x63ec80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    // 0x63ec84: 0xc1fe96c  jal         func_7FA5B0
    ctx->pc = 0x63EC84u;
    SET_GPR_U32(ctx, 31, 0x63EC8Cu);
    ctx->pc = 0x63EC88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63EC84u;
    // 0x63ec88: 0xad6a0004  sw          $t2, 0x4($t3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA5B0u, 0x63EC84u, 0x63EC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63EC8Cu;
label_63ec8c:
    // 0x63ec8c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x63ec8cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63ec90: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x63EC90u;
    {
        const bool branch_taken_0x63ec90 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x63EC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63EC90u;
        // 0x63ec94: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63ec90) {
            ctx->pc = 0x63ECB4u;
            goto label_63ecb4;
        }
    }
    ctx->pc = 0x63EC98u;
    // 0x63ec98: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x63ec98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x63ec9c: 0x12420005  beq         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x63EC9Cu;
    {
        const bool branch_taken_0x63ec9c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x63ECA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63EC9Cu;
        // 0x63eca0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63ec9c) {
            ctx->pc = 0x63ECB4u;
            goto label_63ecb4;
        }
    }
    ctx->pc = 0x63ECA4u;
    // 0x63eca4: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x63ECA4u;
    {
        const bool branch_taken_0x63eca4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x63ECA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63ECA4u;
        // 0x63eca8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63eca4) {
            ctx->pc = 0x63ECB4u;
            goto label_63ecb4;
        }
    }
    ctx->pc = 0x63ECACu;
    // 0x63ecac: 0x16420003  bne         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x63ECACu;
    {
        const bool branch_taken_0x63ecac = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x63ECB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63ECACu;
        // 0x63ecb0: 0x60f02d  daddu       $fp, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63ecac) {
            ctx->pc = 0x63ECBCu;
            goto label_63ecbc;
        }
    }
    ctx->pc = 0x63ECB4u;
label_63ecb4:
    // 0x63ecb4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x63ecb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63ecb8: 0x60f02d  daddu       $fp, $v1, $zero
    ctx->pc = 0x63ecb8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_63ecbc:
    // 0x63ecbc: 0x16400088  bnez        $s2, . + 4 + (0x88 << 2)
    ctx->pc = 0x63ECBCu;
    {
        const bool branch_taken_0x63ecbc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x63ECC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63ECBCu;
        // 0x63ecc0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63ecbc) {
            ctx->pc = 0x63EEE0u;
            goto label_63eee0;
        }
    }
    ctx->pc = 0x63ECC4u;
    // 0x63ecc4: 0x24160fe0  addiu       $s6, $zero, 0xFE0
    ctx->pc = 0x63ecc4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4064));
    // 0x63ecc8: 0x2768018  mult        $s0, $s3, $s6
    ctx->pc = 0x63ecc8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x63eccc: 0x0  nop
    ctx->pc = 0x63ecccu;
    // NOP
label_63ecd0:
    // 0x63ecd0: 0x8fa44010  lw          $a0, 0x4010($sp)
    ctx->pc = 0x63ecd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16400)));
    // 0x63ecd4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x63ecd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63ecd8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x63ecd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63ecdc: 0x26770001  addiu       $s7, $s3, 0x1
    ctx->pc = 0x63ecdcu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x63ece0: 0x3b05021  addu        $t2, $sp, $s0
    ctx->pc = 0x63ece0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 16)));
    // 0x63ece4: 0xc1fe9c8  jal         func_7FA720
    ctx->pc = 0x63ECE4u;
    SET_GPR_U32(ctx, 31, 0x63ECECu);
    ctx->pc = 0x63ECE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63ECE4u;
    // 0x63ece8: 0x25470050  addiu       $a3, $t2, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 10), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA720u, 0x63ECE4u, 0x63ECECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63ECECu;
label_63ecec:
    // 0x63ecec: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x63ececu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63ecf0: 0x56400076  bnel        $s2, $zero, . + 4 + (0x76 << 2)
    ctx->pc = 0x63ECF0u;
    {
        const bool branch_taken_0x63ecf0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x63ecf0) {
            ctx->pc = 0x63ECF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63ECF0u;
            // 0x63ecf4: 0x32f300ff  andi        $s3, $s7, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 19, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x63EECCu;
            goto label_63eecc;
        }
    }
    ctx->pc = 0x63ECF8u;
    // 0x63ecf8: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x63ecf8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x63ecfc: 0x8fa5403c  lw          $a1, 0x403C($sp)
    ctx->pc = 0x63ecfcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16444)));
    // 0x63ed00: 0x3a28821  addu        $s1, $sp, $v0
    ctx->pc = 0x63ed00u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x63ed04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63ed04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63ed08: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x63ed08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x63ed0c: 0x3b01021  addu        $v0, $sp, $s0
    ctx->pc = 0x63ed0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 16)));
    // 0x63ed10: 0x24472010  addiu       $a3, $v0, 0x2010
    ctx->pc = 0x63ed10u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 8208));
    // 0x63ed14: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x63ed14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63ed18: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x63ed18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x63ed1c: 0xc1fe9e2  jal         func_7FA788
    ctx->pc = 0x63ED1Cu;
    SET_GPR_U32(ctx, 31, 0x63ED24u);
    ctx->pc = 0x63ED20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63ED1Cu;
    // 0x63ed20: 0xafa23fe8  sw          $v0, 0x3FE8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16360), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA788u, 0x63ED1Cu, 0x63ED24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63ED24u;
label_63ed24:
    // 0x63ed24: 0x27a34000  addiu       $v1, $sp, 0x4000
    ctx->pc = 0x63ed24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16384));
    // 0x63ed28: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x63ed28u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63ed2c: 0x731021  addu        $v0, $v1, $s3
    ctx->pc = 0x63ed2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x63ed30: 0x60a02d  daddu       $s4, $v1, $zero
    ctx->pc = 0x63ed30u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63ed34: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x63ed34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x63ed38: 0x16430019  bne         $s2, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x63ED38u;
    {
        const bool branch_taken_0x63ed38 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 3));
        ctx->pc = 0x63ED3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63ED38u;
        // 0x63ed3c: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63ed38) {
            ctx->pc = 0x63EDA0u;
            goto label_63eda0;
        }
    }
    ctx->pc = 0x63ED40u;
    // 0x63ed40: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x63ed40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x63ed44: 0x21d2821  addu        $a1, $s0, $sp
    ctx->pc = 0x63ed44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 29)));
    // 0x63ed48: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x63ed48u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x63ed4c: 0x90c628b9  lbu         $a2, 0x28B9($a2)
    ctx->pc = 0x63ed4cu;
    SET_GPR_U32(ctx, 6, (uint8_t)FAST_READ8(0x9128B9u));
    // 0x63ed50: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x63ed50u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63ed54: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x63ed54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x63ed58: 0xe6182b  sltu        $v1, $a3, $a2
    ctx->pc = 0x63ed58u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x63ed5c: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x63ED5Cu;
    {
        const bool branch_taken_0x63ed5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x63ED60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63ED5Cu;
        // 0x63ed60: 0xaca22010  sw          $v0, 0x2010($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 8208), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63ed5c) {
            ctx->pc = 0x63ED90u;
            goto label_63ed90;
        }
    }
    ctx->pc = 0x63ED64u;
    // 0x63ed64: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x63ed64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63ed68: 0x27a42010  addiu       $a0, $sp, 0x2010
    ctx->pc = 0x63ed68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 8208));
    // 0x63ed6c: 0x0  nop
    ctx->pc = 0x63ed6cu;
    // NOP
label_63ed70:
    // 0x63ed70: 0x71100  sll         $v0, $a3, 4
    ctx->pc = 0x63ed70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x63ed74: 0x24e30001  addiu       $v1, $a3, 0x1
    ctx->pc = 0x63ed74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x63ed78: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x63ed78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x63ed7c: 0x306700ff  andi        $a3, $v1, 0xFF
    ctx->pc = 0x63ed7cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x63ed80: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x63ed80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x63ed84: 0xe6182b  sltu        $v1, $a3, $a2
    ctx->pc = 0x63ed84u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x63ed88: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x63ED88u;
    {
        const bool branch_taken_0x63ed88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x63ED8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63ED88u;
        // 0x63ed8c: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63ed88) {
            ctx->pc = 0x63ED70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63ed70;
        }
    }
    ctx->pc = 0x63ED90u;
label_63ed90:
    // 0x63ed90: 0x2931821  addu        $v1, $s4, $s3
    ctx->pc = 0x63ed90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 19)));
    // 0x63ed94: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x63ed94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63ed98: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x63ed98u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x63ed9c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x63ed9cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_63eda0:
    // 0x63eda0: 0x5640004a  bnel        $s2, $zero, . + 4 + (0x4A << 2)
    ctx->pc = 0x63EDA0u;
    {
        const bool branch_taken_0x63eda0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x63eda0) {
            ctx->pc = 0x63EDA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63EDA0u;
            // 0x63eda4: 0x32f300ff  andi        $s3, $s7, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 19, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x63EECCu;
            goto label_63eecc;
        }
    }
    ctx->pc = 0x63EDA8u;
    // 0x63eda8: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x63eda8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x63edac: 0x908428b8  lbu         $a0, 0x28B8($a0)
    ctx->pc = 0x63edacu;
    SET_GPR_U32(ctx, 4, (uint8_t)FAST_READ8(0x9128B8u));
    // 0x63edb0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x63edb0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63edb4: 0xe4102b  sltu        $v0, $a3, $a0
    ctx->pc = 0x63edb4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x63edb8: 0x10400043  beqz        $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x63EDB8u;
    {
        const bool branch_taken_0x63edb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x63EDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63EDB8u;
        // 0x63edbc: 0x27a32018  addiu       $v1, $sp, 0x2018 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 8216));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63edb8) {
            ctx->pc = 0x63EEC8u;
            goto label_63eec8;
        }
    }
    ctx->pc = 0x63EDC0u;
    // 0x63edc0: 0x2764818  mult        $t1, $s3, $s6
    ctx->pc = 0x63edc0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 9, (int32_t)result); }
    // 0x63edc4: 0x3c0e4e57  lui         $t6, 0x4E57
    ctx->pc = 0x63edc4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)20055 << 16));
    // 0x63edc8: 0x3c0d5259  lui         $t5, 0x5259
    ctx->pc = 0x63edc8u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)21081 << 16));
    // 0x63edcc: 0x3c140091  lui         $s4, 0x91
    ctx->pc = 0x63edccu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)145 << 16));
    // 0x63edd0: 0x929428b9  lbu         $s4, 0x28B9($s4)
    ctx->pc = 0x63edd0u;
    SET_GPR_U32(ctx, 20, (uint8_t)FAST_READ8(0x9128B9u));
    // 0x63edd4: 0x80c82d  daddu       $t9, $a0, $zero
    ctx->pc = 0x63edd4u;
    SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63edd8: 0x27b80058  addiu       $t8, $sp, 0x58
    ctx->pc = 0x63edd8u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x63eddc: 0x27b10050  addiu       $s1, $sp, 0x50
    ctx->pc = 0x63eddcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x63ede0: 0x25220010  addiu       $v0, $t1, 0x10
    ctx->pc = 0x63ede0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
    // 0x63ede4: 0x35ce4553  ori         $t6, $t6, 0x4553
    ctx->pc = 0x63ede4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)17747);
    // 0x63ede8: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x63ede8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x63edec: 0x35ad4553  ori         $t5, $t5, 0x4553
    ctx->pc = 0x63edecu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)17747);
    // 0x63edf0: 0x27ac2010  addiu       $t4, $sp, 0x2010
    ctx->pc = 0x63edf0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 8208));
    // 0x63edf4: 0x24150fe0  addiu       $s5, $zero, 0xFE0
    ctx->pc = 0x63edf4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4064));
    // 0x63edf8: 0x71100  sll         $v0, $a3, 4
    ctx->pc = 0x63edf8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x63edfc: 0x0  nop
    ctx->pc = 0x63edfcu;
    // NOP
label_63ee00:
    // 0x63ee00: 0x24ef0001  addiu       $t7, $a3, 0x1
    ctx->pc = 0x63ee00u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x63ee04: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x63ee04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x63ee08: 0x2221821  addu        $v1, $s1, $v0
    ctx->pc = 0x63ee08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x63ee0c: 0x3021021  addu        $v0, $t8, $v0
    ctx->pc = 0x63ee0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 2)));
    // 0x63ee10: 0x8c6a0000  lw          $t2, 0x0($v1)
    ctx->pc = 0x63ee10u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x63ee14: 0x11400028  beqz        $t2, . + 4 + (0x28 << 2)
    ctx->pc = 0x63EE14u;
    {
        const bool branch_taken_0x63ee14 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x63EE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63EE14u;
        // 0x63ee18: 0x8c460000  lw          $a2, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63ee14) {
            ctx->pc = 0x63EEB8u;
            goto label_63eeb8;
        }
    }
    ctx->pc = 0x63EE1Cu;
    // 0x63ee1c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x63ee1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63ee20: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x63ee20u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x63ee24: 0x90e728b9  lbu         $a3, 0x28B9($a3)
    ctx->pc = 0x63ee24u;
    SET_GPR_U32(ctx, 7, (uint8_t)FAST_READ8(0x9128B9u));
    // 0x63ee28: 0x94102b  sltu        $v0, $a0, $s4
    ctx->pc = 0x63ee28u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x63ee2c: 0x50400023  beql        $v0, $zero, . + 4 + (0x23 << 2)
    ctx->pc = 0x63EE2Cu;
    {
        const bool branch_taken_0x63ee2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x63ee2c) {
            ctx->pc = 0x63EE30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63EE2Cu;
            // 0x63ee30: 0x31e700ff  andi        $a3, $t7, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 7, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x63EEBCu;
            goto label_63eebc;
        }
    }
    ctx->pc = 0x63EE34u;
    // 0x63ee34: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x63ee34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x63ee38: 0x1046000e  beq         $v0, $a2, . + 4 + (0xE << 2)
    ctx->pc = 0x63EE38u;
    {
        const bool branch_taken_0x63ee38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        ctx->pc = 0x63EE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63EE38u;
        // 0x63ee3c: 0x27a52018  addiu       $a1, $sp, 0x2018 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 8216));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63ee38) {
            ctx->pc = 0x63EE74u;
            goto label_63ee74;
        }
    }
    ctx->pc = 0x63EE40u;
    // 0x63ee40: 0x2754018  mult        $t0, $s3, $s5
    ctx->pc = 0x63ee40u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x63ee44: 0xa0582d  daddu       $t3, $a1, $zero
    ctx->pc = 0x63ee44u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63ee48: 0x30e500ff  andi        $a1, $a3, 0xFF
    ctx->pc = 0x63ee48u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x63ee4c: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x63ee4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_63ee50:
    // 0x63ee50: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x63ee50u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x63ee54: 0x85182b  sltu        $v1, $a0, $a1
    ctx->pc = 0x63ee54u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x63ee58: 0x10600017  beqz        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x63EE58u;
    {
        const bool branch_taken_0x63ee58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x63EE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63EE58u;
        // 0x63ee5c: 0x41100  sll         $v0, $a0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63ee58) {
            ctx->pc = 0x63EEB8u;
            goto label_63eeb8;
        }
    }
    ctx->pc = 0x63EE60u;
    // 0x63ee60: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x63ee60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x63ee64: 0x1621021  addu        $v0, $t3, $v0
    ctx->pc = 0x63ee64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
    // 0x63ee68: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x63ee68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x63ee6c: 0x1466fff8  bne         $v1, $a2, . + 4 + (-0x8 << 2)
    ctx->pc = 0x63EE6Cu;
    {
        const bool branch_taken_0x63ee6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        ctx->pc = 0x63EE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63EE6Cu;
        // 0x63ee70: 0x24820001  addiu       $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63ee6c) {
            ctx->pc = 0x63EE50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63ee50;
        }
    }
    ctx->pc = 0x63EE74u;
label_63ee74:
    // 0x63ee74: 0x87102b  sltu        $v0, $a0, $a3
    ctx->pc = 0x63ee74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x63ee78: 0x50400010  beql        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x63EE78u;
    {
        const bool branch_taken_0x63ee78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x63ee78) {
            ctx->pc = 0x63EE7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63EE78u;
            // 0x63ee7c: 0x31e700ff  andi        $a3, $t7, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 7, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x63EEBCu;
            goto label_63eebc;
        }
    }
    ctx->pc = 0x63EE80u;
    // 0x63ee80: 0x10ce0004  beq         $a2, $t6, . + 4 + (0x4 << 2)
    ctx->pc = 0x63EE80u;
    {
        const bool branch_taken_0x63ee80 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 14));
        ctx->pc = 0x63EE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63EE80u;
        // 0x63ee84: 0x41100  sll         $v0, $a0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63ee80) {
            ctx->pc = 0x63EE94u;
            goto label_63ee94;
        }
    }
    ctx->pc = 0x63EE88u;
    // 0x63ee88: 0x14cd0006  bne         $a2, $t5, . + 4 + (0x6 << 2)
    ctx->pc = 0x63EE88u;
    {
        const bool branch_taken_0x63ee88 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 13));
        ctx->pc = 0x63EE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63EE88u;
        // 0x63ee8c: 0x41900  sll         $v1, $a0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63ee88) {
            ctx->pc = 0x63EEA4u;
            goto label_63eea4;
        }
    }
    ctx->pc = 0x63EE90u;
    // 0x63ee90: 0x41100  sll         $v0, $a0, 4
    ctx->pc = 0x63ee90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
label_63ee94:
    // 0x63ee94: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x63ee94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x63ee98: 0x1821021  addu        $v0, $t4, $v0
    ctx->pc = 0x63ee98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 2)));
    // 0x63ee9c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x63EE9Cu;
    {
        const bool branch_taken_0x63ee9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63EEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63EE9Cu;
        // 0x63eea0: 0xac4a0000  sw          $t2, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63ee9c) {
            ctx->pc = 0x63EEB8u;
            goto label_63eeb8;
        }
    }
    ctx->pc = 0x63EEA4u;
label_63eea4:
    // 0x63eea4: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x63eea4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x63eea8: 0x1831821  addu        $v1, $t4, $v1
    ctx->pc = 0x63eea8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 3)));
    // 0x63eeac: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x63eeacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x63eeb0: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x63eeb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x63eeb4: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x63eeb4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_63eeb8:
    // 0x63eeb8: 0x31e700ff  andi        $a3, $t7, 0xFF
    ctx->pc = 0x63eeb8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_63eebc:
    // 0x63eebc: 0xf9102b  sltu        $v0, $a3, $t9
    ctx->pc = 0x63eebcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 25)) ? 1 : 0);
    // 0x63eec0: 0x1440ffcf  bnez        $v0, . + 4 + (-0x31 << 2)
    ctx->pc = 0x63EEC0u;
    {
        const bool branch_taken_0x63eec0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x63EEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63EEC0u;
        // 0x63eec4: 0x71100  sll         $v0, $a3, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63eec0) {
            ctx->pc = 0x63EE00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63ee00;
        }
    }
    ctx->pc = 0x63EEC8u;
label_63eec8:
    // 0x63eec8: 0x32f300ff  andi        $s3, $s7, 0xFF
    ctx->pc = 0x63eec8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
label_63eecc:
    // 0x63eecc: 0x2e620002  sltiu       $v0, $s3, 0x2
    ctx->pc = 0x63eeccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x63eed0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x63EED0u;
    {
        const bool branch_taken_0x63eed0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x63EED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63EED0u;
        // 0x63eed4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63eed0) {
            ctx->pc = 0x63EEE4u;
            goto label_63eee4;
        }
    }
    ctx->pc = 0x63EED8u;
    // 0x63eed8: 0x5240ff7d  beql        $s2, $zero, . + 4 + (-0x83 << 2)
    ctx->pc = 0x63EED8u;
    {
        const bool branch_taken_0x63eed8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x63eed8) {
            ctx->pc = 0x63EEDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63EED8u;
            // 0x63eedc: 0x2768018  mult        $s0, $s3, $s6 (Delay Slot)
            { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x63ECD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63ecd0;
        }
    }
    ctx->pc = 0x63EEE0u;
label_63eee0:
    // 0x63eee0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x63eee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_63eee4:
    // 0x63eee4: 0x17c20014  bne         $fp, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x63EEE4u;
    {
        const bool branch_taken_0x63eee4 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 2));
        if (branch_taken_0x63eee4) {
            ctx->pc = 0x63EF38u;
            goto label_63ef38;
        }
    }
    ctx->pc = 0x63EEECu;
    // 0x63eeec: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x63EEECu;
    {
        const bool branch_taken_0x63eeec = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x63EEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63EEECu;
        // 0x63eef0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63eeec) {
            ctx->pc = 0x63EF10u;
            goto label_63ef10;
        }
    }
    ctx->pc = 0x63EEF4u;
    // 0x63eef4: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x63eef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x63eef8: 0x12420005  beq         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x63EEF8u;
    {
        const bool branch_taken_0x63eef8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x63EEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63EEF8u;
        // 0x63eefc: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63eef8) {
            ctx->pc = 0x63EF10u;
            goto label_63ef10;
        }
    }
    ctx->pc = 0x63EF00u;
    // 0x63ef00: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x63EF00u;
    {
        const bool branch_taken_0x63ef00 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x63EF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63EF00u;
        // 0x63ef04: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63ef00) {
            ctx->pc = 0x63EF10u;
            goto label_63ef10;
        }
    }
    ctx->pc = 0x63EF08u;
    // 0x63ef08: 0x16420003  bne         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x63EF08u;
    {
        const bool branch_taken_0x63ef08 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x63EF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63EF08u;
        // 0x63ef0c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63ef08) {
            ctx->pc = 0x63EF18u;
            goto label_63ef18;
        }
    }
    ctx->pc = 0x63EF10u;
label_63ef10:
    // 0x63ef10: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x63ef10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63ef14: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x63ef14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_63ef18:
    // 0x63ef18: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x63EF18u;
    {
        const bool branch_taken_0x63ef18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x63ef18) {
            ctx->pc = 0x63EF30u;
            goto label_63ef30;
        }
    }
    ctx->pc = 0x63EF20u;
    // 0x63ef20: 0xc1fe996  jal         func_7FA658
    ctx->pc = 0x63EF20u;
    SET_GPR_U32(ctx, 31, 0x63EF28u);
    ctx->pc = 0x63EF24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63EF20u;
    // 0x63ef24: 0x8fa44010  lw          $a0, 0x4010($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16400)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA658u, 0x63EF20u, 0x63EF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63EF28u;
label_63ef28:
    // 0x63ef28: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x63EF28u;
    {
        const bool branch_taken_0x63ef28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63EF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63EF28u;
        // 0x63ef2c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63ef28) {
            ctx->pc = 0x63EF38u;
            goto label_63ef38;
        }
    }
    ctx->pc = 0x63EF30u;
label_63ef30:
    // 0x63ef30: 0xc1fe996  jal         func_7FA658
    ctx->pc = 0x63EF30u;
    SET_GPR_U32(ctx, 31, 0x63EF38u);
    ctx->pc = 0x63EF34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63EF30u;
    // 0x63ef34: 0x8fa44010  lw          $a0, 0x4010($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16400)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA658u, 0x63EF30u, 0x63EF38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63EF38u;
label_63ef38:
    // 0x63ef38: 0x164000a4  bnez        $s2, . + 4 + (0xA4 << 2)
    ctx->pc = 0x63EF38u;
    {
        const bool branch_taken_0x63ef38 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x63EF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63EF38u;
        // 0x63ef3c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63ef38) {
            ctx->pc = 0x63F1CCu;
            goto label_63f1cc;
        }
    }
    ctx->pc = 0x63EF40u;
    // 0x63ef40: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x63ef40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x63ef44: 0x27aa2010  addiu       $t2, $sp, 0x2010
    ctx->pc = 0x63ef44u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 8208));
    // 0x63ef48: 0x24420540  addiu       $v0, $v0, 0x540
    ctx->pc = 0x63ef48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1344));
    // 0x63ef4c: 0x3c0dffff  lui         $t5, 0xFFFF
    ctx->pc = 0x63ef4cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)65535 << 16));
    // 0x63ef50: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x63ef50u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x8D0544u));
    // 0x63ef54: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x63ef54u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63ef58: 0xafaa4030  sw          $t2, 0x4030($sp)
    ctx->pc = 0x63ef58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16432), GPR_U32(ctx, 10));
    // 0x63ef5c: 0x35adffff  ori         $t5, $t5, 0xFFFF
    ctx->pc = 0x63ef5cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)65535);
    // 0x63ef60: 0xafa24034  sw          $v0, 0x4034($sp)
    ctx->pc = 0x63ef60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16436), GPR_U32(ctx, 2));
    // 0x63ef64: 0x27a22018  addiu       $v0, $sp, 0x2018
    ctx->pc = 0x63ef64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 8216));
    // 0x63ef68: 0xafa24038  sw          $v0, 0x4038($sp)
    ctx->pc = 0x63ef68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16440), GPR_U32(ctx, 2));
    // 0x63ef6c: 0x8fa34034  lw          $v1, 0x4034($sp)
    ctx->pc = 0x63ef6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16436)));
label_63ef70:
    // 0x63ef70: 0x2e7e0001  sltiu       $fp, $s3, 0x1
    ctx->pc = 0x63ef70u;
    SET_GPR_U64(ctx, 30, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x63ef74: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x63ef74u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63ef78: 0x106d0064  beq         $v1, $t5, . + 4 + (0x64 << 2)
    ctx->pc = 0x63EF78u;
    {
        const bool branch_taken_0x63ef78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 13));
        ctx->pc = 0x63EF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63EF78u;
        // 0x63ef7c: 0x26770001  addiu       $s7, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63ef78) {
            ctx->pc = 0x63F10Cu;
            goto label_63f10c;
        }
    }
    ctx->pc = 0x63EF80u;
    // 0x63ef80: 0x240a0fe0  addiu       $t2, $zero, 0xFE0
    ctx->pc = 0x63ef80u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4064));
    // 0x63ef84: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x63ef84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x63ef88: 0x904228b8  lbu         $v0, 0x28B8($v0)
    ctx->pc = 0x63ef88u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x9128B8u));
    // 0x63ef8c: 0x26a8018  mult        $s0, $s3, $t2
    ctx->pc = 0x63ef8cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x63ef90: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x63ef90u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x63ef94: 0x90e728b9  lbu         $a3, 0x28B9($a3)
    ctx->pc = 0x63ef94u;
    SET_GPR_U32(ctx, 7, (uint8_t)FAST_READ8(0x9128B9u));
    // 0x63ef98: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x63ef98u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63ef9c: 0x305900ff  andi        $t9, $v0, 0xFF
    ctx->pc = 0x63ef9cu;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x63efa0: 0x8faa4038  lw          $t2, 0x4038($sp)
    ctx->pc = 0x63efa0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16440)));
    // 0x63efa4: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x63efa4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x63efa8: 0x24710540  addiu       $s1, $v1, 0x540
    ctx->pc = 0x63efa8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 1344));
    // 0x63efac: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x63efacu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63efb0: 0x26020010  addiu       $v0, $s0, 0x10
    ctx->pc = 0x63efb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x63efb4: 0x30f800ff  andi        $t8, $a3, 0xFF
    ctx->pc = 0x63efb4u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x63efb8: 0x142a021  addu        $s4, $t2, $v0
    ctx->pc = 0x63efb8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
    // 0x63efbc: 0x240f0fe0  addiu       $t7, $zero, 0xFE0
    ctx->pc = 0x63efbcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4064));
    // 0x63efc0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x63efc0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63efc4: 0x0  nop
    ctx->pc = 0x63efc4u;
    // NOP
label_63efc8:
    // 0x63efc8: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x63efc8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63efcc: 0xf9102b  sltu        $v0, $a3, $t9
    ctx->pc = 0x63efccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 25)) ? 1 : 0);
    // 0x63efd0: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x63EFD0u;
    {
        const bool branch_taken_0x63efd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x63EFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63EFD0u;
        // 0x63efd4: 0x258e0001  addiu       $t6, $t4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63efd0) {
            ctx->pc = 0x63F030u;
            goto label_63f030;
        }
    }
    ctx->pc = 0x63EFD8u;
    // 0x63efd8: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x63efd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x63efdc: 0xc10c0  sll         $v0, $t4, 3
    ctx->pc = 0x63efdcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 12), 3));
    // 0x63efe0: 0x24630544  addiu       $v1, $v1, 0x544
    ctx->pc = 0x63efe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1348));
    // 0x63efe4: 0x3cf5818  mult        $t3, $fp, $t7
    ctx->pc = 0x63efe4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 30) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x63efe8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x63efe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x63efec: 0x27a90058  addiu       $t1, $sp, 0x58
    ctx->pc = 0x63efecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x63eff0: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x63eff0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x63eff4: 0x27a80050  addiu       $t0, $sp, 0x50
    ctx->pc = 0x63eff4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x63eff8: 0x32c500ff  andi        $a1, $s6, 0xFF
    ctx->pc = 0x63eff8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
    // 0x63effc: 0x71100  sll         $v0, $a3, 4
    ctx->pc = 0x63effcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
label_63f000:
    // 0x63f000: 0x4b2021  addu        $a0, $v0, $t3
    ctx->pc = 0x63f000u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
    // 0x63f004: 0x1241821  addu        $v1, $t1, $a0
    ctx->pc = 0x63f004u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
    // 0x63f008: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x63f008u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x63f00c: 0x14460004  bne         $v0, $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x63F00Cu;
    {
        const bool branch_taken_0x63f00c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x63F010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63F00Cu;
        // 0x63f010: 0x24e20001  addiu       $v0, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63f00c) {
            ctx->pc = 0x63F020u;
            goto label_63f020;
        }
    }
    ctx->pc = 0x63F014u;
    // 0x63f014: 0x1041021  addu        $v0, $t0, $a0
    ctx->pc = 0x63f014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x63f018: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x63F018u;
    {
        const bool branch_taken_0x63f018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63F01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63F018u;
        // 0x63f01c: 0x8c4a0000  lw          $t2, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63f018) {
            ctx->pc = 0x63F030u;
            goto label_63f030;
        }
    }
    ctx->pc = 0x63F020u;
label_63f020:
    // 0x63f020: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x63f020u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x63f024: 0xe5182b  sltu        $v1, $a3, $a1
    ctx->pc = 0x63f024u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x63f028: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x63F028u;
    {
        const bool branch_taken_0x63f028 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x63F02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63F028u;
        // 0x63f02c: 0x71100  sll         $v0, $a3, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63f028) {
            ctx->pc = 0x63F000u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63f000;
        }
    }
    ctx->pc = 0x63F030u;
label_63f030:
    // 0x63f030: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x63f030u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63f034: 0xf8102b  sltu        $v0, $a3, $t8
    ctx->pc = 0x63f034u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 24)) ? 1 : 0);
    // 0x63f038: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x63F038u;
    {
        const bool branch_taken_0x63f038 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x63F03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63F038u;
        // 0x63f03c: 0xc30c0  sll         $a2, $t4, 3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 12), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63f038) {
            ctx->pc = 0x63F098u;
            goto label_63f098;
        }
    }
    ctx->pc = 0x63F040u;
    // 0x63f040: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x63f040u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x63f044: 0xd11821  addu        $v1, $a2, $s1
    ctx->pc = 0x63f044u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 17)));
    // 0x63f048: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x63f048u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x63f04c: 0x10820012  beq         $a0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x63F04Cu;
    {
        const bool branch_taken_0x63f04c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x63F050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63F04Cu;
        // 0x63f050: 0x27a52018  addiu       $a1, $sp, 0x2018 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 8216));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63f04c) {
            ctx->pc = 0x63F098u;
            goto label_63f098;
        }
    }
    ctx->pc = 0x63F054u;
    // 0x63f054: 0x26f4018  mult        $t0, $s3, $t7
    ctx->pc = 0x63f054u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x63f058: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x63f058u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x63f05c: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x63f05cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63f060: 0x24420540  addiu       $v0, $v0, 0x540
    ctx->pc = 0x63f060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1344));
    // 0x63f064: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x63f064u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x63f068: 0x32a500ff  andi        $a1, $s5, 0xFF
    ctx->pc = 0x63f068u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x63f06c: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x63f06cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_63f070:
    // 0x63f070: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x63f070u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x63f074: 0xe5182b  sltu        $v1, $a3, $a1
    ctx->pc = 0x63f074u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x63f078: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x63F078u;
    {
        const bool branch_taken_0x63f078 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x63F07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63F078u;
        // 0x63f07c: 0x71100  sll         $v0, $a3, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63f078) {
            ctx->pc = 0x63F098u;
            goto label_63f098;
        }
    }
    ctx->pc = 0x63F080u;
    // 0x63f080: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x63f080u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x63f084: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x63f084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x63f088: 0x1221021  addu        $v0, $t1, $v0
    ctx->pc = 0x63f088u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x63f08c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x63f08cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x63f090: 0x1464fff7  bne         $v1, $a0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x63F090u;
    {
        const bool branch_taken_0x63f090 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x63F094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63F090u;
        // 0x63f094: 0x24e20001  addiu       $v0, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63f090) {
            ctx->pc = 0x63F070u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63f070;
        }
    }
    ctx->pc = 0x63F098u;
label_63f098:
    // 0x63f098: 0x8fa34014  lw          $v1, 0x4014($sp)
    ctx->pc = 0x63f098u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16404)));
    // 0x63f09c: 0x73080  sll         $a2, $a3, 2
    ctx->pc = 0x63f09cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x63f0a0: 0x71100  sll         $v0, $a3, 4
    ctx->pc = 0x63f0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x63f0a4: 0xc32021  addu        $a0, $a2, $v1
    ctx->pc = 0x63f0a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x63f0a8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x63f0a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x63f0ac: 0x8fa34030  lw          $v1, 0x4030($sp)
    ctx->pc = 0x63f0acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16432)));
    // 0x63f0b0: 0x622821  addu        $a1, $v1, $v0
    ctx->pc = 0x63f0b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x63f0b4: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x63f0b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x63f0b8: 0x6a1821  addu        $v1, $v1, $t2
    ctx->pc = 0x63f0b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
    // 0x63f0bc: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x63f0bcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x63f0c0: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x63f0c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x63f0c4: 0x64182a  slt         $v1, $v1, $a0
    ctx->pc = 0x63f0c4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x63f0c8: 0x54600001  bnel        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x63F0C8u;
    {
        const bool branch_taken_0x63f0c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x63f0c8) {
            ctx->pc = 0x63F0CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63F0C8u;
            // 0x63f0cc: 0xaca40000  sw          $a0, 0x0($a1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63F0D0u;
            goto label_63f0d0;
        }
    }
    ctx->pc = 0x63F0D0u;
label_63f0d0:
    // 0x63f0d0: 0x8faa4018  lw          $t2, 0x4018($sp)
    ctx->pc = 0x63f0d0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16408)));
    // 0x63f0d4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x63f0d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x63f0d8: 0xca1821  addu        $v1, $a2, $t2
    ctx->pc = 0x63f0d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 10)));
    // 0x63f0dc: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x63f0dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x63f0e0: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x63f0e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x63f0e4: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x63F0E4u;
    {
        const bool branch_taken_0x63f0e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x63f0e4) {
            ctx->pc = 0x63F0E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63F0E4u;
            // 0x63f0e8: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63F0ECu;
            goto label_63f0ec;
        }
    }
    ctx->pc = 0x63F0ECu;
label_63f0ec:
    // 0x63f0ec: 0x31cc00ff  andi        $t4, $t6, 0xFF
    ctx->pc = 0x63f0ecu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x63f0f0: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x63f0f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x63f0f4: 0x24630544  addiu       $v1, $v1, 0x544
    ctx->pc = 0x63f0f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1348));
    // 0x63f0f8: 0xc10c0  sll         $v0, $t4, 3
    ctx->pc = 0x63f0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 12), 3));
    // 0x63f0fc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x63f0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x63f100: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x63f100u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x63f104: 0x146dffb0  bne         $v1, $t5, . + 4 + (-0x50 << 2)
    ctx->pc = 0x63F104u;
    {
        const bool branch_taken_0x63f104 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 13));
        ctx->pc = 0x63F108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63F104u;
        // 0x63f108: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63f104) {
            ctx->pc = 0x63EFC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63efc8;
        }
    }
    ctx->pc = 0x63F10Cu;
label_63f10c:
    // 0x63f10c: 0x32f300ff  andi        $s3, $s7, 0xFF
    ctx->pc = 0x63f10cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
    // 0x63f110: 0x2e620002  sltiu       $v0, $s3, 0x2
    ctx->pc = 0x63f110u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x63f114: 0x1440ff96  bnez        $v0, . + 4 + (-0x6A << 2)
    ctx->pc = 0x63F114u;
    {
        const bool branch_taken_0x63f114 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x63F118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63F114u;
        // 0x63f118: 0x8fa34034  lw          $v1, 0x4034($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16436)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63f114) {
            ctx->pc = 0x63EF70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63ef70;
        }
    }
    ctx->pc = 0x63F11Cu;
    // 0x63f11c: 0x1640002b  bnez        $s2, . + 4 + (0x2B << 2)
    ctx->pc = 0x63F11Cu;
    {
        const bool branch_taken_0x63f11c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x63F120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63F11Cu;
        // 0x63f120: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63f11c) {
            ctx->pc = 0x63F1CCu;
            goto label_63f1cc;
        }
    }
    ctx->pc = 0x63F124u;
    // 0x63f124: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x63f124u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63f128: 0x27b44000  addiu       $s4, $sp, 0x4000
    ctx->pc = 0x63f128u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 16384));
    // 0x63f12c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x63f12cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63f130: 0x24100fe0  addiu       $s0, $zero, 0xFE0
    ctx->pc = 0x63f130u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4064));
    // 0x63f134: 0x2931021  addu        $v0, $s4, $s3
    ctx->pc = 0x63f134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 19)));
label_63f138:
    // 0x63f138: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x63f138u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x63f13c: 0x1471000c  bne         $v1, $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x63F13Cu;
    {
        const bool branch_taken_0x63f13c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        ctx->pc = 0x63F140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63F13Cu;
        // 0x63f140: 0x2701818  mult        $v1, $s3, $s0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x63f13c) {
            ctx->pc = 0x63F170u;
            goto label_63f170;
        }
    }
    ctx->pc = 0x63F144u;
    // 0x63f144: 0x2701018  mult        $v0, $s3, $s0
    ctx->pc = 0x63f144u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x63f148: 0x8fa54020  lw          $a1, 0x4020($sp)
    ctx->pc = 0x63f148u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16416)));
    // 0x63f14c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63f14cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63f150: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x63f150u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63f154: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x63f154u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63f158: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x63f158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x63f15c: 0x24422010  addiu       $v0, $v0, 0x2010
    ctx->pc = 0x63f15cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8208));
    // 0x63f160: 0xc1fe59e  jal         func_7F9678
    ctx->pc = 0x63F160u;
    SET_GPR_U32(ctx, 31, 0x63F168u);
    ctx->pc = 0x63F164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63F160u;
    // 0x63f164: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9678u, 0x63F160u, 0x63F168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63F168u;
label_63f168:
    // 0x63f168: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x63F168u;
    {
        const bool branch_taken_0x63f168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63F16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63F168u;
        // 0x63f16c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63f168) {
            ctx->pc = 0x63F1B0u;
            goto label_63f1b0;
        }
    }
    ctx->pc = 0x63F170u;
label_63f170:
    // 0x63f170: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x63f170u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x63f174: 0x8fa5403c  lw          $a1, 0x403C($sp)
    ctx->pc = 0x63f174u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16444)));
    // 0x63f178: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63f178u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63f17c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x63f17cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63f180: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x63f180u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63f184: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x63f184u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x63f188: 0x24632010  addiu       $v1, $v1, 0x2010
    ctx->pc = 0x63f188u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8208));
    // 0x63f18c: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x63f18cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63f190: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x63f190u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x63f194: 0x24e70010  addiu       $a3, $a3, 0x10
    ctx->pc = 0x63f194u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    // 0x63f198: 0x8c690000  lw          $t1, 0x0($v1)
    ctx->pc = 0x63f198u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x63f19c: 0x8d220000  lw          $v0, 0x0($t1)
    ctx->pc = 0x63f19cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x63f1a0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x63f1a0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63f1a4: 0xc1fea56  jal         func_7FA958
    ctx->pc = 0x63F1A4u;
    SET_GPR_U32(ctx, 31, 0x63F1ACu);
    ctx->pc = 0x63F1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63F1A4u;
    // 0x63f1a8: 0xafa23fe8  sw          $v0, 0x3FE8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16360), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA958u, 0x63F1A4u, 0x63F1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63F1ACu;
label_63f1ac:
    // 0x63f1ac: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x63f1acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_63f1b0:
    // 0x63f1b0: 0x16400005  bnez        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x63F1B0u;
    {
        const bool branch_taken_0x63f1b0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x63F1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63F1B0u;
        // 0x63f1b4: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63f1b0) {
            ctx->pc = 0x63F1C8u;
            goto label_63f1c8;
        }
    }
    ctx->pc = 0x63F1B8u;
    // 0x63f1b8: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x63f1b8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x63f1bc: 0x2e630002  sltiu       $v1, $s3, 0x2
    ctx->pc = 0x63f1bcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x63f1c0: 0x1460ffdd  bnez        $v1, . + 4 + (-0x23 << 2)
    ctx->pc = 0x63F1C0u;
    {
        const bool branch_taken_0x63f1c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x63F1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63F1C0u;
        // 0x63f1c4: 0x2931021  addu        $v0, $s4, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63f1c0) {
            ctx->pc = 0x63F138u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63f138;
        }
    }
    ctx->pc = 0x63F1C8u;
label_63f1c8:
    // 0x63f1c8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x63f1c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_63f1cc:
    // 0x63f1cc: 0x7bb040d0  lq          $s0, 0x40D0($sp)
    ctx->pc = 0x63f1ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16592)));
    // 0x63f1d0: 0x7bb140c0  lq          $s1, 0x40C0($sp)
    ctx->pc = 0x63f1d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16576)));
    // 0x63f1d4: 0x7bb240b0  lq          $s2, 0x40B0($sp)
    ctx->pc = 0x63f1d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16560)));
    // 0x63f1d8: 0x7bb340a0  lq          $s3, 0x40A0($sp)
    ctx->pc = 0x63f1d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16544)));
    // 0x63f1dc: 0x7bb44090  lq          $s4, 0x4090($sp)
    ctx->pc = 0x63f1dcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16528)));
    // 0x63f1e0: 0x7bb54080  lq          $s5, 0x4080($sp)
    ctx->pc = 0x63f1e0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16512)));
    // 0x63f1e4: 0x7bb64070  lq          $s6, 0x4070($sp)
    ctx->pc = 0x63f1e4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16496)));
    // 0x63f1e8: 0x7bb74060  lq          $s7, 0x4060($sp)
    ctx->pc = 0x63f1e8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16480)));
    // 0x63f1ec: 0x7bbe4050  lq          $fp, 0x4050($sp)
    ctx->pc = 0x63f1ecu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16464)));
    // 0x63f1f0: 0xdfbf4040  ld          $ra, 0x4040($sp)
    ctx->pc = 0x63f1f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16448)));
    // 0x63f1f4: 0x3e00008  jr          $ra
    ctx->pc = 0x63F1F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63F1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63F1F4u;
        // 0x63f1f8: 0x27bd40e0  addiu       $sp, $sp, 0x40E0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16608));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63F1F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63F1FCu;
    // 0x63f1fc: 0x0  nop
    ctx->pc = 0x63f1fcu;
    // NOP
}
