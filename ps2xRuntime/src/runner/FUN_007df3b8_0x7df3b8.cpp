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

// Function: FUN_007df3b8
// Address: 0x7df3b8 - 0x7df638
void FUN_007df3b8_0x7df3b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007df3b8_0x7df3b8");
#endif

    switch (ctx->pc) {
        case 0x7df400u: goto label_7df400;
        case 0x7df414u: goto label_7df414;
        case 0x7df420u: goto label_7df420;
        case 0x7df454u: goto label_7df454;
        case 0x7df4a4u: goto label_7df4a4;
        case 0x7df4c0u: goto label_7df4c0;
        case 0x7df4f0u: goto label_7df4f0;
        case 0x7df528u: goto label_7df528;
        case 0x7df554u: goto label_7df554;
        case 0x7df570u: goto label_7df570;
        case 0x7df57cu: goto label_7df57c;
        case 0x7df5b0u: goto label_7df5b0;
        case 0x7df5b8u: goto label_7df5b8;
        case 0x7df5c0u: goto label_7df5c0;
        case 0x7df5ccu: goto label_7df5cc;
        case 0x7df5e8u: goto label_7df5e8;
        default: break;
    }

    ctx->pc = 0x7df3b8u;

    // 0x7df3b8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x7df3b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x7df3bc: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x7df3bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x7df3c0: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x7df3c0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x7df3c4: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x7df3c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x7df3c8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7df3c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7df3cc: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x7df3ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x7df3d0: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x7df3d0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7df3d4: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x7df3d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x7df3d8: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x7df3d8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7df3dc: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x7df3dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x7df3e0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7df3e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7df3e4: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x7df3e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x7df3e8: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x7df3e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x7df3ec: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x7df3ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x7df3f0: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x7df3f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x7df3f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7df3f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7df3f8: 0xc1f7856  jal         func_7DE158
    ctx->pc = 0x7DF3F8u;
    SET_GPR_U32(ctx, 31, 0x7DF400u);
    ctx->pc = 0x7DF3FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DF3F8u;
    // 0x7df3fc: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DE158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DE158u, 0x7DF3F8u, 0x7DF400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DF400u;
label_7df400:
    // 0x7df400: 0x54400082  bnel        $v0, $zero, . + 4 + (0x82 << 2)
    ctx->pc = 0x7DF400u;
    {
        const bool branch_taken_0x7df400 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7df400) {
            ctx->pc = 0x7DF404u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DF400u;
            // 0x7df404: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DF60Cu;
            goto label_7df60c;
        }
    }
    ctx->pc = 0x7DF408u;
    // 0x7df408: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7df408u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7df40c: 0xc1f7ee0  jal         func_7DFB80
    ctx->pc = 0x7DF40Cu;
    SET_GPR_U32(ctx, 31, 0x7DF414u);
    ctx->pc = 0x7DF410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DF40Cu;
    // 0x7df410: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DFB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DFB80u, 0x7DF40Cu, 0x7DF414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DF414u;
label_7df414:
    // 0x7df414: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x7df414u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7df418: 0xc1f78d4  jal         func_7DE350
    ctx->pc = 0x7DF418u;
    SET_GPR_U32(ctx, 31, 0x7DF420u);
    ctx->pc = 0x7DF41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DF418u;
    // 0x7df41c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DE350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DE350u, 0x7DF418u, 0x7DF420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DF420u;
label_7df420:
    // 0x7df420: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7df420u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7df424: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7DF424u;
    {
        const bool branch_taken_0x7df424 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DF428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DF424u;
        // 0x7df428: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7df424) {
            ctx->pc = 0x7DF438u;
            goto label_7df438;
        }
    }
    ctx->pc = 0x7DF42Cu;
    // 0x7df42c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x7df42cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x7df430: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7DF430u;
    {
        const bool branch_taken_0x7df430 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x7DF434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DF430u;
        // 0x7df434: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7df430) {
            ctx->pc = 0x7DF440u;
            goto label_7df440;
        }
    }
    ctx->pc = 0x7DF438u;
label_7df438:
    // 0x7df438: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x7DF438u;
    {
        const bool branch_taken_0x7df438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DF43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DF438u;
        // 0x7df43c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7df438) {
            ctx->pc = 0x7DF498u;
            goto label_7df498;
        }
    }
    ctx->pc = 0x7DF440u;
label_7df440:
    // 0x7df440: 0x54440006  bnel        $v0, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7DF440u;
    {
        const bool branch_taken_0x7df440 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x7df440) {
            ctx->pc = 0x7DF444u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DF440u;
            // 0x7df444: 0xaca30004  sw          $v1, 0x4($a1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DF45Cu;
            goto label_7df45c;
        }
    }
    ctx->pc = 0x7DF448u;
    // 0x7df448: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x7df448u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7df44c: 0xc1f78e6  jal         func_7DE398
    ctx->pc = 0x7DF44Cu;
    SET_GPR_U32(ctx, 31, 0x7DF454u);
    ctx->pc = 0x7DF450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DF44Cu;
    // 0x7df450: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DE398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DE398u, 0x7DF44Cu, 0x7DF454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DF454u;
label_7df454:
    // 0x7df454: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x7DF454u;
    {
        const bool branch_taken_0x7df454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DF458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DF454u;
        // 0x7df458: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7df454) {
            ctx->pc = 0x7DF49Cu;
            goto label_7df49c;
        }
    }
    ctx->pc = 0x7DF45Cu;
label_7df45c:
    // 0x7df45c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x7df45cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7df460: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x7df460u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
    // 0x7df464: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x7df464u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x7df468: 0x8c620050  lw          $v0, 0x50($v1)
    ctx->pc = 0x7df468u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 80)));
    // 0x7df46c: 0x10a20002  beq         $a1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x7DF46Cu;
    {
        const bool branch_taken_0x7df46c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7DF470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DF46Cu;
        // 0x7df470: 0x8fb60008  lw          $s6, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7df46c) {
            ctx->pc = 0x7DF478u;
            goto label_7df478;
        }
    }
    ctx->pc = 0x7DF474u;
    // 0x7df474: 0x8cb60034  lw          $s6, 0x34($a1)
    ctx->pc = 0x7df474u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
label_7df478:
    // 0x7df478: 0x8ca5000c  lw          $a1, 0xC($a1)
    ctx->pc = 0x7df478u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x7df47c: 0x50a00005  beql        $a1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7DF47Cu;
    {
        const bool branch_taken_0x7df47c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x7df47c) {
            ctx->pc = 0x7DF480u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DF47Cu;
            // 0x7df480: 0x8c770048  lw          $s7, 0x48($v1) (Delay Slot)
            SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 72)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DF494u;
            goto label_7df494;
        }
    }
    ctx->pc = 0x7DF484u;
    // 0x7df484: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x7df484u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x7df488: 0x54440002  bnel        $v0, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x7DF488u;
    {
        const bool branch_taken_0x7df488 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x7df488) {
            ctx->pc = 0x7DF48Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DF488u;
            // 0x7df48c: 0x8cb70034  lw          $s7, 0x34($a1) (Delay Slot)
            SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DF494u;
            goto label_7df494;
        }
    }
    ctx->pc = 0x7DF490u;
    // 0x7df490: 0x8c770048  lw          $s7, 0x48($v1)
    ctx->pc = 0x7df490u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 72)));
label_7df494:
    // 0x7df494: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x7df494u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7df498:
    // 0x7df498: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7df498u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_7df49c:
    // 0x7df49c: 0xc1f7ee8  jal         func_7DFBA0
    ctx->pc = 0x7DF49Cu;
    SET_GPR_U32(ctx, 31, 0x7DF4A4u);
    ctx->pc = 0x7DF4A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DF49Cu;
    // 0x7df4a0: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DFBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DFBA0u, 0x7DF49Cu, 0x7DF4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DF4A4u;
label_7df4a4:
    // 0x7df4a4: 0x56000059  bnel        $s0, $zero, . + 4 + (0x59 << 2)
    ctx->pc = 0x7DF4A4u;
    {
        const bool branch_taken_0x7df4a4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x7df4a4) {
            ctx->pc = 0x7DF4A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DF4A4u;
            // 0x7df4a8: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DF60Cu;
            goto label_7df60c;
        }
    }
    ctx->pc = 0x7DF4ACu;
    // 0x7df4ac: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x7df4acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7df4b0: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x7df4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x7df4b4: 0x18400054  blez        $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x7DF4B4u;
    {
        const bool branch_taken_0x7df4b4 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x7DF4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DF4B4u;
        // 0x7df4b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7df4b4) {
            ctx->pc = 0x7DF608u;
            goto label_7df608;
        }
    }
    ctx->pc = 0x7DF4BCu;
    // 0x7df4bc: 0x8c630018  lw          $v1, 0x18($v1)
    ctx->pc = 0x7df4bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_7df4c0:
    // 0x7df4c0: 0x41100  sll         $v0, $a0, 4
    ctx->pc = 0x7df4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x7df4c4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x7df4c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x7df4c8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7df4c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7df4cc: 0xafa4000c  sw          $a0, 0xC($sp)
    ctx->pc = 0x7df4ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 4));
    // 0x7df4d0: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x7df4d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x7df4d4: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x7df4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x7df4d8: 0x58400046  blezl       $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x7DF4D8u;
    {
        const bool branch_taken_0x7df4d8 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x7df4d8) {
            ctx->pc = 0x7DF4DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DF4D8u;
            // 0x7df4dc: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DF5F4u;
            goto label_7df5f4;
        }
    }
    ctx->pc = 0x7DF4E0u;
    // 0x7df4e0: 0x8c66000c  lw          $a2, 0xC($v1)
    ctx->pc = 0x7df4e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x7df4e4: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x7df4e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7df4e8: 0xc1f7864  jal         func_7DE190
    ctx->pc = 0x7DF4E8u;
    SET_GPR_U32(ctx, 31, 0x7DF4F0u);
    ctx->pc = 0x7DF4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DF4E8u;
    // 0x7df4ec: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DE190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DE190u, 0x7DF4E8u, 0x7DF4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DF4F0u;
label_7df4f0:
    // 0x7df4f0: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x7DF4F0u;
    {
        const bool branch_taken_0x7df4f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DF4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DF4F0u;
        // 0x7df4f4: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7df4f0) {
            ctx->pc = 0x7DF59Cu;
            goto label_7df59c;
        }
    }
    ctx->pc = 0x7DF4F8u;
    // 0x7df4f8: 0x2c0802d  daddu       $s0, $s6, $zero
    ctx->pc = 0x7df4f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7df4fc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x7df4fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7df500: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x7df500u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7df504: 0x12d7003a  beq         $s6, $s7, . + 4 + (0x3A << 2)
    ctx->pc = 0x7DF504u;
    {
        const bool branch_taken_0x7df504 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 23));
        ctx->pc = 0x7DF508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DF504u;
        // 0x7df508: 0x29e00  sll         $s3, $v0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7df504) {
            ctx->pc = 0x7DF5F0u;
            goto label_7df5f0;
        }
    }
    ctx->pc = 0x7DF50Cu;
    // 0x7df50c: 0x3c1200ff  lui         $s2, 0xFF
    ctx->pc = 0x7df50cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)255 << 16));
    // 0x7df510: 0x241effff  addiu       $fp, $zero, -0x1
    ctx->pc = 0x7df510u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7df514: 0x3652ffff  ori         $s2, $s2, 0xFFFF
    ctx->pc = 0x7df514u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65535);
    // 0x7df518: 0x3c15ff00  lui         $s5, 0xFF00
    ctx->pc = 0x7df518u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)65280 << 16));
    // 0x7df51c: 0x2414fffe  addiu       $s4, $zero, -0x2
    ctx->pc = 0x7df51cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x7df520: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7df520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7df524: 0x0  nop
    ctx->pc = 0x7df524u;
    // NOP
label_7df528:
    // 0x7df528: 0x545e0003  bnel        $v0, $fp, . + 4 + (0x3 << 2)
    ctx->pc = 0x7DF528u;
    {
        const bool branch_taken_0x7df528 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 30));
        if (branch_taken_0x7df528) {
            ctx->pc = 0x7DF52Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DF528u;
            // 0x7df52c: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DF538u;
            goto label_7df538;
        }
    }
    ctx->pc = 0x7DF530u;
    // 0x7df530: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x7DF530u;
    {
        const bool branch_taken_0x7df530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DF534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DF530u;
        // 0x7df534: 0x8c900024  lw          $s0, 0x24($a0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7df530) {
            ctx->pc = 0x7DF58Cu;
            goto label_7df58c;
        }
    }
    ctx->pc = 0x7DF538u;
label_7df538:
    // 0x7df538: 0x528824  and         $s1, $v0, $s2
    ctx->pc = 0x7df538u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & GPR_U64(ctx, 18));
    // 0x7df53c: 0x551024  and         $v0, $v0, $s5
    ctx->pc = 0x7df53cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 21));
    // 0x7df540: 0x54530011  bnel        $v0, $s3, . + 4 + (0x11 << 2)
    ctx->pc = 0x7DF540u;
    {
        const bool branch_taken_0x7df540 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x7df540) {
            ctx->pc = 0x7DF544u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DF540u;
            // 0x7df544: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DF588u;
            goto label_7df588;
        }
    }
    ctx->pc = 0x7DF548u;
    // 0x7df548: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7df548u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7df54c: 0xc1f7ee0  jal         func_7DFB80
    ctx->pc = 0x7DF54Cu;
    SET_GPR_U32(ctx, 31, 0x7DF554u);
    ctx->pc = 0x7DF550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DF54Cu;
    // 0x7df550: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DFB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DFB80u, 0x7DF54Cu, 0x7DF554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DF554u;
label_7df554:
    // 0x7df554: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x7df554u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7df558: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x7df558u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x7df55c: 0x511023  subu        $v0, $v0, $s1
    ctx->pc = 0x7df55cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x7df560: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x7df560u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
    // 0x7df564: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x7df564u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7df568: 0xc1f7ee8  jal         func_7DFBA0
    ctx->pc = 0x7DF568u;
    SET_GPR_U32(ctx, 31, 0x7DF570u);
    ctx->pc = 0x7DF56Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DF568u;
    // 0x7df56c: 0x8c640004  lw          $a0, 0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DFBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DFBA0u, 0x7DF568u, 0x7DF570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DF570u;
label_7df570:
    // 0x7df570: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x7df570u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7df574: 0xc1f7874  jal         func_7DE1D0
    ctx->pc = 0x7DF574u;
    SET_GPR_U32(ctx, 31, 0x7DF57Cu);
    ctx->pc = 0x7DF578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DF574u;
    // 0x7df578: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DE1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DE1D0u, 0x7DF574u, 0x7DF57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DF57Cu;
label_7df57c:
    // 0x7df57c: 0xae140000  sw          $s4, 0x0($s0)
    ctx->pc = 0x7df57cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 20));
    // 0x7df580: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x7df580u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
    // 0x7df584: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x7df584u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_7df588:
    // 0x7df588: 0x2118021  addu        $s0, $s0, $s1
    ctx->pc = 0x7df588u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
label_7df58c:
    // 0x7df58c: 0x5617ffe6  bnel        $s0, $s7, . + 4 + (-0x1A << 2)
    ctx->pc = 0x7DF58Cu;
    {
        const bool branch_taken_0x7df58c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 23));
        if (branch_taken_0x7df58c) {
            ctx->pc = 0x7DF590u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DF58Cu;
            // 0x7df590: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DF528u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7df528;
        }
    }
    ctx->pc = 0x7DF594u;
    // 0x7df594: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x7DF594u;
    {
        const bool branch_taken_0x7df594 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DF598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DF594u;
        // 0x7df598: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7df594) {
            ctx->pc = 0x7DF5F4u;
            goto label_7df5f4;
        }
    }
    ctx->pc = 0x7DF59Cu;
label_7df59c:
    // 0x7df59c: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x7df59cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7df5a0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x7df5a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7df5a4: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x7df5a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7df5a8: 0xc1f7864  jal         func_7DE190
    ctx->pc = 0x7DF5A8u;
    SET_GPR_U32(ctx, 31, 0x7DF5B0u);
    ctx->pc = 0x7DF5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DF5A8u;
    // 0x7df5ac: 0x8c46000c  lw          $a2, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DE190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DE190u, 0x7DF5A8u, 0x7DF5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DF5B0u;
label_7df5b0:
    // 0x7df5b0: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x7DF5B0u;
    {
        const bool branch_taken_0x7df5b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DF5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DF5B0u;
        // 0x7df5b4: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7df5b0) {
            ctx->pc = 0x7DF5F4u;
            goto label_7df5f4;
        }
    }
    ctx->pc = 0x7DF5B8u;
label_7df5b8:
    // 0x7df5b8: 0xc1f7e02  jal         func_7DF808
    ctx->pc = 0x7DF5B8u;
    SET_GPR_U32(ctx, 31, 0x7DF5C0u);
    ctx->pc = 0x7DF5BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DF5B8u;
    // 0x7df5bc: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DF808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DF808u, 0x7DF5B8u, 0x7DF5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DF5C0u;
label_7df5c0:
    // 0x7df5c0: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x7df5c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7df5c4: 0xc1f7e44  jal         func_7DF910
    ctx->pc = 0x7DF5C4u;
    SET_GPR_U32(ctx, 31, 0x7DF5CCu);
    ctx->pc = 0x7DF5C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DF5C4u;
    // 0x7df5c8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DF910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DF910u, 0x7DF5C4u, 0x7DF5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DF5CCu;
label_7df5cc:
    // 0x7df5cc: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x7df5ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7df5d0: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x7df5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x7df5d4: 0x18400006  blez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7DF5D4u;
    {
        const bool branch_taken_0x7df5d4 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x7DF5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DF5D4u;
        // 0x7df5d8: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7df5d4) {
            ctx->pc = 0x7DF5F0u;
            goto label_7df5f0;
        }
    }
    ctx->pc = 0x7DF5DCu;
    // 0x7df5dc: 0x8c66000c  lw          $a2, 0xC($v1)
    ctx->pc = 0x7df5dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x7df5e0: 0xc1f7864  jal         func_7DE190
    ctx->pc = 0x7DF5E0u;
    SET_GPR_U32(ctx, 31, 0x7DF5E8u);
    ctx->pc = 0x7DF5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DF5E0u;
    // 0x7df5e4: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DE190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DE190u, 0x7DF5E0u, 0x7DF5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DF5E8u;
label_7df5e8:
    // 0x7df5e8: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x7DF5E8u;
    {
        const bool branch_taken_0x7df5e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7df5e8) {
            ctx->pc = 0x7DF5B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7df5b8;
        }
    }
    ctx->pc = 0x7DF5F0u;
label_7df5f0:
    // 0x7df5f0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x7df5f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_7df5f4:
    // 0x7df5f4: 0x8fa4000c  lw          $a0, 0xC($sp)
    ctx->pc = 0x7df5f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x7df5f8: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x7df5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x7df5fc: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x7df5fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7df600: 0x5440ffaf  bnel        $v0, $zero, . + 4 + (-0x51 << 2)
    ctx->pc = 0x7DF600u;
    {
        const bool branch_taken_0x7df600 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7df600) {
            ctx->pc = 0x7DF604u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DF600u;
            // 0x7df604: 0x8c630018  lw          $v1, 0x18($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DF4C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7df4c0;
        }
    }
    ctx->pc = 0x7DF608u;
label_7df608:
    // 0x7df608: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x7df608u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_7df60c:
    // 0x7df60c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x7df60cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7df610: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x7df610u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7df614: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x7df614u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7df618: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x7df618u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7df61c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x7df61cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7df620: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x7df620u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7df624: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x7df624u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7df628: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x7df628u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7df62c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7df62cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7df630: 0x3e00008  jr          $ra
    ctx->pc = 0x7DF630u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DF634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DF630u;
        // 0x7df634: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DF630u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DF638u;
}
