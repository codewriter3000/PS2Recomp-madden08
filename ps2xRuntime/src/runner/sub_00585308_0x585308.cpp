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

// Function: sub_00585308
// Address: 0x585308 - 0x585690
void sub_00585308_0x585308(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00585308_0x585308");
#endif

    switch (ctx->pc) {
        case 0x585360u: goto label_585360;
        case 0x585398u: goto label_585398;
        case 0x5853d0u: goto label_5853d0;
        case 0x58540cu: goto label_58540c;
        case 0x585448u: goto label_585448;
        case 0x585484u: goto label_585484;
        case 0x5854c0u: goto label_5854c0;
        case 0x585500u: goto label_585500;
        case 0x585528u: goto label_585528;
        case 0x585530u: goto label_585530;
        case 0x585538u: goto label_585538;
        case 0x585540u: goto label_585540;
        case 0x585550u: goto label_585550;
        case 0x585584u: goto label_585584;
        case 0x585604u: goto label_585604;
        case 0x585648u: goto label_585648;
        case 0x585660u: goto label_585660;
        case 0x58566cu: goto label_58566c;
        default: break;
    }

    ctx->pc = 0x585308u;

    // 0x585308: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x585308u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x58530c: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x58530cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x585310: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x585310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x585314: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x585314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x585318: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x585318u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58531c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x58531cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x585320: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x585320u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x585324: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x585324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x585328: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x585328u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58532c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58532cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x585330: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x585330u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x585334: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x585334u;
    {
        const bool branch_taken_0x585334 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x585338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x585334u;
        // 0x585338: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x585334) {
            ctx->pc = 0x585348u;
            goto label_585348;
        }
    }
    ctx->pc = 0x58533Cu;
    // 0x58533c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x58533cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x585340: 0x54430001  bnel        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x585340u;
    {
        const bool branch_taken_0x585340 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x585340) {
            ctx->pc = 0x585344u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x585340u;
            // 0x585344: 0xae03000c  sw          $v1, 0xC($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x585348u;
            goto label_585348;
        }
    }
    ctx->pc = 0x585348u;
label_585348:
    // 0x585348: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x585348u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x58534c: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x58534cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x585350: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x585350u;
    {
        const bool branch_taken_0x585350 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x585350) {
            ctx->pc = 0x585354u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x585350u;
            // 0x585354: 0x8e230010  lw          $v1, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x585368u;
            goto label_585368;
        }
    }
    ctx->pc = 0x585358u;
    // 0x585358: 0xc160f24  jal         func_583C90
    ctx->pc = 0x585358u;
    SET_GPR_U32(ctx, 31, 0x585360u);
    ctx->pc = 0x583C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x583C90u, 0x585358u, 0x585360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x585360u;
label_585360:
    // 0x585360: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x585360u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x585364: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x585364u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_585368:
    // 0x585368: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x585368u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x58536c: 0x50620006  beql        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x58536Cu;
    {
        const bool branch_taken_0x58536c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x58536c) {
            ctx->pc = 0x585370u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58536Cu;
            // 0x585370: 0x8e030010  lw          $v1, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x585388u;
            goto label_585388;
        }
    }
    ctx->pc = 0x585374u;
    // 0x585374: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x585374u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x585378: 0x54430001  bnel        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x585378u;
    {
        const bool branch_taken_0x585378 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x585378) {
            ctx->pc = 0x58537Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x585378u;
            // 0x58537c: 0xae030010  sw          $v1, 0x10($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x585380u;
            goto label_585380;
        }
    }
    ctx->pc = 0x585380u;
label_585380:
    // 0x585380: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x585380u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x585384: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x585384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_585388:
    // 0x585388: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x585388u;
    {
        const bool branch_taken_0x585388 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x585388) {
            ctx->pc = 0x58538Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x585388u;
            // 0x58538c: 0x8e230014  lw          $v1, 0x14($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5853A0u;
            goto label_5853a0;
        }
    }
    ctx->pc = 0x585390u;
    // 0x585390: 0xc160f3e  jal         func_583CF8
    ctx->pc = 0x585390u;
    SET_GPR_U32(ctx, 31, 0x585398u);
    ctx->pc = 0x583CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x583CF8u, 0x585390u, 0x585398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x585398u;
label_585398:
    // 0x585398: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x585398u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x58539c: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x58539cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_5853a0:
    // 0x5853a0: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x5853a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x5853a4: 0x50620006  beql        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5853A4u;
    {
        const bool branch_taken_0x5853a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5853a4) {
            ctx->pc = 0x5853A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5853A4u;
            // 0x5853a8: 0x8e030014  lw          $v1, 0x14($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5853C0u;
            goto label_5853c0;
        }
    }
    ctx->pc = 0x5853ACu;
    // 0x5853ac: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x5853acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x5853b0: 0x54430001  bnel        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x5853B0u;
    {
        const bool branch_taken_0x5853b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5853b0) {
            ctx->pc = 0x5853B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5853B0u;
            // 0x5853b4: 0xae030014  sw          $v1, 0x14($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5853B8u;
            goto label_5853b8;
        }
    }
    ctx->pc = 0x5853B8u;
label_5853b8:
    // 0x5853b8: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x5853b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x5853bc: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x5853bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_5853c0:
    // 0x5853c0: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5853C0u;
    {
        const bool branch_taken_0x5853c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5853c0) {
            ctx->pc = 0x5853C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5853C0u;
            // 0x5853c4: 0x8e23001c  lw          $v1, 0x1C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5853D8u;
            goto label_5853d8;
        }
    }
    ctx->pc = 0x5853C8u;
    // 0x5853c8: 0xc160f4e  jal         func_583D38
    ctx->pc = 0x5853C8u;
    SET_GPR_U32(ctx, 31, 0x5853D0u);
    ctx->pc = 0x583D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x583D38u, 0x5853C8u, 0x5853D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5853D0u;
label_5853d0:
    // 0x5853d0: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x5853d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x5853d4: 0x8e23001c  lw          $v1, 0x1C($s1)
    ctx->pc = 0x5853d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_5853d8:
    // 0x5853d8: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x5853d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5853dc: 0x50620006  beql        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5853DCu;
    {
        const bool branch_taken_0x5853dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5853dc) {
            ctx->pc = 0x5853E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5853DCu;
            // 0x5853e0: 0x8e03001c  lw          $v1, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5853F8u;
            goto label_5853f8;
        }
    }
    ctx->pc = 0x5853E4u;
    // 0x5853e4: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x5853e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x5853e8: 0x54430001  bnel        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x5853E8u;
    {
        const bool branch_taken_0x5853e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5853e8) {
            ctx->pc = 0x5853ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5853E8u;
            // 0x5853ec: 0xae03001c  sw          $v1, 0x1C($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5853F0u;
            goto label_5853f0;
        }
    }
    ctx->pc = 0x5853F0u;
label_5853f0:
    // 0x5853f0: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x5853f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x5853f4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x5853f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_5853f8:
    // 0x5853f8: 0x54620006  bnel        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5853F8u;
    {
        const bool branch_taken_0x5853f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5853f8) {
            ctx->pc = 0x5853FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5853F8u;
            // 0x5853fc: 0x8e230020  lw          $v1, 0x20($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x585414u;
            goto label_585414;
        }
    }
    ctx->pc = 0x585400u;
    // 0x585400: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x585400u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x585404: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x585404u;
    SET_GPR_U32(ctx, 31, 0x58540Cu);
    ctx->pc = 0x585408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x585404u;
    // 0x585408: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x585404u, 0x58540Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58540Cu;
label_58540c:
    // 0x58540c: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x58540cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    // 0x585410: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x585410u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_585414:
    // 0x585414: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x585414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x585418: 0x50620006  beql        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x585418u;
    {
        const bool branch_taken_0x585418 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x585418) {
            ctx->pc = 0x58541Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x585418u;
            // 0x58541c: 0x8e030020  lw          $v1, 0x20($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x585434u;
            goto label_585434;
        }
    }
    ctx->pc = 0x585420u;
    // 0x585420: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x585420u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x585424: 0x54430001  bnel        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x585424u;
    {
        const bool branch_taken_0x585424 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x585424) {
            ctx->pc = 0x585428u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x585424u;
            // 0x585428: 0xae030020  sw          $v1, 0x20($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x58542Cu;
            goto label_58542c;
        }
    }
    ctx->pc = 0x58542Cu;
label_58542c:
    // 0x58542c: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x58542cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x585430: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x585430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_585434:
    // 0x585434: 0x54620006  bnel        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x585434u;
    {
        const bool branch_taken_0x585434 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x585434) {
            ctx->pc = 0x585438u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x585434u;
            // 0x585438: 0x8e230028  lw          $v1, 0x28($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x585450u;
            goto label_585450;
        }
    }
    ctx->pc = 0x58543Cu;
    // 0x58543c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x58543cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x585440: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x585440u;
    SET_GPR_U32(ctx, 31, 0x585448u);
    ctx->pc = 0x585444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x585440u;
    // 0x585444: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x585440u, 0x585448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x585448u;
label_585448:
    // 0x585448: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x585448u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x58544c: 0x8e230028  lw          $v1, 0x28($s1)
    ctx->pc = 0x58544cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_585450:
    // 0x585450: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x585450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x585454: 0x50620006  beql        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x585454u;
    {
        const bool branch_taken_0x585454 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x585454) {
            ctx->pc = 0x585458u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x585454u;
            // 0x585458: 0x8e030028  lw          $v1, 0x28($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x585470u;
            goto label_585470;
        }
    }
    ctx->pc = 0x58545Cu;
    // 0x58545c: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x58545cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x585460: 0x54430001  bnel        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x585460u;
    {
        const bool branch_taken_0x585460 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x585460) {
            ctx->pc = 0x585464u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x585460u;
            // 0x585464: 0xae030028  sw          $v1, 0x28($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x585468u;
            goto label_585468;
        }
    }
    ctx->pc = 0x585468u;
label_585468:
    // 0x585468: 0x8e030028  lw          $v1, 0x28($s0)
    ctx->pc = 0x585468u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x58546c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x58546cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_585470:
    // 0x585470: 0x54620006  bnel        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x585470u;
    {
        const bool branch_taken_0x585470 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x585470) {
            ctx->pc = 0x585474u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x585470u;
            // 0x585474: 0x8e23002c  lw          $v1, 0x2C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x58548Cu;
            goto label_58548c;
        }
    }
    ctx->pc = 0x585478u;
    // 0x585478: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x585478u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x58547c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x58547Cu;
    SET_GPR_U32(ctx, 31, 0x585484u);
    ctx->pc = 0x585480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58547Cu;
    // 0x585480: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x58547Cu, 0x585484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x585484u;
label_585484:
    // 0x585484: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x585484u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    // 0x585488: 0x8e23002c  lw          $v1, 0x2C($s1)
    ctx->pc = 0x585488u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_58548c:
    // 0x58548c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x58548cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x585490: 0x50620006  beql        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x585490u;
    {
        const bool branch_taken_0x585490 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x585490) {
            ctx->pc = 0x585494u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x585490u;
            // 0x585494: 0x8e03002c  lw          $v1, 0x2C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5854ACu;
            goto label_5854ac;
        }
    }
    ctx->pc = 0x585498u;
    // 0x585498: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x585498u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x58549c: 0x54430001  bnel        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x58549Cu;
    {
        const bool branch_taken_0x58549c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x58549c) {
            ctx->pc = 0x5854A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58549Cu;
            // 0x5854a0: 0xae03002c  sw          $v1, 0x2C($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5854A4u;
            goto label_5854a4;
        }
    }
    ctx->pc = 0x5854A4u;
label_5854a4:
    // 0x5854a4: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x5854a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x5854a8: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x5854a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_5854ac:
    // 0x5854ac: 0x54620006  bnel        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5854ACu;
    {
        const bool branch_taken_0x5854ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5854ac) {
            ctx->pc = 0x5854B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5854ACu;
            // 0x5854b0: 0x8e230018  lw          $v1, 0x18($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5854C8u;
            goto label_5854c8;
        }
    }
    ctx->pc = 0x5854B4u;
    // 0x5854b4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5854b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5854b8: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5854B8u;
    SET_GPR_U32(ctx, 31, 0x5854C0u);
    ctx->pc = 0x5854BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5854B8u;
    // 0x5854bc: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5854B8u, 0x5854C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5854C0u;
label_5854c0:
    // 0x5854c0: 0xae02002c  sw          $v0, 0x2C($s0)
    ctx->pc = 0x5854c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
    // 0x5854c4: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x5854c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_5854c8:
    // 0x5854c8: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x5854c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x5854cc: 0x50620008  beql        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5854CCu;
    {
        const bool branch_taken_0x5854cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5854cc) {
            ctx->pc = 0x5854D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5854CCu;
            // 0x5854d0: 0x8e030018  lw          $v1, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5854F0u;
            goto label_5854f0;
        }
    }
    ctx->pc = 0x5854D4u;
    // 0x5854d4: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x5854d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x5854d8: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5854D8u;
    {
        const bool branch_taken_0x5854d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5854DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5854D8u;
        // 0x5854dc: 0x2462ffff  addiu       $v0, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5854d8) {
            ctx->pc = 0x5854E8u;
            goto label_5854e8;
        }
    }
    ctx->pc = 0x5854E0u;
    // 0x5854e0: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x5854e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
    // 0x5854e4: 0x2c520005  sltiu       $s2, $v0, 0x5
    ctx->pc = 0x5854e4u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_5854e8:
    // 0x5854e8: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x5854e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x5854ec: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x5854ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_5854f0:
    // 0x5854f0: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5854F0u;
    {
        const bool branch_taken_0x5854f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5854f0) {
            ctx->pc = 0x585518u;
            goto label_585518;
        }
    }
    ctx->pc = 0x5854F8u;
    // 0x5854f8: 0xc160f84  jal         func_583E10
    ctx->pc = 0x5854F8u;
    SET_GPR_U32(ctx, 31, 0x585500u);
    ctx->pc = 0x5854FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5854F8u;
    // 0x5854fc: 0x93849410  lbu         $a0, -0x6BF0($gp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939664)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x583E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x583E10u, 0x5854F8u, 0x585500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x585500u;
label_585500:
    // 0x585500: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x585500u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x585504: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x585504u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x585508: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x585508u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x58550c: 0x64182b  sltu        $v1, $v1, $a0
    ctx->pc = 0x58550cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x585510: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x585510u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x585514: 0xa3900a  movz        $s2, $a1, $v1
    ctx->pc = 0x585514u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 5));
label_585518:
    // 0x585518: 0x12400007  beqz        $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x585518u;
    {
        const bool branch_taken_0x585518 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x585518) {
            ctx->pc = 0x585538u;
            goto label_585538;
        }
    }
    ctx->pc = 0x585520u;
    // 0x585520: 0xc1619fe  jal         func_5867F8
    ctx->pc = 0x585520u;
    SET_GPR_U32(ctx, 31, 0x585528u);
    ctx->pc = 0x5867F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5867F8u, 0x585520u, 0x585528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x585528u;
label_585528:
    // 0x585528: 0xc16108a  jal         func_584228
    ctx->pc = 0x585528u;
    SET_GPR_U32(ctx, 31, 0x585530u);
    ctx->pc = 0x58552Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x585528u;
    // 0x58552c: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x584228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x584228u, 0x585528u, 0x585530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x585530u;
label_585530:
    // 0x585530: 0xc1619be  jal         func_5866F8
    ctx->pc = 0x585530u;
    SET_GPR_U32(ctx, 31, 0x585538u);
    ctx->pc = 0x585534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x585530u;
    // 0x585534: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5866F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5866F8u, 0x585530u, 0x585538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x585538u;
label_585538:
    // 0x585538: 0xc161a22  jal         func_586888
    ctx->pc = 0x585538u;
    SET_GPR_U32(ctx, 31, 0x585540u);
    ctx->pc = 0x586888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x586888u, 0x585538u, 0x585540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x585540u;
label_585540:
    // 0x585540: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x585540u;
    {
        const bool branch_taken_0x585540 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x585540) {
            ctx->pc = 0x585544u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x585540u;
            // 0x585544: 0x8e230024  lw          $v1, 0x24($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x585554u;
            goto label_585554;
        }
    }
    ctx->pc = 0x585548u;
    // 0x585548: 0xc1619be  jal         func_5866F8
    ctx->pc = 0x585548u;
    SET_GPR_U32(ctx, 31, 0x585550u);
    ctx->pc = 0x58554Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x585548u;
    // 0x58554c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5866F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5866F8u, 0x585548u, 0x585550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x585550u;
label_585550:
    // 0x585550: 0x8e230024  lw          $v1, 0x24($s1)
    ctx->pc = 0x585550u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_585554:
    // 0x585554: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x585554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x585558: 0x50620006  beql        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x585558u;
    {
        const bool branch_taken_0x585558 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x585558) {
            ctx->pc = 0x58555Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x585558u;
            // 0x58555c: 0x8e030024  lw          $v1, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x585574u;
            goto label_585574;
        }
    }
    ctx->pc = 0x585560u;
    // 0x585560: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x585560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x585564: 0x54430001  bnel        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x585564u;
    {
        const bool branch_taken_0x585564 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x585564) {
            ctx->pc = 0x585568u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x585564u;
            // 0x585568: 0xae030024  sw          $v1, 0x24($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x58556Cu;
            goto label_58556c;
        }
    }
    ctx->pc = 0x58556Cu;
label_58556c:
    // 0x58556c: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x58556cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x585570: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x585570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_585574:
    // 0x585574: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x585574u;
    {
        const bool branch_taken_0x585574 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x585574) {
            ctx->pc = 0x585578u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x585574u;
            // 0x585578: 0x8e230038  lw          $v1, 0x38($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x58558Cu;
            goto label_58558c;
        }
    }
    ctx->pc = 0x58557Cu;
    // 0x58557c: 0xc161006  jal         func_584018
    ctx->pc = 0x58557Cu;
    SET_GPR_U32(ctx, 31, 0x585584u);
    ctx->pc = 0x585580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58557Cu;
    // 0x585580: 0x93849410  lbu         $a0, -0x6BF0($gp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939664)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x584018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x584018u, 0x58557Cu, 0x585584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x585584u;
label_585584:
    // 0x585584: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x585584u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    // 0x585588: 0x8e230038  lw          $v1, 0x38($s1)
    ctx->pc = 0x585588u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
label_58558c:
    // 0x58558c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x58558cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x585590: 0x50620005  beql        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x585590u;
    {
        const bool branch_taken_0x585590 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x585590) {
            ctx->pc = 0x585594u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x585590u;
            // 0x585594: 0x9224003c  lbu         $a0, 0x3C($s1) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 60)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5855A8u;
            goto label_5855a8;
        }
    }
    ctx->pc = 0x585598u;
    // 0x585598: 0x8e020038  lw          $v0, 0x38($s0)
    ctx->pc = 0x585598u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x58559c: 0x54430001  bnel        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x58559Cu;
    {
        const bool branch_taken_0x58559c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x58559c) {
            ctx->pc = 0x5855A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58559Cu;
            // 0x5855a0: 0xae030038  sw          $v1, 0x38($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5855A4u;
            goto label_5855a4;
        }
    }
    ctx->pc = 0x5855A4u;
label_5855a4:
    // 0x5855a4: 0x9224003c  lbu         $a0, 0x3C($s1)
    ctx->pc = 0x5855a4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 60)));
label_5855a8:
    // 0x5855a8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x5855a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5855ac: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x5855acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5855b0: 0x50620005  beql        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5855B0u;
    {
        const bool branch_taken_0x5855b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5855b0) {
            ctx->pc = 0x5855B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5855B0u;
            // 0x5855b4: 0x8e230030  lw          $v1, 0x30($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5855C8u;
            goto label_5855c8;
        }
    }
    ctx->pc = 0x5855B8u;
    // 0x5855b8: 0x9202003c  lbu         $v0, 0x3C($s0)
    ctx->pc = 0x5855b8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x5855bc: 0x54430001  bnel        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x5855BCu;
    {
        const bool branch_taken_0x5855bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5855bc) {
            ctx->pc = 0x5855C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5855BCu;
            // 0x5855c0: 0xa204003c  sb          $a0, 0x3C($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 60), (uint8_t)GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5855C4u;
            goto label_5855c4;
        }
    }
    ctx->pc = 0x5855C4u;
label_5855c4:
    // 0x5855c4: 0x8e230030  lw          $v1, 0x30($s1)
    ctx->pc = 0x5855c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_5855c8:
    // 0x5855c8: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x5855c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5855cc: 0x50620008  beql        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5855CCu;
    {
        const bool branch_taken_0x5855cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5855cc) {
            ctx->pc = 0x5855D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5855CCu;
            // 0x5855d0: 0x8e030030  lw          $v1, 0x30($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5855F0u;
            goto label_5855f0;
        }
    }
    ctx->pc = 0x5855D4u;
    // 0x5855d4: 0x8e020030  lw          $v0, 0x30($s0)
    ctx->pc = 0x5855d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x5855d8: 0x50430004  beql        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5855D8u;
    {
        const bool branch_taken_0x5855d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5855d8) {
            ctx->pc = 0x5855DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5855D8u;
            // 0x5855dc: 0x8e030030  lw          $v1, 0x30($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5855ECu;
            goto label_5855ec;
        }
    }
    ctx->pc = 0x5855E0u;
    // 0x5855e0: 0xae030030  sw          $v1, 0x30($s0)
    ctx->pc = 0x5855e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 3));
    // 0x5855e4: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x5855e4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5855e8: 0x8e030030  lw          $v1, 0x30($s0)
    ctx->pc = 0x5855e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_5855ec:
    // 0x5855ec: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x5855ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_5855f0:
    // 0x5855f0: 0x54620007  bnel        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5855F0u;
    {
        const bool branch_taken_0x5855f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5855f0) {
            ctx->pc = 0x5855F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5855F0u;
            // 0x5855f4: 0x8e250034  lw          $a1, 0x34($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x585610u;
            goto label_585610;
        }
    }
    ctx->pc = 0x5855F8u;
    // 0x5855f8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5855f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5855fc: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5855FCu;
    SET_GPR_U32(ctx, 31, 0x585604u);
    ctx->pc = 0x585600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5855FCu;
    // 0x585600: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5855FCu, 0x585604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x585604u;
label_585604:
    // 0x585604: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x585604u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x585608: 0xae020030  sw          $v0, 0x30($s0)
    ctx->pc = 0x585608u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
    // 0x58560c: 0x8e250034  lw          $a1, 0x34($s1)
    ctx->pc = 0x58560cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_585610:
    // 0x585610: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x585610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x585614: 0x50a20008  beql        $a1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x585614u;
    {
        const bool branch_taken_0x585614 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x585614) {
            ctx->pc = 0x585618u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x585614u;
            // 0x585618: 0x8e030034  lw          $v1, 0x34($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x585638u;
            goto label_585638;
        }
    }
    ctx->pc = 0x58561Cu;
    // 0x58561c: 0x8e020034  lw          $v0, 0x34($s0)
    ctx->pc = 0x58561cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x585620: 0x50450004  beql        $v0, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x585620u;
    {
        const bool branch_taken_0x585620 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x585620) {
            ctx->pc = 0x585624u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x585620u;
            // 0x585624: 0x8e030034  lw          $v1, 0x34($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x585634u;
            goto label_585634;
        }
    }
    ctx->pc = 0x585628u;
    // 0x585628: 0xae050034  sw          $a1, 0x34($s0)
    ctx->pc = 0x585628u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 5));
    // 0x58562c: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x58562cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x585630: 0x8e030034  lw          $v1, 0x34($s0)
    ctx->pc = 0x585630u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_585634:
    // 0x585634: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x585634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_585638:
    // 0x585638: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x585638u;
    {
        const bool branch_taken_0x585638 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x58563Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x585638u;
        // 0x58563c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x585638) {
            ctx->pc = 0x585650u;
            goto label_585650;
        }
    }
    ctx->pc = 0x585640u;
    // 0x585640: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x585640u;
    SET_GPR_U32(ctx, 31, 0x585648u);
    ctx->pc = 0x585644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x585640u;
    // 0x585644: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x585640u, 0x585648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x585648u;
label_585648:
    // 0x585648: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x585648u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x58564c: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x58564cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
label_585650:
    // 0x585650: 0x52600008  beql        $s3, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x585650u;
    {
        const bool branch_taken_0x585650 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x585650) {
            ctx->pc = 0x585654u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x585650u;
            // 0x585654: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x585674u;
            goto label_585674;
        }
    }
    ctx->pc = 0x585658u;
    // 0x585658: 0xc161098  jal         func_584260
    ctx->pc = 0x585658u;
    SET_GPR_U32(ctx, 31, 0x585660u);
    ctx->pc = 0x58565Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x585658u;
    // 0x58565c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x584260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x584260u, 0x585658u, 0x585660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x585660u;
label_585660:
    // 0x585660: 0x8e040030  lw          $a0, 0x30($s0)
    ctx->pc = 0x585660u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x585664: 0xc1610a2  jal         func_584288
    ctx->pc = 0x585664u;
    SET_GPR_U32(ctx, 31, 0x58566Cu);
    ctx->pc = 0x585668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x585664u;
    // 0x585668: 0x8e050034  lw          $a1, 0x34($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x584288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x584288u, 0x585664u, 0x58566Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58566Cu;
label_58566c:
    // 0x58566c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x58566cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x585670: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x585670u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_585674:
    // 0x585674: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x585674u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x585678: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x585678u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x58567c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x58567cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x585680: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x585680u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x585684: 0x3e00008  jr          $ra
    ctx->pc = 0x585684u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x585688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x585684u;
        // 0x585688: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x585684u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58568Cu;
    // 0x58568c: 0x0  nop
    ctx->pc = 0x58568cu;
    // NOP
}
