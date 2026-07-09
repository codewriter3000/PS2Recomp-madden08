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

// Function: sub_005827D8
// Address: 0x5827d8 - 0x582b78
void sub_005827D8_0x5827d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005827D8_0x5827d8");
#endif

    switch (ctx->pc) {
        case 0x5827ecu: goto label_5827ec;
        case 0x5827f4u: goto label_5827f4;
        case 0x582848u: goto label_582848;
        case 0x582854u: goto label_582854;
        case 0x58285cu: goto label_58285c;
        case 0x582868u: goto label_582868;
        case 0x582878u: goto label_582878;
        case 0x582888u: goto label_582888;
        case 0x582898u: goto label_582898;
        case 0x5828bcu: goto label_5828bc;
        case 0x5828ccu: goto label_5828cc;
        case 0x5828f0u: goto label_5828f0;
        case 0x582910u: goto label_582910;
        case 0x582930u: goto label_582930;
        case 0x582940u: goto label_582940;
        case 0x582960u: goto label_582960;
        case 0x582970u: goto label_582970;
        case 0x582980u: goto label_582980;
        case 0x582990u: goto label_582990;
        case 0x5829a0u: goto label_5829a0;
        case 0x5829bcu: goto label_5829bc;
        case 0x5829d0u: goto label_5829d0;
        case 0x5829e0u: goto label_5829e0;
        case 0x5829f0u: goto label_5829f0;
        case 0x582a00u: goto label_582a00;
        case 0x582a24u: goto label_582a24;
        case 0x582a44u: goto label_582a44;
        case 0x582a60u: goto label_582a60;
        case 0x582a7cu: goto label_582a7c;
        case 0x582a98u: goto label_582a98;
        case 0x582aacu: goto label_582aac;
        case 0x582af4u: goto label_582af4;
        case 0x582afcu: goto label_582afc;
        case 0x582b34u: goto label_582b34;
        case 0x582b60u: goto label_582b60;
        default: break;
    }

    ctx->pc = 0x5827d8u;

    // 0x5827d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5827d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5827dc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5827dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5827e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5827e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5827e4: 0xc1fd4a8  jal         func_7F52A0
    ctx->pc = 0x5827E4u;
    SET_GPR_U32(ctx, 31, 0x5827ECu);
    ctx->pc = 0x5827E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5827E4u;
    // 0x5827e8: 0x309000ff  andi        $s0, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F52A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F52A0u, 0x5827E4u, 0x5827ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5827ECu;
label_5827ec:
    // 0x5827ec: 0xc1f34ce  jal         func_7CD338
    ctx->pc = 0x5827ECu;
    SET_GPR_U32(ctx, 31, 0x5827F4u);
    ctx->pc = 0x5827F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5827ECu;
    // 0x5827f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD338u, 0x5827ECu, 0x5827F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5827F4u;
label_5827f4:
    // 0x5827f4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5827f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5827f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5827f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5827fc: 0x3e00008  jr          $ra
    ctx->pc = 0x5827FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x582800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5827FCu;
        // 0x582800: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5827FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x582804u;
    // 0x582804: 0x0  nop
    ctx->pc = 0x582804u;
    // NOP
    // 0x582808: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x582808u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x58280c: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x58280cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x582810: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x582810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x582814: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x582814u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582818: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x582818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x58281c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x58281cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582820: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x582820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x582824: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x582824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x582828: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x582828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x58282c: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x58282cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x582830: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x582830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x582834: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x582834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x582838: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x582838u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58283c: 0x8e660008  lw          $a2, 0x8($s3)
    ctx->pc = 0x58283cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x582840: 0xc16077a  jal         func_581DE8
    ctx->pc = 0x582840u;
    SET_GPR_U32(ctx, 31, 0x582848u);
    ctx->pc = 0x582844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582840u;
    // 0x582844: 0x8e650004  lw          $a1, 0x4($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581DE8u, 0x582840u, 0x582848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582848u;
label_582848:
    // 0x582848: 0x92650002  lbu         $a1, 0x2($s3)
    ctx->pc = 0x582848u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x58284c: 0xc161f6a  jal         func_587DA8
    ctx->pc = 0x58284Cu;
    SET_GPR_U32(ctx, 31, 0x582854u);
    ctx->pc = 0x582850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58284Cu;
    // 0x582850: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x587DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x587DA8u, 0x58284Cu, 0x582854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582854u;
label_582854:
    // 0x582854: 0xc162cfe  jal         func_58B3F8
    ctx->pc = 0x582854u;
    SET_GPR_U32(ctx, 31, 0x58285Cu);
    ctx->pc = 0x582858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582854u;
    // 0x582858: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58B3F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58B3F8u, 0x582854u, 0x58285Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58285Cu;
label_58285c:
    // 0x58285c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x58285cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x582860: 0xc162cfe  jal         func_58B3F8
    ctx->pc = 0x582860u;
    SET_GPR_U32(ctx, 31, 0x582868u);
    ctx->pc = 0x582864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582860u;
    // 0x582864: 0xae620028  sw          $v0, 0x28($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58B3F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58B3F8u, 0x582860u, 0x582868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582868u;
label_582868:
    // 0x582868: 0xae62002c  sw          $v0, 0x2C($s3)
    ctx->pc = 0x582868u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 44), GPR_U32(ctx, 2));
    // 0x58286c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x58286cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582870: 0xc1d5d96  jal         func_757658
    ctx->pc = 0x582870u;
    SET_GPR_U32(ctx, 31, 0x582878u);
    ctx->pc = 0x582874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582870u;
    // 0x582874: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x757658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x757658u, 0x582870u, 0x582878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582878u;
label_582878:
    // 0x582878: 0x26a401fc  addiu       $a0, $s5, 0x1FC
    ctx->pc = 0x582878u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 508));
    // 0x58287c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x58287cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x582880: 0xc204702  jal         func_811C08
    ctx->pc = 0x582880u;
    SET_GPR_U32(ctx, 31, 0x582888u);
    ctx->pc = 0x582884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582880u;
    // 0x582884: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x582880u, 0x582888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582888u;
label_582888:
    // 0x582888: 0x26a402d0  addiu       $a0, $s5, 0x2D0
    ctx->pc = 0x582888u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 720));
    // 0x58288c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x58288cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x582890: 0xc204702  jal         func_811C08
    ctx->pc = 0x582890u;
    SET_GPR_U32(ctx, 31, 0x582898u);
    ctx->pc = 0x582894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582890u;
    // 0x582894: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x582890u, 0x582898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582898u;
label_582898:
    // 0x582898: 0x92620000  lbu         $v0, 0x0($s3)
    ctx->pc = 0x582898u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x58289c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x58289Cu;
    {
        const bool branch_taken_0x58289c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5828A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58289Cu;
        // 0x5828a0: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58289c) {
            ctx->pc = 0x5828B0u;
            goto label_5828b0;
        }
    }
    ctx->pc = 0x5828A4u;
    // 0x5828a4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x5828a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5828a8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5828A8u;
    {
        const bool branch_taken_0x5828a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5828ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5828A8u;
        // 0x5828ac: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5828a8) {
            ctx->pc = 0x5828B4u;
            goto label_5828b4;
        }
    }
    ctx->pc = 0x5828B0u;
label_5828b0:
    // 0x5828b0: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x5828b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_5828b4:
    // 0x5828b4: 0xc162404  jal         func_589010
    ctx->pc = 0x5828B4u;
    SET_GPR_U32(ctx, 31, 0x5828BCu);
    ctx->pc = 0x5828B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5828B4u;
    // 0x5828b8: 0x26b00704  addiu       $s0, $s5, 0x704 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 1796));
    ctx->in_delay_slot = false;
    ctx->pc = 0x589010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x589010u, 0x5828B4u, 0x5828BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5828BCu;
label_5828bc:
    // 0x5828bc: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x5828bcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5828c0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x5828c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5828c4: 0xc162404  jal         func_589010
    ctx->pc = 0x5828C4u;
    SET_GPR_U32(ctx, 31, 0x5828CCu);
    ctx->pc = 0x5828C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5828C4u;
    // 0x5828c8: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x589010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x589010u, 0x5828C4u, 0x5828CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5828CCu;
label_5828cc:
    // 0x5828cc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5828ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5828d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5828d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5828d4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x5828d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5828d8: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x5828d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x5828dc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5828dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5828e0: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x5828e0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5828e4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x5828e4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5828e8: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x5828E8u;
    SET_GPR_U32(ctx, 31, 0x5828F0u);
    ctx->pc = 0x5828ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5828E8u;
    // 0x5828ec: 0x26b101fc  addiu       $s1, $s5, 0x1FC (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), 508));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x5828E8u, 0x5828F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5828F0u;
label_5828f0:
    // 0x5828f0: 0x200b82d  daddu       $s7, $s0, $zero
    ctx->pc = 0x5828f0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5828f4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x5828f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5828f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5828f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5828fc: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x5828fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x582900: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x582900u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582904: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x582904u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582908: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x582908u;
    SET_GPR_U32(ctx, 31, 0x582910u);
    ctx->pc = 0x58290Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582908u;
    // 0x58290c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x582908u, 0x582910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582910u;
label_582910:
    // 0x582910: 0x220f02d  daddu       $fp, $s1, $zero
    ctx->pc = 0x582910u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582914: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x582914u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582918: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x582918u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58291c: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x58291cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582920: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x582920u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582924: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x582924u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582928: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x582928u;
    SET_GPR_U32(ctx, 31, 0x582930u);
    ctx->pc = 0x58292Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582928u;
    // 0x58292c: 0x2405001a  addiu       $a1, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x582928u, 0x582930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582930u;
label_582930:
    // 0x582930: 0x26b20478  addiu       $s2, $s5, 0x478
    ctx->pc = 0x582930u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), 1144));
    // 0x582934: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x582934u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x582938: 0xc162404  jal         func_589010
    ctx->pc = 0x582938u;
    SET_GPR_U32(ctx, 31, 0x582940u);
    ctx->pc = 0x58293Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582938u;
    // 0x58293c: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x589010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x589010u, 0x582938u, 0x582940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582940u;
label_582940:
    // 0x582940: 0x240b02d  daddu       $s6, $s2, $zero
    ctx->pc = 0x582940u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582944: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x582944u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582948: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x582948u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58294c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x58294cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582950: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x582950u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582954: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x582954u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x582958: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x582958u;
    SET_GPR_U32(ctx, 31, 0x582960u);
    ctx->pc = 0x58295Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582958u;
    // 0x58295c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x582958u, 0x582960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582960u;
label_582960:
    // 0x582960: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x582960u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582964: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x582964u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x582968: 0xc204702  jal         func_811C08
    ctx->pc = 0x582968u;
    SET_GPR_U32(ctx, 31, 0x582970u);
    ctx->pc = 0x58296Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582968u;
    // 0x58296c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x582968u, 0x582970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582970u;
label_582970:
    // 0x582970: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x582970u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582974: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x582974u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x582978: 0xc204702  jal         func_811C08
    ctx->pc = 0x582978u;
    SET_GPR_U32(ctx, 31, 0x582980u);
    ctx->pc = 0x58297Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582978u;
    // 0x58297c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x582978u, 0x582980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582980u;
label_582980:
    // 0x582980: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x582980u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582984: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x582984u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x582988: 0xc204702  jal         func_811C08
    ctx->pc = 0x582988u;
    SET_GPR_U32(ctx, 31, 0x582990u);
    ctx->pc = 0x58298Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582988u;
    // 0x58298c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x582988u, 0x582990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582990u;
label_582990:
    // 0x582990: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x582990u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582994: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x582994u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x582998: 0xc204702  jal         func_811C08
    ctx->pc = 0x582998u;
    SET_GPR_U32(ctx, 31, 0x5829A0u);
    ctx->pc = 0x58299Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582998u;
    // 0x58299c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x582998u, 0x5829A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5829A0u;
label_5829a0:
    // 0x5829a0: 0x92a2076b  lbu         $v0, 0x76B($s5)
    ctx->pc = 0x5829a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 1899)));
    // 0x5829a4: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x5829a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x5829a8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5829A8u;
    {
        const bool branch_taken_0x5829a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5829ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5829A8u;
        // 0x5829ac: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5829a8) {
            ctx->pc = 0x5829C4u;
            goto label_5829c4;
        }
    }
    ctx->pc = 0x5829B0u;
    // 0x5829b0: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x5829b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x5829b4: 0xc204702  jal         func_811C08
    ctx->pc = 0x5829B4u;
    SET_GPR_U32(ctx, 31, 0x5829BCu);
    ctx->pc = 0x5829B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5829B4u;
    // 0x5829b8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x5829B4u, 0x5829BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5829BCu;
label_5829bc:
    // 0x5829bc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5829BCu;
    {
        const bool branch_taken_0x5829bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5829C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5829BCu;
        // 0x5829c0: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5829bc) {
            ctx->pc = 0x5829D4u;
            goto label_5829d4;
        }
    }
    ctx->pc = 0x5829C4u;
label_5829c4:
    // 0x5829c4: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x5829c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x5829c8: 0xc204702  jal         func_811C08
    ctx->pc = 0x5829C8u;
    SET_GPR_U32(ctx, 31, 0x5829D0u);
    ctx->pc = 0x5829CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5829C8u;
    // 0x5829cc: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x5829C8u, 0x5829D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5829D0u;
label_5829d0:
    // 0x5829d0: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x5829d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_5829d4:
    // 0x5829d4: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x5829d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5829d8: 0xc2050a0  jal         func_814280
    ctx->pc = 0x5829D8u;
    SET_GPR_U32(ctx, 31, 0x5829E0u);
    ctx->pc = 0x5829DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5829D8u;
    // 0x5829dc: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814280u, 0x5829D8u, 0x5829E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5829E0u;
label_5829e0:
    // 0x5829e0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x5829e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5829e4: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x5829e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5829e8: 0xc204702  jal         func_811C08
    ctx->pc = 0x5829E8u;
    SET_GPR_U32(ctx, 31, 0x5829F0u);
    ctx->pc = 0x5829ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5829E8u;
    // 0x5829ec: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x5829E8u, 0x5829F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5829F0u;
label_5829f0:
    // 0x5829f0: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x5829f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5829f4: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x5829f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x5829f8: 0xc2050a0  jal         func_814280
    ctx->pc = 0x5829F8u;
    SET_GPR_U32(ctx, 31, 0x582A00u);
    ctx->pc = 0x5829FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5829F8u;
    // 0x5829fc: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814280u, 0x5829F8u, 0x582A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582A00u;
label_582a00:
    // 0x582a00: 0x92620000  lbu         $v0, 0x0($s3)
    ctx->pc = 0x582a00u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x582a04: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x582A04u;
    {
        const bool branch_taken_0x582a04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x582A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x582A04u;
        // 0x582a08: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x582a04) {
            ctx->pc = 0x582A18u;
            goto label_582a18;
        }
    }
    ctx->pc = 0x582A0Cu;
    // 0x582a0c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x582a0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x582a10: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x582A10u;
    {
        const bool branch_taken_0x582a10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x582A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x582A10u;
        // 0x582a14: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x582a10) {
            ctx->pc = 0x582A1Cu;
            goto label_582a1c;
        }
    }
    ctx->pc = 0x582A18u;
label_582a18:
    // 0x582a18: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x582a18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_582a1c:
    // 0x582a1c: 0xc162404  jal         func_589010
    ctx->pc = 0x582A1Cu;
    SET_GPR_U32(ctx, 31, 0x582A24u);
    ctx->pc = 0x589010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x589010u, 0x582A1Cu, 0x582A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582A24u;
label_582a24:
    // 0x582a24: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x582a24u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582a28: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x582a28u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582a2c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x582a2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582a30: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x582a30u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582a34: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x582a34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x582a38: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x582a38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582a3c: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x582A3Cu;
    SET_GPR_U32(ctx, 31, 0x582A44u);
    ctx->pc = 0x582A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582A3Cu;
    // 0x582a40: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x582A3Cu, 0x582A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582A44u;
label_582a44:
    // 0x582a44: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x582a44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582a48: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x582a48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582a4c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x582a4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582a50: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x582a50u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582a54: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x582a54u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582a58: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x582A58u;
    SET_GPR_U32(ctx, 31, 0x582A60u);
    ctx->pc = 0x582A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582A58u;
    // 0x582a5c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x582A58u, 0x582A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582A60u;
label_582a60:
    // 0x582a60: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x582a60u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582a64: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x582a64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582a68: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x582a68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x582a6c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x582a6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582a70: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x582a70u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582a74: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x582A74u;
    SET_GPR_U32(ctx, 31, 0x582A7Cu);
    ctx->pc = 0x582A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582A74u;
    // 0x582a78: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x582A74u, 0x582A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582A7Cu;
label_582a7c:
    // 0x582a7c: 0x92a2076b  lbu         $v0, 0x76B($s5)
    ctx->pc = 0x582a7cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 1899)));
    // 0x582a80: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x582a80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x582a84: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x582A84u;
    {
        const bool branch_taken_0x582a84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x582A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x582A84u;
        // 0x582a88: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x582a84) {
            ctx->pc = 0x582AA0u;
            goto label_582aa0;
        }
    }
    ctx->pc = 0x582A8Cu;
    // 0x582a8c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x582a8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x582a90: 0xc204702  jal         func_811C08
    ctx->pc = 0x582A90u;
    SET_GPR_U32(ctx, 31, 0x582A98u);
    ctx->pc = 0x582A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582A90u;
    // 0x582a94: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x582A90u, 0x582A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582A98u;
label_582a98:
    // 0x582a98: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x582A98u;
    {
        const bool branch_taken_0x582a98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x582A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x582A98u;
        // 0x582a9c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x582a98) {
            ctx->pc = 0x582AB0u;
            goto label_582ab0;
        }
    }
    ctx->pc = 0x582AA0u;
label_582aa0:
    // 0x582aa0: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x582aa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x582aa4: 0xc204702  jal         func_811C08
    ctx->pc = 0x582AA4u;
    SET_GPR_U32(ctx, 31, 0x582AACu);
    ctx->pc = 0x582AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582AA4u;
    // 0x582aa8: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x582AA4u, 0x582AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582AACu;
label_582aac:
    // 0x582aac: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x582aacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_582ab0:
    // 0x582ab0: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x582ab0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x582ab4: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x582ab4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x582ab8: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x582ab8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x582abc: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x582abcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x582ac0: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x582ac0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x582ac4: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x582ac4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x582ac8: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x582ac8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x582acc: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x582accu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x582ad0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x582ad0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x582ad4: 0x3e00008  jr          $ra
    ctx->pc = 0x582AD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x582AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x582AD4u;
        // 0x582ad8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x582AD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x582ADCu;
    // 0x582adc: 0x0  nop
    ctx->pc = 0x582adcu;
    // NOP
    // 0x582ae0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x582ae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x582ae4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x582ae4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x582ae8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x582ae8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x582aec: 0xc1d5f52  jal         func_757D48
    ctx->pc = 0x582AECu;
    SET_GPR_U32(ctx, 31, 0x582AF4u);
    ctx->pc = 0x582AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582AECu;
    // 0x582af0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x757D48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x757D48u, 0x582AECu, 0x582AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582AF4u;
label_582af4:
    // 0x582af4: 0xc1607de  jal         func_581F78
    ctx->pc = 0x582AF4u;
    SET_GPR_U32(ctx, 31, 0x582AFCu);
    ctx->pc = 0x582AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582AF4u;
    // 0x582af8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581F78u, 0x582AF4u, 0x582AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582AFCu;
label_582afc:
    // 0x582afc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x582afcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x582b00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x582b00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x582b04: 0x3e00008  jr          $ra
    ctx->pc = 0x582B04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x582B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x582B04u;
        // 0x582b08: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x582B04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x582B0Cu;
    // 0x582b0c: 0x0  nop
    ctx->pc = 0x582b0cu;
    // NOP
    // 0x582b10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x582b10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x582b14: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x582b14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x582b18: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x582b18u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
    // 0x582b1c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x582b1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x582b20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x582b20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x582b24: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x582B24u;
    {
        const bool branch_taken_0x582b24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x582B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x582B24u;
        // 0x582b28: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x582b24) {
            ctx->pc = 0x582B3Cu;
            goto label_582b3c;
        }
    }
    ctx->pc = 0x582B2Cu;
    // 0x582b2c: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x582B2Cu;
    SET_GPR_U32(ctx, 31, 0x582B34u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x582B2Cu, 0x582B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582B34u;
label_582b34:
    // 0x582b34: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x582B34u;
    {
        const bool branch_taken_0x582b34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x582B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x582B34u;
        // 0x582b38: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x582b34) {
            ctx->pc = 0x582B44u;
            goto label_582b44;
        }
    }
    ctx->pc = 0x582B3Cu;
label_582b3c:
    // 0x582b3c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x582b3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582b40: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x582b40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_582b44:
    // 0x582b44: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x582B44u;
    {
        const bool branch_taken_0x582b44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x582b44) {
            ctx->pc = 0x582B48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x582B44u;
            // 0x582b48: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x582B64u;
            goto label_582b64;
        }
    }
    ctx->pc = 0x582B4Cu;
    // 0x582b4c: 0x938293d8  lbu         $v0, -0x6C28($gp)
    ctx->pc = 0x582b4cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939608)));
    // 0x582b50: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x582B50u;
    {
        const bool branch_taken_0x582b50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x582b50) {
            ctx->pc = 0x582B54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x582B50u;
            // 0x582b54: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x582B64u;
            goto label_582b64;
        }
    }
    ctx->pc = 0x582B58u;
    // 0x582b58: 0xc1d5fe0  jal         func_757F80
    ctx->pc = 0x582B58u;
    SET_GPR_U32(ctx, 31, 0x582B60u);
    ctx->pc = 0x582B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582B58u;
    // 0x582b5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x757F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x757F80u, 0x582B58u, 0x582B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582B60u;
label_582b60:
    // 0x582b60: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x582b60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_582b64:
    // 0x582b64: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x582b64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582b68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x582b68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x582b6c: 0x3e00008  jr          $ra
    ctx->pc = 0x582B6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x582B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x582B6Cu;
        // 0x582b70: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x582B6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x582B74u;
    // 0x582b74: 0x0  nop
    ctx->pc = 0x582b74u;
    // NOP
}
