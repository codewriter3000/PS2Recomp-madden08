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

// Function: sub_007780C8
// Address: 0x7780c8 - 0x7782b8
void sub_007780C8_0x7780c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007780C8_0x7780c8");
#endif

    switch (ctx->pc) {
        case 0x778120u: goto label_778120;
        case 0x778130u: goto label_778130;
        case 0x778140u: goto label_778140;
        case 0x778158u: goto label_778158;
        case 0x778174u: goto label_778174;
        case 0x7781acu: goto label_7781ac;
        case 0x7781ccu: goto label_7781cc;
        case 0x7781d8u: goto label_7781d8;
        case 0x7781e0u: goto label_7781e0;
        case 0x778200u: goto label_778200;
        case 0x778214u: goto label_778214;
        case 0x77821cu: goto label_77821c;
        case 0x77823cu: goto label_77823c;
        case 0x778258u: goto label_778258;
        case 0x778268u: goto label_778268;
        default: break;
    }

    ctx->pc = 0x7780c8u;

    // 0x7780c8: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x7780c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x7780cc: 0x24020054  addiu       $v0, $zero, 0x54
    ctx->pc = 0x7780ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x7780d0: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x7780d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x7780d4: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x7780d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x7780d8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7780d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7780dc: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x7780dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x7780e0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x7780e0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7780e4: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x7780e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x7780e8: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x7780e8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7780ec: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x7780ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x7780f0: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x7780f0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7780f4: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x7780f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x7780f8: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x7780f8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7780fc: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x7780fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x778100: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x778100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x778104: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x778104u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x778108: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x778108u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x77810c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x77810cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x778110: 0x1060005c  beqz        $v1, . + 4 + (0x5C << 2)
    ctx->pc = 0x778110u;
    {
        const bool branch_taken_0x778110 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x778114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x778110u;
        // 0x778114: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x778110) {
            ctx->pc = 0x778284u;
            goto label_778284;
        }
    }
    ctx->pc = 0x778118u;
    // 0x778118: 0x27b50020  addiu       $s5, $sp, 0x20
    ctx->pc = 0x778118u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x77811c: 0x0  nop
    ctx->pc = 0x77811cu;
    // NOP
label_778120:
    // 0x778120: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x778120u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x778124: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x778124u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x778128: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x778128u;
    SET_GPR_U32(ctx, 31, 0x778130u);
    ctx->pc = 0x77812Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x778128u;
    // 0x77812c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x778128u, 0x778130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x778130u;
label_778130:
    // 0x778130: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x778130u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x778134: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x778134u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x778138: 0xc1f86ae  jal         func_7E1AB8
    ctx->pc = 0x778138u;
    SET_GPR_U32(ctx, 31, 0x778140u);
    ctx->pc = 0x77813Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x778138u;
    // 0x77813c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1AB8u, 0x778138u, 0x778140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x778140u;
label_778140:
    // 0x778140: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x778140u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x778144: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x778144u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x778148: 0x2445e790  addiu       $a1, $v0, -0x1870
    ctx->pc = 0x778148u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961040));
    // 0x77814c: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x77814cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x778150: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x778150u;
    SET_GPR_U32(ctx, 31, 0x778158u);
    ctx->pc = 0x778154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x778150u;
    // 0x778154: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x778150u, 0x778158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x778158u;
label_778158:
    // 0x778158: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x778158u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x77815c: 0x2463fda3  addiu       $v1, $v1, -0x25D
    ctx->pc = 0x77815cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966691));
    // 0x778160: 0x2c6300d2  sltiu       $v1, $v1, 0xD2
    ctx->pc = 0x778160u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)210) ? 1 : 0);
    // 0x778164: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x778164u;
    {
        const bool branch_taken_0x778164 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x778168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x778164u;
        // 0x778168: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x778164) {
            ctx->pc = 0x7781B0u;
            goto label_7781b0;
        }
    }
    ctx->pc = 0x77816Cu;
    // 0x77816c: 0xc1b136a  jal         func_6C4DA8
    ctx->pc = 0x77816Cu;
    SET_GPR_U32(ctx, 31, 0x778174u);
    ctx->pc = 0x778170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77816Cu;
    // 0x778170: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C4DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4DA8u, 0x77816Cu, 0x778174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x778174u;
label_778174:
    // 0x778174: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x778174u;
    {
        const bool branch_taken_0x778174 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x778178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x778174u;
        // 0x778178: 0x97a90010  lhu         $t1, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x778174) {
            ctx->pc = 0x7781ACu;
            goto label_7781ac;
        }
    }
    ctx->pc = 0x77817Cu;
    // 0x77817c: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x77817cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x778180: 0x8fa80014  lw          $t0, 0x14($sp)
    ctx->pc = 0x778180u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x778184: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x778184u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x778188: 0x97a30008  lhu         $v1, 0x8($sp)
    ctx->pc = 0x778188u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x77818c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x77818cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x778190: 0x8fa70030  lw          $a3, 0x30($sp)
    ctx->pc = 0x778190u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x778194: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x778194u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x778198: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x778198u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x77819c: 0xa7a90022  sh          $t1, 0x22($sp)
    ctx->pc = 0x77819cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 34), (uint16_t)GPR_U32(ctx, 9));
    // 0x7781a0: 0xafa80028  sw          $t0, 0x28($sp)
    ctx->pc = 0x7781a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 8));
    // 0x7781a4: 0xc1b1308  jal         func_6C4C20
    ctx->pc = 0x7781A4u;
    SET_GPR_U32(ctx, 31, 0x7781ACu);
    ctx->pc = 0x7781A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7781A4u;
    // 0x7781a8: 0xa7a30020  sh          $v1, 0x20($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C4C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4C20u, 0x7781A4u, 0x7781ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7781ACu;
label_7781ac:
    // 0x7781ac: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x7781acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
label_7781b0:
    // 0x7781b0: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x7781b0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7781b4: 0x2452ecc8  addiu       $s2, $v0, -0x1338
    ctx->pc = 0x7781b4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962376));
    // 0x7781b8: 0x33d1ffff  andi        $s1, $fp, 0xFFFF
    ctx->pc = 0x7781b8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)65535);
    // 0x7781bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7781bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7781c0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7781c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7781c4: 0xc1fd596  jal         func_7F5658
    ctx->pc = 0x7781C4u;
    SET_GPR_U32(ctx, 31, 0x7781CCu);
    ctx->pc = 0x7781C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7781C4u;
    // 0x7781c8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5658u, 0x7781C4u, 0x7781CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7781CCu;
label_7781cc:
    // 0x7781cc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7781ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7781d0: 0xc1fd656  jal         func_7F5958
    ctx->pc = 0x7781D0u;
    SET_GPR_U32(ctx, 31, 0x7781D8u);
    ctx->pc = 0x7781D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7781D0u;
    // 0x7781d4: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5958u, 0x7781D0u, 0x7781D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7781D8u;
label_7781d8:
    // 0x7781d8: 0xc1fd666  jal         func_7F5998
    ctx->pc = 0x7781D8u;
    SET_GPR_U32(ctx, 31, 0x7781E0u);
    ctx->pc = 0x7781DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7781D8u;
    // 0x7781dc: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5998u, 0x7781D8u, 0x7781E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7781E0u;
label_7781e0:
    // 0x7781e0: 0x16600010  bnez        $s3, . + 4 + (0x10 << 2)
    ctx->pc = 0x7781E0u;
    {
        const bool branch_taken_0x7781e0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x7781E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7781E0u;
        // 0x7781e4: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7781e0) {
            ctx->pc = 0x778224u;
            goto label_778224;
        }
    }
    ctx->pc = 0x7781E8u;
    // 0x7781e8: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x7781E8u;
    {
        const bool branch_taken_0x7781e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7781ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7781E8u;
        // 0x7781ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7781e8) {
            ctx->pc = 0x778224u;
            goto label_778224;
        }
    }
    ctx->pc = 0x7781F0u;
    // 0x7781f0: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x7781f0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7781f4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x7781f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7781f8: 0xc1fdb50  jal         func_7F6D40
    ctx->pc = 0x7781F8u;
    SET_GPR_U32(ctx, 31, 0x778200u);
    ctx->pc = 0x7781FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7781F8u;
    // 0x7781fc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6D40u, 0x7781F8u, 0x778200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x778200u;
label_778200:
    // 0x778200: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x778200u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x778204: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x778204u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x778208: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x778208u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x77820c: 0xc1fd656  jal         func_7F5958
    ctx->pc = 0x77820Cu;
    SET_GPR_U32(ctx, 31, 0x778214u);
    ctx->pc = 0x778210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77820Cu;
    // 0x778210: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5958u, 0x77820Cu, 0x778214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x778214u;
label_778214:
    // 0x778214: 0xc1fd666  jal         func_7F5998
    ctx->pc = 0x778214u;
    SET_GPR_U32(ctx, 31, 0x77821Cu);
    ctx->pc = 0x778218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x778214u;
    // 0x778218: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5998u, 0x778214u, 0x77821Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77821Cu;
label_77821c:
    // 0x77821c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x77821Cu;
    {
        const bool branch_taken_0x77821c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x77821c) {
            ctx->pc = 0x778234u;
            goto label_778234;
        }
    }
    ctx->pc = 0x778224u;
label_778224:
    // 0x778224: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x778224u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x778228: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x778228u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x77822c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x77822cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x778230: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x778230u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
label_778234:
    // 0x778234: 0xc1f875e  jal         func_7E1D78
    ctx->pc = 0x778234u;
    SET_GPR_U32(ctx, 31, 0x77823Cu);
    ctx->pc = 0x778238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x778234u;
    // 0x778238: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1D78u, 0x778234u, 0x77823Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77823Cu;
label_77823c:
    // 0x77823c: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x77823cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x778240: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x778240u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x778244: 0x45102b  sltu        $v0, $v0, $a1
    ctx->pc = 0x778244u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x778248: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x778248u;
    {
        const bool branch_taken_0x778248 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x778248) {
            ctx->pc = 0x778260u;
            goto label_778260;
        }
    }
    ctx->pc = 0x778250u;
    // 0x778250: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x778250u;
    SET_GPR_U32(ctx, 31, 0x778258u);
    ctx->pc = 0x778254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x778250u;
    // 0x778254: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x778250u, 0x778258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x778258u;
label_778258:
    // 0x778258: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x778258u;
    {
        const bool branch_taken_0x778258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x77825Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x778258u;
        // 0x77825c: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x778258) {
            ctx->pc = 0x77826Cu;
            goto label_77826c;
        }
    }
    ctx->pc = 0x778260u;
label_778260:
    // 0x778260: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x778260u;
    SET_GPR_U32(ctx, 31, 0x778268u);
    ctx->pc = 0x778264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x778260u;
    // 0x778264: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x778260u, 0x778268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x778268u;
label_778268:
    // 0x778268: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x778268u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_77826c:
    // 0x77826c: 0x2663ffff  addiu       $v1, $s3, -0x1
    ctx->pc = 0x77826cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    // 0x778270: 0x26100080  addiu       $s0, $s0, 0x80
    ctx->pc = 0x778270u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
    // 0x778274: 0x73980b  movn        $s3, $v1, $s3
    ctx->pc = 0x778274u;
    if (GPR_U64(ctx, 19) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 3));
    // 0x778278: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x778278u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x77827c: 0x1480ffa8  bnez        $a0, . + 4 + (-0x58 << 2)
    ctx->pc = 0x77827Cu;
    {
        const bool branch_taken_0x77827c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x778280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77827Cu;
        // 0x778280: 0x42980b  movn        $s3, $v0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77827c) {
            ctx->pc = 0x778120u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_778120;
        }
    }
    ctx->pc = 0x778284u;
label_778284:
    // 0x778284: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x778284u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x778288: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x778288u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x77828c: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x77828cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x778290: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x778290u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x778294: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x778294u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x778298: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x778298u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x77829c: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x77829cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7782a0: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x7782a0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7782a4: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x7782a4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7782a8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x7782a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7782ac: 0x3e00008  jr          $ra
    ctx->pc = 0x7782ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7782B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7782ACu;
        // 0x7782b0: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7782ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7782B4u;
    // 0x7782b4: 0x0  nop
    ctx->pc = 0x7782b4u;
    // NOP
}
