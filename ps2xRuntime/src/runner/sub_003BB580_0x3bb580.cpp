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

// Function: sub_003BB580
// Address: 0x3bb580 - 0x3bb780
void sub_003BB580_0x3bb580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003BB580_0x3bb580");
#endif

    switch (ctx->pc) {
        case 0x3bb580u: goto label_3bb580;
        case 0x3bb584u: goto label_3bb584;
        case 0x3bb588u: goto label_3bb588;
        case 0x3bb58cu: goto label_3bb58c;
        case 0x3bb590u: goto label_3bb590;
        case 0x3bb594u: goto label_3bb594;
        case 0x3bb598u: goto label_3bb598;
        case 0x3bb59cu: goto label_3bb59c;
        case 0x3bb5a0u: goto label_3bb5a0;
        case 0x3bb5a4u: goto label_3bb5a4;
        case 0x3bb5a8u: goto label_3bb5a8;
        case 0x3bb5acu: goto label_3bb5ac;
        case 0x3bb5b0u: goto label_3bb5b0;
        case 0x3bb5b4u: goto label_3bb5b4;
        case 0x3bb5b8u: goto label_3bb5b8;
        case 0x3bb5bcu: goto label_3bb5bc;
        case 0x3bb5c0u: goto label_3bb5c0;
        case 0x3bb5c4u: goto label_3bb5c4;
        case 0x3bb5c8u: goto label_3bb5c8;
        case 0x3bb5ccu: goto label_3bb5cc;
        case 0x3bb5d0u: goto label_3bb5d0;
        case 0x3bb5d4u: goto label_3bb5d4;
        case 0x3bb5d8u: goto label_3bb5d8;
        case 0x3bb5dcu: goto label_3bb5dc;
        case 0x3bb5e0u: goto label_3bb5e0;
        case 0x3bb5e4u: goto label_3bb5e4;
        case 0x3bb5e8u: goto label_3bb5e8;
        case 0x3bb5ecu: goto label_3bb5ec;
        case 0x3bb5f0u: goto label_3bb5f0;
        case 0x3bb5f4u: goto label_3bb5f4;
        case 0x3bb5f8u: goto label_3bb5f8;
        case 0x3bb5fcu: goto label_3bb5fc;
        case 0x3bb600u: goto label_3bb600;
        case 0x3bb604u: goto label_3bb604;
        case 0x3bb608u: goto label_3bb608;
        case 0x3bb60cu: goto label_3bb60c;
        case 0x3bb610u: goto label_3bb610;
        case 0x3bb614u: goto label_3bb614;
        case 0x3bb618u: goto label_3bb618;
        case 0x3bb61cu: goto label_3bb61c;
        case 0x3bb620u: goto label_3bb620;
        case 0x3bb624u: goto label_3bb624;
        case 0x3bb628u: goto label_3bb628;
        case 0x3bb62cu: goto label_3bb62c;
        case 0x3bb630u: goto label_3bb630;
        case 0x3bb634u: goto label_3bb634;
        case 0x3bb638u: goto label_3bb638;
        case 0x3bb63cu: goto label_3bb63c;
        case 0x3bb640u: goto label_3bb640;
        case 0x3bb644u: goto label_3bb644;
        case 0x3bb648u: goto label_3bb648;
        case 0x3bb64cu: goto label_3bb64c;
        case 0x3bb650u: goto label_3bb650;
        case 0x3bb654u: goto label_3bb654;
        case 0x3bb658u: goto label_3bb658;
        case 0x3bb65cu: goto label_3bb65c;
        case 0x3bb660u: goto label_3bb660;
        case 0x3bb664u: goto label_3bb664;
        case 0x3bb668u: goto label_3bb668;
        case 0x3bb66cu: goto label_3bb66c;
        case 0x3bb670u: goto label_3bb670;
        case 0x3bb674u: goto label_3bb674;
        case 0x3bb678u: goto label_3bb678;
        case 0x3bb67cu: goto label_3bb67c;
        case 0x3bb680u: goto label_3bb680;
        case 0x3bb684u: goto label_3bb684;
        case 0x3bb688u: goto label_3bb688;
        case 0x3bb68cu: goto label_3bb68c;
        case 0x3bb690u: goto label_3bb690;
        case 0x3bb694u: goto label_3bb694;
        case 0x3bb698u: goto label_3bb698;
        case 0x3bb69cu: goto label_3bb69c;
        case 0x3bb6a0u: goto label_3bb6a0;
        case 0x3bb6a4u: goto label_3bb6a4;
        case 0x3bb6a8u: goto label_3bb6a8;
        case 0x3bb6acu: goto label_3bb6ac;
        case 0x3bb6b0u: goto label_3bb6b0;
        case 0x3bb6b4u: goto label_3bb6b4;
        case 0x3bb6b8u: goto label_3bb6b8;
        case 0x3bb6bcu: goto label_3bb6bc;
        case 0x3bb6c0u: goto label_3bb6c0;
        case 0x3bb6c4u: goto label_3bb6c4;
        case 0x3bb6c8u: goto label_3bb6c8;
        case 0x3bb6ccu: goto label_3bb6cc;
        case 0x3bb6d0u: goto label_3bb6d0;
        case 0x3bb6d4u: goto label_3bb6d4;
        case 0x3bb6d8u: goto label_3bb6d8;
        case 0x3bb6dcu: goto label_3bb6dc;
        case 0x3bb6e0u: goto label_3bb6e0;
        case 0x3bb6e4u: goto label_3bb6e4;
        case 0x3bb6e8u: goto label_3bb6e8;
        case 0x3bb6ecu: goto label_3bb6ec;
        case 0x3bb6f0u: goto label_3bb6f0;
        case 0x3bb6f4u: goto label_3bb6f4;
        case 0x3bb6f8u: goto label_3bb6f8;
        case 0x3bb6fcu: goto label_3bb6fc;
        case 0x3bb700u: goto label_3bb700;
        case 0x3bb704u: goto label_3bb704;
        case 0x3bb708u: goto label_3bb708;
        case 0x3bb70cu: goto label_3bb70c;
        case 0x3bb710u: goto label_3bb710;
        case 0x3bb714u: goto label_3bb714;
        case 0x3bb718u: goto label_3bb718;
        case 0x3bb71cu: goto label_3bb71c;
        case 0x3bb720u: goto label_3bb720;
        case 0x3bb724u: goto label_3bb724;
        case 0x3bb728u: goto label_3bb728;
        case 0x3bb72cu: goto label_3bb72c;
        case 0x3bb730u: goto label_3bb730;
        case 0x3bb734u: goto label_3bb734;
        case 0x3bb738u: goto label_3bb738;
        case 0x3bb73cu: goto label_3bb73c;
        case 0x3bb740u: goto label_3bb740;
        case 0x3bb744u: goto label_3bb744;
        case 0x3bb748u: goto label_3bb748;
        case 0x3bb74cu: goto label_3bb74c;
        case 0x3bb750u: goto label_3bb750;
        case 0x3bb754u: goto label_3bb754;
        case 0x3bb758u: goto label_3bb758;
        case 0x3bb75cu: goto label_3bb75c;
        case 0x3bb760u: goto label_3bb760;
        case 0x3bb764u: goto label_3bb764;
        case 0x3bb768u: goto label_3bb768;
        case 0x3bb76cu: goto label_3bb76c;
        case 0x3bb770u: goto label_3bb770;
        case 0x3bb774u: goto label_3bb774;
        case 0x3bb778u: goto label_3bb778;
        case 0x3bb77cu: goto label_3bb77c;
        default: break;
    }

    ctx->pc = 0x3bb580u;

label_3bb580:
    // 0x3bb580: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3bb580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3bb584:
    // 0x3bb584: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3bb584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3bb588:
    // 0x3bb588: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3bb588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3bb58c:
    // 0x3bb58c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3bb58cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3bb590:
    // 0x3bb590: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3bb590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3bb594:
    // 0x3bb594: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3bb594u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3bb598:
    // 0x3bb598: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bb598u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3bb59c:
    // 0x3bb59c: 0x2e220009  sltiu       $v0, $s1, 0x9
    ctx->pc = 0x3bb59cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
label_3bb5a0:
    // 0x3bb5a0: 0x10400053  beqz        $v0, . + 4 + (0x53 << 2)
label_3bb5a4:
    if (ctx->pc == 0x3BB5A4u) {
        ctx->pc = 0x3BB5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB5A0u;
        // 0x3bb5a4: 0x2612001c  addiu       $s2, $s0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB5A8u;
        goto label_3bb5a8;
    }
    ctx->pc = 0x3BB5A0u;
    {
        const bool branch_taken_0x3bb5a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BB5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB5A0u;
        // 0x3bb5a4: 0x2612001c  addiu       $s2, $s0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bb5a0) {
            ctx->pc = 0x3BB6F0u;
            goto label_3bb6f0;
        }
    }
    ctx->pc = 0x3BB5A8u;
label_3bb5a8:
    // 0x3bb5a8: 0x3c020019  lui         $v0, 0x19
    ctx->pc = 0x3bb5a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
label_3bb5ac:
    // 0x3bb5ac: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x3bb5acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_3bb5b0:
    // 0x3bb5b0: 0x24429280  addiu       $v0, $v0, -0x6D80
    ctx->pc = 0x3bb5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939264));
label_3bb5b4:
    // 0x3bb5b4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3bb5b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3bb5b8:
    // 0x3bb5b8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x3bb5b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_3bb5bc:
    // 0x3bb5bc: 0x800008  jr          $a0
label_3bb5c0:
    if (ctx->pc == 0x3BB5C0u) {
        ctx->pc = 0x3BB5C4u;
        goto label_3bb5c4;
    }
    ctx->pc = 0x3BB5BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3BB5C4u: goto label_3bb5c4;
            case 0x3BB5D0u: goto label_3bb5d0;
            case 0x3BB5F8u: goto label_3bb5f8;
            case 0x3BB604u: goto label_3bb604;
            case 0x3BB610u: goto label_3bb610;
            case 0x3BB638u: goto label_3bb638;
            case 0x3BB660u: goto label_3bb660;
            case 0x3BB688u: goto label_3bb688;
            case 0x3BB6B0u: goto label_3bb6b0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BB5BCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3BB5C4u;
label_3bb5c4:
    // 0x3bb5c4: 0x3c020019  lui         $v0, 0x19
    ctx->pc = 0x3bb5c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
label_3bb5c8:
    // 0x3bb5c8: 0x10000065  b           . + 4 + (0x65 << 2)
label_3bb5cc:
    if (ctx->pc == 0x3BB5CCu) {
        ctx->pc = 0x3BB5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB5C8u;
        // 0x3bb5cc: 0x24529258  addiu       $s2, $v0, -0x6DA8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB5D0u;
        goto label_3bb5d0;
    }
    ctx->pc = 0x3BB5C8u;
    {
        const bool branch_taken_0x3bb5c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BB5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB5C8u;
        // 0x3bb5cc: 0x24529258  addiu       $s2, $v0, -0x6DA8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939224));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bb5c8) {
            ctx->pc = 0x3BB760u;
            goto label_3bb760;
        }
    }
    ctx->pc = 0x3BB5D0u;
label_3bb5d0:
    // 0x3bb5d0: 0x8f852fa0  lw          $a1, 0x2FA0($gp)
    ctx->pc = 0x3bb5d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12192)));
label_3bb5d4:
    // 0x3bb5d4: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3bb5d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3bb5d8:
    // 0x3bb5d8: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3bb5d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3bb5dc:
    // 0x3bb5dc: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3bb5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3bb5e0:
    // 0x3bb5e0: 0x40f809  jalr        $v0
label_3bb5e4:
    if (ctx->pc == 0x3BB5E4u) {
        ctx->pc = 0x3BB5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB5E0u;
        // 0x3bb5e4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB5E8u;
        goto label_3bb5e8;
    }
    ctx->pc = 0x3BB5E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BB5E8u);
        ctx->pc = 0x3BB5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB5E0u;
        // 0x3bb5e4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BB5E0u, 0x3BB5E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BB5E8u;
label_3bb5e8:
    // 0x3bb5e8: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x3bb5e8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3bb5ec:
    // 0x3bb5ec: 0x2606001c  addiu       $a2, $s0, 0x1C
    ctx->pc = 0x3bb5ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
label_3bb5f0:
    // 0x3bb5f0: 0x10000038  b           . + 4 + (0x38 << 2)
label_3bb5f4:
    if (ctx->pc == 0x3BB5F4u) {
        ctx->pc = 0x3BB5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB5F0u;
        // 0x3bb5f4: 0x8f854578  lw          $a1, 0x4578($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17784)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB5F8u;
        goto label_3bb5f8;
    }
    ctx->pc = 0x3BB5F0u;
    {
        const bool branch_taken_0x3bb5f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BB5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB5F0u;
        // 0x3bb5f4: 0x8f854578  lw          $a1, 0x4578($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17784)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bb5f0) {
            ctx->pc = 0x3BB6D4u;
            goto label_3bb6d4;
        }
    }
    ctx->pc = 0x3BB5F8u;
label_3bb5f8:
    // 0x3bb5f8: 0x3c020019  lui         $v0, 0x19
    ctx->pc = 0x3bb5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
label_3bb5fc:
    // 0x3bb5fc: 0x10000058  b           . + 4 + (0x58 << 2)
label_3bb600:
    if (ctx->pc == 0x3BB600u) {
        ctx->pc = 0x3BB600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB5FCu;
        // 0x3bb600: 0x24529268  addiu       $s2, $v0, -0x6D98 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939240));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB604u;
        goto label_3bb604;
    }
    ctx->pc = 0x3BB5FCu;
    {
        const bool branch_taken_0x3bb5fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BB600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB5FCu;
        // 0x3bb600: 0x24529268  addiu       $s2, $v0, -0x6D98 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939240));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bb5fc) {
            ctx->pc = 0x3BB760u;
            goto label_3bb760;
        }
    }
    ctx->pc = 0x3BB604u;
label_3bb604:
    // 0x3bb604: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x3bb604u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_3bb608:
    // 0x3bb608: 0x10000055  b           . + 4 + (0x55 << 2)
label_3bb60c:
    if (ctx->pc == 0x3BB60Cu) {
        ctx->pc = 0x3BB60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB608u;
        // 0x3bb60c: 0x24522078  addiu       $s2, $v0, 0x2078 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 8312));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB610u;
        goto label_3bb610;
    }
    ctx->pc = 0x3BB608u;
    {
        const bool branch_taken_0x3bb608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BB60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB608u;
        // 0x3bb60c: 0x24522078  addiu       $s2, $v0, 0x2078 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 8312));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bb608) {
            ctx->pc = 0x3BB760u;
            goto label_3bb760;
        }
    }
    ctx->pc = 0x3BB610u;
label_3bb610:
    // 0x3bb610: 0x8f852fa0  lw          $a1, 0x2FA0($gp)
    ctx->pc = 0x3bb610u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12192)));
label_3bb614:
    // 0x3bb614: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3bb614u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3bb618:
    // 0x3bb618: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3bb618u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3bb61c:
    // 0x3bb61c: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3bb61cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3bb620:
    // 0x3bb620: 0x40f809  jalr        $v0
label_3bb624:
    if (ctx->pc == 0x3BB624u) {
        ctx->pc = 0x3BB624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB620u;
        // 0x3bb624: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB628u;
        goto label_3bb628;
    }
    ctx->pc = 0x3BB620u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BB628u);
        ctx->pc = 0x3BB624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB620u;
        // 0x3bb624: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BB620u, 0x3BB628u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BB628u;
label_3bb628:
    // 0x3bb628: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x3bb628u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3bb62c:
    // 0x3bb62c: 0x2606001c  addiu       $a2, $s0, 0x1C
    ctx->pc = 0x3bb62cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
label_3bb630:
    // 0x3bb630: 0x10000028  b           . + 4 + (0x28 << 2)
label_3bb634:
    if (ctx->pc == 0x3BB634u) {
        ctx->pc = 0x3BB634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB630u;
        // 0x3bb634: 0x8f85457c  lw          $a1, 0x457C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17788)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB638u;
        goto label_3bb638;
    }
    ctx->pc = 0x3BB630u;
    {
        const bool branch_taken_0x3bb630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BB634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB630u;
        // 0x3bb634: 0x8f85457c  lw          $a1, 0x457C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17788)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bb630) {
            ctx->pc = 0x3BB6D4u;
            goto label_3bb6d4;
        }
    }
    ctx->pc = 0x3BB638u;
label_3bb638:
    // 0x3bb638: 0x8f852fa0  lw          $a1, 0x2FA0($gp)
    ctx->pc = 0x3bb638u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12192)));
label_3bb63c:
    // 0x3bb63c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3bb63cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3bb640:
    // 0x3bb640: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3bb640u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3bb644:
    // 0x3bb644: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3bb644u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3bb648:
    // 0x3bb648: 0x40f809  jalr        $v0
label_3bb64c:
    if (ctx->pc == 0x3BB64Cu) {
        ctx->pc = 0x3BB64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB648u;
        // 0x3bb64c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB650u;
        goto label_3bb650;
    }
    ctx->pc = 0x3BB648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BB650u);
        ctx->pc = 0x3BB64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB648u;
        // 0x3bb64c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BB648u, 0x3BB650u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BB650u;
label_3bb650:
    // 0x3bb650: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x3bb650u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3bb654:
    // 0x3bb654: 0x2606001c  addiu       $a2, $s0, 0x1C
    ctx->pc = 0x3bb654u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
label_3bb658:
    // 0x3bb658: 0x1000001e  b           . + 4 + (0x1E << 2)
label_3bb65c:
    if (ctx->pc == 0x3BB65Cu) {
        ctx->pc = 0x3BB65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB658u;
        // 0x3bb65c: 0x8f85456c  lw          $a1, 0x456C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17772)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB660u;
        goto label_3bb660;
    }
    ctx->pc = 0x3BB658u;
    {
        const bool branch_taken_0x3bb658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BB65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB658u;
        // 0x3bb65c: 0x8f85456c  lw          $a1, 0x456C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17772)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bb658) {
            ctx->pc = 0x3BB6D4u;
            goto label_3bb6d4;
        }
    }
    ctx->pc = 0x3BB660u;
label_3bb660:
    // 0x3bb660: 0x8f852fa0  lw          $a1, 0x2FA0($gp)
    ctx->pc = 0x3bb660u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12192)));
label_3bb664:
    // 0x3bb664: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3bb664u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3bb668:
    // 0x3bb668: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3bb668u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3bb66c:
    // 0x3bb66c: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3bb66cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3bb670:
    // 0x3bb670: 0x40f809  jalr        $v0
label_3bb674:
    if (ctx->pc == 0x3BB674u) {
        ctx->pc = 0x3BB674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB670u;
        // 0x3bb674: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB678u;
        goto label_3bb678;
    }
    ctx->pc = 0x3BB670u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BB678u);
        ctx->pc = 0x3BB674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB670u;
        // 0x3bb674: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BB670u, 0x3BB678u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BB678u;
label_3bb678:
    // 0x3bb678: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x3bb678u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3bb67c:
    // 0x3bb67c: 0x2606001c  addiu       $a2, $s0, 0x1C
    ctx->pc = 0x3bb67cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
label_3bb680:
    // 0x3bb680: 0x10000014  b           . + 4 + (0x14 << 2)
label_3bb684:
    if (ctx->pc == 0x3BB684u) {
        ctx->pc = 0x3BB684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB680u;
        // 0x3bb684: 0x8f854574  lw          $a1, 0x4574($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17780)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB688u;
        goto label_3bb688;
    }
    ctx->pc = 0x3BB680u;
    {
        const bool branch_taken_0x3bb680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BB684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB680u;
        // 0x3bb684: 0x8f854574  lw          $a1, 0x4574($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17780)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bb680) {
            ctx->pc = 0x3BB6D4u;
            goto label_3bb6d4;
        }
    }
    ctx->pc = 0x3BB688u;
label_3bb688:
    // 0x3bb688: 0x8f852fa0  lw          $a1, 0x2FA0($gp)
    ctx->pc = 0x3bb688u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12192)));
label_3bb68c:
    // 0x3bb68c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3bb68cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3bb690:
    // 0x3bb690: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3bb690u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3bb694:
    // 0x3bb694: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3bb694u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3bb698:
    // 0x3bb698: 0x40f809  jalr        $v0
label_3bb69c:
    if (ctx->pc == 0x3BB69Cu) {
        ctx->pc = 0x3BB69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB698u;
        // 0x3bb69c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB6A0u;
        goto label_3bb6a0;
    }
    ctx->pc = 0x3BB698u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BB6A0u);
        ctx->pc = 0x3BB69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB698u;
        // 0x3bb69c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BB698u, 0x3BB6A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BB6A0u;
label_3bb6a0:
    // 0x3bb6a0: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x3bb6a0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3bb6a4:
    // 0x3bb6a4: 0x2606001c  addiu       $a2, $s0, 0x1C
    ctx->pc = 0x3bb6a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
label_3bb6a8:
    // 0x3bb6a8: 0x1000000a  b           . + 4 + (0xA << 2)
label_3bb6ac:
    if (ctx->pc == 0x3BB6ACu) {
        ctx->pc = 0x3BB6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB6A8u;
        // 0x3bb6ac: 0x8f854590  lw          $a1, 0x4590($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17808)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB6B0u;
        goto label_3bb6b0;
    }
    ctx->pc = 0x3BB6A8u;
    {
        const bool branch_taken_0x3bb6a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BB6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB6A8u;
        // 0x3bb6ac: 0x8f854590  lw          $a1, 0x4590($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17808)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bb6a8) {
            ctx->pc = 0x3BB6D4u;
            goto label_3bb6d4;
        }
    }
    ctx->pc = 0x3BB6B0u;
label_3bb6b0:
    // 0x3bb6b0: 0x8f852fa0  lw          $a1, 0x2FA0($gp)
    ctx->pc = 0x3bb6b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12192)));
label_3bb6b4:
    // 0x3bb6b4: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3bb6b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3bb6b8:
    // 0x3bb6b8: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3bb6b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3bb6bc:
    // 0x3bb6bc: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3bb6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3bb6c0:
    // 0x3bb6c0: 0x40f809  jalr        $v0
label_3bb6c4:
    if (ctx->pc == 0x3BB6C4u) {
        ctx->pc = 0x3BB6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB6C0u;
        // 0x3bb6c4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB6C8u;
        goto label_3bb6c8;
    }
    ctx->pc = 0x3BB6C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BB6C8u);
        ctx->pc = 0x3BB6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB6C0u;
        // 0x3bb6c4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BB6C0u, 0x3BB6C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BB6C8u;
label_3bb6c8:
    // 0x3bb6c8: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x3bb6c8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3bb6cc:
    // 0x3bb6cc: 0x2606001c  addiu       $a2, $s0, 0x1C
    ctx->pc = 0x3bb6ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
label_3bb6d0:
    // 0x3bb6d0: 0x8f8545b8  lw          $a1, 0x45B8($gp)
    ctx->pc = 0x3bb6d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17848)));
label_3bb6d4:
    // 0x3bb6d4: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x3bb6d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_3bb6d8:
    // 0x3bb6d8: 0x85040018  lh          $a0, 0x18($t0)
    ctx->pc = 0x3bb6d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 24)));
label_3bb6dc:
    // 0x3bb6dc: 0x8d03001c  lw          $v1, 0x1C($t0)
    ctx->pc = 0x3bb6dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 28)));
label_3bb6e0:
    // 0x3bb6e0: 0x60f809  jalr        $v1
label_3bb6e4:
    if (ctx->pc == 0x3BB6E4u) {
        ctx->pc = 0x3BB6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB6E0u;
        // 0x3bb6e4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB6E8u;
        goto label_3bb6e8;
    }
    ctx->pc = 0x3BB6E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3BB6E8u);
        ctx->pc = 0x3BB6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB6E0u;
        // 0x3bb6e4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BB6E0u, 0x3BB6E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BB6E8u;
label_3bb6e8:
    // 0x3bb6e8: 0x1000001e  b           . + 4 + (0x1E << 2)
label_3bb6ec:
    if (ctx->pc == 0x3BB6ECu) {
        ctx->pc = 0x3BB6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB6E8u;
        // 0x3bb6ec: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB6F0u;
        goto label_3bb6f0;
    }
    ctx->pc = 0x3BB6E8u;
    {
        const bool branch_taken_0x3bb6e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BB6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB6E8u;
        // 0x3bb6ec: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bb6e8) {
            ctx->pc = 0x3BB764u;
            goto label_3bb764;
        }
    }
    ctx->pc = 0x3BB6F0u;
label_3bb6f0:
    // 0x3bb6f0: 0x8f8545cc  lw          $a1, 0x45CC($gp)
    ctx->pc = 0x3bb6f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17868)));
label_3bb6f4:
    // 0x3bb6f4: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3bb6f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3bb6f8:
    // 0x3bb6f8: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3bb6f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3bb6fc:
    // 0x3bb6fc: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3bb6fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3bb700:
    // 0x3bb700: 0x40f809  jalr        $v0
label_3bb704:
    if (ctx->pc == 0x3BB704u) {
        ctx->pc = 0x3BB704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB700u;
        // 0x3bb704: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB708u;
        goto label_3bb708;
    }
    ctx->pc = 0x3BB700u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BB708u);
        ctx->pc = 0x3BB704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB700u;
        // 0x3bb704: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BB700u, 0x3BB708u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BB708u;
label_3bb708:
    // 0x3bb708: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3bb708u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3bb70c:
    // 0x3bb70c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3bb70cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3bb710:
    // 0x3bb710: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3bb710u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3bb714:
    // 0x3bb714: 0xa0f809  jalr        $a1
label_3bb718:
    if (ctx->pc == 0x3BB718u) {
        ctx->pc = 0x3BB718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB714u;
        // 0x3bb718: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB71Cu;
        goto label_3bb71c;
    }
    ctx->pc = 0x3BB714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3BB71Cu);
        ctx->pc = 0x3BB718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB714u;
        // 0x3bb718: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BB714u, 0x3BB71Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BB71Cu;
label_3bb71c:
    // 0x3bb71c: 0x8f862fa0  lw          $a2, 0x2FA0($gp)
    ctx->pc = 0x3bb71cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12192)));
label_3bb720:
    // 0x3bb720: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3bb720u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bb724:
    // 0x3bb724: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x3bb724u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3bb728:
    // 0x3bb728: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3bb728u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3bb72c:
    // 0x3bb72c: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3bb72cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3bb730:
    // 0x3bb730: 0x40f809  jalr        $v0
label_3bb734:
    if (ctx->pc == 0x3BB734u) {
        ctx->pc = 0x3BB734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB730u;
        // 0x3bb734: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB738u;
        goto label_3bb738;
    }
    ctx->pc = 0x3BB730u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BB738u);
        ctx->pc = 0x3BB734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB730u;
        // 0x3bb734: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BB730u, 0x3BB738u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BB738u;
label_3bb738:
    // 0x3bb738: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x3bb738u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3bb73c:
    // 0x3bb73c: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x3bb73cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_3bb740:
    // 0x3bb740: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x3bb740u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_3bb744:
    // 0x3bb744: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3bb744u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3bb748:
    // 0x3bb748: 0x8c65ffdc  lw          $a1, -0x24($v1)
    ctx->pc = 0x3bb748u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967260)));
label_3bb74c:
    // 0x3bb74c: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x3bb74cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_3bb750:
    // 0x3bb750: 0x85040018  lh          $a0, 0x18($t0)
    ctx->pc = 0x3bb750u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 24)));
label_3bb754:
    // 0x3bb754: 0x8d03001c  lw          $v1, 0x1C($t0)
    ctx->pc = 0x3bb754u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 28)));
label_3bb758:
    // 0x3bb758: 0x60f809  jalr        $v1
label_3bb75c:
    if (ctx->pc == 0x3BB75Cu) {
        ctx->pc = 0x3BB75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB758u;
        // 0x3bb75c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB760u;
        goto label_3bb760;
    }
    ctx->pc = 0x3BB758u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3BB760u);
        ctx->pc = 0x3BB75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB758u;
        // 0x3bb75c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BB758u, 0x3BB760u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BB760u;
label_3bb760:
    // 0x3bb760: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x3bb760u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3bb764:
    // 0x3bb764: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3bb764u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3bb768:
    // 0x3bb768: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3bb768u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3bb76c:
    // 0x3bb76c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3bb76cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3bb770:
    // 0x3bb770: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bb770u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bb774:
    // 0x3bb774: 0x3e00008  jr          $ra
label_3bb778:
    if (ctx->pc == 0x3BB778u) {
        ctx->pc = 0x3BB778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB774u;
        // 0x3bb778: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BB77Cu;
        goto label_3bb77c;
    }
    ctx->pc = 0x3BB774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BB778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB774u;
        // 0x3bb778: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BB774u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BB77Cu;
label_3bb77c:
    // 0x3bb77c: 0x0  nop
    ctx->pc = 0x3bb77cu;
    // NOP
}
