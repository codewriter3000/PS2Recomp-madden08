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

// Function: sub_00375378
// Address: 0x375378 - 0x3754b0
void sub_00375378_0x375378(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00375378_0x375378");
#endif

    switch (ctx->pc) {
        case 0x375378u: goto label_375378;
        case 0x37537cu: goto label_37537c;
        case 0x375380u: goto label_375380;
        case 0x375384u: goto label_375384;
        case 0x375388u: goto label_375388;
        case 0x37538cu: goto label_37538c;
        case 0x375390u: goto label_375390;
        case 0x375394u: goto label_375394;
        case 0x375398u: goto label_375398;
        case 0x37539cu: goto label_37539c;
        case 0x3753a0u: goto label_3753a0;
        case 0x3753a4u: goto label_3753a4;
        case 0x3753a8u: goto label_3753a8;
        case 0x3753acu: goto label_3753ac;
        case 0x3753b0u: goto label_3753b0;
        case 0x3753b4u: goto label_3753b4;
        case 0x3753b8u: goto label_3753b8;
        case 0x3753bcu: goto label_3753bc;
        case 0x3753c0u: goto label_3753c0;
        case 0x3753c4u: goto label_3753c4;
        case 0x3753c8u: goto label_3753c8;
        case 0x3753ccu: goto label_3753cc;
        case 0x3753d0u: goto label_3753d0;
        case 0x3753d4u: goto label_3753d4;
        case 0x3753d8u: goto label_3753d8;
        case 0x3753dcu: goto label_3753dc;
        case 0x3753e0u: goto label_3753e0;
        case 0x3753e4u: goto label_3753e4;
        case 0x3753e8u: goto label_3753e8;
        case 0x3753ecu: goto label_3753ec;
        case 0x3753f0u: goto label_3753f0;
        case 0x3753f4u: goto label_3753f4;
        case 0x3753f8u: goto label_3753f8;
        case 0x3753fcu: goto label_3753fc;
        case 0x375400u: goto label_375400;
        case 0x375404u: goto label_375404;
        case 0x375408u: goto label_375408;
        case 0x37540cu: goto label_37540c;
        case 0x375410u: goto label_375410;
        case 0x375414u: goto label_375414;
        case 0x375418u: goto label_375418;
        case 0x37541cu: goto label_37541c;
        case 0x375420u: goto label_375420;
        case 0x375424u: goto label_375424;
        case 0x375428u: goto label_375428;
        case 0x37542cu: goto label_37542c;
        case 0x375430u: goto label_375430;
        case 0x375434u: goto label_375434;
        case 0x375438u: goto label_375438;
        case 0x37543cu: goto label_37543c;
        case 0x375440u: goto label_375440;
        case 0x375444u: goto label_375444;
        case 0x375448u: goto label_375448;
        case 0x37544cu: goto label_37544c;
        case 0x375450u: goto label_375450;
        case 0x375454u: goto label_375454;
        case 0x375458u: goto label_375458;
        case 0x37545cu: goto label_37545c;
        case 0x375460u: goto label_375460;
        case 0x375464u: goto label_375464;
        case 0x375468u: goto label_375468;
        case 0x37546cu: goto label_37546c;
        case 0x375470u: goto label_375470;
        case 0x375474u: goto label_375474;
        case 0x375478u: goto label_375478;
        case 0x37547cu: goto label_37547c;
        case 0x375480u: goto label_375480;
        case 0x375484u: goto label_375484;
        case 0x375488u: goto label_375488;
        case 0x37548cu: goto label_37548c;
        case 0x375490u: goto label_375490;
        case 0x375494u: goto label_375494;
        case 0x375498u: goto label_375498;
        case 0x37549cu: goto label_37549c;
        case 0x3754a0u: goto label_3754a0;
        case 0x3754a4u: goto label_3754a4;
        case 0x3754a8u: goto label_3754a8;
        case 0x3754acu: goto label_3754ac;
        default: break;
    }

    ctx->pc = 0x375378u;

label_375378:
    // 0x375378: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x375378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_37537c:
    // 0x37537c: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x37537cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_375380:
    // 0x375380: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x375380u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_375384:
    // 0x375384: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x375384u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_375388:
    // 0x375388: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x375388u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37538c:
    // 0x37538c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x37538cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_375390:
    // 0x375390: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x375390u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_375394:
    // 0x375394: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x375394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_375398:
    // 0x375398: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x375398u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_37539c:
    // 0x37539c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x37539cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_3753a0:
    // 0x3753a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3753a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3753a4:
    // 0x3753a4: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x3753a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
label_3753a8:
    // 0x3753a8: 0x8e93004c  lw          $s3, 0x4C($s4)
    ctx->pc = 0x3753a8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 76)));
label_3753ac:
    // 0x3753ac: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x3753acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_3753b0:
    // 0x3753b0: 0x8c64000c  lw          $a0, 0xC($v1)
    ctx->pc = 0x3753b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3753b4:
    // 0x3753b4: 0x24820008  addiu       $v0, $a0, 0x8
    ctx->pc = 0x3753b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_3753b8:
    // 0x3753b8: 0x12600034  beqz        $s3, . + 4 + (0x34 << 2)
label_3753bc:
    if (ctx->pc == 0x3753BCu) {
        ctx->pc = 0x3753BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3753B8u;
        // 0x3753bc: 0x44900b  movn        $s2, $v0, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3753C0u;
        goto label_3753c0;
    }
    ctx->pc = 0x3753B8u;
    {
        const bool branch_taken_0x3753b8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x3753BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3753B8u;
        // 0x3753bc: 0x44900b  movn        $s2, $v0, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3753b8) {
            ctx->pc = 0x37548Cu;
            goto label_37548c;
        }
    }
    ctx->pc = 0x3753C0u;
label_3753c0:
    // 0x3753c0: 0x26840040  addiu       $a0, $s4, 0x40
    ctx->pc = 0x3753c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 64));
label_3753c4:
    // 0x3753c4: 0x0  nop
    ctx->pc = 0x3753c4u;
    // NOP
label_3753c8:
    // 0x3753c8: 0xc116efa  jal         func_45BBE8
label_3753cc:
    if (ctx->pc == 0x3753CCu) {
        ctx->pc = 0x3753CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3753C8u;
        // 0x3753cc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3753D0u;
        goto label_3753d0;
    }
    ctx->pc = 0x3753C8u;
    SET_GPR_U32(ctx, 31, 0x3753D0u);
    ctx->pc = 0x3753CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3753C8u;
    // 0x3753cc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3753C8u, 0x3753D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3753D0u;
label_3753d0:
    // 0x3753d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3753d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3753d4:
    // 0x3753d4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3753d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3753d8:
    // 0x3753d8: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x3753d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_3753dc:
    // 0x3753dc: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x3753dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_3753e0:
    // 0x3753e0: 0x40f809  jalr        $v0
label_3753e4:
    if (ctx->pc == 0x3753E4u) {
        ctx->pc = 0x3753E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3753E0u;
        // 0x3753e4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3753E8u;
        goto label_3753e8;
    }
    ctx->pc = 0x3753E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3753E8u);
        ctx->pc = 0x3753E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3753E0u;
        // 0x3753e4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3753E0u, 0x3753E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3753E8u;
label_3753e8:
    // 0x3753e8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_3753ec:
    if (ctx->pc == 0x3753ECu) {
        ctx->pc = 0x3753ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3753E8u;
        // 0x3753ec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3753F0u;
        goto label_3753f0;
    }
    ctx->pc = 0x3753E8u;
    {
        const bool branch_taken_0x3753e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3753ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3753E8u;
        // 0x3753ec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3753e8) {
            ctx->pc = 0x375404u;
            goto label_375404;
        }
    }
    ctx->pc = 0x3753F0u;
label_3753f0:
    // 0x3753f0: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x3753f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_3753f4:
    // 0x3753f4: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3753f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3753f8:
    // 0x3753f8: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3753f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3753fc:
    // 0x3753fc: 0x60f809  jalr        $v1
label_375400:
    if (ctx->pc == 0x375400u) {
        ctx->pc = 0x375400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3753FCu;
        // 0x375400: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375404u;
        goto label_375404;
    }
    ctx->pc = 0x3753FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x375404u);
        ctx->pc = 0x375400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3753FCu;
        // 0x375400: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3753FCu, 0x375404u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x375404u;
label_375404:
    // 0x375404: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x375404u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_375408:
    // 0x375408: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x375408u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_37540c:
    // 0x37540c: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x37540cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_375410:
    // 0x375410: 0x40f809  jalr        $v0
label_375414:
    if (ctx->pc == 0x375414u) {
        ctx->pc = 0x375414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375410u;
        // 0x375414: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375418u;
        goto label_375418;
    }
    ctx->pc = 0x375410u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x375418u);
        ctx->pc = 0x375414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375410u;
        // 0x375414: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375410u, 0x375418u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x375418u;
label_375418:
    // 0x375418: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x375418u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37541c:
    // 0x37541c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x37541cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_375420:
    // 0x375420: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
label_375424:
    if (ctx->pc == 0x375424u) {
        ctx->pc = 0x375424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375420u;
        // 0x375424: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x375428u;
        goto label_375428;
    }
    ctx->pc = 0x375420u;
    {
        const bool branch_taken_0x375420 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x375424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375420u;
        // 0x375424: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x375420) {
            ctx->pc = 0x375448u;
            goto label_375448;
        }
    }
    ctx->pc = 0x375428u;
label_375428:
    // 0x375428: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_37542c:
    if (ctx->pc == 0x37542Cu) {
        ctx->pc = 0x37542Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375428u;
        // 0x37542c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375430u;
        goto label_375430;
    }
    ctx->pc = 0x375428u;
    {
        const bool branch_taken_0x375428 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x37542Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375428u;
        // 0x37542c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x375428) {
            ctx->pc = 0x375440u;
            goto label_375440;
        }
    }
    ctx->pc = 0x375430u;
label_375430:
    // 0x375430: 0x5060000d  beql        $v1, $zero, . + 4 + (0xD << 2)
label_375434:
    if (ctx->pc == 0x375434u) {
        ctx->pc = 0x375434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375430u;
        // 0x375434: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375438u;
        goto label_375438;
    }
    ctx->pc = 0x375430u;
    {
        const bool branch_taken_0x375430 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x375430) {
            ctx->pc = 0x375434u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x375430u;
            // 0x375434: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x375468u;
            goto label_375468;
        }
    }
    ctx->pc = 0x375438u;
label_375438:
    // 0x375438: 0x10000011  b           . + 4 + (0x11 << 2)
label_37543c:
    if (ctx->pc == 0x37543Cu) {
        ctx->pc = 0x37543Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375438u;
        // 0x37543c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375440u;
        goto label_375440;
    }
    ctx->pc = 0x375438u;
    {
        const bool branch_taken_0x375438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37543Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375438u;
        // 0x37543c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x375438) {
            ctx->pc = 0x375480u;
            goto label_375480;
        }
    }
    ctx->pc = 0x375440u;
label_375440:
    // 0x375440: 0x5462000f  bnel        $v1, $v0, . + 4 + (0xF << 2)
label_375444:
    if (ctx->pc == 0x375444u) {
        ctx->pc = 0x375444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375440u;
        // 0x375444: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375448u;
        goto label_375448;
    }
    ctx->pc = 0x375440u;
    {
        const bool branch_taken_0x375440 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x375440) {
            ctx->pc = 0x375444u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x375440u;
            // 0x375444: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x375480u;
            goto label_375480;
        }
    }
    ctx->pc = 0x375448u;
label_375448:
    // 0x375448: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x375448u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_37544c:
    // 0x37544c: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x37544cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_375450:
    // 0x375450: 0x84440048  lh          $a0, 0x48($v0)
    ctx->pc = 0x375450u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
label_375454:
    // 0x375454: 0x8c43004c  lw          $v1, 0x4C($v0)
    ctx->pc = 0x375454u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_375458:
    // 0x375458: 0x60f809  jalr        $v1
label_37545c:
    if (ctx->pc == 0x37545Cu) {
        ctx->pc = 0x37545Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375458u;
        // 0x37545c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375460u;
        goto label_375460;
    }
    ctx->pc = 0x375458u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x375460u);
        ctx->pc = 0x37545Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375458u;
        // 0x37545c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375458u, 0x375460u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x375460u;
label_375460:
    // 0x375460: 0x10000007  b           . + 4 + (0x7 << 2)
label_375464:
    if (ctx->pc == 0x375464u) {
        ctx->pc = 0x375464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375460u;
        // 0x375464: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375468u;
        goto label_375468;
    }
    ctx->pc = 0x375460u;
    {
        const bool branch_taken_0x375460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x375464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375460u;
        // 0x375464: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x375460) {
            ctx->pc = 0x375480u;
            goto label_375480;
        }
    }
    ctx->pc = 0x375468u;
label_375468:
    // 0x375468: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x375468u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_37546c:
    // 0x37546c: 0x84440048  lh          $a0, 0x48($v0)
    ctx->pc = 0x37546cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
label_375470:
    // 0x375470: 0x8c43004c  lw          $v1, 0x4C($v0)
    ctx->pc = 0x375470u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_375474:
    // 0x375474: 0x60f809  jalr        $v1
label_375478:
    if (ctx->pc == 0x375478u) {
        ctx->pc = 0x375478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375474u;
        // 0x375478: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37547Cu;
        goto label_37547c;
    }
    ctx->pc = 0x375474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x37547Cu);
        ctx->pc = 0x375478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375474u;
        // 0x375478: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375474u, 0x37547Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37547Cu;
label_37547c:
    // 0x37547c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x37547cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_375480:
    // 0x375480: 0x233102b  sltu        $v0, $s1, $s3
    ctx->pc = 0x375480u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_375484:
    // 0x375484: 0x5440ffd0  bnel        $v0, $zero, . + 4 + (-0x30 << 2)
label_375488:
    if (ctx->pc == 0x375488u) {
        ctx->pc = 0x375488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375484u;
        // 0x375488: 0x26840040  addiu       $a0, $s4, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37548Cu;
        goto label_37548c;
    }
    ctx->pc = 0x375484u;
    {
        const bool branch_taken_0x375484 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x375484) {
            ctx->pc = 0x375488u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x375484u;
            // 0x375488: 0x26840040  addiu       $a0, $s4, 0x40 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 64));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3753C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3753c8;
        }
    }
    ctx->pc = 0x37548Cu;
label_37548c:
    // 0x37548c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x37548cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_375490:
    // 0x375490: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x375490u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_375494:
    // 0x375494: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x375494u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_375498:
    // 0x375498: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x375498u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37549c:
    // 0x37549c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x37549cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3754a0:
    // 0x3754a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3754a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3754a4:
    // 0x3754a4: 0x3e00008  jr          $ra
label_3754a8:
    if (ctx->pc == 0x3754A8u) {
        ctx->pc = 0x3754A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3754A4u;
        // 0x3754a8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3754ACu;
        goto label_3754ac;
    }
    ctx->pc = 0x3754A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3754A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3754A4u;
        // 0x3754a8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3754A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3754ACu;
label_3754ac:
    // 0x3754ac: 0x0  nop
    ctx->pc = 0x3754acu;
    // NOP
}
