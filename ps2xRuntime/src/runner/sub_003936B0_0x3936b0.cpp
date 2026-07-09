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

// Function: sub_003936B0
// Address: 0x3936b0 - 0x393808
void sub_003936B0_0x3936b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003936B0_0x3936b0");
#endif

    switch (ctx->pc) {
        case 0x3936b0u: goto label_3936b0;
        case 0x3936b4u: goto label_3936b4;
        case 0x3936b8u: goto label_3936b8;
        case 0x3936bcu: goto label_3936bc;
        case 0x3936c0u: goto label_3936c0;
        case 0x3936c4u: goto label_3936c4;
        case 0x3936c8u: goto label_3936c8;
        case 0x3936ccu: goto label_3936cc;
        case 0x3936d0u: goto label_3936d0;
        case 0x3936d4u: goto label_3936d4;
        case 0x3936d8u: goto label_3936d8;
        case 0x3936dcu: goto label_3936dc;
        case 0x3936e0u: goto label_3936e0;
        case 0x3936e4u: goto label_3936e4;
        case 0x3936e8u: goto label_3936e8;
        case 0x3936ecu: goto label_3936ec;
        case 0x3936f0u: goto label_3936f0;
        case 0x3936f4u: goto label_3936f4;
        case 0x3936f8u: goto label_3936f8;
        case 0x3936fcu: goto label_3936fc;
        case 0x393700u: goto label_393700;
        case 0x393704u: goto label_393704;
        case 0x393708u: goto label_393708;
        case 0x39370cu: goto label_39370c;
        case 0x393710u: goto label_393710;
        case 0x393714u: goto label_393714;
        case 0x393718u: goto label_393718;
        case 0x39371cu: goto label_39371c;
        case 0x393720u: goto label_393720;
        case 0x393724u: goto label_393724;
        case 0x393728u: goto label_393728;
        case 0x39372cu: goto label_39372c;
        case 0x393730u: goto label_393730;
        case 0x393734u: goto label_393734;
        case 0x393738u: goto label_393738;
        case 0x39373cu: goto label_39373c;
        case 0x393740u: goto label_393740;
        case 0x393744u: goto label_393744;
        case 0x393748u: goto label_393748;
        case 0x39374cu: goto label_39374c;
        case 0x393750u: goto label_393750;
        case 0x393754u: goto label_393754;
        case 0x393758u: goto label_393758;
        case 0x39375cu: goto label_39375c;
        case 0x393760u: goto label_393760;
        case 0x393764u: goto label_393764;
        case 0x393768u: goto label_393768;
        case 0x39376cu: goto label_39376c;
        case 0x393770u: goto label_393770;
        case 0x393774u: goto label_393774;
        case 0x393778u: goto label_393778;
        case 0x39377cu: goto label_39377c;
        case 0x393780u: goto label_393780;
        case 0x393784u: goto label_393784;
        case 0x393788u: goto label_393788;
        case 0x39378cu: goto label_39378c;
        case 0x393790u: goto label_393790;
        case 0x393794u: goto label_393794;
        case 0x393798u: goto label_393798;
        case 0x39379cu: goto label_39379c;
        case 0x3937a0u: goto label_3937a0;
        case 0x3937a4u: goto label_3937a4;
        case 0x3937a8u: goto label_3937a8;
        case 0x3937acu: goto label_3937ac;
        case 0x3937b0u: goto label_3937b0;
        case 0x3937b4u: goto label_3937b4;
        case 0x3937b8u: goto label_3937b8;
        case 0x3937bcu: goto label_3937bc;
        case 0x3937c0u: goto label_3937c0;
        case 0x3937c4u: goto label_3937c4;
        case 0x3937c8u: goto label_3937c8;
        case 0x3937ccu: goto label_3937cc;
        case 0x3937d0u: goto label_3937d0;
        case 0x3937d4u: goto label_3937d4;
        case 0x3937d8u: goto label_3937d8;
        case 0x3937dcu: goto label_3937dc;
        case 0x3937e0u: goto label_3937e0;
        case 0x3937e4u: goto label_3937e4;
        case 0x3937e8u: goto label_3937e8;
        case 0x3937ecu: goto label_3937ec;
        case 0x3937f0u: goto label_3937f0;
        case 0x3937f4u: goto label_3937f4;
        case 0x3937f8u: goto label_3937f8;
        case 0x3937fcu: goto label_3937fc;
        case 0x393800u: goto label_393800;
        case 0x393804u: goto label_393804;
        default: break;
    }

    ctx->pc = 0x3936b0u;

label_3936b0:
    // 0x3936b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3936b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3936b4:
    // 0x3936b4: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x3936b4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_3936b8:
    // 0x3936b8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3936b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3936bc:
    // 0x3936bc: 0x24c61250  addiu       $a2, $a2, 0x1250
    ctx->pc = 0x3936bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4688));
label_3936c0:
    // 0x3936c0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3936c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3936c4:
    // 0x3936c4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3936c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3936c8:
    // 0x3936c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3936c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3936cc:
    // 0x3936cc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3936ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3936d0:
    // 0x3936d0: 0xc0e3caa  jal         func_38F2A8
label_3936d4:
    if (ctx->pc == 0x3936D4u) {
        ctx->pc = 0x3936D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3936D0u;
        // 0x3936d4: 0x26110018  addiu       $s1, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3936D8u;
        goto label_3936d8;
    }
    ctx->pc = 0x3936D0u;
    SET_GPR_U32(ctx, 31, 0x3936D8u);
    ctx->pc = 0x3936D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3936D0u;
    // 0x3936d4: 0x26110018  addiu       $s1, $s0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F2A8u, 0x3936D0u, 0x3936D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3936D8u;
label_3936d8:
    // 0x3936d8: 0xc0de660  jal         func_379980
label_3936dc:
    if (ctx->pc == 0x3936DCu) {
        ctx->pc = 0x3936DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3936D8u;
        // 0x3936dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3936E0u;
        goto label_3936e0;
    }
    ctx->pc = 0x3936D8u;
    SET_GPR_U32(ctx, 31, 0x3936E0u);
    ctx->pc = 0x3936DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3936D8u;
    // 0x3936dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379980u, 0x3936D8u, 0x3936E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3936E0u;
label_3936e0:
    // 0x3936e0: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3936e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3936e4:
    // 0x3936e4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3936e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3936e8:
    // 0x3936e8: 0x2463d878  addiu       $v1, $v1, -0x2788
    ctx->pc = 0x3936e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957176));
label_3936ec:
    // 0x3936ec: 0x2442d898  addiu       $v0, $v0, -0x2768
    ctx->pc = 0x3936ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957208));
label_3936f0:
    // 0x3936f0: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x3936f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_3936f4:
    // 0x3936f4: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x3936f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_3936f8:
    // 0x3936f8: 0x8f852fa0  lw          $a1, 0x2FA0($gp)
    ctx->pc = 0x3936f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12192)));
label_3936fc:
    // 0x3936fc: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3936fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_393700:
    // 0x393700: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x393700u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_393704:
    // 0x393704: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x393704u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_393708:
    // 0x393708: 0x40f809  jalr        $v0
label_39370c:
    if (ctx->pc == 0x39370Cu) {
        ctx->pc = 0x39370Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393708u;
        // 0x39370c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393710u;
        goto label_393710;
    }
    ctx->pc = 0x393708u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x393710u);
        ctx->pc = 0x39370Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393708u;
        // 0x39370c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x393708u, 0x393710u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x393710u;
label_393710:
    // 0x393710: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x393710u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
label_393714:
    // 0x393714: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x393714u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_393718:
    // 0x393718: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x393718u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39371c:
    // 0x39371c: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x39371cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_393720:
    // 0x393720: 0x8c66000c  lw          $a2, 0xC($v1)
    ctx->pc = 0x393720u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_393724:
    // 0x393724: 0xc0f809  jalr        $a2
label_393728:
    if (ctx->pc == 0x393728u) {
        ctx->pc = 0x393728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393724u;
        // 0x393728: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39372Cu;
        goto label_39372c;
    }
    ctx->pc = 0x393724u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x39372Cu);
        ctx->pc = 0x393728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393724u;
        // 0x393728: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x393724u, 0x39372Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39372Cu;
label_39372c:
    // 0x39372c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x39372cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_393730:
    // 0x393730: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x393730u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_393734:
    // 0x393734: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x393734u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_393738:
    // 0x393738: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x393738u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39373c:
    // 0x39373c: 0x3e00008  jr          $ra
label_393740:
    if (ctx->pc == 0x393740u) {
        ctx->pc = 0x393740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39373Cu;
        // 0x393740: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393744u;
        goto label_393744;
    }
    ctx->pc = 0x39373Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x393740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39373Cu;
        // 0x393740: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39373Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x393744u;
label_393744:
    // 0x393744: 0x0  nop
    ctx->pc = 0x393744u;
    // NOP
label_393748:
    // 0x393748: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x393748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_39374c:
    // 0x39374c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x39374cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_393750:
    // 0x393750: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x393750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_393754:
    // 0x393754: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x393754u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_393758:
    // 0x393758: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x393758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_39375c:
    // 0x39375c: 0x2442d878  addiu       $v0, $v0, -0x2788
    ctx->pc = 0x39375cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957176));
label_393760:
    // 0x393760: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x393760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_393764:
    // 0x393764: 0x2463d898  addiu       $v1, $v1, -0x2768
    ctx->pc = 0x393764u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957208));
label_393768:
    // 0x393768: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x393768u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_39376c:
    // 0x39376c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x39376cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_393770:
    // 0x393770: 0xae420018  sw          $v0, 0x18($s2)
    ctx->pc = 0x393770u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 2));
label_393774:
    // 0x393774: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x393774u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_393778:
    // 0x393778: 0x8e46001c  lw          $a2, 0x1C($s2)
    ctx->pc = 0x393778u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
label_39377c:
    // 0x39377c: 0x26510018  addiu       $s1, $s2, 0x18
    ctx->pc = 0x39377cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
label_393780:
    // 0x393780: 0xae430004  sw          $v1, 0x4($s2)
    ctx->pc = 0x393780u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
label_393784:
    // 0x393784: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x393784u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_393788:
    // 0x393788: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x393788u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_39378c:
    // 0x39378c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x39378cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_393790:
    // 0x393790: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x393790u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_393794:
    // 0x393794: 0x60f809  jalr        $v1
label_393798:
    if (ctx->pc == 0x393798u) {
        ctx->pc = 0x393798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393794u;
        // 0x393798: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39379Cu;
        goto label_39379c;
    }
    ctx->pc = 0x393794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x39379Cu);
        ctx->pc = 0x393798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393794u;
        // 0x393798: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x393794u, 0x39379Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39379Cu;
label_39379c:
    // 0x39379c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x39379cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3937a0:
    // 0x3937a0: 0xc0de666  jal         func_379998
label_3937a4:
    if (ctx->pc == 0x3937A4u) {
        ctx->pc = 0x3937A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3937A0u;
        // 0x3937a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3937A8u;
        goto label_3937a8;
    }
    ctx->pc = 0x3937A0u;
    SET_GPR_U32(ctx, 31, 0x3937A8u);
    ctx->pc = 0x3937A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3937A0u;
    // 0x3937a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379998u, 0x3937A0u, 0x3937A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3937A8u;
label_3937a8:
    // 0x3937a8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3937a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3937ac:
    // 0x3937ac: 0xc0e3ccc  jal         func_38F330
label_3937b0:
    if (ctx->pc == 0x3937B0u) {
        ctx->pc = 0x3937B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3937ACu;
        // 0x3937b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3937B4u;
        goto label_3937b4;
    }
    ctx->pc = 0x3937ACu;
    SET_GPR_U32(ctx, 31, 0x3937B4u);
    ctx->pc = 0x3937B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3937ACu;
    // 0x3937b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x3937ACu, 0x3937B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3937B4u;
label_3937b4:
    // 0x3937b4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3937b4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3937b8:
    // 0x3937b8: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_3937bc:
    if (ctx->pc == 0x3937BCu) {
        ctx->pc = 0x3937BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3937B8u;
        // 0x3937bc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3937C0u;
        goto label_3937c0;
    }
    ctx->pc = 0x3937B8u;
    {
        const bool branch_taken_0x3937b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3937BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3937B8u;
        // 0x3937bc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3937b8) {
            ctx->pc = 0x3937CCu;
            goto label_3937cc;
        }
    }
    ctx->pc = 0x3937C0u;
label_3937c0:
    // 0x3937c0: 0xc115cfa  jal         func_4573E8
label_3937c4:
    if (ctx->pc == 0x3937C4u) {
        ctx->pc = 0x3937C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3937C0u;
        // 0x3937c4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3937C8u;
        goto label_3937c8;
    }
    ctx->pc = 0x3937C0u;
    SET_GPR_U32(ctx, 31, 0x3937C8u);
    ctx->pc = 0x3937C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3937C0u;
    // 0x3937c4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3937C0u, 0x3937C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3937C8u;
label_3937c8:
    // 0x3937c8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3937c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3937cc:
    // 0x3937cc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3937ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3937d0:
    // 0x3937d0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3937d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3937d4:
    // 0x3937d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3937d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3937d8:
    // 0x3937d8: 0x3e00008  jr          $ra
label_3937dc:
    if (ctx->pc == 0x3937DCu) {
        ctx->pc = 0x3937DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3937D8u;
        // 0x3937dc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3937E0u;
        goto label_3937e0;
    }
    ctx->pc = 0x3937D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3937DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3937D8u;
        // 0x3937dc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3937D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3937E0u;
label_3937e0:
    // 0x3937e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3937e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3937e4:
    // 0x3937e4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3937e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3937e8:
    // 0x3937e8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3937e8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3937ec:
    // 0x3937ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3937ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3937f0:
    // 0x3937f0: 0x24a50c58  addiu       $a1, $a1, 0xC58
    ctx->pc = 0x3937f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3160));
label_3937f4:
    // 0x3937f4: 0xc0e3cea  jal         func_38F3A8
label_3937f8:
    if (ctx->pc == 0x3937F8u) {
        ctx->pc = 0x3937F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3937F4u;
        // 0x3937f8: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3937FCu;
        goto label_3937fc;
    }
    ctx->pc = 0x3937F4u;
    SET_GPR_U32(ctx, 31, 0x3937FCu);
    ctx->pc = 0x3937F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3937F4u;
    // 0x3937f8: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3937F4u, 0x3937FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3937FCu;
label_3937fc:
    // 0x3937fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3937fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_393800:
    // 0x393800: 0x3e00008  jr          $ra
label_393804:
    if (ctx->pc == 0x393804u) {
        ctx->pc = 0x393804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393800u;
        // 0x393804: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393808u;
        goto label_fallthrough_0x393800;
    }
    ctx->pc = 0x393800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x393804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393800u;
        // 0x393804: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x393800u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x393800:
    ctx->pc = 0x393808u;
}
