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

// Function: sub_00651608
// Address: 0x651608 - 0x651790
void sub_00651608_0x651608(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00651608_0x651608");
#endif

    switch (ctx->pc) {
        case 0x65163cu: goto label_65163c;
        case 0x651650u: goto label_651650;
        case 0x651680u: goto label_651680;
        case 0x6516c4u: goto label_6516c4;
        case 0x6516c8u: goto label_6516c8;
        case 0x6516e8u: goto label_6516e8;
        case 0x651750u: goto label_651750;
        case 0x651768u: goto label_651768;
        default: break;
    }

    ctx->pc = 0x651608u;

    // 0x651608: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x651608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x65160c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65160cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x651610: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x651610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x651614: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x651614u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x651618: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x651618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x65161c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x65161cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x651620: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x651620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x651624: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x651624u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x651628: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x651628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x65162c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x65162cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x651630: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x651630u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x651634: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x651634u;
    SET_GPR_U32(ctx, 31, 0x65163Cu);
    ctx->pc = 0x651638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x651634u;
    // 0x651638: 0x3631ffff  ori         $s1, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x651634u, 0x65163Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65163Cu;
label_65163c:
    // 0x65163c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x65163cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x651640: 0xafb10008  sw          $s1, 0x8($sp)
    ctx->pc = 0x651640u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 17));
    // 0x651644: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x651644u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x651648: 0xc19df78  jal         func_677DE0
    ctx->pc = 0x651648u;
    SET_GPR_U32(ctx, 31, 0x651650u);
    ctx->pc = 0x65164Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x651648u;
    // 0x65164c: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677DE0u, 0x651648u, 0x651650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x651650u;
label_651650:
    // 0x651650: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x651650u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x651654: 0x1600002d  bnez        $s0, . + 4 + (0x2D << 2)
    ctx->pc = 0x651654u;
    {
        const bool branch_taken_0x651654 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x651658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651654u;
        // 0x651658: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x651654) {
            ctx->pc = 0x65170Cu;
            goto label_65170c;
        }
    }
    ctx->pc = 0x65165Cu;
    // 0x65165c: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x65165cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x651660: 0xafb10008  sw          $s1, 0x8($sp)
    ctx->pc = 0x651660u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 17));
    // 0x651664: 0x24a586e8  addiu       $a1, $a1, -0x7918
    ctx->pc = 0x651664u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936296));
    // 0x651668: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x651668u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x65166c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x65166cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x651670: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x651670u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x651674: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x651674u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x651678: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x651678u;
    SET_GPR_U32(ctx, 31, 0x651680u);
    ctx->pc = 0x65167Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x651678u;
    // 0x65167c: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x651678u, 0x651680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x651680u;
label_651680:
    // 0x651680: 0x97a30010  lhu         $v1, 0x10($sp)
    ctx->pc = 0x651680u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x651684: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x651684u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x651688: 0x16000020  bnez        $s0, . + 4 + (0x20 << 2)
    ctx->pc = 0x651688u;
    {
        const bool branch_taken_0x651688 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x65168Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651688u;
        // 0x65168c: 0xa783a098  sh          $v1, -0x5F68($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 4294942872), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x651688) {
            ctx->pc = 0x65170Cu;
            goto label_65170c;
        }
    }
    ctx->pc = 0x651690u;
    // 0x651690: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x651690u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x651694: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x651694u;
    {
        const bool branch_taken_0x651694 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x651698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651694u;
        // 0x651698: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x651694) {
            ctx->pc = 0x65170Cu;
            goto label_65170c;
        }
    }
    ctx->pc = 0x65169Cu;
    // 0x65169c: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x65169cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x6516a0: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x6516a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6516a4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x6516a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6516a8: 0x820018  mult        $zero, $a0, $v0
    ctx->pc = 0x6516a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x6516ac: 0x24a57630  addiu       $a1, $a1, 0x7630
    ctx->pc = 0x6516acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30256));
    // 0x6516b0: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x6516b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6516b4: 0x3c14008d  lui         $s4, 0x8D
    ctx->pc = 0x6516b4u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)141 << 16));
    // 0x6516b8: 0x2012  mflo        $a0
    ctx->pc = 0x6516b8u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x6516bc: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x6516BCu;
    SET_GPR_U32(ctx, 31, 0x6516C4u);
    ctx->pc = 0x6516C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6516BCu;
    // 0x6516c0: 0x2413000c  addiu       $s3, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x6516BCu, 0x6516C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6516C4u;
label_6516c4:
    // 0x6516c4: 0xaf82a094  sw          $v0, -0x5F6C($gp)
    ctx->pc = 0x6516c4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942868), GPR_U32(ctx, 2));
label_6516c8:
    // 0x6516c8: 0x2538818  mult        $s1, $s2, $s3
    ctx->pc = 0x6516c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x6516cc: 0x8f87a094  lw          $a3, -0x5F6C($gp)
    ctx->pc = 0x6516ccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942868)));
    // 0x6516d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6516d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6516d4: 0x26858738  addiu       $a1, $s4, -0x78C8
    ctx->pc = 0x6516d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294936376));
    // 0x6516d8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6516d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6516dc: 0xf13821  addu        $a3, $a3, $s1
    ctx->pc = 0x6516dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 17)));
    // 0x6516e0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6516E0u;
    SET_GPR_U32(ctx, 31, 0x6516E8u);
    ctx->pc = 0x6516E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6516E0u;
    // 0x6516e4: 0x24e80004  addiu       $t0, $a3, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6516E0u, 0x6516E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6516E8u;
label_6516e8:
    // 0x6516e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6516e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6516ec: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6516ECu;
    {
        const bool branch_taken_0x6516ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6516F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6516ECu;
        // 0x6516f0: 0x8f82a094  lw          $v0, -0x5F6C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942868)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6516ec) {
            ctx->pc = 0x65170Cu;
            goto label_65170c;
        }
    }
    ctx->pc = 0x6516F4u;
    // 0x6516f4: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x6516f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x6516f8: 0x3072ffff  andi        $s2, $v1, 0xFFFF
    ctx->pc = 0x6516f8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x6516fc: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x6516fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x651700: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x651700u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x651704: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x651704u;
    {
        const bool branch_taken_0x651704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x651708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651704u;
        // 0x651708: 0xac430008  sw          $v1, 0x8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x651704) {
            ctx->pc = 0x6516C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6516c8;
        }
    }
    ctx->pc = 0x65170Cu;
label_65170c:
    // 0x65170c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x65170Cu;
    {
        const bool branch_taken_0x65170c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x651710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65170Cu;
        // 0x651710: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65170c) {
            ctx->pc = 0x651730u;
            goto label_651730;
        }
    }
    ctx->pc = 0x651714u;
    // 0x651714: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x651714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x651718: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x651718u;
    {
        const bool branch_taken_0x651718 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x65171Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651718u;
        // 0x65171c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x651718) {
            ctx->pc = 0x651730u;
            goto label_651730;
        }
    }
    ctx->pc = 0x651720u;
    // 0x651720: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x651720u;
    {
        const bool branch_taken_0x651720 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x651724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651720u;
        // 0x651724: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x651720) {
            ctx->pc = 0x651730u;
            goto label_651730;
        }
    }
    ctx->pc = 0x651728u;
    // 0x651728: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x651728u;
    {
        const bool branch_taken_0x651728 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x65172Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651728u;
        // 0x65172c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x651728) {
            ctx->pc = 0x651738u;
            goto label_651738;
        }
    }
    ctx->pc = 0x651730u;
label_651730:
    // 0x651730: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x651730u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x651734: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x651734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_651738:
    // 0x651738: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x651738u;
    {
        const bool branch_taken_0x651738 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x65173Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651738u;
        // 0x65173c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x651738) {
            ctx->pc = 0x651758u;
            goto label_651758;
        }
    }
    ctx->pc = 0x651740u;
    // 0x651740: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x651740u;
    {
        const bool branch_taken_0x651740 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x651744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651740u;
        // 0x651744: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x651740) {
            ctx->pc = 0x651768u;
            goto label_651768;
        }
    }
    ctx->pc = 0x651748u;
    // 0x651748: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x651748u;
    SET_GPR_U32(ctx, 31, 0x651750u);
    ctx->pc = 0x65174Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x651748u;
    // 0x65174c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x651748u, 0x651750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x651750u;
label_651750:
    // 0x651750: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x651750u;
    {
        const bool branch_taken_0x651750 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x651754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651750u;
        // 0x651754: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x651750) {
            ctx->pc = 0x651768u;
            goto label_651768;
        }
    }
    ctx->pc = 0x651758u;
label_651758:
    // 0x651758: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x651758u;
    {
        const bool branch_taken_0x651758 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65175Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651758u;
        // 0x65175c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x651758) {
            ctx->pc = 0x65176Cu;
            goto label_65176c;
        }
    }
    ctx->pc = 0x651760u;
    // 0x651760: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x651760u;
    SET_GPR_U32(ctx, 31, 0x651768u);
    ctx->pc = 0x651764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x651760u;
    // 0x651764: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x651760u, 0x651768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x651768u;
label_651768:
    // 0x651768: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x651768u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_65176c:
    // 0x65176c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x65176cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x651770: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x651770u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x651774: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x651774u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x651778: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x651778u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x65177c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x65177cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x651780: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x651780u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x651784: 0x3e00008  jr          $ra
    ctx->pc = 0x651784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x651788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651784u;
        // 0x651788: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x651784u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65178Cu;
    // 0x65178c: 0x0  nop
    ctx->pc = 0x65178cu;
    // NOP
}
