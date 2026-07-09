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

// Function: FUN_00218760
// Address: 0x218760 - 0x218a6c
void FUN_00218760_0x218760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00218760_0x218760");
#endif

    switch (ctx->pc) {
        case 0x2187b4u: goto label_2187b4;
        case 0x2187ccu: goto label_2187cc;
        case 0x218800u: goto label_218800;
        case 0x21881cu: goto label_21881c;
        case 0x2189d4u: goto label_2189d4;
        case 0x218a34u: goto label_218a34;
        default: break;
    }

    ctx->pc = 0x218760u;

    // 0x218760: 0x27bdfe20  addiu       $sp, $sp, -0x1E0
    ctx->pc = 0x218760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966816));
    // 0x218764: 0x7fb201b0  sq          $s2, 0x1B0($sp)
    ctx->pc = 0x218764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 18));
    // 0x218768: 0x7fb60170  sq          $s6, 0x170($sp)
    ctx->pc = 0x218768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 22));
    // 0x21876c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x21876cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218770: 0x7fb001d0  sq          $s0, 0x1D0($sp)
    ctx->pc = 0x218770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 16));
    // 0x218774: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x218774u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218778: 0x7fb101c0  sq          $s1, 0x1C0($sp)
    ctx->pc = 0x218778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 17));
    // 0x21877c: 0x27a50130  addiu       $a1, $sp, 0x130
    ctx->pc = 0x21877cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x218780: 0x7fb70160  sq          $s7, 0x160($sp)
    ctx->pc = 0x218780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 23));
    // 0x218784: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x218784u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218788: 0x7fbe0150  sq          $fp, 0x150($sp)
    ctx->pc = 0x218788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 30));
    // 0x21878c: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x21878cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218790: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x218790u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x218794: 0x8c847b80  lw          $a0, 0x7B80($a0)
    ctx->pc = 0x218794u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907B80u));
    // 0x218798: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x218798u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21879c: 0x7fb301a0  sq          $s3, 0x1A0($sp)
    ctx->pc = 0x21879cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 19));
    // 0x2187a0: 0x7fb40190  sq          $s4, 0x190($sp)
    ctx->pc = 0x2187a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 20));
    // 0x2187a4: 0x7fb50180  sq          $s5, 0x180($sp)
    ctx->pc = 0x2187a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 21));
    // 0x2187a8: 0xffbf0140  sd          $ra, 0x140($sp)
    ctx->pc = 0x2187a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 31));
    // 0x2187ac: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x2187ACu;
    SET_GPR_U32(ctx, 31, 0x2187B4u);
    ctx->pc = 0x2187B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2187ACu;
    // 0x2187b0: 0x313000ff  andi        $s0, $t1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x2187ACu, 0x2187B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2187B4u;
label_2187b4:
    // 0x2187b4: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2187b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2187b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2187b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2187bc: 0x24a5da68  addiu       $a1, $a1, -0x2598
    ctx->pc = 0x2187bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957672));
    // 0x2187c0: 0x24061234  addiu       $a2, $zero, 0x1234
    ctx->pc = 0x2187c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    // 0x2187c4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2187C4u;
    SET_GPR_U32(ctx, 31, 0x2187CCu);
    ctx->pc = 0x2187C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2187C4u;
    // 0x2187c8: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2187C4u, 0x2187CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2187CCu;
label_2187cc:
    // 0x2187cc: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2187CCu;
    {
        const bool branch_taken_0x2187cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2187D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2187CCu;
        // 0x2187d0: 0x2c530001  sltiu       $s3, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2187cc) {
            ctx->pc = 0x2187E4u;
            goto label_2187e4;
        }
    }
    ctx->pc = 0x2187D4u;
    // 0x2187d4: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2187d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2187d8: 0x8fa60130  lw          $a2, 0x130($sp)
    ctx->pc = 0x2187d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x2187dc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2187DCu;
    {
        const bool branch_taken_0x2187dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2187E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2187DCu;
        // 0x2187e0: 0x24a5dfe8  addiu       $a1, $a1, -0x2018 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959080));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2187dc) {
            ctx->pc = 0x2187F0u;
            goto label_2187f0;
        }
    }
    ctx->pc = 0x2187E4u;
label_2187e4:
    // 0x2187e4: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2187e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2187e8: 0x8fa60130  lw          $a2, 0x130($sp)
    ctx->pc = 0x2187e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x2187ec: 0x24a5e1a0  addiu       $a1, $a1, -0x1E60
    ctx->pc = 0x2187ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959520));
label_2187f0:
    // 0x2187f0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2187f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2187f4: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x2187f4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2187f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2187F8u;
    SET_GPR_U32(ctx, 31, 0x218800u);
    ctx->pc = 0x2187FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2187F8u;
    // 0x2187fc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2187F8u, 0x218800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218800u;
label_218800:
    // 0x218800: 0x12600006  beqz        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x218800u;
    {
        const bool branch_taken_0x218800 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x218804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218800u;
        // 0x218804: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218800) {
            ctx->pc = 0x21881Cu;
            goto label_21881c;
        }
    }
    ctx->pc = 0x218808u;
    // 0x218808: 0x3c05494b  lui         $a1, 0x494B
    ctx->pc = 0x218808u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18763 << 16));
    // 0x21880c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21880cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218810: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x218810u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x218814: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x218814u;
    SET_GPR_U32(ctx, 31, 0x21881Cu);
    ctx->pc = 0x218818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218814u;
    // 0x218818: 0x24061234  addiu       $a2, $zero, 0x1234 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x218814u, 0x21881Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21881Cu;
label_21881c:
    // 0x21881c: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x21881Cu;
    {
        const bool branch_taken_0x21881c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x218820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21881Cu;
        // 0x218820: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21881c) {
            ctx->pc = 0x21883Cu;
            goto label_21883c;
        }
    }
    ctx->pc = 0x218824u;
    // 0x218824: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x218824u;
    {
        const bool branch_taken_0x218824 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x218828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218824u;
        // 0x218828: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218824) {
            ctx->pc = 0x21883Cu;
            goto label_21883c;
        }
    }
    ctx->pc = 0x21882Cu;
    // 0x21882c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21882Cu;
    {
        const bool branch_taken_0x21882c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x218830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21882Cu;
        // 0x218830: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21882c) {
            ctx->pc = 0x21883Cu;
            goto label_21883c;
        }
    }
    ctx->pc = 0x218834u;
    // 0x218834: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x218834u;
    {
        const bool branch_taken_0x218834 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x218838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218834u;
        // 0x218838: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218834) {
            ctx->pc = 0x218840u;
            goto label_218840;
        }
    }
    ctx->pc = 0x21883Cu;
label_21883c:
    // 0x21883c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21883cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_218840:
    // 0x218840: 0x1040007d  beqz        $v0, . + 4 + (0x7D << 2)
    ctx->pc = 0x218840u;
    {
        const bool branch_taken_0x218840 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x218844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218840u;
        // 0x218844: 0x9fa20130  lwu         $v0, 0x130($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218840) {
            ctx->pc = 0x218A38u;
            goto label_218a38;
        }
    }
    ctx->pc = 0x218848u;
    // 0x218848: 0x3c036175  lui         $v1, 0x6175
    ctx->pc = 0x218848u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24949 << 16));
    // 0x21884c: 0x34636370  ori         $v1, $v1, 0x6370
    ctx->pc = 0x21884cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)25456);
    // 0x218850: 0x240b000a  addiu       $t3, $zero, 0xA
    ctx->pc = 0x218850u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x218854: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x218854u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x218858: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x218858u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x21885c: 0xafab0020  sw          $t3, 0x20($sp)
    ctx->pc = 0x21885cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 11));
    // 0x218860: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x218860u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x218864: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x218864u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x218868: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x218868u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x21886c: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x21886cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x218870: 0x24120010  addiu       $s2, $zero, 0x10
    ctx->pc = 0x218870u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x218874: 0x3c060004  lui         $a2, 0x4
    ctx->pc = 0x218874u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4 << 16));
    // 0x218878: 0xad040008  sw          $a0, 0x8($t0)
    ctx->pc = 0x218878u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 4));
    // 0x21887c: 0x34c60010  ori         $a2, $a2, 0x10
    ctx->pc = 0x21887cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)16);
    // 0x218880: 0xad120010  sw          $s2, 0x10($t0)
    ctx->pc = 0x218880u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 18));
    // 0x218884: 0x2413000c  addiu       $s3, $zero, 0xC
    ctx->pc = 0x218884u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x218888: 0xac860020  sw          $a2, 0x20($a0)
    ctx->pc = 0x218888u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 6));
    // 0x21888c: 0x27a50098  addiu       $a1, $sp, 0x98
    ctx->pc = 0x21888cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x218890: 0xafb30070  sw          $s3, 0x70($sp)
    ctx->pc = 0x218890u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 19));
    // 0x218894: 0x24110004  addiu       $s1, $zero, 0x4
    ctx->pc = 0x218894u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x218898: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x218898u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x21889c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x21889cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2188a0: 0x3c0e0010  lui         $t6, 0x10
    ctx->pc = 0x2188a0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)16 << 16));
    // 0x2188a4: 0xac850008  sw          $a1, 0x8($a0)
    ctx->pc = 0x2188a4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
    // 0x2188a8: 0x35ce0018  ori         $t6, $t6, 0x18
    ctx->pc = 0x2188a8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)24);
    // 0x2188ac: 0xac910010  sw          $s1, 0x10($a0)
    ctx->pc = 0x2188acu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 17));
    // 0x2188b0: 0x3c036179  lui         $v1, 0x6179
    ctx->pc = 0x2188b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24953 << 16));
    // 0x2188b4: 0x34637073  ori         $v1, $v1, 0x7073
    ctx->pc = 0x2188b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)28787);
    // 0x2188b8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x2188b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x2188bc: 0xe42028c0  swc1        $f0, 0x28C0($at)
    ctx->pc = 0x2188bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9128C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128C0u, _value); } while (0); }
    // 0x2188c0: 0x240d0006  addiu       $t5, $zero, 0x6
    ctx->pc = 0x2188c0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2188c4: 0x8fa20130  lw          $v0, 0x130($sp)
    ctx->pc = 0x2188c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x2188c8: 0x3c147461  lui         $s4, 0x7461
    ctx->pc = 0x2188c8u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)29793 << 16));
    // 0x2188cc: 0x36947073  ori         $s4, $s4, 0x7073
    ctx->pc = 0x2188ccu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)28787);
    // 0x2188d0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x2188d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x2188d4: 0x8c8428c0  lw          $a0, 0x28C0($a0)
    ctx->pc = 0x2188d4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9128C0u));
    // 0x2188d8: 0x3c0a6e75  lui         $t2, 0x6E75
    ctx->pc = 0x2188d8u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)28277 << 16));
    // 0x2188dc: 0x354a6370  ori         $t2, $t2, 0x6370
    ctx->pc = 0x2188dcu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)25456);
    // 0x2188e0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x2188e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x2188e4: 0x27a900c0  addiu       $t1, $sp, 0xC0
    ctx->pc = 0x2188e4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x2188e8: 0xafa40088  sw          $a0, 0x88($sp)
    ctx->pc = 0x2188e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 4));
    // 0x2188ec: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x2188ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x2188f0: 0xacae0020  sw          $t6, 0x20($a1)
    ctx->pc = 0x2188f0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 14));
    // 0x2188f4: 0x541025  or          $v0, $v0, $s4
    ctx->pc = 0x2188f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 20));
    // 0x2188f8: 0xffa300a0  sd          $v1, 0xA0($sp)
    ctx->pc = 0x2188f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 3));
    // 0x2188fc: 0x27a70048  addiu       $a3, $sp, 0x48
    ctx->pc = 0x2188fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x218900: 0xafad0098  sw          $t5, 0x98($sp)
    ctx->pc = 0x218900u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 13));
    // 0x218904: 0x27ac00e8  addiu       $t4, $sp, 0xE8
    ctx->pc = 0x218904u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x218908: 0xacad0010  sw          $t5, 0x10($a1)
    ctx->pc = 0x218908u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 13));
    // 0x21890c: 0x3c04796e  lui         $a0, 0x796E
    ctx->pc = 0x21890cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31086 << 16));
    // 0x218910: 0x34847073  ori         $a0, $a0, 0x7073
    ctx->pc = 0x218910u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)28787);
    // 0x218914: 0xffa200b0  sd          $v0, 0xB0($sp)
    ctx->pc = 0x218914u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 2));
    // 0x218918: 0x2415ffff  addiu       $s5, $zero, -0x1
    ctx->pc = 0x218918u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21891c: 0x9fa20130  lwu         $v0, 0x130($sp)
    ctx->pc = 0x21891cu;
    SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x218920: 0x27af0110  addiu       $t7, $sp, 0x110
    ctx->pc = 0x218920u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x218924: 0xafab0048  sw          $t3, 0x48($sp)
    ctx->pc = 0x218924u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 11));
    // 0x218928: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x218928u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21892c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x21892cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x218930: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x218930u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x218934: 0xe42028c0  swc1        $f0, 0x28C0($at)
    ctx->pc = 0x218934u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9128C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128C0u, _value); } while (0); }
    // 0x218938: 0x4a1025  or          $v0, $v0, $t2
    ctx->pc = 0x218938u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 10));
    // 0x21893c: 0xafa00068  sw          $zero, 0x68($sp)
    ctx->pc = 0x21893cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
    // 0x218940: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x218940u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x218944: 0x3c0bffff  lui         $t3, 0xFFFF
    ctx->pc = 0x218944u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)65535 << 16));
    // 0x218948: 0xace90008  sw          $t1, 0x8($a3)
    ctx->pc = 0x218948u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 9));
    // 0x21894c: 0x356bffff  ori         $t3, $t3, 0xFFFF
    ctx->pc = 0x21894cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)65535);
    // 0x218950: 0xacf20010  sw          $s2, 0x10($a3)
    ctx->pc = 0x218950u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 18));
    // 0x218954: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x218954u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218958: 0xad260020  sw          $a2, 0x20($t1)
    ctx->pc = 0x218958u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 32), GPR_U32(ctx, 6));
    // 0x21895c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x21895cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218960: 0xafb300c0  sw          $s3, 0xC0($sp)
    ctx->pc = 0x218960u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 19));
    // 0x218964: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x218964u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218968: 0xad310010  sw          $s1, 0x10($t1)
    ctx->pc = 0x218968u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 16), GPR_U32(ctx, 17));
    // 0x21896c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x21896cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218970: 0xad2c0008  sw          $t4, 0x8($t1)
    ctx->pc = 0x218970u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 12));
    // 0x218974: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x218974u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218978: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x218978u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x21897c: 0x8c6328c0  lw          $v1, 0x28C0($v1)
    ctx->pc = 0x21897cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9128C0u));
    // 0x218980: 0x8fa20130  lw          $v0, 0x130($sp)
    ctx->pc = 0x218980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x218984: 0xafa300d8  sw          $v1, 0xD8($sp)
    ctx->pc = 0x218984u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 3));
    // 0x218988: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x218988u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x21898c: 0xad8e0020  sw          $t6, 0x20($t4)
    ctx->pc = 0x21898cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 32), GPR_U32(ctx, 14));
    // 0x218990: 0x442025  or          $a0, $v0, $a0
    ctx->pc = 0x218990u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x218994: 0xafad00e8  sw          $t5, 0xE8($sp)
    ctx->pc = 0x218994u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 13));
    // 0x218998: 0xffa400f0  sd          $a0, 0xF0($sp)
    ctx->pc = 0x218998u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 4));
    // 0x21899c: 0x541025  or          $v0, $v0, $s4
    ctx->pc = 0x21899cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 20));
    // 0x2189a0: 0xad8d0010  sw          $t5, 0x10($t4)
    ctx->pc = 0x2189a0u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 16), GPR_U32(ctx, 13));
    // 0x2189a4: 0xffa20100  sd          $v0, 0x100($sp)
    ctx->pc = 0x2189a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 2));
    // 0x2189a8: 0x8fa30130  lw          $v1, 0x130($sp)
    ctx->pc = 0x2189a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x2189ac: 0xffb50010  sd          $s5, 0x10($sp)
    ctx->pc = 0x2189acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 21));
    // 0x2189b0: 0xafa30110  sw          $v1, 0x110($sp)
    ctx->pc = 0x2189b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 3));
    // 0x2189b4: 0xafa00118  sw          $zero, 0x118($sp)
    ctx->pc = 0x2189b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 0));
    // 0x2189b8: 0xadf00004  sw          $s0, 0x4($t7)
    ctx->pc = 0x2189b8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 16));
    // 0x2189bc: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x2189bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x2189c0: 0x8c847b80  lw          $a0, 0x7B80($a0)
    ctx->pc = 0x2189c0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907B80u));
    // 0x2189c4: 0xafb00120  sw          $s0, 0x120($sp)
    ctx->pc = 0x2189c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 16));
    // 0x2189c8: 0xafab011c  sw          $t3, 0x11C($sp)
    ctx->pc = 0x2189c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 284), GPR_U32(ctx, 11));
    // 0x2189cc: 0xc1fea7e  jal         func_7FA9F8
    ctx->pc = 0x2189CCu;
    SET_GPR_U32(ctx, 31, 0x2189D4u);
    ctx->pc = 0x2189D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2189CCu;
    // 0x2189d0: 0xafa00124  sw          $zero, 0x124($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA9F8u, 0x2189CCu, 0x2189D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2189D4u;
label_2189d4:
    // 0x2189d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2189d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2189d8: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2189D8u;
    {
        const bool branch_taken_0x2189d8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2189DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2189D8u;
        // 0x2189dc: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2189d8) {
            ctx->pc = 0x2189F8u;
            goto label_2189f8;
        }
    }
    ctx->pc = 0x2189E0u;
    // 0x2189e0: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2189E0u;
    {
        const bool branch_taken_0x2189e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2189E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2189E0u;
        // 0x2189e4: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2189e0) {
            ctx->pc = 0x2189F8u;
            goto label_2189f8;
        }
    }
    ctx->pc = 0x2189E8u;
    // 0x2189e8: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2189E8u;
    {
        const bool branch_taken_0x2189e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2189ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2189E8u;
        // 0x2189ec: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2189e8) {
            ctx->pc = 0x2189F8u;
            goto label_2189f8;
        }
    }
    ctx->pc = 0x2189F0u;
    // 0x2189f0: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2189F0u;
    {
        const bool branch_taken_0x2189f0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x2189F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2189F0u;
        // 0x2189f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2189f0) {
            ctx->pc = 0x2189FCu;
            goto label_2189fc;
        }
    }
    ctx->pc = 0x2189F8u;
label_2189f8:
    // 0x2189f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2189f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2189fc:
    // 0x2189fc: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2189FCu;
    {
        const bool branch_taken_0x2189fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x218A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2189FCu;
        // 0x218a00: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2189fc) {
            ctx->pc = 0x218A38u;
            goto label_218a38;
        }
    }
    ctx->pc = 0x218A04u;
    // 0x218a04: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x218a04u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x218a08: 0x9483e  dsrl32      $t1, $t1, 0
    ctx->pc = 0x218a08u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) >> (32 + 0));
    // 0x218a0c: 0x2c94824  and         $t1, $s6, $t1
    ctx->pc = 0x218a0cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 22) & GPR_U64(ctx, 9));
    // 0x218a10: 0x8fa70130  lw          $a3, 0x130($sp)
    ctx->pc = 0x218a10u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x218a14: 0x24a5aec8  addiu       $a1, $a1, -0x5138
    ctx->pc = 0x218a14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946504));
    // 0x218a18: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x218a18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218a1c: 0x16403f  dsra32      $t0, $s6, 0
    ctx->pc = 0x218a1cu;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 22) >> (32 + 0));
    // 0x218a20: 0x9483c  dsll32      $t1, $t1, 0
    ctx->pc = 0x218a20u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 0));
    // 0x218a24: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x218a24u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x218a28: 0x3c0502d  daddu       $t2, $fp, $zero
    ctx->pc = 0x218a28u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218a2c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x218A2Cu;
    SET_GPR_U32(ctx, 31, 0x218A34u);
    ctx->pc = 0x218A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218A2Cu;
    // 0x218a30: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x218A2Cu, 0x218A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218A34u;
label_218a34:
    // 0x218a34: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x218a34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_218a38:
    // 0x218a38: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x218a38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218a3c: 0x7bb101c0  lq          $s1, 0x1C0($sp)
    ctx->pc = 0x218a3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x218a40: 0x7bb001d0  lq          $s0, 0x1D0($sp)
    ctx->pc = 0x218a40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x218a44: 0x7bb201b0  lq          $s2, 0x1B0($sp)
    ctx->pc = 0x218a44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x218a48: 0x7bb301a0  lq          $s3, 0x1A0($sp)
    ctx->pc = 0x218a48u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x218a4c: 0x7bb40190  lq          $s4, 0x190($sp)
    ctx->pc = 0x218a4cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x218a50: 0x7bb50180  lq          $s5, 0x180($sp)
    ctx->pc = 0x218a50u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x218a54: 0x7bb60170  lq          $s6, 0x170($sp)
    ctx->pc = 0x218a54u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x218a58: 0x7bb70160  lq          $s7, 0x160($sp)
    ctx->pc = 0x218a58u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x218a5c: 0x7bbe0150  lq          $fp, 0x150($sp)
    ctx->pc = 0x218a5cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x218a60: 0xdfbf0140  ld          $ra, 0x140($sp)
    ctx->pc = 0x218a60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x218a64: 0x3e00008  jr          $ra
    ctx->pc = 0x218A64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x218A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218A64u;
        // 0x218a68: 0x27bd01e0  addiu       $sp, $sp, 0x1E0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218A64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x218A6Cu;
}
