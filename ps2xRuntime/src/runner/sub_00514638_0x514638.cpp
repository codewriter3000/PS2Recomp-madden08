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

// Function: sub_00514638
// Address: 0x514638 - 0x514b30
void sub_00514638_0x514638(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00514638_0x514638");
#endif

    switch (ctx->pc) {
        case 0x51469cu: goto label_51469c;
        case 0x5146a4u: goto label_5146a4;
        case 0x5146c4u: goto label_5146c4;
        case 0x5146d4u: goto label_5146d4;
        case 0x514728u: goto label_514728;
        case 0x514740u: goto label_514740;
        case 0x514778u: goto label_514778;
        case 0x514790u: goto label_514790;
        case 0x5147a8u: goto label_5147a8;
        case 0x5147c0u: goto label_5147c0;
        case 0x5147d8u: goto label_5147d8;
        case 0x5148c8u: goto label_5148c8;
        case 0x5148e0u: goto label_5148e0;
        case 0x5148f4u: goto label_5148f4;
        case 0x51490cu: goto label_51490c;
        case 0x51493cu: goto label_51493c;
        case 0x5149a0u: goto label_5149a0;
        case 0x5149c4u: goto label_5149c4;
        case 0x5149e8u: goto label_5149e8;
        default: break;
    }

    ctx->pc = 0x514638u;

    // 0x514638: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x514638u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x51463c: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x51463cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x514640: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x514640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x514644: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x514644u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x514648: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x514648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x51464c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x51464cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x514650: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x514650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x514654: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x514654u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x514658: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x514658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x51465c: 0x3417ffff  ori         $s7, $zero, 0xFFFF
    ctx->pc = 0x51465cu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x514660: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x514660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x514664: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x514664u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x514668: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x514668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x51466c: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x51466cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x514670: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x514670u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x514674: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x514674u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x514678: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x514678u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x51467c: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x51467cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x514680: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x514680u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x514684: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x514684u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x514688: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x514688u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x51468c: 0x1220011a  beqz        $s1, . + 4 + (0x11A << 2)
    ctx->pc = 0x51468Cu;
    {
        const bool branch_taken_0x51468c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x514690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51468Cu;
        // 0x514690: 0xa2400033  sb          $zero, 0x33($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 51), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51468c) {
            ctx->pc = 0x514AF8u;
            goto label_514af8;
        }
    }
    ctx->pc = 0x514694u;
    // 0x514694: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x514694u;
    SET_GPR_U32(ctx, 31, 0x51469Cu);
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x514694u, 0x51469Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51469Cu;
label_51469c:
    // 0x51469c: 0xc16dc1a  jal         func_5B7068
    ctx->pc = 0x51469Cu;
    SET_GPR_U32(ctx, 31, 0x5146A4u);
    ctx->pc = 0x5146A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51469Cu;
    // 0x5146a0: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7068u, 0x51469Cu, 0x5146A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5146A4u;
label_5146a4:
    // 0x5146a4: 0x12400114  beqz        $s2, . + 4 + (0x114 << 2)
    ctx->pc = 0x5146A4u;
    {
        const bool branch_taken_0x5146a4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x5146A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5146A4u;
        // 0x5146a8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5146a4) {
            ctx->pc = 0x514AF8u;
            goto label_514af8;
        }
    }
    ctx->pc = 0x5146ACu;
    // 0x5146ac: 0x12c00113  beqz        $s6, . + 4 + (0x113 << 2)
    ctx->pc = 0x5146ACu;
    {
        const bool branch_taken_0x5146ac = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x5146B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5146ACu;
        // 0x5146b0: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5146ac) {
            ctx->pc = 0x514AFCu;
            goto label_514afc;
        }
    }
    ctx->pc = 0x5146B4u;
    // 0x5146b4: 0x52000112  beql        $s0, $zero, . + 4 + (0x112 << 2)
    ctx->pc = 0x5146B4u;
    {
        const bool branch_taken_0x5146b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x5146b4) {
            ctx->pc = 0x5146B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5146B4u;
            // 0x5146b8: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x514B00u;
            goto label_514b00;
        }
    }
    ctx->pc = 0x5146BCu;
    // 0x5146bc: 0xc147690  jal         func_51DA40
    ctx->pc = 0x5146BCu;
    SET_GPR_U32(ctx, 31, 0x5146C4u);
    ctx->pc = 0x5146C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5146BCu;
    // 0x5146c0: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA40u, 0x5146BCu, 0x5146C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5146C4u;
label_5146c4:
    // 0x5146c4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5146C4u;
    {
        const bool branch_taken_0x5146c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5146C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5146C4u;
        // 0x5146c8: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5146c4) {
            ctx->pc = 0x5146E8u;
            goto label_5146e8;
        }
    }
    ctx->pc = 0x5146CCu;
    // 0x5146cc: 0xc1487ea  jal         func_521FA8
    ctx->pc = 0x5146CCu;
    SET_GPR_U32(ctx, 31, 0x5146D4u);
    ctx->pc = 0x5146D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5146CCu;
    // 0x5146d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521FA8u, 0x5146CCu, 0x5146D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5146D4u;
label_5146d4:
    // 0x5146d4: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x5146d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5146d8: 0x5443000b  bnel        $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x5146D8u;
    {
        const bool branch_taken_0x5146d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5146d8) {
            ctx->pc = 0x5146DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5146D8u;
            // 0x5146dc: 0x8e35032c  lw          $s5, 0x32C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x514708u;
            goto label_514708;
        }
    }
    ctx->pc = 0x5146E0u;
    // 0x5146e0: 0x10000106  b           . + 4 + (0x106 << 2)
    ctx->pc = 0x5146E0u;
    {
        const bool branch_taken_0x5146e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5146E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5146E0u;
        // 0x5146e4: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5146e0) {
            ctx->pc = 0x514AFCu;
            goto label_514afc;
        }
    }
    ctx->pc = 0x5146E8u;
label_5146e8:
    // 0x5146e8: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x5146e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5146ec: 0x30422000  andi        $v0, $v0, 0x2000
    ctx->pc = 0x5146ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8192);
    // 0x5146f0: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x5146F0u;
    {
        const bool branch_taken_0x5146f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5146f0) {
            ctx->pc = 0x5146F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5146F0u;
            // 0x5146f4: 0x8e35032c  lw          $s5, 0x32C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x514708u;
            goto label_514708;
        }
    }
    ctx->pc = 0x5146F8u;
    // 0x5146f8: 0x82020016  lb          $v0, 0x16($s0)
    ctx->pc = 0x5146f8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 22)));
    // 0x5146fc: 0x144000ff  bnez        $v0, . + 4 + (0xFF << 2)
    ctx->pc = 0x5146FCu;
    {
        const bool branch_taken_0x5146fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x514700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5146FCu;
        // 0x514700: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5146fc) {
            ctx->pc = 0x514AFCu;
            goto label_514afc;
        }
    }
    ctx->pc = 0x514704u;
    // 0x514704: 0x8e35032c  lw          $s5, 0x32C($s1)
    ctx->pc = 0x514704u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
label_514708:
    // 0x514708: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x514708u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x51470c: 0x16e20015  bne         $s7, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x51470Cu;
    {
        const bool branch_taken_0x51470c = (GPR_U64(ctx, 23) != GPR_U64(ctx, 2));
        ctx->pc = 0x514710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51470Cu;
        // 0x514710: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51470c) {
            ctx->pc = 0x514764u;
            goto label_514764;
        }
    }
    ctx->pc = 0x514714u;
    // 0x514714: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x514714u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x514718: 0x341effff  ori         $fp, $zero, 0xFFFF
    ctx->pc = 0x514718u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x51471c: 0x24502288  addiu       $s0, $v0, 0x2288
    ctx->pc = 0x51471cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 8840));
    // 0x514720: 0x96060000  lhu         $a2, 0x0($s0)
    ctx->pc = 0x514720u;
    SET_GPR_U32(ctx, 6, (uint16_t)FAST_READ16(0x8B2288u));
    // 0x514724: 0x0  nop
    ctx->pc = 0x514724u;
    // NOP
label_514728:
    // 0x514728: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x514728u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51472c: 0x8e240328  lw          $a0, 0x328($s1)
    ctx->pc = 0x51472cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x514730: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x514730u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x514734: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x514734u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x514738: 0xc1e976e  jal         func_7A5DB8
    ctx->pc = 0x514738u;
    SET_GPR_U32(ctx, 31, 0x514740u);
    ctx->pc = 0x51473Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x514738u;
    // 0x51473c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5DB8u, 0x514738u, 0x514740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514740u;
label_514740:
    // 0x514740: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x514740u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x514744: 0x2e620018  sltiu       $v0, $s3, 0x18
    ctx->pc = 0x514744u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
    // 0x514748: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x514748u;
    {
        const bool branch_taken_0x514748 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51474Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x514748u;
        // 0x51474c: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x514748) {
            ctx->pc = 0x51475Cu;
            goto label_51475c;
        }
    }
    ctx->pc = 0x514750u;
    // 0x514750: 0x52fefff5  beql        $s7, $fp, . + 4 + (-0xB << 2)
    ctx->pc = 0x514750u;
    {
        const bool branch_taken_0x514750 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 30));
        if (branch_taken_0x514750) {
            ctx->pc = 0x514754u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x514750u;
            // 0x514754: 0x96060000  lhu         $a2, 0x0($s0) (Delay Slot)
            SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x514728u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_514728;
        }
    }
    ctx->pc = 0x514758u;
    // 0x514758: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x514758u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_51475c:
    // 0x51475c: 0x12e200e7  beq         $s7, $v0, . + 4 + (0xE7 << 2)
    ctx->pc = 0x51475Cu;
    {
        const bool branch_taken_0x51475c = (GPR_U64(ctx, 23) == GPR_U64(ctx, 2));
        ctx->pc = 0x514760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51475Cu;
        // 0x514760: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51475c) {
            ctx->pc = 0x514AFCu;
            goto label_514afc;
        }
    }
    ctx->pc = 0x514764u;
label_514764:
    // 0x514764: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x514764u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x514768: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x514768u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51476c: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x51476cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x514770: 0xc145166  jal         func_514598
    ctx->pc = 0x514770u;
    SET_GPR_U32(ctx, 31, 0x514778u);
    ctx->pc = 0x514774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x514770u;
    // 0x514774: 0x3406c001  ori         $a2, $zero, 0xC001 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49153);
    ctx->in_delay_slot = false;
    ctx->pc = 0x514598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x514598u, 0x514770u, 0x514778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514778u;
label_514778:
    // 0x514778: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x514778u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x51477c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x51477cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x514780: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x514780u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x514784: 0x3406c00e  ori         $a2, $zero, 0xC00E
    ctx->pc = 0x514784u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49166);
    // 0x514788: 0xc145166  jal         func_514598
    ctx->pc = 0x514788u;
    SET_GPR_U32(ctx, 31, 0x514790u);
    ctx->pc = 0x51478Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x514788u;
    // 0x51478c: 0xa2420033  sb          $v0, 0x33($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 51), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x514598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x514598u, 0x514788u, 0x514790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514790u;
label_514790:
    // 0x514790: 0x37a70008  ori         $a3, $sp, 0x8
    ctx->pc = 0x514790u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x514794: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x514794u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x514798: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x514798u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51479c: 0x3406c004  ori         $a2, $zero, 0xC004
    ctx->pc = 0x51479cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49156);
    // 0x5147a0: 0xc145166  jal         func_514598
    ctx->pc = 0x5147A0u;
    SET_GPR_U32(ctx, 31, 0x5147A8u);
    ctx->pc = 0x5147A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5147A0u;
    // 0x5147a4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x514598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x514598u, 0x5147A0u, 0x5147A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5147A8u;
label_5147a8:
    // 0x5147a8: 0x37a7000c  ori         $a3, $sp, 0xC
    ctx->pc = 0x5147a8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x5147ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5147acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5147b0: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x5147b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5147b4: 0x3406c020  ori         $a2, $zero, 0xC020
    ctx->pc = 0x5147b4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49184);
    // 0x5147b8: 0xc145166  jal         func_514598
    ctx->pc = 0x5147B8u;
    SET_GPR_U32(ctx, 31, 0x5147C0u);
    ctx->pc = 0x5147BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5147B8u;
    // 0x5147bc: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x514598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x514598u, 0x5147B8u, 0x5147C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5147C0u;
label_5147c0:
    // 0x5147c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5147c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5147c4: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x5147c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5147c8: 0x3406c018  ori         $a2, $zero, 0xC018
    ctx->pc = 0x5147c8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49176);
    // 0x5147cc: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x5147ccu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5147d0: 0xc145166  jal         func_514598
    ctx->pc = 0x5147D0u;
    SET_GPR_U32(ctx, 31, 0x5147D8u);
    ctx->pc = 0x5147D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5147D0u;
    // 0x5147d4: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x514598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x514598u, 0x5147D0u, 0x5147D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5147D8u;
label_5147d8:
    // 0x5147d8: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x5147d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x5147dc: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x5147dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x5147e0: 0x2e31818  mult        $v1, $s7, $v1
    ctx->pc = 0x5147e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 23) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5147e4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5147e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5147e8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5147e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5147ec: 0x8e25032c  lw          $a1, 0x32C($s1)
    ctx->pc = 0x5147ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x5147f0: 0x3c06008b  lui         $a2, 0x8B
    ctx->pc = 0x5147f0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)139 << 16));
    // 0x5147f4: 0x2662ffff  addiu       $v0, $s3, -0x1
    ctx->pc = 0x5147f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    // 0x5147f8: 0x24c42288  addiu       $a0, $a2, 0x2288
    ctx->pc = 0x5147f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 8840));
    // 0x5147fc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5147fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x514800: 0x24060060  addiu       $a2, $zero, 0x60
    ctx->pc = 0x514800u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x514804: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x514804u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x514808: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x514808u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x51480c: 0xc4600050  lwc1        $f0, 0x50($v1)
    ctx->pc = 0x51480cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x514810: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x514810u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x514814: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x514814u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x514818: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x514818u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x51481c: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x51481cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x514820: 0x1086000a  beq         $a0, $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x514820u;
    {
        const bool branch_taken_0x514820 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 6));
        ctx->pc = 0x514824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x514820u;
        // 0x514824: 0x3055ffff  andi        $s5, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x514820) {
            ctx->pc = 0x51484Cu;
            goto label_51484c;
        }
    }
    ctx->pc = 0x514828u;
    // 0x514828: 0x2402005d  addiu       $v0, $zero, 0x5D
    ctx->pc = 0x514828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 93));
    // 0x51482c: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x51482Cu;
    {
        const bool branch_taken_0x51482c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x514830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51482Cu;
        // 0x514830: 0x240200b5  addiu       $v0, $zero, 0xB5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 181));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51482c) {
            ctx->pc = 0x51484Cu;
            goto label_51484c;
        }
    }
    ctx->pc = 0x514834u;
    // 0x514834: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x514834u;
    {
        const bool branch_taken_0x514834 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x514838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x514834u;
        // 0x514838: 0x24020109  addiu       $v0, $zero, 0x109 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 265));
        ctx->in_delay_slot = false;
        if (branch_taken_0x514834) {
            ctx->pc = 0x51484Cu;
            goto label_51484c;
        }
    }
    ctx->pc = 0x51483Cu;
    // 0x51483c: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x51483Cu;
    {
        const bool branch_taken_0x51483c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x514840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51483Cu;
        // 0x514840: 0x24020117  addiu       $v0, $zero, 0x117 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 279));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51483c) {
            ctx->pc = 0x51484Cu;
            goto label_51484c;
        }
    }
    ctx->pc = 0x514844u;
    // 0x514844: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x514844u;
    {
        const bool branch_taken_0x514844 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x514848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x514844u;
        // 0x514848: 0x8fa30018  lw          $v1, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x514844) {
            ctx->pc = 0x514858u;
            goto label_514858;
        }
    }
    ctx->pc = 0x51484Cu;
label_51484c:
    // 0x51484c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x51484cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x514850: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x514850u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x514854: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x514854u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_514858:
    // 0x514858: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x514858u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51485c: 0x203100b  movn        $v0, $s0, $v1
    ctx->pc = 0x51485cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x514860: 0x13c00003  beqz        $fp, . + 4 + (0x3 << 2)
    ctx->pc = 0x514860u;
    {
        const bool branch_taken_0x514860 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x514864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x514860u;
        // 0x514864: 0x50800b  movn        $s0, $v0, $s0 (Delay Slot)
        if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x514860) {
            ctx->pc = 0x514870u;
            goto label_514870;
        }
    }
    ctx->pc = 0x514868u;
    // 0x514868: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x514868u;
    {
        const bool branch_taken_0x514868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51486Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x514868u;
        // 0x51486c: 0x97a2000c  lhu         $v0, 0xC($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x514868) {
            ctx->pc = 0x5148D0u;
            goto label_5148d0;
        }
    }
    ctx->pc = 0x514870u;
label_514870:
    // 0x514870: 0x92420033  lbu         $v0, 0x33($s2)
    ctx->pc = 0x514870u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 51)));
    // 0x514874: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x514874u;
    {
        const bool branch_taken_0x514874 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x514878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x514874u;
        // 0x514878: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x514874) {
            ctx->pc = 0x514894u;
            goto label_514894;
        }
    }
    ctx->pc = 0x51487Cu;
    // 0x51487c: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x51487Cu;
    {
        const bool branch_taken_0x51487c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x514880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51487Cu;
        // 0x514880: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51487c) {
            ctx->pc = 0x51489Cu;
            goto label_51489c;
        }
    }
    ctx->pc = 0x514884u;
    // 0x514884: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x514884u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x514888: 0x82182a  slt         $v1, $a0, $v0
    ctx->pc = 0x514888u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x51488c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x51488Cu;
    {
        const bool branch_taken_0x51488c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x514890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51488Cu;
        // 0x514890: 0x83100b  movn        $v0, $a0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51488c) {
            ctx->pc = 0x5148D0u;
            goto label_5148d0;
        }
    }
    ctx->pc = 0x514894u;
label_514894:
    // 0x514894: 0x1600000e  bnez        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x514894u;
    {
        const bool branch_taken_0x514894 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x514898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x514894u;
        // 0x514898: 0x97a20004  lhu         $v0, 0x4($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x514894) {
            ctx->pc = 0x5148D0u;
            goto label_5148d0;
        }
    }
    ctx->pc = 0x51489Cu;
label_51489c:
    // 0x51489c: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x51489cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x5148a0: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5148A0u;
    {
        const bool branch_taken_0x5148a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5148A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5148A0u;
        // 0x5148a4: 0x97a20000  lhu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5148a0) {
            ctx->pc = 0x5148D0u;
            goto label_5148d0;
        }
    }
    ctx->pc = 0x5148A8u;
    // 0x5148a8: 0x16800009  bnez        $s4, . + 4 + (0x9 << 2)
    ctx->pc = 0x5148A8u;
    {
        const bool branch_taken_0x5148a8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x5148ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5148A8u;
        // 0x5148ac: 0x97a20008  lhu         $v0, 0x8($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5148a8) {
            ctx->pc = 0x5148D0u;
            goto label_5148d0;
        }
    }
    ctx->pc = 0x5148B0u;
    // 0x5148b0: 0x2402007c  addiu       $v0, $zero, 0x7C
    ctx->pc = 0x5148b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x5148b4: 0x8e23032c  lw          $v1, 0x32C($s1)
    ctx->pc = 0x5148b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x5148b8: 0x2e21018  mult        $v0, $s7, $v0
    ctx->pc = 0x5148b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 23) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5148bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5148bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5148c0: 0xc1ea544  jal         func_7A9510
    ctx->pc = 0x5148C0u;
    SET_GPR_U32(ctx, 31, 0x5148C8u);
    ctx->pc = 0x5148C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5148C0u;
    // 0x5148c4: 0x8c44004c  lw          $a0, 0x4C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9510u, 0x5148C0u, 0x5148C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5148C8u;
label_5148c8:
    // 0x5148c8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5148c8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5148cc: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x5148ccu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_5148d0:
    // 0x5148d0: 0xa6420026  sh          $v0, 0x26($s2)
    ctx->pc = 0x5148d0u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 2));
    // 0x5148d4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x5148d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5148d8: 0xc1487ea  jal         func_521FA8
    ctx->pc = 0x5148D8u;
    SET_GPR_U32(ctx, 31, 0x5148E0u);
    ctx->pc = 0x5148DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5148D8u;
    // 0x5148dc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521FA8u, 0x5148D8u, 0x5148E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5148E0u;
label_5148e0:
    // 0x5148e0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x5148e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5148e4: 0x5443001e  bnel        $v0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x5148E4u;
    {
        const bool branch_taken_0x5148e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5148e4) {
            ctx->pc = 0x5148E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5148E4u;
            // 0x5148e8: 0x86420026  lh          $v0, 0x26($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x514960u;
            goto label_514960;
        }
    }
    ctx->pc = 0x5148ECu;
    // 0x5148ec: 0xc14756a  jal         func_51D5A8
    ctx->pc = 0x5148ECu;
    SET_GPR_U32(ctx, 31, 0x5148F4u);
    ctx->pc = 0x5148F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5148ECu;
    // 0x5148f0: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D5A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D5A8u, 0x5148ECu, 0x5148F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5148F4u;
label_5148f4:
    // 0x5148f4: 0x2c420014  sltiu       $v0, $v0, 0x14
    ctx->pc = 0x5148f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x5148f8: 0x50400019  beql        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x5148F8u;
    {
        const bool branch_taken_0x5148f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5148f8) {
            ctx->pc = 0x5148FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5148F8u;
            // 0x5148fc: 0x86420026  lh          $v0, 0x26($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x514960u;
            goto label_514960;
        }
    }
    ctx->pc = 0x514900u;
    // 0x514900: 0x86500026  lh          $s0, 0x26($s2)
    ctx->pc = 0x514900u;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
    // 0x514904: 0xc14756a  jal         func_51D5A8
    ctx->pc = 0x514904u;
    SET_GPR_U32(ctx, 31, 0x51490Cu);
    ctx->pc = 0x514908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x514904u;
    // 0x514908: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D5A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D5A8u, 0x514904u, 0x51490Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51490Cu;
label_51490c:
    // 0x51490c: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x51490cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x514910: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x514910u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x514914: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x514914u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x514918: 0x31c03  sra         $v1, $v1, 16
    ctx->pc = 0x514918u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 16));
    // 0x51491c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x51491cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x514920: 0x203802a  slt         $s0, $s0, $v1
    ctx->pc = 0x514920u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x514924: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x514924u;
    {
        const bool branch_taken_0x514924 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x514924) {
            ctx->pc = 0x514934u;
            goto label_514934;
        }
    }
    ctx->pc = 0x51492Cu;
    // 0x51492c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x51492Cu;
    {
        const bool branch_taken_0x51492c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x514930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51492Cu;
        // 0x514930: 0x96430026  lhu         $v1, 0x26($s2) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51492c) {
            ctx->pc = 0x514944u;
            goto label_514944;
        }
    }
    ctx->pc = 0x514934u;
label_514934:
    // 0x514934: 0xc14756a  jal         func_51D5A8
    ctx->pc = 0x514934u;
    SET_GPR_U32(ctx, 31, 0x51493Cu);
    ctx->pc = 0x514938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x514934u;
    // 0x514938: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D5A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D5A8u, 0x514934u, 0x51493Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51493Cu;
label_51493c:
    // 0x51493c: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x51493cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x514940: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x514940u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_514944:
    // 0x514944: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x514944u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x514948: 0x41400  sll         $v0, $a0, 16
    ctx->pc = 0x514948u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x51494c: 0x18400002  blez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x51494Cu;
    {
        const bool branch_taken_0x51494c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x514950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51494Cu;
        // 0x514950: 0xa6430026  sh          $v1, 0x26($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51494c) {
            ctx->pc = 0x514958u;
            goto label_514958;
        }
    }
    ctx->pc = 0x514954u;
    // 0x514954: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x514954u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_514958:
    // 0x514958: 0xa6440026  sh          $a0, 0x26($s2)
    ctx->pc = 0x514958u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 4));
    // 0x51495c: 0x86420026  lh          $v0, 0x26($s2)
    ctx->pc = 0x51495cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
label_514960:
    // 0x514960: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x514960u;
    {
        const bool branch_taken_0x514960 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x514964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x514960u;
        // 0x514964: 0x96430026  lhu         $v1, 0x26($s2) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x514960) {
            ctx->pc = 0x51496Cu;
            goto label_51496c;
        }
    }
    ctx->pc = 0x514968u;
    // 0x514968: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x514968u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_51496c:
    // 0x51496c: 0x12800003  beqz        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x51496Cu;
    {
        const bool branch_taken_0x51496c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x514970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51496Cu;
        // 0x514970: 0xa6430026  sh          $v1, 0x26($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51496c) {
            ctx->pc = 0x51497Cu;
            goto label_51497c;
        }
    }
    ctx->pc = 0x514974u;
    // 0x514974: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x514974u;
    {
        const bool branch_taken_0x514974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x514978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x514974u;
        // 0x514978: 0x8fb30008  lw          $s3, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x514974) {
            ctx->pc = 0x5149B8u;
            goto label_5149b8;
        }
    }
    ctx->pc = 0x51497Cu;
label_51497c:
    // 0x51497c: 0x92420033  lbu         $v0, 0x33($s2)
    ctx->pc = 0x51497cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 51)));
    // 0x514980: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x514980u;
    {
        const bool branch_taken_0x514980 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x514984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x514980u;
        // 0x514984: 0x8fb30000  lw          $s3, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x514980) {
            ctx->pc = 0x5149B8u;
            goto label_5149b8;
        }
    }
    ctx->pc = 0x514988u;
    // 0x514988: 0x2402007c  addiu       $v0, $zero, 0x7C
    ctx->pc = 0x514988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x51498c: 0x8e23032c  lw          $v1, 0x32C($s1)
    ctx->pc = 0x51498cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x514990: 0x2e21018  mult        $v0, $s7, $v0
    ctx->pc = 0x514990u;
    { int64_t result = (int64_t)GPR_S32(ctx, 23) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x514994: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x514994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x514998: 0xc1ea544  jal         func_7A9510
    ctx->pc = 0x514998u;
    SET_GPR_U32(ctx, 31, 0x5149A0u);
    ctx->pc = 0x51499Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x514998u;
    // 0x51499c: 0x8c44004c  lw          $a0, 0x4C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9510u, 0x514998u, 0x5149A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5149A0u;
label_5149a0:
    // 0x5149a0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5149a0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5149a4: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x5149a4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x5149a8: 0x151080  sll         $v0, $s5, 2
    ctx->pc = 0x5149a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    // 0x5149ac: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x5149acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x5149b0: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x5149b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x5149b4: 0x629823  subu        $s3, $v1, $v0
    ctx->pc = 0x5149b4u;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_5149b8:
    // 0x5149b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5149b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5149bc: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5149BCu;
    SET_GPR_U32(ctx, 31, 0x5149C4u);
    ctx->pc = 0x5149C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5149BCu;
    // 0x5149c0: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5149BCu, 0x5149C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5149C4u;
label_5149c4:
    // 0x5149c4: 0x24110003  addiu       $s1, $zero, 0x3
    ctx->pc = 0x5149c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5149c8: 0x86450026  lh          $a1, 0x26($s2)
    ctx->pc = 0x5149c8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
    // 0x5149cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5149ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5149d0: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5149D0u;
    {
        const bool branch_taken_0x5149d0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x5149d0) {
            ctx->pc = 0x5149D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5149D0u;
            // 0x5149d4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5149D8u;
            goto label_5149d8;
        }
    }
    ctx->pc = 0x5149D8u;
label_5149d8:
    // 0x5149d8: 0xb1001a  div         $zero, $a1, $s1
    ctx->pc = 0x5149d8u;
    { int32_t divisor = GPR_S32(ctx, 17);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x5149dc: 0x2812  mflo        $a1
    ctx->pc = 0x5149dcu;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x5149e0: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5149E0u;
    SET_GPR_U32(ctx, 31, 0x5149E8u);
    ctx->pc = 0x5149E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5149E0u;
    // 0x5149e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5149E0u, 0x5149E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5149E8u;
label_5149e8:
    // 0x5149e8: 0x1200001f  beqz        $s0, . + 4 + (0x1F << 2)
    ctx->pc = 0x5149E8u;
    {
        const bool branch_taken_0x5149e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5149ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5149E8u;
        // 0x5149ec: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5149e8) {
            ctx->pc = 0x514A68u;
            goto label_514a68;
        }
    }
    ctx->pc = 0x5149F0u;
    // 0x5149f0: 0x2e020003  sltiu       $v0, $s0, 0x3
    ctx->pc = 0x5149f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x5149f4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5149F4u;
    {
        const bool branch_taken_0x5149f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5149F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5149F4u;
        // 0x5149f8: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5149f4) {
            ctx->pc = 0x514A18u;
            goto label_514a18;
        }
    }
    ctx->pc = 0x5149FCu;
    // 0x5149fc: 0x86420026  lh          $v0, 0x26($s2)
    ctx->pc = 0x5149fcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
    // 0x514a00: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x514A00u;
    {
        const bool branch_taken_0x514a00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x514a00) {
            ctx->pc = 0x514A04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x514A00u;
            // 0x514a04: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x514A08u;
            goto label_514a08;
        }
    }
    ctx->pc = 0x514A08u;
label_514a08:
    // 0x514a08: 0x51001a  div         $zero, $v0, $s1
    ctx->pc = 0x514a08u;
    { int32_t divisor = GPR_S32(ctx, 17);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x514a0c: 0x1012  mflo        $v0
    ctx->pc = 0x514a0cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x514a10: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x514A10u;
    {
        const bool branch_taken_0x514a10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x514A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x514A10u;
        // 0x514a14: 0x282a021  addu        $s4, $s4, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x514a10) {
            ctx->pc = 0x514A68u;
            goto label_514a68;
        }
    }
    ctx->pc = 0x514A18u;
label_514a18:
    // 0x514a18: 0x2e020007  sltiu       $v0, $s0, 0x7
    ctx->pc = 0x514a18u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x514a1c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x514A1Cu;
    {
        const bool branch_taken_0x514a1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x514A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x514A1Cu;
        // 0x514a20: 0x151840  sll         $v1, $s5, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x514a1c) {
            ctx->pc = 0x514A68u;
            goto label_514a68;
        }
    }
    ctx->pc = 0x514A24u;
    // 0x514a24: 0x86420026  lh          $v0, 0x26($s2)
    ctx->pc = 0x514a24u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 38)));
    // 0x514a28: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x514a28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x514a2c: 0x51001a  div         $zero, $v0, $s1
    ctx->pc = 0x514a2cu;
    { int32_t divisor = GPR_S32(ctx, 17);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x514a30: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x514a30u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x514a34: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x514A34u;
    {
        const bool branch_taken_0x514a34 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x514a34) {
            ctx->pc = 0x514A38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x514A34u;
            // 0x514a38: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x514A3Cu;
            goto label_514a3c;
        }
    }
    ctx->pc = 0x514A3Cu;
label_514a3c:
    // 0x514a3c: 0x2812  mflo        $a1
    ctx->pc = 0x514a3cu;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x514a40: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x514a40u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x514a44: 0x285a021  addu        $s4, $s4, $a1
    ctx->pc = 0x514a44u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 5)));
    // 0x514a48: 0x74102a  slt         $v0, $v1, $s4
    ctx->pc = 0x514a48u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x514a4c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x514A4Cu;
    {
        const bool branch_taken_0x514a4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x514A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x514A4Cu;
        // 0x514a50: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x514a4c) {
            ctx->pc = 0x514A68u;
            goto label_514a68;
        }
    }
    ctx->pc = 0x514A54u;
    // 0x514a54: 0x60a02d  daddu       $s4, $v1, $zero
    ctx->pc = 0x514a54u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x514a58: 0x285182a  slt         $v1, $s4, $a1
    ctx->pc = 0x514a58u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x514a5c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x514A5Cu;
    {
        const bool branch_taken_0x514a5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x514a5c) {
            ctx->pc = 0x514A60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x514A5Cu;
            // 0x514a60: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x514A64u;
            goto label_514a64;
        }
    }
    ctx->pc = 0x514A64u;
label_514a64:
    // 0x514a64: 0xa3a00b  movn        $s4, $a1, $v1
    ctx->pc = 0x514a64u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 5));
label_514a68:
    // 0x514a68: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x514a68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x514a6c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x514A6Cu;
    {
        const bool branch_taken_0x514a6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x514A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x514A6Cu;
        // 0x514a70: 0x97a20010  lhu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x514a6c) {
            ctx->pc = 0x514A80u;
            goto label_514a80;
        }
    }
    ctx->pc = 0x514A74u;
    // 0x514a74: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x514a74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x514a78: 0x54102b  sltu        $v0, $v0, $s4
    ctx->pc = 0x514a78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x514a7c: 0x62a00b  movn        $s4, $v1, $v0
    ctx->pc = 0x514a7cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 3));
label_514a80:
    // 0x514a80: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x514a80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x514a84: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x514a84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x514a88: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x514A88u;
    {
        const bool branch_taken_0x514a88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x514A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x514A88u;
        // 0x514a8c: 0x5ea00b  movn        $s4, $v0, $fp (Delay Slot)
        if (GPR_U64(ctx, 30) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x514a88) {
            ctx->pc = 0x514A9Cu;
            goto label_514a9c;
        }
    }
    ctx->pc = 0x514A90u;
    // 0x514a90: 0xae400010  sw          $zero, 0x10($s2)
    ctx->pc = 0x514a90u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 0));
    // 0x514a94: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x514A94u;
    {
        const bool branch_taken_0x514a94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x514A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x514A94u;
        // 0x514a98: 0xa6400026  sh          $zero, 0x26($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x514a94) {
            ctx->pc = 0x514AF8u;
            goto label_514af8;
        }
    }
    ctx->pc = 0x514A9Cu;
label_514a9c:
    // 0x514a9c: 0x141400  sll         $v0, $s4, 16
    ctx->pc = 0x514a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 16));
    // 0x514aa0: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x514aa0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x514aa4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x514aa4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x514aa8: 0x0  nop
    ctx->pc = 0x514aa8u;
    // NOP
    // 0x514aac: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x514aacu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x514ab0: 0x6600006  bltz        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x514AB0u;
    {
        const bool branch_taken_0x514ab0 = (GPR_S32(ctx, 19) < 0);
        ctx->pc = 0x514AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x514AB0u;
        // 0x514ab4: 0xa6540026  sh          $s4, 0x26($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 38), (uint16_t)GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x514ab0) {
            ctx->pc = 0x514ACCu;
            goto label_514acc;
        }
    }
    ctx->pc = 0x514AB8u;
    // 0x514ab8: 0x44930000  mtc1        $s3, $f0
    ctx->pc = 0x514ab8u;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x514abc: 0x0  nop
    ctx->pc = 0x514abcu;
    // NOP
    // 0x514ac0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x514ac0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x514ac4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x514AC4u;
    {
        const bool branch_taken_0x514ac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x514ac4) {
            ctx->pc = 0x514AE8u;
            goto label_514ae8;
        }
    }
    ctx->pc = 0x514ACCu;
label_514acc:
    // 0x514acc: 0x131842  srl         $v1, $s3, 1
    ctx->pc = 0x514accu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 19), 1));
    // 0x514ad0: 0x32620001  andi        $v0, $s3, 0x1
    ctx->pc = 0x514ad0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
    // 0x514ad4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x514ad4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x514ad8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x514ad8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x514adc: 0x0  nop
    ctx->pc = 0x514adcu;
    // NOP
    // 0x514ae0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x514ae0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x514ae4: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x514ae4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_514ae8:
    // 0x514ae8: 0x0  nop
    ctx->pc = 0x514ae8u;
    // NOP
    // 0x514aec: 0x0  nop
    ctx->pc = 0x514aecu;
    // NOP
    // 0x514af0: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x514af0u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[0] = ctx->f[1] / ctx->f[0];
    // 0x514af4: 0xe6400010  swc1        $f0, 0x10($s2)
    ctx->pc = 0x514af4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 16), bits); }
label_514af8:
    // 0x514af8: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x514af8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_514afc:
    // 0x514afc: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x514afcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_514b00:
    // 0x514b00: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x514b00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x514b04: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x514b04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x514b08: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x514b08u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x514b0c: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x514b0cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x514b10: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x514b10u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x514b14: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x514b14u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x514b18: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x514b18u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x514b1c: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x514b1cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x514b20: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x514b20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x514b24: 0x3e00008  jr          $ra
    ctx->pc = 0x514B24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x514B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x514B24u;
        // 0x514b28: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x514B24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x514B2Cu;
    // 0x514b2c: 0x0  nop
    ctx->pc = 0x514b2cu;
    // NOP
}
