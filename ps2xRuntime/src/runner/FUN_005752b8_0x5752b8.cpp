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

// Function: FUN_005752b8
// Address: 0x5752b8 - 0x575510
void FUN_005752b8_0x5752b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005752b8_0x5752b8");
#endif

    switch (ctx->pc) {
        case 0x5752f4u: goto label_5752f4;
        case 0x57532cu: goto label_57532c;
        case 0x575344u: goto label_575344;
        case 0x575358u: goto label_575358;
        case 0x575364u: goto label_575364;
        case 0x575374u: goto label_575374;
        case 0x5753a0u: goto label_5753a0;
        case 0x5753acu: goto label_5753ac;
        case 0x5753bcu: goto label_5753bc;
        case 0x5753d0u: goto label_5753d0;
        case 0x5753fcu: goto label_5753fc;
        case 0x575434u: goto label_575434;
        default: break;
    }

    ctx->pc = 0x5752b8u;

    // 0x5752b8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x5752b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x5752bc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5752bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5752c0: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x5752c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x5752c4: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x5752c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x5752c8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x5752c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5752cc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x5752ccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5752d0: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x5752d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x5752d4: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x5752d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x5752d8: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x5752d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x5752dc: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x5752dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x5752e0: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x5752e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x5752e4: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x5752e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x5752e8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5752e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5752ec: 0xc15db86  jal         func_576E18
    ctx->pc = 0x5752ECu;
    SET_GPR_U32(ctx, 31, 0x5752F4u);
    ctx->pc = 0x5752F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5752ECu;
    // 0x5752f0: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x576E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x576E18u, 0x5752ECu, 0x5752F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5752F4u;
label_5752f4:
    // 0x5752f4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x5752f4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5752f8: 0x2683ffff  addiu       $v1, $s4, -0x1
    ctx->pc = 0x5752f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
    // 0x5752fc: 0x2c62000f  sltiu       $v0, $v1, 0xF
    ctx->pc = 0x5752fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x575300: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x575300u;
    {
        const bool branch_taken_0x575300 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x575304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x575300u;
        // 0x575304: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x575300) {
            ctx->pc = 0x575380u;
            goto label_575380;
        }
    }
    ctx->pc = 0x575308u;
    // 0x575308: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x575308u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x57530c: 0x244273e0  addiu       $v0, $v0, 0x73E0
    ctx->pc = 0x57530cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29664));
    // 0x575310: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x575310u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x575314: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x575314u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x575318: 0x800008  jr          $a0
    ctx->pc = 0x575318u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x575320u: goto label_575320;
            case 0x575334u: goto label_575334;
            case 0x57534Cu: goto label_57534c;
            case 0x575380u: goto label_575380;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x575318u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x575320u;
label_575320:
    // 0x575320: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x575320u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x575324: 0xc15dcd2  jal         func_577348
    ctx->pc = 0x575324u;
    SET_GPR_U32(ctx, 31, 0x57532Cu);
    ctx->pc = 0x575328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x575324u;
    // 0x575328: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x577348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x577348u, 0x575324u, 0x57532Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57532Cu;
label_57532c:
    // 0x57532c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x57532Cu;
    {
        const bool branch_taken_0x57532c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x575330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57532Cu;
        // 0x575330: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57532c) {
            ctx->pc = 0x575384u;
            goto label_575384;
        }
    }
    ctx->pc = 0x575334u;
label_575334:
    // 0x575334: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x575334u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x575338: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x575338u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57533c: 0xc15da38  jal         func_5768E0
    ctx->pc = 0x57533Cu;
    SET_GPR_U32(ctx, 31, 0x575344u);
    ctx->pc = 0x575340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57533Cu;
    // 0x575340: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5768E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5768E0u, 0x57533Cu, 0x575344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x575344u;
label_575344:
    // 0x575344: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x575344u;
    {
        const bool branch_taken_0x575344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x575348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x575344u;
        // 0x575348: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x575344) {
            ctx->pc = 0x575384u;
            goto label_575384;
        }
    }
    ctx->pc = 0x57534Cu;
label_57534c:
    // 0x57534c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x57534cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x575350: 0xc15dcbc  jal         func_5772F0
    ctx->pc = 0x575350u;
    SET_GPR_U32(ctx, 31, 0x575358u);
    ctx->pc = 0x575354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x575350u;
    // 0x575354: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5772F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5772F0u, 0x575350u, 0x575358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x575358u;
label_575358:
    // 0x575358: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x575358u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57535c: 0xc181888  jal         func_606220
    ctx->pc = 0x57535Cu;
    SET_GPR_U32(ctx, 31, 0x575364u);
    ctx->pc = 0x575360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57535Cu;
    // 0x575360: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606220u, 0x57535Cu, 0x575364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x575364u;
label_575364:
    // 0x575364: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x575364u;
    {
        const bool branch_taken_0x575364 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x575368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x575364u;
        // 0x575368: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x575364) {
            ctx->pc = 0x575384u;
            goto label_575384;
        }
    }
    ctx->pc = 0x57536Cu;
    // 0x57536c: 0xc15dcbc  jal         func_5772F0
    ctx->pc = 0x57536Cu;
    SET_GPR_U32(ctx, 31, 0x575374u);
    ctx->pc = 0x575370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57536Cu;
    // 0x575370: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5772F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5772F0u, 0x57536Cu, 0x575374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x575374u;
label_575374:
    // 0x575374: 0x511026  xor         $v0, $v0, $s1
    ctx->pc = 0x575374u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 17));
    // 0x575378: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x575378u;
    {
        const bool branch_taken_0x575378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x57537Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x575378u;
        // 0x57537c: 0x2c570001  sltiu       $s7, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 23, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x575378) {
            ctx->pc = 0x575384u;
            goto label_575384;
        }
    }
    ctx->pc = 0x575380u;
label_575380:
    // 0x575380: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x575380u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_575384:
    // 0x575384: 0x12200057  beqz        $s1, . + 4 + (0x57 << 2)
    ctx->pc = 0x575384u;
    {
        const bool branch_taken_0x575384 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x575388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x575384u;
        // 0x575388: 0x263601b0  addiu       $s6, $s1, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x575384) {
            ctx->pc = 0x5754E4u;
            goto label_5754e4;
        }
    }
    ctx->pc = 0x57538Cu;
    // 0x57538c: 0x265501b0  addiu       $s5, $s2, 0x1B0
    ctx->pc = 0x57538cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x575390: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x575390u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x575394: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x575394u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x575398: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x575398u;
    SET_GPR_U32(ctx, 31, 0x5753A0u);
    ctx->pc = 0x57539Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x575398u;
    // 0x57539c: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x575398u, 0x5753A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5753A0u;
label_5753a0:
    // 0x5753a0: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x5753a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5753a4: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5753A4u;
    SET_GPR_U32(ctx, 31, 0x5753ACu);
    ctx->pc = 0x5753A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5753A4u;
    // 0x5753a8: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5753A4u, 0x5753ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5753ACu;
label_5753ac:
    // 0x5753ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5753acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5753b0: 0x8e4401d0  lw          $a0, 0x1D0($s2)
    ctx->pc = 0x5753b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 464)));
    // 0x5753b4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5753B4u;
    SET_GPR_U32(ctx, 31, 0x5753BCu);
    ctx->pc = 0x5753B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5753B4u;
    // 0x5753b8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5753B4u, 0x5753BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5753BCu;
label_5753bc:
    // 0x5753bc: 0x8e2401d0  lw          $a0, 0x1D0($s1)
    ctx->pc = 0x5753bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
    // 0x5753c0: 0x3c050080  lui         $a1, 0x80
    ctx->pc = 0x5753c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    // 0x5753c4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5753c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5753c8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5753C8u;
    SET_GPR_U32(ctx, 31, 0x5753D0u);
    ctx->pc = 0x5753CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5753C8u;
    // 0x5753cc: 0x2052821  addu        $a1, $s0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5753C8u, 0x5753D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5753D0u;
label_5753d0:
    // 0x5753d0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5753d0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5753d4: 0x3c02003f  lui         $v0, 0x3F
    ctx->pc = 0x5753d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)63 << 16));
    // 0x5753d8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x5753d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x5753dc: 0x51882a  slt         $s1, $v0, $s1
    ctx->pc = 0x5753dcu;
    SET_GPR_U64(ctx, 17, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x5753e0: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5753E0u;
    {
        const bool branch_taken_0x5753e0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5753E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5753E0u;
        // 0x5753e4: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5753e0) {
            ctx->pc = 0x5753F0u;
            goto label_5753f0;
        }
    }
    ctx->pc = 0x5753E8u;
    // 0x5753e8: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5753E8u;
    {
        const bool branch_taken_0x5753e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5753e8) {
            ctx->pc = 0x575418u;
            goto label_575418;
        }
    }
    ctx->pc = 0x5753F0u;
label_5753f0:
    // 0x5753f0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x5753f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5753f4: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x5753F4u;
    SET_GPR_U32(ctx, 31, 0x5753FCu);
    ctx->pc = 0x5753F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5753F4u;
    // 0x5753f8: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x5753F4u, 0x5753FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5753FCu;
label_5753fc:
    // 0x5753fc: 0x3c0141c8  lui         $at, 0x41C8
    ctx->pc = 0x5753fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
    // 0x575400: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x575400u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x575404: 0x0  nop
    ctx->pc = 0x575404u;
    // NOP
    // 0x575408: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x575408u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x57540c: 0x0  nop
    ctx->pc = 0x57540cu;
    // NOP
    // 0x575410: 0x45000035  bc1f        . + 4 + (0x35 << 2)
    ctx->pc = 0x575410u;
    {
        const bool branch_taken_0x575410 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x575414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x575410u;
        // 0x575414: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x575410) {
            ctx->pc = 0x5754E8u;
            goto label_5754e8;
        }
    }
    ctx->pc = 0x575418u;
label_575418:
    // 0x575418: 0x16e00033  bnez        $s7, . + 4 + (0x33 << 2)
    ctx->pc = 0x575418u;
    {
        const bool branch_taken_0x575418 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x57541Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x575418u;
        // 0x57541c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x575418) {
            ctx->pc = 0x5754E8u;
            goto label_5754e8;
        }
    }
    ctx->pc = 0x575420u;
    // 0x575420: 0x92420001  lbu         $v0, 0x1($s2)
    ctx->pc = 0x575420u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x575424: 0x92520002  lbu         $s2, 0x2($s2)
    ctx->pc = 0x575424u;
    SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x575428: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x575428u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57542c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x57542Cu;
    SET_GPR_U32(ctx, 31, 0x575434u);
    ctx->pc = 0x575430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57542Cu;
    // 0x575430: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x57542Cu, 0x575434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x575434u;
label_575434:
    // 0x575434: 0x16020017  bne         $s0, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x575434u;
    {
        const bool branch_taken_0x575434 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x575438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x575434u;
        // 0x575438: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x575434) {
            ctx->pc = 0x575494u;
            goto label_575494;
        }
    }
    ctx->pc = 0x57543Cu;
    // 0x57543c: 0x1a80000f  blez        $s4, . + 4 + (0xF << 2)
    ctx->pc = 0x57543Cu;
    {
        const bool branch_taken_0x57543c = (GPR_S32(ctx, 20) <= 0);
        ctx->pc = 0x575440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57543Cu;
        // 0x575440: 0x2a820003  slti        $v0, $s4, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x57543c) {
            ctx->pc = 0x57547Cu;
            goto label_57547c;
        }
    }
    ctx->pc = 0x575444u;
    // 0x575444: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x575444u;
    {
        const bool branch_taken_0x575444 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x575448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x575444u;
        // 0x575448: 0x24040084  addiu       $a0, $zero, 0x84 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
        ctx->in_delay_slot = false;
        if (branch_taken_0x575444) {
            ctx->pc = 0x575480u;
            goto label_575480;
        }
    }
    ctx->pc = 0x57544Cu;
    // 0x57544c: 0x2a820006  slti        $v0, $s4, 0x6
    ctx->pc = 0x57544cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x575450: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x575450u;
    {
        const bool branch_taken_0x575450 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x575454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x575450u;
        // 0x575454: 0x2a820004  slti        $v0, $s4, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x575450) {
            ctx->pc = 0x575480u;
            goto label_575480;
        }
    }
    ctx->pc = 0x575458u;
    // 0x575458: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x575458u;
    {
        const bool branch_taken_0x575458 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x57545Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x575458u;
        // 0x57545c: 0x2431818  mult        $v1, $s2, $v1 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x575458) {
            ctx->pc = 0x575484u;
            goto label_575484;
        }
    }
    ctx->pc = 0x575460u;
    // 0x575460: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x575460u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x575464: 0x24040084  addiu       $a0, $zero, 0x84
    ctx->pc = 0x575464u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x575468: 0x2431818  mult        $v1, $s2, $v1
    ctx->pc = 0x575468u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x57546c: 0x2242018  mult        $a0, $s1, $a0
    ctx->pc = 0x57546cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x575470: 0x8e620010  lw          $v0, 0x10($s3)
    ctx->pc = 0x575470u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x575474: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x575474u;
    {
        const bool branch_taken_0x575474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x575478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x575474u;
        // 0x575478: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x575474) {
            ctx->pc = 0x5754A8u;
            goto label_5754a8;
        }
    }
    ctx->pc = 0x57547Cu;
label_57547c:
    // 0x57547c: 0x24040084  addiu       $a0, $zero, 0x84
    ctx->pc = 0x57547cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
label_575480:
    // 0x575480: 0x2431818  mult        $v1, $s2, $v1
    ctx->pc = 0x575480u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_575484:
    // 0x575484: 0x2242018  mult        $a0, $s1, $a0
    ctx->pc = 0x575484u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x575488: 0x8e620010  lw          $v0, 0x10($s3)
    ctx->pc = 0x575488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x57548c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x57548Cu;
    {
        const bool branch_taken_0x57548c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x575490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57548Cu;
        // 0x575490: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57548c) {
            ctx->pc = 0x5754A8u;
            goto label_5754a8;
        }
    }
    ctx->pc = 0x575494u;
label_575494:
    // 0x575494: 0x24040084  addiu       $a0, $zero, 0x84
    ctx->pc = 0x575494u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x575498: 0x2431818  mult        $v1, $s2, $v1
    ctx->pc = 0x575498u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x57549c: 0x2242018  mult        $a0, $s1, $a0
    ctx->pc = 0x57549cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5754a0: 0x8e620010  lw          $v0, 0x10($s3)
    ctx->pc = 0x5754a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x5754a4: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x5754a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_5754a8:
    // 0x5754a8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x5754a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5754ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5754acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5754b0: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x5754b0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
    // 0x5754b4: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x5754b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5754b8: 0x24020084  addiu       $v0, $zero, 0x84
    ctx->pc = 0x5754b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x5754bc: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x5754bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5754c0: 0x2442018  mult        $a0, $s2, $a0
    ctx->pc = 0x5754c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5754c4: 0x8e630010  lw          $v1, 0x10($s3)
    ctx->pc = 0x5754c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x5754c8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5754c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5754cc: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x5754ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x5754d0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x5754d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5754d4: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x5754d4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    // 0x5754d8: 0x8e620010  lw          $v0, 0x10($s3)
    ctx->pc = 0x5754d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x5754dc: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x5754dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5754e0: 0xac450008  sw          $a1, 0x8($v0)
    ctx->pc = 0x5754e0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 5));
label_5754e4:
    // 0x5754e4: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x5754e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_5754e8:
    // 0x5754e8: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x5754e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5754ec: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x5754ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5754f0: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x5754f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5754f4: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x5754f4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5754f8: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x5754f8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5754fc: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x5754fcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x575500: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x575500u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x575504: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x575504u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x575508: 0x3e00008  jr          $ra
    ctx->pc = 0x575508u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57550Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x575508u;
        // 0x57550c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x575508u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x575510u;
}
