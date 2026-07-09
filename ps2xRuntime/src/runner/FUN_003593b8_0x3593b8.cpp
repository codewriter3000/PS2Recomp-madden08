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

// Function: FUN_003593b8
// Address: 0x3593b8 - 0x3594a4
void FUN_003593b8_0x3593b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003593b8_0x3593b8");
#endif

    switch (ctx->pc) {
        case 0x3593b8u: goto label_3593b8;
        case 0x3593bcu: goto label_3593bc;
        case 0x3593c0u: goto label_3593c0;
        case 0x3593c4u: goto label_3593c4;
        case 0x3593c8u: goto label_3593c8;
        case 0x3593ccu: goto label_3593cc;
        case 0x3593d0u: goto label_3593d0;
        case 0x3593d4u: goto label_3593d4;
        case 0x3593d8u: goto label_3593d8;
        case 0x3593dcu: goto label_3593dc;
        case 0x3593e0u: goto label_3593e0;
        case 0x3593e4u: goto label_3593e4;
        case 0x3593e8u: goto label_3593e8;
        case 0x3593ecu: goto label_3593ec;
        case 0x3593f0u: goto label_3593f0;
        case 0x3593f4u: goto label_3593f4;
        case 0x3593f8u: goto label_3593f8;
        case 0x3593fcu: goto label_3593fc;
        case 0x359400u: goto label_359400;
        case 0x359404u: goto label_359404;
        case 0x359408u: goto label_359408;
        case 0x35940cu: goto label_35940c;
        case 0x359410u: goto label_359410;
        case 0x359414u: goto label_359414;
        case 0x359418u: goto label_359418;
        case 0x35941cu: goto label_35941c;
        case 0x359420u: goto label_359420;
        case 0x359424u: goto label_359424;
        case 0x359428u: goto label_359428;
        case 0x35942cu: goto label_35942c;
        case 0x359430u: goto label_359430;
        case 0x359434u: goto label_359434;
        case 0x359438u: goto label_359438;
        case 0x35943cu: goto label_35943c;
        case 0x359440u: goto label_359440;
        case 0x359444u: goto label_359444;
        case 0x359448u: goto label_359448;
        case 0x35944cu: goto label_35944c;
        case 0x359450u: goto label_359450;
        case 0x359454u: goto label_359454;
        case 0x359458u: goto label_359458;
        case 0x35945cu: goto label_35945c;
        case 0x359460u: goto label_359460;
        case 0x359464u: goto label_359464;
        case 0x359468u: goto label_359468;
        case 0x35946cu: goto label_35946c;
        case 0x359470u: goto label_359470;
        case 0x359474u: goto label_359474;
        case 0x359478u: goto label_359478;
        case 0x35947cu: goto label_35947c;
        case 0x359480u: goto label_359480;
        case 0x359484u: goto label_359484;
        case 0x359488u: goto label_359488;
        case 0x35948cu: goto label_35948c;
        case 0x359490u: goto label_359490;
        case 0x359494u: goto label_359494;
        case 0x359498u: goto label_359498;
        case 0x35949cu: goto label_35949c;
        case 0x3594a0u: goto label_3594a0;
        default: break;
    }

    ctx->pc = 0x3593b8u;

label_3593b8:
    // 0x3593b8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3593b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_3593bc:
    // 0x3593bc: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3593bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_3593c0:
    // 0x3593c0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3593c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_3593c4:
    // 0x3593c4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3593c4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3593c8:
    // 0x3593c8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3593c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_3593cc:
    // 0x3593cc: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x3593ccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3593d0:
    // 0x3593d0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3593d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_3593d4:
    // 0x3593d4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3593d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_3593d8:
    // 0x3593d8: 0x14c0002a  bnez        $a2, . + 4 + (0x2A << 2)
label_3593dc:
    if (ctx->pc == 0x3593DCu) {
        ctx->pc = 0x3593DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3593D8u;
        // 0x3593dc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3593E0u;
        goto label_3593e0;
    }
    ctx->pc = 0x3593D8u;
    {
        const bool branch_taken_0x3593d8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x3593DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3593D8u;
        // 0x3593dc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3593d8) {
            ctx->pc = 0x359484u;
            goto label_359484;
        }
    }
    ctx->pc = 0x3593E0u;
label_3593e0:
    // 0x3593e0: 0xc117a02  jal         func_45E808
label_3593e4:
    if (ctx->pc == 0x3593E4u) {
        ctx->pc = 0x3593E8u;
        goto label_3593e8;
    }
    ctx->pc = 0x3593E0u;
    SET_GPR_U32(ctx, 31, 0x3593E8u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3593E0u, 0x3593E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3593E8u;
label_3593e8:
    // 0x3593e8: 0xc117170  jal         func_45C5C0
label_3593ec:
    if (ctx->pc == 0x3593ECu) {
        ctx->pc = 0x3593ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3593E8u;
        // 0x3593ec: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3593F0u;
        goto label_3593f0;
    }
    ctx->pc = 0x3593E8u;
    SET_GPR_U32(ctx, 31, 0x3593F0u);
    ctx->pc = 0x3593ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3593E8u;
    // 0x3593ec: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3593E8u, 0x3593F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3593F0u;
label_3593f0:
    // 0x3593f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3593f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3593f4:
    // 0x3593f4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3593f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3593f8:
    // 0x3593f8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3593f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3593fc:
    // 0x3593fc: 0xc115ce6  jal         func_457398
label_359400:
    if (ctx->pc == 0x359400u) {
        ctx->pc = 0x359400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3593FCu;
        // 0x359400: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359404u;
        goto label_359404;
    }
    ctx->pc = 0x3593FCu;
    SET_GPR_U32(ctx, 31, 0x359404u);
    ctx->pc = 0x359400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3593FCu;
    // 0x359400: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3593FCu, 0x359404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x359404u;
label_359404:
    // 0x359404: 0x8e6500a8  lw          $a1, 0xA8($s3)
    ctx->pc = 0x359404u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 168)));
label_359408:
    // 0x359408: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x359408u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35940c:
    // 0x35940c: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x35940cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_359410:
    // 0x359410: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x359410u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_359414:
    // 0x359414: 0x8c620074  lw          $v0, 0x74($v1)
    ctx->pc = 0x359414u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_359418:
    // 0x359418: 0x40f809  jalr        $v0
label_35941c:
    if (ctx->pc == 0x35941Cu) {
        ctx->pc = 0x35941Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359418u;
        // 0x35941c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359420u;
        goto label_359420;
    }
    ctx->pc = 0x359418u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x359420u);
        ctx->pc = 0x35941Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359418u;
        // 0x35941c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x359418u, 0x359420u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x359420u;
label_359420:
    // 0x359420: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x359420u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_359424:
    // 0x359424: 0xc1eb99e  jal         func_7AE678
label_359428:
    if (ctx->pc == 0x359428u) {
        ctx->pc = 0x359428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359424u;
        // 0x359428: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35942Cu;
        goto label_35942c;
    }
    ctx->pc = 0x359424u;
    SET_GPR_U32(ctx, 31, 0x35942Cu);
    ctx->pc = 0x359428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x359424u;
    // 0x359428: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x359424u, 0x35942Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35942Cu;
label_35942c:
    // 0x35942c: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x35942cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_359430:
    // 0x359430: 0xc117170  jal         func_45C5C0
label_359434:
    if (ctx->pc == 0x359434u) {
        ctx->pc = 0x359434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359430u;
        // 0x359434: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359438u;
        goto label_359438;
    }
    ctx->pc = 0x359430u;
    SET_GPR_U32(ctx, 31, 0x359438u);
    ctx->pc = 0x359434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x359430u;
    // 0x359434: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x359430u, 0x359438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x359438u;
label_359438:
    // 0x359438: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x359438u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_35943c:
    // 0x35943c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x35943cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_359440:
    // 0x359440: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x359440u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_359444:
    // 0x359444: 0xc11602c  jal         func_4580B0
label_359448:
    if (ctx->pc == 0x359448u) {
        ctx->pc = 0x359448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359444u;
        // 0x359448: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35944Cu;
        goto label_35944c;
    }
    ctx->pc = 0x359444u;
    SET_GPR_U32(ctx, 31, 0x35944Cu);
    ctx->pc = 0x359448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x359444u;
    // 0x359448: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4580B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4580B0u, 0x359444u, 0x35944Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35944Cu;
label_35944c:
    // 0x35944c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x35944cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_359450:
    // 0x359450: 0xc117a4c  jal         func_45E930
label_359454:
    if (ctx->pc == 0x359454u) {
        ctx->pc = 0x359454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359450u;
        // 0x359454: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359458u;
        goto label_359458;
    }
    ctx->pc = 0x359450u;
    SET_GPR_U32(ctx, 31, 0x359458u);
    ctx->pc = 0x359454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x359450u;
    // 0x359454: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x359450u, 0x359458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x359458u;
label_359458:
    // 0x359458: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x359458u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35945c:
    // 0x35945c: 0x8e6500a8  lw          $a1, 0xA8($s3)
    ctx->pc = 0x35945cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 168)));
label_359460:
    // 0x359460: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x359460u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_359464:
    // 0x359464: 0x84440068  lh          $a0, 0x68($v0)
    ctx->pc = 0x359464u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 104)));
label_359468:
    // 0x359468: 0x8c43006c  lw          $v1, 0x6C($v0)
    ctx->pc = 0x359468u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
label_35946c:
    // 0x35946c: 0x60f809  jalr        $v1
label_359470:
    if (ctx->pc == 0x359470u) {
        ctx->pc = 0x359470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35946Cu;
        // 0x359470: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359474u;
        goto label_359474;
    }
    ctx->pc = 0x35946Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x359474u);
        ctx->pc = 0x359470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35946Cu;
        // 0x359470: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35946Cu, 0x359474u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x359474u;
label_359474:
    // 0x359474: 0x8e6400a8  lw          $a0, 0xA8($s3)
    ctx->pc = 0x359474u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 168)));
label_359478:
    // 0x359478: 0xc115d5a  jal         func_457568
label_35947c:
    if (ctx->pc == 0x35947Cu) {
        ctx->pc = 0x35947Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359478u;
        // 0x35947c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359480u;
        goto label_359480;
    }
    ctx->pc = 0x359478u;
    SET_GPR_U32(ctx, 31, 0x359480u);
    ctx->pc = 0x35947Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x359478u;
    // 0x35947c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x359478u, 0x359480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x359480u;
label_359480:
    // 0x359480: 0xae7000a8  sw          $s0, 0xA8($s3)
    ctx->pc = 0x359480u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 168), GPR_U32(ctx, 16));
label_359484:
    // 0x359484: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x359484u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_359488:
    // 0x359488: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x359488u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_35948c:
    // 0x35948c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x35948cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_359490:
    // 0x359490: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x359490u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_359494:
    // 0x359494: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x359494u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_359498:
    // 0x359498: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x359498u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35949c:
    // 0x35949c: 0x3e00008  jr          $ra
label_3594a0:
    if (ctx->pc == 0x3594A0u) {
        ctx->pc = 0x3594A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35949Cu;
        // 0x3594a0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3594A4u;
        goto label_fallthrough_0x35949c;
    }
    ctx->pc = 0x35949Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3594A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35949Cu;
        // 0x3594a0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35949Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x35949c:
    ctx->pc = 0x3594A4u;
}
