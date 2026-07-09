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

// Function: FUN_003636b0
// Address: 0x3636b0 - 0x363820
void FUN_003636b0_0x3636b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003636b0_0x3636b0");
#endif

    switch (ctx->pc) {
        case 0x3636b0u: goto label_3636b0;
        case 0x3636b4u: goto label_3636b4;
        case 0x3636b8u: goto label_3636b8;
        case 0x3636bcu: goto label_3636bc;
        case 0x3636c0u: goto label_3636c0;
        case 0x3636c4u: goto label_3636c4;
        case 0x3636c8u: goto label_3636c8;
        case 0x3636ccu: goto label_3636cc;
        case 0x3636d0u: goto label_3636d0;
        case 0x3636d4u: goto label_3636d4;
        case 0x3636d8u: goto label_3636d8;
        case 0x3636dcu: goto label_3636dc;
        case 0x3636e0u: goto label_3636e0;
        case 0x3636e4u: goto label_3636e4;
        case 0x3636e8u: goto label_3636e8;
        case 0x3636ecu: goto label_3636ec;
        case 0x3636f0u: goto label_3636f0;
        case 0x3636f4u: goto label_3636f4;
        case 0x3636f8u: goto label_3636f8;
        case 0x3636fcu: goto label_3636fc;
        case 0x363700u: goto label_363700;
        case 0x363704u: goto label_363704;
        case 0x363708u: goto label_363708;
        case 0x36370cu: goto label_36370c;
        case 0x363710u: goto label_363710;
        case 0x363714u: goto label_363714;
        case 0x363718u: goto label_363718;
        case 0x36371cu: goto label_36371c;
        case 0x363720u: goto label_363720;
        case 0x363724u: goto label_363724;
        case 0x363728u: goto label_363728;
        case 0x36372cu: goto label_36372c;
        case 0x363730u: goto label_363730;
        case 0x363734u: goto label_363734;
        case 0x363738u: goto label_363738;
        case 0x36373cu: goto label_36373c;
        case 0x363740u: goto label_363740;
        case 0x363744u: goto label_363744;
        case 0x363748u: goto label_363748;
        case 0x36374cu: goto label_36374c;
        case 0x363750u: goto label_363750;
        case 0x363754u: goto label_363754;
        case 0x363758u: goto label_363758;
        case 0x36375cu: goto label_36375c;
        case 0x363760u: goto label_363760;
        case 0x363764u: goto label_363764;
        case 0x363768u: goto label_363768;
        case 0x36376cu: goto label_36376c;
        case 0x363770u: goto label_363770;
        case 0x363774u: goto label_363774;
        case 0x363778u: goto label_363778;
        case 0x36377cu: goto label_36377c;
        case 0x363780u: goto label_363780;
        case 0x363784u: goto label_363784;
        case 0x363788u: goto label_363788;
        case 0x36378cu: goto label_36378c;
        case 0x363790u: goto label_363790;
        case 0x363794u: goto label_363794;
        case 0x363798u: goto label_363798;
        case 0x36379cu: goto label_36379c;
        case 0x3637a0u: goto label_3637a0;
        case 0x3637a4u: goto label_3637a4;
        case 0x3637a8u: goto label_3637a8;
        case 0x3637acu: goto label_3637ac;
        case 0x3637b0u: goto label_3637b0;
        case 0x3637b4u: goto label_3637b4;
        case 0x3637b8u: goto label_3637b8;
        case 0x3637bcu: goto label_3637bc;
        case 0x3637c0u: goto label_3637c0;
        case 0x3637c4u: goto label_3637c4;
        case 0x3637c8u: goto label_3637c8;
        case 0x3637ccu: goto label_3637cc;
        case 0x3637d0u: goto label_3637d0;
        case 0x3637d4u: goto label_3637d4;
        case 0x3637d8u: goto label_3637d8;
        case 0x3637dcu: goto label_3637dc;
        case 0x3637e0u: goto label_3637e0;
        case 0x3637e4u: goto label_3637e4;
        case 0x3637e8u: goto label_3637e8;
        case 0x3637ecu: goto label_3637ec;
        case 0x3637f0u: goto label_3637f0;
        case 0x3637f4u: goto label_3637f4;
        case 0x3637f8u: goto label_3637f8;
        case 0x3637fcu: goto label_3637fc;
        case 0x363800u: goto label_363800;
        case 0x363804u: goto label_363804;
        case 0x363808u: goto label_363808;
        case 0x36380cu: goto label_36380c;
        case 0x363810u: goto label_363810;
        case 0x363814u: goto label_363814;
        case 0x363818u: goto label_363818;
        case 0x36381cu: goto label_36381c;
        default: break;
    }

    ctx->pc = 0x3636b0u;

label_3636b0:
    // 0x3636b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3636b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3636b4:
    // 0x3636b4: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x3636b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3636b8:
    // 0x3636b8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3636b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3636bc:
    // 0x3636bc: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3636bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3636c0:
    // 0x3636c0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3636c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3636c4:
    // 0x3636c4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3636c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3636c8:
    // 0x3636c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3636c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3636cc:
    // 0x3636cc: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x3636ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_3636d0:
    // 0x3636d0: 0x8e51002c  lw          $s1, 0x2C($s2)
    ctx->pc = 0x3636d0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
label_3636d4:
    // 0x3636d4: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3636d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3636d8:
    // 0x3636d8: 0x2625ffff  addiu       $a1, $s1, -0x1
    ctx->pc = 0x3636d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_3636dc:
    // 0x3636dc: 0x8c44001c  lw          $a0, 0x1C($v0)
    ctx->pc = 0x3636dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_3636e0:
    // 0x3636e0: 0xc116efa  jal         func_45BBE8
label_3636e4:
    if (ctx->pc == 0x3636E4u) {
        ctx->pc = 0x3636E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3636E0u;
        // 0x3636e4: 0x24840084  addiu       $a0, $a0, 0x84 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 132));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3636E8u;
        goto label_3636e8;
    }
    ctx->pc = 0x3636E0u;
    SET_GPR_U32(ctx, 31, 0x3636E8u);
    ctx->pc = 0x3636E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3636E0u;
    // 0x3636e4: 0x24840084  addiu       $a0, $a0, 0x84 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3636E0u, 0x3636E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3636E8u;
label_3636e8:
    // 0x3636e8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3636e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3636ec:
    // 0x3636ec: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3636ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3636f0:
    // 0x3636f0: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x3636f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3636f4:
    // 0x3636f4: 0xa0f809  jalr        $a1
label_3636f8:
    if (ctx->pc == 0x3636F8u) {
        ctx->pc = 0x3636F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3636F4u;
        // 0x3636f8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3636FCu;
        goto label_3636fc;
    }
    ctx->pc = 0x3636F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3636FCu);
        ctx->pc = 0x3636F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3636F4u;
        // 0x3636f8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3636F4u, 0x3636FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3636FCu;
label_3636fc:
    // 0x3636fc: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x3636fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_363700:
    // 0x363700: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x363700u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_363704:
    // 0x363704: 0x84640088  lh          $a0, 0x88($v1)
    ctx->pc = 0x363704u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
label_363708:
    // 0x363708: 0x8c62008c  lw          $v0, 0x8C($v1)
    ctx->pc = 0x363708u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
label_36370c:
    // 0x36370c: 0x40f809  jalr        $v0
label_363710:
    if (ctx->pc == 0x363710u) {
        ctx->pc = 0x363710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36370Cu;
        // 0x363710: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363714u;
        goto label_363714;
    }
    ctx->pc = 0x36370Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x363714u);
        ctx->pc = 0x363710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36370Cu;
        // 0x363710: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36370Cu, 0x363714u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x363714u;
label_363714:
    // 0x363714: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x363714u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_363718:
    // 0x363718: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x363718u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_36371c:
    // 0x36371c: 0x8c620074  lw          $v0, 0x74($v1)
    ctx->pc = 0x36371cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_363720:
    // 0x363720: 0x40f809  jalr        $v0
label_363724:
    if (ctx->pc == 0x363724u) {
        ctx->pc = 0x363724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363720u;
        // 0x363724: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363728u;
        goto label_363728;
    }
    ctx->pc = 0x363720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x363728u);
        ctx->pc = 0x363724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363720u;
        // 0x363724: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x363720u, 0x363728u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x363728u;
label_363728:
    // 0x363728: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x363728u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36372c:
    // 0x36372c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x36372cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_363730:
    // 0x363730: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x363730u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_363734:
    // 0x363734: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x363734u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_363738:
    // 0x363738: 0x40f809  jalr        $v0
label_36373c:
    if (ctx->pc == 0x36373Cu) {
        ctx->pc = 0x36373Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363738u;
        // 0x36373c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363740u;
        goto label_363740;
    }
    ctx->pc = 0x363738u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x363740u);
        ctx->pc = 0x36373Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363738u;
        // 0x36373c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x363738u, 0x363740u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x363740u;
label_363740:
    // 0x363740: 0xc0fbd9c  jal         func_3EF670
label_363744:
    if (ctx->pc == 0x363744u) {
        ctx->pc = 0x363744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363740u;
        // 0x363744: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363748u;
        goto label_363748;
    }
    ctx->pc = 0x363740u;
    SET_GPR_U32(ctx, 31, 0x363748u);
    ctx->pc = 0x363744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363740u;
    // 0x363744: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EF670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EF670u, 0x363740u, 0x363748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363748u;
label_363748:
    // 0x363748: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x363748u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_36374c:
    // 0x36374c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x36374cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_363750:
    // 0x363750: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x363750u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_363754:
    // 0x363754: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x363754u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_363758:
    // 0x363758: 0x40f809  jalr        $v0
label_36375c:
    if (ctx->pc == 0x36375Cu) {
        ctx->pc = 0x36375Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363758u;
        // 0x36375c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363760u;
        goto label_363760;
    }
    ctx->pc = 0x363758u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x363760u);
        ctx->pc = 0x36375Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363758u;
        // 0x36375c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x363758u, 0x363760u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x363760u;
label_363760:
    // 0x363760: 0xc0d9162  jal         func_364588
label_363764:
    if (ctx->pc == 0x363764u) {
        ctx->pc = 0x363768u;
        goto label_363768;
    }
    ctx->pc = 0x363760u;
    SET_GPR_U32(ctx, 31, 0x363768u);
    ctx->pc = 0x364588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x364588u, 0x363760u, 0x363768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363768u;
label_363768:
    // 0x363768: 0x222882b  sltu        $s1, $s1, $v0
    ctx->pc = 0x363768u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_36376c:
    // 0x36376c: 0x52200023  beql        $s1, $zero, . + 4 + (0x23 << 2)
label_363770:
    if (ctx->pc == 0x363770u) {
        ctx->pc = 0x363770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36376Cu;
        // 0x363770: 0x8e44006c  lw          $a0, 0x6C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 108)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363774u;
        goto label_363774;
    }
    ctx->pc = 0x36376Cu;
    {
        const bool branch_taken_0x36376c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x36376c) {
            ctx->pc = 0x363770u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36376Cu;
            // 0x363770: 0x8e44006c  lw          $a0, 0x6C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 108)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3637FCu;
            goto label_3637fc;
        }
    }
    ctx->pc = 0x363774u;
label_363774:
    // 0x363774: 0xc117a02  jal         func_45E808
label_363778:
    if (ctx->pc == 0x363778u) {
        ctx->pc = 0x36377Cu;
        goto label_36377c;
    }
    ctx->pc = 0x363774u;
    SET_GPR_U32(ctx, 31, 0x36377Cu);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x363774u, 0x36377Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36377Cu;
label_36377c:
    // 0x36377c: 0xc117170  jal         func_45C5C0
label_363780:
    if (ctx->pc == 0x363780u) {
        ctx->pc = 0x363780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36377Cu;
        // 0x363780: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363784u;
        goto label_363784;
    }
    ctx->pc = 0x36377Cu;
    SET_GPR_U32(ctx, 31, 0x363784u);
    ctx->pc = 0x363780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36377Cu;
    // 0x363780: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x36377Cu, 0x363784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363784u;
label_363784:
    // 0x363784: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x363784u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_363788:
    // 0x363788: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x363788u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36378c:
    // 0x36378c: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x36378cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_363790:
    // 0x363790: 0xc115ce6  jal         func_457398
label_363794:
    if (ctx->pc == 0x363794u) {
        ctx->pc = 0x363794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363790u;
        // 0x363794: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363798u;
        goto label_363798;
    }
    ctx->pc = 0x363790u;
    SET_GPR_U32(ctx, 31, 0x363798u);
    ctx->pc = 0x363794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363790u;
    // 0x363794: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x363790u, 0x363798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363798u;
label_363798:
    // 0x363798: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x363798u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36379c:
    // 0x36379c: 0xc0d8c76  jal         func_3631D8
label_3637a0:
    if (ctx->pc == 0x3637A0u) {
        ctx->pc = 0x3637A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36379Cu;
        // 0x3637a0: 0x26450008  addiu       $a1, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3637A4u;
        goto label_3637a4;
    }
    ctx->pc = 0x36379Cu;
    SET_GPR_U32(ctx, 31, 0x3637A4u);
    ctx->pc = 0x3637A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36379Cu;
    // 0x3637a0: 0x26450008  addiu       $a1, $s2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3631D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3631D8u, 0x36379Cu, 0x3637A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3637A4u;
label_3637a4:
    // 0x3637a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3637a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3637a8:
    // 0x3637a8: 0xc117a4c  jal         func_45E930
label_3637ac:
    if (ctx->pc == 0x3637ACu) {
        ctx->pc = 0x3637ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3637A8u;
        // 0x3637ac: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3637B0u;
        goto label_3637b0;
    }
    ctx->pc = 0x3637A8u;
    SET_GPR_U32(ctx, 31, 0x3637B0u);
    ctx->pc = 0x3637ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3637A8u;
    // 0x3637ac: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3637A8u, 0x3637B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3637B0u;
label_3637b0:
    // 0x3637b0: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x3637b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3637b4:
    // 0x3637b4: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x3637b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3637b8:
    // 0x3637b8: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x3637b8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_3637bc:
    // 0x3637bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3637bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3637c0:
    // 0x3637c0: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x3637c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_3637c4:
    // 0x3637c4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3637c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3637c8:
    // 0x3637c8: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3637c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3637cc:
    // 0x3637cc: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x3637ccu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3637d0:
    // 0x3637d0: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x3637d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_3637d4:
    // 0x3637d4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3637d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3637d8:
    // 0x3637d8: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3637d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3637dc:
    // 0x3637dc: 0x40f809  jalr        $v0
label_3637e0:
    if (ctx->pc == 0x3637E0u) {
        ctx->pc = 0x3637E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3637DCu;
        // 0x3637e0: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3637E4u;
        goto label_3637e4;
    }
    ctx->pc = 0x3637DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3637E4u);
        ctx->pc = 0x3637E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3637DCu;
        // 0x3637e0: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3637DCu, 0x3637E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3637E4u;
label_3637e4:
    // 0x3637e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3637e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3637e8:
    // 0x3637e8: 0x8e440074  lw          $a0, 0x74($s2)
    ctx->pc = 0x3637e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 116)));
label_3637ec:
    // 0x3637ec: 0xc115d5a  jal         func_457568
label_3637f0:
    if (ctx->pc == 0x3637F0u) {
        ctx->pc = 0x3637F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3637ECu;
        // 0x3637f0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3637F4u;
        goto label_3637f4;
    }
    ctx->pc = 0x3637ECu;
    SET_GPR_U32(ctx, 31, 0x3637F4u);
    ctx->pc = 0x3637F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3637ECu;
    // 0x3637f0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3637ECu, 0x3637F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3637F4u;
label_3637f4:
    // 0x3637f4: 0xae500074  sw          $s0, 0x74($s2)
    ctx->pc = 0x3637f4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 116), GPR_U32(ctx, 16));
label_3637f8:
    // 0x3637f8: 0x8e44006c  lw          $a0, 0x6C($s2)
    ctx->pc = 0x3637f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 108)));
label_3637fc:
    // 0x3637fc: 0xc115d5a  jal         func_457568
label_363800:
    if (ctx->pc == 0x363800u) {
        ctx->pc = 0x363800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3637FCu;
        // 0x363800: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363804u;
        goto label_363804;
    }
    ctx->pc = 0x3637FCu;
    SET_GPR_U32(ctx, 31, 0x363804u);
    ctx->pc = 0x363800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3637FCu;
    // 0x363800: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3637FCu, 0x363804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363804u;
label_363804:
    // 0x363804: 0xae40006c  sw          $zero, 0x6C($s2)
    ctx->pc = 0x363804u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 108), GPR_U32(ctx, 0));
label_363808:
    // 0x363808: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x363808u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36380c:
    // 0x36380c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x36380cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_363810:
    // 0x363810: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x363810u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_363814:
    // 0x363814: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x363814u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_363818:
    // 0x363818: 0x3e00008  jr          $ra
label_36381c:
    if (ctx->pc == 0x36381Cu) {
        ctx->pc = 0x36381Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363818u;
        // 0x36381c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363820u;
        goto label_fallthrough_0x363818;
    }
    ctx->pc = 0x363818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36381Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363818u;
        // 0x36381c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x363818u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x363818:
    ctx->pc = 0x363820u;
}
