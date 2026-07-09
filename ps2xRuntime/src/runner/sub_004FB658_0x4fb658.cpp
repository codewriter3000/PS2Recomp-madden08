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

// Function: sub_004FB658
// Address: 0x4fb658 - 0x4fbb88
void sub_004FB658_0x4fb658(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004FB658_0x4fb658");
#endif

    switch (ctx->pc) {
        case 0x4fb68cu: goto label_4fb68c;
        case 0x4fb698u: goto label_4fb698;
        case 0x4fb6d0u: goto label_4fb6d0;
        case 0x4fb6e4u: goto label_4fb6e4;
        case 0x4fb714u: goto label_4fb714;
        case 0x4fb728u: goto label_4fb728;
        case 0x4fb744u: goto label_4fb744;
        case 0x4fb754u: goto label_4fb754;
        case 0x4fb77cu: goto label_4fb77c;
        case 0x4fb78cu: goto label_4fb78c;
        case 0x4fb7c4u: goto label_4fb7c4;
        case 0x4fb7fcu: goto label_4fb7fc;
        case 0x4fb86cu: goto label_4fb86c;
        case 0x4fb8a4u: goto label_4fb8a4;
        case 0x4fb8dcu: goto label_4fb8dc;
        case 0x4fb93cu: goto label_4fb93c;
        case 0x4fb958u: goto label_4fb958;
        case 0x4fb968u: goto label_4fb968;
        case 0x4fb978u: goto label_4fb978;
        case 0x4fb988u: goto label_4fb988;
        case 0x4fb994u: goto label_4fb994;
        case 0x4fb9acu: goto label_4fb9ac;
        case 0x4fb9c4u: goto label_4fb9c4;
        case 0x4fb9d4u: goto label_4fb9d4;
        case 0x4fb9f0u: goto label_4fb9f0;
        case 0x4fba18u: goto label_4fba18;
        case 0x4fba40u: goto label_4fba40;
        case 0x4fba64u: goto label_4fba64;
        case 0x4fba7cu: goto label_4fba7c;
        case 0x4fba94u: goto label_4fba94;
        case 0x4fbaacu: goto label_4fbaac;
        case 0x4fbac0u: goto label_4fbac0;
        case 0x4fbb1cu: goto label_4fbb1c;
        case 0x4fbb2cu: goto label_4fbb2c;
        case 0x4fbb3cu: goto label_4fbb3c;
        case 0x4fbb50u: goto label_4fbb50;
        case 0x4fbb60u: goto label_4fbb60;
        case 0x4fbb70u: goto label_4fbb70;
        default: break;
    }

    ctx->pc = 0x4fb658u;

    // 0x4fb658: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x4fb658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x4fb65c: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x4fb65cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x4fb660: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x4fb660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x4fb664: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4fb664u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fb668: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x4fb668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x4fb66c: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x4fb66cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x4fb670: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x4fb670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x4fb674: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x4fb674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x4fb678: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x4fb678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x4fb67c: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x4fb67cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x4fb680: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x4fb680u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x4fb684: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4FB684u;
    SET_GPR_U32(ctx, 31, 0x4FB68Cu);
    ctx->pc = 0x4FB688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FB684u;
    // 0x4fb688: 0x26510150  addiu       $s1, $s2, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4FB684u, 0x4FB68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FB68Cu;
label_4fb68c:
    // 0x4fb68c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4fb68cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fb690: 0xc12fe9a  jal         func_4BFA68
    ctx->pc = 0x4FB690u;
    SET_GPR_U32(ctx, 31, 0x4FB698u);
    ctx->pc = 0x4FB694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FB690u;
    // 0x4fb694: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BFA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BFA68u, 0x4FB690u, 0x4FB698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FB698u;
label_4fb698:
    // 0x4fb698: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4fb698u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4fb69c: 0x54430004  bnel        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4FB69Cu;
    {
        const bool branch_taken_0x4fb69c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4fb69c) {
            ctx->pc = 0x4FB6A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FB69Cu;
            // 0x4fb6a0: 0x8e220018  lw          $v0, 0x18($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FB6B0u;
            goto label_4fb6b0;
        }
    }
    ctx->pc = 0x4FB6A4u;
    // 0x4fb6a4: 0xa2200038  sb          $zero, 0x38($s1)
    ctx->pc = 0x4fb6a4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 56), (uint8_t)GPR_U32(ctx, 0));
    // 0x4fb6a8: 0xa2400215  sb          $zero, 0x215($s2)
    ctx->pc = 0x4fb6a8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 533), (uint8_t)GPR_U32(ctx, 0));
    // 0x4fb6ac: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x4fb6acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_4fb6b0:
    // 0x4fb6b0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x4fb6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x4fb6b4: 0xae220018  sw          $v0, 0x18($s1)
    ctx->pc = 0x4fb6b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
    // 0x4fb6b8: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x4fb6b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4fb6bc: 0x30634000  andi        $v1, $v1, 0x4000
    ctx->pc = 0x4fb6bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16384);
    // 0x4fb6c0: 0x14600022  bnez        $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x4FB6C0u;
    {
        const bool branch_taken_0x4fb6c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4fb6c0) {
            ctx->pc = 0x4FB74Cu;
            goto label_4fb74c;
        }
    }
    ctx->pc = 0x4FB6C8u;
    // 0x4fb6c8: 0xc147480  jal         func_51D200
    ctx->pc = 0x4FB6C8u;
    SET_GPR_U32(ctx, 31, 0x4FB6D0u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4FB6C8u, 0x4FB6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FB6D0u;
label_4fb6d0:
    // 0x4fb6d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4fb6d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fb6d4: 0x1200001d  beqz        $s0, . + 4 + (0x1D << 2)
    ctx->pc = 0x4FB6D4u;
    {
        const bool branch_taken_0x4fb6d4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fb6d4) {
            ctx->pc = 0x4FB74Cu;
            goto label_4fb74c;
        }
    }
    ctx->pc = 0x4FB6DCu;
    // 0x4fb6dc: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x4FB6DCu;
    SET_GPR_U32(ctx, 31, 0x4FB6E4u);
    ctx->pc = 0x4FB6E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FB6DCu;
    // 0x4fb6e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x4FB6DCu, 0x4FB6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FB6E4u;
label_4fb6e4:
    // 0x4fb6e4: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x4FB6E4u;
    {
        const bool branch_taken_0x4fb6e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FB6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FB6E4u;
        // 0x4fb6e8: 0x24030012  addiu       $v1, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fb6e4) {
            ctx->pc = 0x4FB74Cu;
            goto label_4fb74c;
        }
    }
    ctx->pc = 0x4FB6ECu;
    // 0x4fb6ec: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x4fb6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4fb6f0: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x4fb6f0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4fb6f4: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4FB6F4u;
    {
        const bool branch_taken_0x4fb6f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x4FB6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FB6F4u;
        // 0x4fb6f8: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fb6f4) {
            ctx->pc = 0x4FB704u;
            goto label_4fb704;
        }
    }
    ctx->pc = 0x4FB6FCu;
    // 0x4fb6fc: 0x14820007  bne         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4FB6FCu;
    {
        const bool branch_taken_0x4fb6fc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x4FB700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FB6FCu;
        // 0x4fb700: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fb6fc) {
            ctx->pc = 0x4FB71Cu;
            goto label_4fb71c;
        }
    }
    ctx->pc = 0x4FB704u;
label_4fb704:
    // 0x4fb704: 0x92440001  lbu         $a0, 0x1($s2)
    ctx->pc = 0x4fb704u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x4fb708: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x4fb708u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x4fb70c: 0xc11d91a  jal         func_476468
    ctx->pc = 0x4FB70Cu;
    SET_GPR_U32(ctx, 31, 0x4FB714u);
    ctx->pc = 0x4FB710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FB70Cu;
    // 0x4fb710: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476468u, 0x4FB70Cu, 0x4FB714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FB714u;
label_4fb714:
    // 0x4fb714: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4FB714u;
    {
        const bool branch_taken_0x4fb714 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FB718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FB714u;
        // 0x4fb718: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fb714) {
            ctx->pc = 0x4FB74Cu;
            goto label_4fb74c;
        }
    }
    ctx->pc = 0x4FB71Cu;
label_4fb71c:
    // 0x4fb71c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4fb71cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fb720: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4FB720u;
    SET_GPR_U32(ctx, 31, 0x4FB728u);
    ctx->pc = 0x4FB724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FB720u;
    // 0x4fb724: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4FB720u, 0x4FB728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FB728u;
label_4fb728:
    // 0x4fb728: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x4fb728u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x4fb72c: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x4fb72cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4fb730: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x4fb730u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x4fb734: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x4fb734u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fb738: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4fb738u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fb73c: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x4FB73Cu;
    SET_GPR_U32(ctx, 31, 0x4FB744u);
    ctx->pc = 0x4FB740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FB73Cu;
    // 0x4fb740: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x4FB73Cu, 0x4FB744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FB744u;
label_4fb744:
    // 0x4fb744: 0x100000df  b           . + 4 + (0xDF << 2)
    ctx->pc = 0x4FB744u;
    {
        const bool branch_taken_0x4fb744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FB748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FB744u;
        // 0x4fb748: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fb744) {
            ctx->pc = 0x4FBAC4u;
            goto label_4fbac4;
        }
    }
    ctx->pc = 0x4FB74Cu;
label_4fb74c:
    // 0x4fb74c: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4FB74Cu;
    SET_GPR_U32(ctx, 31, 0x4FB754u);
    ctx->pc = 0x4FB750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FB74Cu;
    // 0x4fb750: 0x8e440324  lw          $a0, 0x324($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4FB74Cu, 0x4FB754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FB754u;
label_4fb754:
    // 0x4fb754: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4fb754u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4fb758: 0x240300ba  addiu       $v1, $zero, 0xBA
    ctx->pc = 0x4fb758u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 186));
    // 0x4fb75c: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4FB75Cu;
    {
        const bool branch_taken_0x4fb75c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4fb75c) {
            ctx->pc = 0x4FB774u;
            goto label_4fb774;
        }
    }
    ctx->pc = 0x4FB764u;
    // 0x4fb764: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x4fb764u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4fb768: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x4fb768u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x4fb76c: 0x104000d5  beqz        $v0, . + 4 + (0xD5 << 2)
    ctx->pc = 0x4FB76Cu;
    {
        const bool branch_taken_0x4fb76c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FB770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FB76Cu;
        // 0x4fb770: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fb76c) {
            ctx->pc = 0x4FBAC4u;
            goto label_4fbac4;
        }
    }
    ctx->pc = 0x4FB774u;
label_4fb774:
    // 0x4fb774: 0xc13995a  jal         func_4E6568
    ctx->pc = 0x4FB774u;
    SET_GPR_U32(ctx, 31, 0x4FB77Cu);
    ctx->pc = 0x4FB778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FB774u;
    // 0x4fb778: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E6568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E6568u, 0x4FB774u, 0x4FB77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FB77Cu;
label_4fb77c:
    // 0x4fb77c: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x4fb77cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fb780: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4fb780u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fb784: 0xc13ec10  jal         func_4FB040
    ctx->pc = 0x4FB784u;
    SET_GPR_U32(ctx, 31, 0x4FB78Cu);
    ctx->pc = 0x4FB788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FB784u;
    // 0x4fb788: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FB040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FB040u, 0x4FB784u, 0x4FB78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FB78Cu;
label_4fb78c:
    // 0x4fb78c: 0x92220038  lbu         $v0, 0x38($s1)
    ctx->pc = 0x4fb78cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x4fb790: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x4FB790u;
    {
        const bool branch_taken_0x4fb790 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fb790) {
            ctx->pc = 0x4FB794u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FB790u;
            // 0x4fb794: 0x96220022  lhu         $v0, 0x22($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 34)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FB7CCu;
            goto label_4fb7cc;
        }
    }
    ctx->pc = 0x4FB798u;
    // 0x4fb798: 0x96220020  lhu         $v0, 0x20($s1)
    ctx->pc = 0x4fb798u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x4fb79c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x4fb79cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4fb7a0: 0x21c00  sll         $v1, $v0, 16
    ctx->pc = 0x4fb7a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x4fb7a4: 0x1c60000b  bgtz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x4FB7A4u;
    {
        const bool branch_taken_0x4fb7a4 = (GPR_S32(ctx, 3) > 0);
        ctx->pc = 0x4FB7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FB7A4u;
        // 0x4fb7a8: 0xa6220020  sh          $v0, 0x20($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 32), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fb7a4) {
            ctx->pc = 0x4FB7D4u;
            goto label_4fb7d4;
        }
    }
    ctx->pc = 0x4FB7ACu;
    // 0x4fb7ac: 0xa2200038  sb          $zero, 0x38($s1)
    ctx->pc = 0x4fb7acu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 56), (uint8_t)GPR_U32(ctx, 0));
    // 0x4fb7b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4fb7b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fb7b4: 0xa6200024  sh          $zero, 0x24($s1)
    ctx->pc = 0x4fb7b4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 36), (uint16_t)GPR_U32(ctx, 0));
    // 0x4fb7b8: 0x24050028  addiu       $a1, $zero, 0x28
    ctx->pc = 0x4fb7b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x4fb7bc: 0xc1d0816  jal         func_742058
    ctx->pc = 0x4FB7BCu;
    SET_GPR_U32(ctx, 31, 0x4FB7C4u);
    ctx->pc = 0x4FB7C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FB7BCu;
    // 0x4fb7c0: 0x24060050  addiu       $a2, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x742058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742058u, 0x4FB7BCu, 0x4FB7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FB7C4u;
label_4fb7c4:
    // 0x4fb7c4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4FB7C4u;
    {
        const bool branch_taken_0x4fb7c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FB7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FB7C4u;
        // 0x4fb7c8: 0xa6220022  sh          $v0, 0x22($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 34), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fb7c4) {
            ctx->pc = 0x4FB7D4u;
            goto label_4fb7d4;
        }
    }
    ctx->pc = 0x4FB7CCu;
label_4fb7cc:
    // 0x4fb7cc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x4fb7ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4fb7d0: 0xa6220022  sh          $v0, 0x22($s1)
    ctx->pc = 0x4fb7d0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 34), (uint16_t)GPR_U32(ctx, 2));
label_4fb7d4:
    // 0x4fb7d4: 0x16c000b7  bnez        $s6, . + 4 + (0xB7 << 2)
    ctx->pc = 0x4FB7D4u;
    {
        const bool branch_taken_0x4fb7d4 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FB7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FB7D4u;
        // 0x4fb7d8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fb7d4) {
            ctx->pc = 0x4FBAB4u;
            goto label_4fbab4;
        }
    }
    ctx->pc = 0x4FB7DCu;
    // 0x4fb7dc: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x4fb7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x4fb7e0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x4fb7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4fb7e4: 0x4400007  bltz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4FB7E4u;
    {
        const bool branch_taken_0x4fb7e4 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x4FB7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FB7E4u;
        // 0x4fb7e8: 0xae22001c  sw          $v0, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fb7e4) {
            ctx->pc = 0x4FB804u;
            goto label_4fb804;
        }
    }
    ctx->pc = 0x4FB7ECu;
    // 0x4fb7ec: 0x3c05002a  lui         $a1, 0x2A
    ctx->pc = 0x4fb7ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)42 << 16));
    // 0x4fb7f0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4fb7f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fb7f4: 0xc183d24  jal         func_60F490
    ctx->pc = 0x4FB7F4u;
    SET_GPR_U32(ctx, 31, 0x4FB7FCu);
    ctx->pc = 0x4FB7F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FB7F4u;
    // 0x4fb7f8: 0x34a5aaaa  ori         $a1, $a1, 0xAAAA (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)43690);
    ctx->in_delay_slot = false;
    ctx->pc = 0x60F490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60F490u, 0x4FB7F4u, 0x4FB7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FB7FCu;
label_4fb7fc:
    // 0x4fb7fc: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x4FB7FCu;
    {
        const bool branch_taken_0x4fb7fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fb7fc) {
            ctx->pc = 0x4FB870u;
            goto label_4fb870;
        }
    }
    ctx->pc = 0x4FB804u;
label_4fb804:
    // 0x4fb804: 0x86420ba0  lh          $v0, 0xBA0($s2)
    ctx->pc = 0x4fb804u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2976)));
    // 0x4fb808: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x4fb808u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x4fb80c: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x4fb80cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x4fb810: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4fb810u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4fb814: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4fb814u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4fb818: 0x0  nop
    ctx->pc = 0x4fb818u;
    // NOP
    // 0x4fb81c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4fb81cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4fb820: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4fb820u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4fb824: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4fb824u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4fb828: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x4fb828u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x4fb82c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4fb82cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4fb830: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4fb830u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4fb834: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x4fb834u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x4fb838: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x4fb838u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x4fb83c: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x4fb83cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x4fb840: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x4fb840u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x4fb844: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4fb844u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x4fb848: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x4fb848u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4fb84c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4fb84cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4fb850: 0x0  nop
    ctx->pc = 0x4fb850u;
    // NOP
    // 0x4fb854: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4fb854u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4fb858: 0x46040000  add.s       $f0, $f0, $f4
    ctx->pc = 0x4fb858u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[4]);
    // 0x4fb85c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4fb85cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4fb860: 0xe621001c  swc1        $f1, 0x1C($s1)
    ctx->pc = 0x4fb860u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 28), bits); }
    // 0x4fb864: 0xc1402ae  jal         func_500AB8
    ctx->pc = 0x4FB864u;
    SET_GPR_U32(ctx, 31, 0x4FB86Cu);
    ctx->pc = 0x4FB868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FB864u;
    // 0x4fb868: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x500AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x500AB8u, 0x4FB864u, 0x4FB86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FB86Cu;
label_4fb86c:
    // 0x4fb86c: 0x2b02b  sltu        $s6, $zero, $v0
    ctx->pc = 0x4fb86cu;
    SET_GPR_U64(ctx, 22, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_4fb870:
    // 0x4fb870: 0x16c00094  bnez        $s6, . + 4 + (0x94 << 2)
    ctx->pc = 0x4FB870u;
    {
        const bool branch_taken_0x4fb870 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FB874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FB870u;
        // 0x4fb874: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fb870) {
            ctx->pc = 0x4FBAC4u;
            goto label_4fbac4;
        }
    }
    ctx->pc = 0x4FB878u;
    // 0x4fb878: 0x92220038  lbu         $v0, 0x38($s1)
    ctx->pc = 0x4fb878u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x4fb87c: 0x14400091  bnez        $v0, . + 4 + (0x91 << 2)
    ctx->pc = 0x4FB87Cu;
    {
        const bool branch_taken_0x4fb87c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FB880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FB87Cu;
        // 0x4fb880: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fb87c) {
            ctx->pc = 0x4FBAC4u;
            goto label_4fbac4;
        }
    }
    ctx->pc = 0x4FB884u;
    // 0x4fb884: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x4fb884u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x4fb888: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x4fb888u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4fb88c: 0x1050008c  beq         $v0, $s0, . + 4 + (0x8C << 2)
    ctx->pc = 0x4FB88Cu;
    {
        const bool branch_taken_0x4fb88c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x4FB890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FB88Cu;
        // 0x4fb890: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fb88c) {
            ctx->pc = 0x4FBAC0u;
            goto label_4fbac0;
        }
    }
    ctx->pc = 0x4FB894u;
    // 0x4fb894: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x4fb894u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4fb898: 0x24060013  addiu       $a2, $zero, 0x13
    ctx->pc = 0x4fb898u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x4fb89c: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4FB89Cu;
    SET_GPR_U32(ctx, 31, 0x4FB8A4u);
    ctx->pc = 0x4FB8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FB89Cu;
    // 0x4fb8a0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4FB89Cu, 0x4FB8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FB8A4u;
label_4fb8a4:
    // 0x4fb8a4: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x4fb8a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4fb8a8: 0x14430086  bne         $v0, $v1, . + 4 + (0x86 << 2)
    ctx->pc = 0x4FB8A8u;
    {
        const bool branch_taken_0x4fb8a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4FB8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FB8A8u;
        // 0x4fb8ac: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fb8a8) {
            ctx->pc = 0x4FBAC4u;
            goto label_4fbac4;
        }
    }
    ctx->pc = 0x4FB8B0u;
    // 0x4fb8b0: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x4fb8b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4fb8b4: 0x27b30010  addiu       $s3, $sp, 0x10
    ctx->pc = 0x4fb8b4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4fb8b8: 0xc64301b0  lwc1        $f3, 0x1B0($s2)
    ctx->pc = 0x4fb8b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x4fb8bc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4fb8bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fb8c0: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x4fb8c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4fb8c4: 0xc64201b4  lwc1        $f2, 0x1B4($s2)
    ctx->pc = 0x4fb8c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4fb8c8: 0x46030841  sub.s       $f1, $f1, $f3
    ctx->pc = 0x4fb8c8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x4fb8cc: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x4fb8ccu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x4fb8d0: 0xe7a10010  swc1        $f1, 0x10($sp)
    ctx->pc = 0x4fb8d0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x4fb8d4: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4FB8D4u;
    SET_GPR_U32(ctx, 31, 0x4FB8DCu);
    ctx->pc = 0x4FB8D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FB8D4u;
    // 0x4fb8d8: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4FB8D4u, 0x4FB8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FB8DCu;
label_4fb8dc:
    // 0x4fb8dc: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x4fb8dcu;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x4fb8e0: 0x3c0140c8  lui         $at, 0x40C8
    ctx->pc = 0x4fb8e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16584 << 16));
    // 0x4fb8e4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4fb8e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4fb8e8: 0x0  nop
    ctx->pc = 0x4fb8e8u;
    // NOP
    // 0x4fb8ec: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4fb8ecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fb8f0: 0x0  nop
    ctx->pc = 0x4fb8f0u;
    // NOP
    // 0x4fb8f4: 0x45000073  bc1f        . + 4 + (0x73 << 2)
    ctx->pc = 0x4FB8F4u;
    {
        const bool branch_taken_0x4fb8f4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4FB8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FB8F4u;
        // 0x4fb8f8: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fb8f4) {
            ctx->pc = 0x4FBAC4u;
            goto label_4fbac4;
        }
    }
    ctx->pc = 0x4FB8FCu;
    // 0x4fb8fc: 0x3c014210  lui         $at, 0x4210
    ctx->pc = 0x4fb8fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16912 << 16));
    // 0x4fb900: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4fb900u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4fb904: 0x0  nop
    ctx->pc = 0x4fb904u;
    // NOP
    // 0x4fb908: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4fb908u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fb90c: 0x0  nop
    ctx->pc = 0x4fb90cu;
    // NOP
    // 0x4fb910: 0x4502006d  bc1fl       . + 4 + (0x6D << 2)
    ctx->pc = 0x4FB910u;
    {
        const bool branch_taken_0x4fb910 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4fb910) {
            ctx->pc = 0x4FB914u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FB910u;
            // 0x4fb914: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FBAC8u;
            goto label_4fbac8;
        }
    }
    ctx->pc = 0x4FB918u;
    // 0x4fb918: 0x92220038  lbu         $v0, 0x38($s1)
    ctx->pc = 0x4fb918u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x4fb91c: 0x14400069  bnez        $v0, . + 4 + (0x69 << 2)
    ctx->pc = 0x4FB91Cu;
    {
        const bool branch_taken_0x4fb91c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FB920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FB91Cu;
        // 0x4fb920: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fb91c) {
            ctx->pc = 0x4FBAC4u;
            goto label_4fbac4;
        }
    }
    ctx->pc = 0x4FB924u;
    // 0x4fb924: 0x86220022  lh          $v0, 0x22($s1)
    ctx->pc = 0x4fb924u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 34)));
    // 0x4fb928: 0x5c400046  bgtzl       $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x4FB928u;
    {
        const bool branch_taken_0x4fb928 = (GPR_S32(ctx, 2) > 0);
        if (branch_taken_0x4fb928) {
            ctx->pc = 0x4FB92Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FB928u;
            // 0x4fb92c: 0x92220038  lbu         $v0, 0x38($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FBA44u;
            goto label_4fba44;
        }
    }
    ctx->pc = 0x4FB930u;
    // 0x4fb930: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x4fb930u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x4fb934: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4FB934u;
    SET_GPR_U32(ctx, 31, 0x4FB93Cu);
    ctx->pc = 0x4FB938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FB934u;
    // 0x4fb938: 0x8e4501c8  lw          $a1, 0x1C8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4FB934u, 0x4FB93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FB93Cu;
label_4fb93c:
    // 0x4fb93c: 0x3c030003  lui         $v1, 0x3
    ctx->pc = 0x4fb93cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)3 << 16));
    // 0x4fb940: 0x34638e37  ori         $v1, $v1, 0x8E37
    ctx->pc = 0x4fb940u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)36407);
    // 0x4fb944: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4fb944u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4fb948: 0x5460003e  bnel        $v1, $zero, . + 4 + (0x3E << 2)
    ctx->pc = 0x4FB948u;
    {
        const bool branch_taken_0x4fb948 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4fb948) {
            ctx->pc = 0x4FB94Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FB948u;
            // 0x4fb94c: 0x92220038  lbu         $v0, 0x38($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FBA44u;
            goto label_4fba44;
        }
    }
    ctx->pc = 0x4FB950u;
    // 0x4fb950: 0xc13ebe4  jal         func_4FAF90
    ctx->pc = 0x4FB950u;
    SET_GPR_U32(ctx, 31, 0x4FB958u);
    ctx->pc = 0x4FB954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FB950u;
    // 0x4fb954: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FAF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FAF90u, 0x4FB950u, 0x4FB958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FB958u;
label_4fb958:
    // 0x4fb958: 0x5450003a  bnel        $v0, $s0, . + 4 + (0x3A << 2)
    ctx->pc = 0x4FB958u;
    {
        const bool branch_taken_0x4fb958 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x4fb958) {
            ctx->pc = 0x4FB95Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FB958u;
            // 0x4fb95c: 0x92220038  lbu         $v0, 0x38($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FBA44u;
            goto label_4fba44;
        }
    }
    ctx->pc = 0x4FB960u;
    // 0x4fb960: 0xc147480  jal         func_51D200
    ctx->pc = 0x4FB960u;
    SET_GPR_U32(ctx, 31, 0x4FB968u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4FB960u, 0x4FB968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FB968u;
label_4fb968:
    // 0x4fb968: 0x50400036  beql        $v0, $zero, . + 4 + (0x36 << 2)
    ctx->pc = 0x4FB968u;
    {
        const bool branch_taken_0x4fb968 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fb968) {
            ctx->pc = 0x4FB96Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FB968u;
            // 0x4fb96c: 0x92220038  lbu         $v0, 0x38($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FBA44u;
            goto label_4fba44;
        }
    }
    ctx->pc = 0x4FB970u;
    // 0x4fb970: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x4FB970u;
    SET_GPR_U32(ctx, 31, 0x4FB978u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x4FB970u, 0x4FB978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FB978u;
label_4fb978:
    // 0x4fb978: 0x50400032  beql        $v0, $zero, . + 4 + (0x32 << 2)
    ctx->pc = 0x4FB978u;
    {
        const bool branch_taken_0x4fb978 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fb978) {
            ctx->pc = 0x4FB97Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FB978u;
            // 0x4fb97c: 0x92220038  lbu         $v0, 0x38($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FBA44u;
            goto label_4fba44;
        }
    }
    ctx->pc = 0x4FB980u;
    // 0x4fb980: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4FB980u;
    SET_GPR_U32(ctx, 31, 0x4FB988u);
    ctx->pc = 0x4FB984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FB980u;
    // 0x4fb984: 0x265001b0  addiu       $s0, $s2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4FB980u, 0x4FB988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FB988u;
label_4fb988:
    // 0x4fb988: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4fb988u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fb98c: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4FB98Cu;
    SET_GPR_U32(ctx, 31, 0x4FB994u);
    ctx->pc = 0x4FB990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FB98Cu;
    // 0x4fb990: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4FB98Cu, 0x4FB994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FB994u;
label_4fb994:
    // 0x4fb994: 0x200b82d  daddu       $s7, $s0, $zero
    ctx->pc = 0x4fb994u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fb998: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4fb998u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fb99c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4fb99cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fb9a0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x4fb9a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fb9a4: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4FB9A4u;
    SET_GPR_U32(ctx, 31, 0x4FB9ACu);
    ctx->pc = 0x4FB9A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FB9A4u;
    // 0x4fb9a8: 0x3c150040  lui         $s5, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4FB9A4u, 0x4FB9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FB9ACu;
label_4fb9ac:
    // 0x4fb9ac: 0x3c10003f  lui         $s0, 0x3F
    ctx->pc = 0x4fb9acu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)63 << 16));
    // 0x4fb9b0: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x4fb9b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4fb9b4: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x4fb9b4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x4fb9b8: 0xc7ad0010  lwc1        $f13, 0x10($sp)
    ctx->pc = 0x4fb9b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x4fb9bc: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4FB9BCu;
    SET_GPR_U32(ctx, 31, 0x4FB9C4u);
    ctx->pc = 0x4FB9C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FB9BCu;
    // 0x4fb9c0: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4FB9BCu, 0x4FB9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FB9C4u;
label_4fb9c4:
    // 0x4fb9c4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4fb9c4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fb9c8: 0x8e4401c8  lw          $a0, 0x1C8($s2)
    ctx->pc = 0x4fb9c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4fb9cc: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4FB9CCu;
    SET_GPR_U32(ctx, 31, 0x4FB9D4u);
    ctx->pc = 0x4FB9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FB9CCu;
    // 0x4fb9d0: 0x2752821  addu        $a1, $s3, $s5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 21)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4FB9CCu, 0x4FB9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FB9D4u;
label_4fb9d4:
    // 0x4fb9d4: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x4fb9d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4fb9d8: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x4FB9D8u;
    {
        const bool branch_taken_0x4fb9d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4fb9d8) {
            ctx->pc = 0x4FB9DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FB9D8u;
            // 0x4fb9dc: 0x8e4401c8  lw          $a0, 0x1C8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FB9E8u;
            goto label_4fb9e8;
        }
    }
    ctx->pc = 0x4FB9E0u;
    // 0x4fb9e0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4FB9E0u;
    {
        const bool branch_taken_0x4fb9e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FB9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FB9E0u;
        // 0x4fb9e4: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fb9e0) {
            ctx->pc = 0x4FB9FCu;
            goto label_4fb9fc;
        }
    }
    ctx->pc = 0x4FB9E8u;
label_4fb9e8:
    // 0x4fb9e8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4FB9E8u;
    SET_GPR_U32(ctx, 31, 0x4FB9F0u);
    ctx->pc = 0x4FB9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FB9E8u;
    // 0x4fb9ec: 0x2752823  subu        $a1, $s3, $s5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 21)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4FB9E8u, 0x4FB9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FB9F0u;
label_4fb9f0:
    // 0x4fb9f0: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x4fb9f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4fb9f4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4FB9F4u;
    {
        const bool branch_taken_0x4fb9f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FB9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FB9F4u;
        // 0x4fb9f8: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fb9f4) {
            ctx->pc = 0x4FBA04u;
            goto label_4fba04;
        }
    }
    ctx->pc = 0x4FB9FCu;
label_4fb9fc:
    // 0x4fb9fc: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x4fb9fcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4fba00: 0xa6220024  sh          $v0, 0x24($s1)
    ctx->pc = 0x4fba00u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 36), (uint16_t)GPR_U32(ctx, 2));
label_4fba04:
    // 0x4fba04: 0x1280000e  beqz        $s4, . + 4 + (0xE << 2)
    ctx->pc = 0x4FBA04u;
    {
        const bool branch_taken_0x4fba04 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FBA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FBA04u;
        // 0x4fba08: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fba04) {
            ctx->pc = 0x4FBA40u;
            goto label_4fba40;
        }
    }
    ctx->pc = 0x4FBA0Cu;
    // 0x4fba0c: 0x24050028  addiu       $a1, $zero, 0x28
    ctx->pc = 0x4fba0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x4fba10: 0xc1d0816  jal         func_742058
    ctx->pc = 0x4FBA10u;
    SET_GPR_U32(ctx, 31, 0x4FBA18u);
    ctx->pc = 0x4FBA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FBA10u;
    // 0x4fba14: 0x24060050  addiu       $a2, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x742058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742058u, 0x4FBA10u, 0x4FBA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FBA18u;
label_4fba18:
    // 0x4fba18: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4fba18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4fba1c: 0xa6220020  sh          $v0, 0x20($s1)
    ctx->pc = 0x4fba1cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 32), (uint16_t)GPR_U32(ctx, 2));
    // 0x4fba20: 0xa2230038  sb          $v1, 0x38($s1)
    ctx->pc = 0x4fba20u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 56), (uint8_t)GPR_U32(ctx, 3));
    // 0x4fba24: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x4fba24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fba28: 0x2404002b  addiu       $a0, $zero, 0x2B
    ctx->pc = 0x4fba28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x4fba2c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4fba2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fba30: 0x8e460000  lw          $a2, 0x0($s2)
    ctx->pc = 0x4fba30u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4fba34: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x4fba34u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fba38: 0xc1c3e58  jal         func_70F960
    ctx->pc = 0x4FBA38u;
    SET_GPR_U32(ctx, 31, 0x4FBA40u);
    ctx->pc = 0x4FBA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FBA38u;
    // 0x4fba3c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F960u, 0x4FBA38u, 0x4FBA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FBA40u;
label_4fba40:
    // 0x4fba40: 0x92220038  lbu         $v0, 0x38($s1)
    ctx->pc = 0x4fba40u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 56)));
label_4fba44:
    // 0x4fba44: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x4FBA44u;
    {
        const bool branch_taken_0x4fba44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FBA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FBA44u;
        // 0x4fba48: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fba44) {
            ctx->pc = 0x4FBAC4u;
            goto label_4fbac4;
        }
    }
    ctx->pc = 0x4FBA4Cu;
    // 0x4fba4c: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x4fba4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x4fba50: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x4fba50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x4fba54: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x4FBA54u;
    {
        const bool branch_taken_0x4fba54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FBA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FBA54u;
        // 0x4fba58: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fba54) {
            ctx->pc = 0x4FBAC4u;
            goto label_4fbac4;
        }
    }
    ctx->pc = 0x4FBA5Cu;
    // 0x4fba5c: 0xc147480  jal         func_51D200
    ctx->pc = 0x4FBA5Cu;
    SET_GPR_U32(ctx, 31, 0x4FBA64u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4FBA5Cu, 0x4FBA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FBA64u;
label_4fba64:
    // 0x4fba64: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4fba64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fba68: 0x12000016  beqz        $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x4FBA68u;
    {
        const bool branch_taken_0x4fba68 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FBA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FBA68u;
        // 0x4fba6c: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fba68) {
            ctx->pc = 0x4FBAC4u;
            goto label_4fbac4;
        }
    }
    ctx->pc = 0x4FBA70u;
    // 0x4fba70: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x4fba70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4fba74: 0xc14df54  jal         func_537D50
    ctx->pc = 0x4FBA74u;
    SET_GPR_U32(ctx, 31, 0x4FBA7Cu);
    ctx->pc = 0x4FBA78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FBA74u;
    // 0x4fba78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x4FBA74u, 0x4FBA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FBA7Cu;
label_4fba7c:
    // 0x4fba7c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x4fba7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x4fba80: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x4fba80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x4fba84: 0x24a51748  addiu       $a1, $a1, 0x1748
    ctx->pc = 0x4fba84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5960));
    // 0x4fba88: 0x8fb00020  lw          $s0, 0x20($sp)
    ctx->pc = 0x4fba88u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4fba8c: 0xc1ec2d4  jal         func_7B0B50
    ctx->pc = 0x4FBA8Cu;
    SET_GPR_U32(ctx, 31, 0x4FBA94u);
    ctx->pc = 0x4FBA90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FBA8Cu;
    // 0x4fba90: 0x8c440064  lw          $a0, 0x64($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0B50u, 0x4FBA8Cu, 0x4FBA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FBA94u;
label_4fba94:
    // 0x4fba94: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4fba94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fba98: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4fba98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fba9c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x4fba9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fbaa0: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x4fbaa0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x4fbaa4: 0xc14e4be  jal         func_5392F8
    ctx->pc = 0x4FBAA4u;
    SET_GPR_U32(ctx, 31, 0x4FBAACu);
    ctx->pc = 0x4FBAA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FBAA4u;
    // 0x4fbaa8: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5392F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5392F8u, 0x4FBAA4u, 0x4FBAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FBAACu;
label_4fbaac:
    // 0x4fbaac: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4FBAACu;
    {
        const bool branch_taken_0x4fbaac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FBAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FBAACu;
        // 0x4fbab0: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fbaac) {
            ctx->pc = 0x4FBAC4u;
            goto label_4fbac4;
        }
    }
    ctx->pc = 0x4FBAB4u;
label_4fbab4:
    // 0x4fbab4: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x4fbab4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x4fbab8: 0xc14e492  jal         func_539248
    ctx->pc = 0x4FBAB8u;
    SET_GPR_U32(ctx, 31, 0x4FBAC0u);
    ctx->pc = 0x4FBABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FBAB8u;
    // 0x4fbabc: 0x24850010  addiu       $a1, $a0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x539248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x539248u, 0x4FBAB8u, 0x4FBAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FBAC0u;
label_4fbac0:
    // 0x4fbac0: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x4fbac0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_4fbac4:
    // 0x4fbac4: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x4fbac4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_4fbac8:
    // 0x4fbac8: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x4fbac8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4fbacc: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x4fbaccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4fbad0: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x4fbad0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4fbad4: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x4fbad4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4fbad8: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x4fbad8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4fbadc: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x4fbadcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4fbae0: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x4fbae0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4fbae4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x4fbae4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4fbae8: 0x3e00008  jr          $ra
    ctx->pc = 0x4FBAE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4FBAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FBAE8u;
        // 0x4fbaec: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4FBAE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4FBAF0u;
    // 0x4fbaf0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4fbaf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4fbaf4: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x4fbaf4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x4fbaf8: 0x8c636a44  lw          $v1, 0x6A44($v1)
    ctx->pc = 0x4fbaf8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x906A44u));
    // 0x4fbafc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4fbafcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4fbb00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4fbb00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4fbb04: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4fbb04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fbb08: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x4fbb08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4fbb0c: 0x14500012  bne         $v0, $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4FBB0Cu;
    {
        const bool branch_taken_0x4fbb0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x4fbb0c) {
            ctx->pc = 0x4FBB58u;
            goto label_4fbb58;
        }
    }
    ctx->pc = 0x4FBB14u;
    // 0x4fbb14: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x4FBB14u;
    SET_GPR_U32(ctx, 31, 0x4FBB1Cu);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x4FBB14u, 0x4FBB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FBB1Cu;
label_4fbb1c:
    // 0x4fbb1c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4FBB1Cu;
    {
        const bool branch_taken_0x4fbb1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fbb1c) {
            ctx->pc = 0x4FBB58u;
            goto label_4fbb58;
        }
    }
    ctx->pc = 0x4FBB24u;
    // 0x4fbb24: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4FBB24u;
    SET_GPR_U32(ctx, 31, 0x4FBB2Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4FBB24u, 0x4FBB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FBB2Cu;
label_4fbb2c:
    // 0x4fbb2c: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x4fbb2cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x4fbb30: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4fbb30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fbb34: 0xc16aff8  jal         func_5ABFE0
    ctx->pc = 0x4FBB34u;
    SET_GPR_U32(ctx, 31, 0x4FBB3Cu);
    ctx->pc = 0x4FBB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FBB34u;
    // 0x4fbb38: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABFE0u, 0x4FBB34u, 0x4FBB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FBB3Cu;
label_4fbb3c:
    // 0x4fbb3c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x4fbb3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4fbb40: 0x1043000d  beq         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x4FBB40u;
    {
        const bool branch_taken_0x4fbb40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4FBB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FBB40u;
        // 0x4fbb44: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fbb40) {
            ctx->pc = 0x4FBB78u;
            goto label_4fbb78;
        }
    }
    ctx->pc = 0x4FBB48u;
    // 0x4fbb48: 0xc16da10  jal         func_5B6840
    ctx->pc = 0x4FBB48u;
    SET_GPR_U32(ctx, 31, 0x4FBB50u);
    ctx->pc = 0x5B6840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6840u, 0x4FBB48u, 0x4FBB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FBB50u;
label_4fbb50:
    // 0x4fbb50: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4FBB50u;
    {
        const bool branch_taken_0x4fbb50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FBB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FBB50u;
        // 0x4fbb54: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fbb50) {
            ctx->pc = 0x4FBB78u;
            goto label_4fbb78;
        }
    }
    ctx->pc = 0x4FBB58u;
label_4fbb58:
    // 0x4fbb58: 0xc152090  jal         func_548240
    ctx->pc = 0x4FBB58u;
    SET_GPR_U32(ctx, 31, 0x4FBB60u);
    ctx->pc = 0x4FBB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FBB58u;
    // 0x4fbb5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x548240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x548240u, 0x4FBB58u, 0x4FBB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FBB60u;
label_4fbb60:
    // 0x4fbb60: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4FBB60u;
    {
        const bool branch_taken_0x4fbb60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FBB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FBB60u;
        // 0x4fbb64: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fbb60) {
            ctx->pc = 0x4FBB78u;
            goto label_4fbb78;
        }
    }
    ctx->pc = 0x4FBB68u;
    // 0x4fbb68: 0xc151e22  jal         func_547888
    ctx->pc = 0x4FBB68u;
    SET_GPR_U32(ctx, 31, 0x4FBB70u);
    ctx->pc = 0x4FBB6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FBB68u;
    // 0x4fbb6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x547888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x547888u, 0x4FBB68u, 0x4FBB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FBB70u;
label_4fbb70:
    // 0x4fbb70: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4FBB70u;
    {
        const bool branch_taken_0x4fbb70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FBB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FBB70u;
        // 0x4fbb74: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fbb70) {
            ctx->pc = 0x4FBB7Cu;
            goto label_4fbb7c;
        }
    }
    ctx->pc = 0x4FBB78u;
label_4fbb78:
    // 0x4fbb78: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4fbb78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4fbb7c:
    // 0x4fbb7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4fbb7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4fbb80: 0x3e00008  jr          $ra
    ctx->pc = 0x4FBB80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4FBB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FBB80u;
        // 0x4fbb84: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4FBB80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4FBB88u;
}
