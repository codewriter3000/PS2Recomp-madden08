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

// Function: sub_007193B8
// Address: 0x7193b8 - 0x719528
void sub_007193B8_0x7193b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007193B8_0x7193b8");
#endif

    switch (ctx->pc) {
        case 0x7193e4u: goto label_7193e4;
        case 0x7193ecu: goto label_7193ec;
        case 0x719400u: goto label_719400;
        case 0x71943cu: goto label_71943c;
        case 0x719450u: goto label_719450;
        case 0x719458u: goto label_719458;
        case 0x719480u: goto label_719480;
        case 0x7194c0u: goto label_7194c0;
        case 0x7194d4u: goto label_7194d4;
        case 0x7194e8u: goto label_7194e8;
        case 0x71951cu: goto label_71951c;
        default: break;
    }

    ctx->pc = 0x7193b8u;

    // 0x7193b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7193b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7193bc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x7193bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x7193c0: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x7193c0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
    // 0x7193c4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7193c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7193c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7193c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7193cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7193ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7193d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7193d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7193d4: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x7193D4u;
    {
        const bool branch_taken_0x7193d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7193D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7193D4u;
        // 0x7193d8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7193d4) {
            ctx->pc = 0x719408u;
            goto label_719408;
        }
    }
    ctx->pc = 0x7193DCu;
    // 0x7193dc: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x7193DCu;
    SET_GPR_U32(ctx, 31, 0x7193E4u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x7193DCu, 0x7193E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7193E4u;
label_7193e4:
    // 0x7193e4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x7193E4u;
    {
        const bool branch_taken_0x7193e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7193E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7193E4u;
        // 0x7193e8: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7193e4) {
            ctx->pc = 0x719410u;
            goto label_719410;
        }
    }
    ctx->pc = 0x7193ECu;
label_7193ec:
    // 0x7193ec: 0x24820002  addiu       $v0, $a0, 0x2
    ctx->pc = 0x7193ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x7193f0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x7193f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x7193f4: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x7193f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x7193f8: 0xc1c645e  jal         func_719178
    ctx->pc = 0x7193F8u;
    SET_GPR_U32(ctx, 31, 0x719400u);
    ctx->pc = 0x7193FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7193F8u;
    // 0x7193fc: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x719178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x719178u, 0x7193F8u, 0x719400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x719400u;
label_719400:
    // 0x719400: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x719400u;
    {
        const bool branch_taken_0x719400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x719404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719400u;
        // 0x719404: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x719400) {
            ctx->pc = 0x7194ECu;
            goto label_7194ec;
        }
    }
    ctx->pc = 0x719408u;
label_719408:
    // 0x719408: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x719408u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71940c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x71940cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_719410:
    // 0x719410: 0x54400036  bnel        $v0, $zero, . + 4 + (0x36 << 2)
    ctx->pc = 0x719410u;
    {
        const bool branch_taken_0x719410 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x719410) {
            ctx->pc = 0x719414u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x719410u;
            // 0x719414: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7194ECu;
            goto label_7194ec;
        }
    }
    ctx->pc = 0x719418u;
    // 0x719418: 0x56200034  bnel        $s1, $zero, . + 4 + (0x34 << 2)
    ctx->pc = 0x719418u;
    {
        const bool branch_taken_0x719418 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x719418) {
            ctx->pc = 0x71941Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x719418u;
            // 0x71941c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7194ECu;
            goto label_7194ec;
        }
    }
    ctx->pc = 0x719420u;
    // 0x719420: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x719420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x719424: 0x16020008  bne         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x719424u;
    {
        const bool branch_taken_0x719424 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x719428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719424u;
        // 0x719428: 0x8f82cc14  lw          $v0, -0x33EC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954004)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x719424) {
            ctx->pc = 0x719448u;
            goto label_719448;
        }
    }
    ctx->pc = 0x71942Cu;
    // 0x71942c: 0x5040002f  beql        $v0, $zero, . + 4 + (0x2F << 2)
    ctx->pc = 0x71942Cu;
    {
        const bool branch_taken_0x71942c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x71942c) {
            ctx->pc = 0x719430u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71942Cu;
            // 0x719430: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7194ECu;
            goto label_7194ec;
        }
    }
    ctx->pc = 0x719434u;
    // 0x719434: 0xc17843a  jal         func_5E10E8
    ctx->pc = 0x719434u;
    SET_GPR_U32(ctx, 31, 0x71943Cu);
    ctx->pc = 0x5E10E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E10E8u, 0x719434u, 0x71943Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71943Cu;
label_71943c:
    // 0x71943c: 0x5440002b  bnel        $v0, $zero, . + 4 + (0x2B << 2)
    ctx->pc = 0x71943Cu;
    {
        const bool branch_taken_0x71943c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x71943c) {
            ctx->pc = 0x719440u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71943Cu;
            // 0x719440: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7194ECu;
            goto label_7194ec;
        }
    }
    ctx->pc = 0x719444u;
    // 0x719444: 0xaf80cc14  sw          $zero, -0x33EC($gp)
    ctx->pc = 0x719444u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294954004), GPR_U32(ctx, 0));
label_719448:
    // 0x719448: 0xc1c3d58  jal         func_70F560
    ctx->pc = 0x719448u;
    SET_GPR_U32(ctx, 31, 0x719450u);
    ctx->pc = 0x71944Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x719448u;
    // 0x71944c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F560u, 0x719448u, 0x719450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x719450u;
label_719450:
    // 0x719450: 0xc1c3d8c  jal         func_70F630
    ctx->pc = 0x719450u;
    SET_GPR_U32(ctx, 31, 0x719458u);
    ctx->pc = 0x719454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x719450u;
    // 0x719454: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F630u, 0x719450u, 0x719458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x719458u;
label_719458:
    // 0x719458: 0x3c050087  lui         $a1, 0x87
    ctx->pc = 0x719458u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
    // 0x71945c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x71945cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x719460: 0x8ca30488  lw          $v1, 0x488($a1)
    ctx->pc = 0x719460u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x870488u));
    // 0x719464: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x719464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x719468: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x719468u;
    {
        const bool branch_taken_0x719468 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x71946Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719468u;
        // 0x71946c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x719468) {
            ctx->pc = 0x7194ACu;
            goto label_7194ac;
        }
    }
    ctx->pc = 0x719470u;
    // 0x719470: 0x24a70488  addiu       $a3, $a1, 0x488
    ctx->pc = 0x719470u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 1160));
    // 0x719474: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x719474u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x719478: 0xe0182d  daddu       $v1, $a3, $zero
    ctx->pc = 0x719478u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71947c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x71947cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_719480:
    // 0x719480: 0x56020007  bnel        $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x719480u;
    {
        const bool branch_taken_0x719480 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x719480) {
            ctx->pc = 0x719484u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x719480u;
            // 0x719484: 0x24630010  addiu       $v1, $v1, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7194A0u;
            goto label_7194a0;
        }
    }
    ctx->pc = 0x719488u;
    // 0x719488: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x719488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x71948c: 0x56220004  bnel        $s1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x71948Cu;
    {
        const bool branch_taken_0x71948c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x71948c) {
            ctx->pc = 0x719490u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71948Cu;
            // 0x719490: 0x24630010  addiu       $v1, $v1, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7194A0u;
            goto label_7194a0;
        }
    }
    ctx->pc = 0x719494u;
    // 0x719494: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x719494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x719498: 0x10c2ffd4  beq         $a2, $v0, . + 4 + (-0x2C << 2)
    ctx->pc = 0x719498u;
    {
        const bool branch_taken_0x719498 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x71949Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719498u;
        // 0x71949c: 0x24630010  addiu       $v1, $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x719498) {
            ctx->pc = 0x7193ECu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7193ec;
        }
    }
    ctx->pc = 0x7194A0u;
label_7194a0:
    // 0x7194a0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7194a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7194a4: 0x1445fff6  bne         $v0, $a1, . + 4 + (-0xA << 2)
    ctx->pc = 0x7194A4u;
    {
        const bool branch_taken_0x7194a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x7194A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7194A4u;
        // 0x7194a8: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7194a4) {
            ctx->pc = 0x719480u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_719480;
        }
    }
    ctx->pc = 0x7194ACu;
label_7194ac:
    // 0x7194ac: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x7194acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7194b0: 0x5602000e  bnel        $s0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x7194B0u;
    {
        const bool branch_taken_0x7194b0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x7194b0) {
            ctx->pc = 0x7194B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7194B0u;
            // 0x7194b4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7194ECu;
            goto label_7194ec;
        }
    }
    ctx->pc = 0x7194B8u;
    // 0x7194b8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x7194B8u;
    SET_GPR_U32(ctx, 31, 0x7194C0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x7194B8u, 0x7194C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7194C0u;
label_7194c0:
    // 0x7194c0: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7194C0u;
    {
        const bool branch_taken_0x7194c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7194C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7194C0u;
        // 0x7194c4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7194c0) {
            ctx->pc = 0x7194ECu;
            goto label_7194ec;
        }
    }
    ctx->pc = 0x7194C8u;
    // 0x7194c8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7194c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7194cc: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x7194CCu;
    SET_GPR_U32(ctx, 31, 0x7194D4u);
    ctx->pc = 0x7194D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7194CCu;
    // 0x7194d0: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x7194CCu, 0x7194D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7194D4u;
label_7194d4:
    // 0x7194d4: 0x2c420014  sltiu       $v0, $v0, 0x14
    ctx->pc = 0x7194d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x7194d8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7194D8u;
    {
        const bool branch_taken_0x7194d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7194DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7194D8u;
        // 0x7194dc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7194d8) {
            ctx->pc = 0x7194ECu;
            goto label_7194ec;
        }
    }
    ctx->pc = 0x7194E0u;
    // 0x7194e0: 0xc1c6196  jal         func_718658
    ctx->pc = 0x7194E0u;
    SET_GPR_U32(ctx, 31, 0x7194E8u);
    ctx->pc = 0x7194E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7194E0u;
    // 0x7194e4: 0x24040041  addiu       $a0, $zero, 0x41 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    ctx->in_delay_slot = false;
    ctx->pc = 0x718658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x718658u, 0x7194E0u, 0x7194E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7194E8u;
label_7194e8:
    // 0x7194e8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7194e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7194ec:
    // 0x7194ec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7194ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7194f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7194f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7194f4: 0x3e00008  jr          $ra
    ctx->pc = 0x7194F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7194F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7194F4u;
        // 0x7194f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7194F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7194FCu;
    // 0x7194fc: 0x0  nop
    ctx->pc = 0x7194fcu;
    // NOP
    // 0x719500: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x719500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x719504: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x719504u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x719508: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x719508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x71950c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x71950cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x719510: 0x8ca52c20  lw          $a1, 0x2C20($a1)
    ctx->pc = 0x719510u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912C20u));
    // 0x719514: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x719514u;
    SET_GPR_U32(ctx, 31, 0x71951Cu);
    ctx->pc = 0x719518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x719514u;
    // 0x719518: 0xa22821  addu        $a1, $a1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x719514u, 0x71951Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71951Cu;
label_71951c:
    // 0x71951c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x71951cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x719520: 0x3e00008  jr          $ra
    ctx->pc = 0x719520u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x719524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719520u;
        // 0x719524: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x719520u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x719528u;
}
