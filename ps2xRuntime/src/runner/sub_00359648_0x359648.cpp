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

// Function: sub_00359648
// Address: 0x359648 - 0x359718
void sub_00359648_0x359648(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00359648_0x359648");
#endif

    switch (ctx->pc) {
        case 0x359648u: goto label_359648;
        case 0x35964cu: goto label_35964c;
        case 0x359650u: goto label_359650;
        case 0x359654u: goto label_359654;
        case 0x359658u: goto label_359658;
        case 0x35965cu: goto label_35965c;
        case 0x359660u: goto label_359660;
        case 0x359664u: goto label_359664;
        case 0x359668u: goto label_359668;
        case 0x35966cu: goto label_35966c;
        case 0x359670u: goto label_359670;
        case 0x359674u: goto label_359674;
        case 0x359678u: goto label_359678;
        case 0x35967cu: goto label_35967c;
        case 0x359680u: goto label_359680;
        case 0x359684u: goto label_359684;
        case 0x359688u: goto label_359688;
        case 0x35968cu: goto label_35968c;
        case 0x359690u: goto label_359690;
        case 0x359694u: goto label_359694;
        case 0x359698u: goto label_359698;
        case 0x35969cu: goto label_35969c;
        case 0x3596a0u: goto label_3596a0;
        case 0x3596a4u: goto label_3596a4;
        case 0x3596a8u: goto label_3596a8;
        case 0x3596acu: goto label_3596ac;
        case 0x3596b0u: goto label_3596b0;
        case 0x3596b4u: goto label_3596b4;
        case 0x3596b8u: goto label_3596b8;
        case 0x3596bcu: goto label_3596bc;
        case 0x3596c0u: goto label_3596c0;
        case 0x3596c4u: goto label_3596c4;
        case 0x3596c8u: goto label_3596c8;
        case 0x3596ccu: goto label_3596cc;
        case 0x3596d0u: goto label_3596d0;
        case 0x3596d4u: goto label_3596d4;
        case 0x3596d8u: goto label_3596d8;
        case 0x3596dcu: goto label_3596dc;
        case 0x3596e0u: goto label_3596e0;
        case 0x3596e4u: goto label_3596e4;
        case 0x3596e8u: goto label_3596e8;
        case 0x3596ecu: goto label_3596ec;
        case 0x3596f0u: goto label_3596f0;
        case 0x3596f4u: goto label_3596f4;
        case 0x3596f8u: goto label_3596f8;
        case 0x3596fcu: goto label_3596fc;
        case 0x359700u: goto label_359700;
        case 0x359704u: goto label_359704;
        case 0x359708u: goto label_359708;
        case 0x35970cu: goto label_35970c;
        case 0x359710u: goto label_359710;
        case 0x359714u: goto label_359714;
        default: break;
    }

    ctx->pc = 0x359648u;

label_359648:
    // 0x359648: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x359648u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_35964c:
    // 0x35964c: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x35964cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_359650:
    // 0x359650: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x359650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_359654:
    // 0x359654: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x359654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_359658:
    // 0x359658: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x359658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_35965c:
    // 0x35965c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x35965cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_359660:
    // 0x359660: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x359660u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_359664:
    // 0x359664: 0x3c057365  lui         $a1, 0x7365
    ctx->pc = 0x359664u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29541 << 16));
label_359668:
    // 0x359668: 0x34a56c66  ori         $a1, $a1, 0x6C66
    ctx->pc = 0x359668u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27750);
label_35966c:
    // 0x35966c: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x35966cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_359670:
    // 0x359670: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x359670u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
label_359674:
    // 0x359674: 0x8c520008  lw          $s2, 0x8($v0)
    ctx->pc = 0x359674u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_359678:
    // 0x359678: 0xc0f5920  jal         func_3D6480
label_35967c:
    if (ctx->pc == 0x35967Cu) {
        ctx->pc = 0x35967Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359678u;
        // 0x35967c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359680u;
        goto label_359680;
    }
    ctx->pc = 0x359678u;
    SET_GPR_U32(ctx, 31, 0x359680u);
    ctx->pc = 0x35967Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x359678u;
    // 0x35967c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D6480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D6480u, 0x359678u, 0x359680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x359680u;
label_359680:
    // 0x359680: 0x8c500004  lw          $s0, 0x4($v0)
    ctx->pc = 0x359680u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_359684:
    // 0x359684: 0x2111024  and         $v0, $s0, $s1
    ctx->pc = 0x359684u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & GPR_U64(ctx, 17));
label_359688:
    // 0x359688: 0x5051001d  beql        $v0, $s1, . + 4 + (0x1D << 2)
label_35968c:
    if (ctx->pc == 0x35968Cu) {
        ctx->pc = 0x35968Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359688u;
        // 0x35968c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359690u;
        goto label_359690;
    }
    ctx->pc = 0x359688u;
    {
        const bool branch_taken_0x359688 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x359688) {
            ctx->pc = 0x35968Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x359688u;
            // 0x35968c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x359700u;
            goto label_359700;
        }
    }
    ctx->pc = 0x359690u;
label_359690:
    // 0x359690: 0xc117170  jal         func_45C5C0
label_359694:
    if (ctx->pc == 0x359694u) {
        ctx->pc = 0x359694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359690u;
        // 0x359694: 0x2118025  or          $s0, $s0, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359698u;
        goto label_359698;
    }
    ctx->pc = 0x359690u;
    SET_GPR_U32(ctx, 31, 0x359698u);
    ctx->pc = 0x359694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x359690u;
    // 0x359694: 0x2118025  or          $s0, $s0, $s1 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x359690u, 0x359698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x359698u;
label_359698:
    // 0x359698: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x359698u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_35969c:
    // 0x35969c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x35969cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3596a0:
    // 0x3596a0: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x3596a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_3596a4:
    // 0x3596a4: 0xc11600c  jal         func_458030
label_3596a8:
    if (ctx->pc == 0x3596A8u) {
        ctx->pc = 0x3596A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3596A4u;
        // 0x3596a8: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3596ACu;
        goto label_3596ac;
    }
    ctx->pc = 0x3596A4u;
    SET_GPR_U32(ctx, 31, 0x3596ACu);
    ctx->pc = 0x3596A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3596A4u;
    // 0x3596a8: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x3596A4u, 0x3596ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3596ACu;
label_3596ac:
    // 0x3596ac: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3596acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3596b0:
    // 0x3596b0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3596b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3596b4:
    // 0x3596b4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3596b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3596b8:
    // 0x3596b8: 0xc116426  jal         func_459098
label_3596bc:
    if (ctx->pc == 0x3596BCu) {
        ctx->pc = 0x3596BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3596B8u;
        // 0x3596bc: 0x24a5fea8  addiu       $a1, $a1, -0x158 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966952));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3596C0u;
        goto label_3596c0;
    }
    ctx->pc = 0x3596B8u;
    SET_GPR_U32(ctx, 31, 0x3596C0u);
    ctx->pc = 0x3596BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3596B8u;
    // 0x3596bc: 0x24a5fea8  addiu       $a1, $a1, -0x158 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966952));
    ctx->in_delay_slot = false;
    ctx->pc = 0x459098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x459098u, 0x3596B8u, 0x3596C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3596C0u;
label_3596c0:
    // 0x3596c0: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x3596c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_3596c4:
    // 0x3596c4: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x3596c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_3596c8:
    // 0x3596c8: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x3596c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_3596cc:
    // 0x3596cc: 0x40f809  jalr        $v0
label_3596d0:
    if (ctx->pc == 0x3596D0u) {
        ctx->pc = 0x3596D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3596CCu;
        // 0x3596d0: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3596D4u;
        goto label_3596d4;
    }
    ctx->pc = 0x3596CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3596D4u);
        ctx->pc = 0x3596D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3596CCu;
        // 0x3596d0: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3596CCu, 0x3596D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3596D4u;
label_3596d4:
    // 0x3596d4: 0x3c057561  lui         $a1, 0x7561
    ctx->pc = 0x3596d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30049 << 16));
label_3596d8:
    // 0x3596d8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3596d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3596dc:
    // 0x3596dc: 0x34a57472  ori         $a1, $a1, 0x7472
    ctx->pc = 0x3596dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29810);
label_3596e0:
    // 0x3596e0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3596e0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3596e4:
    // 0x3596e4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3596e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3596e8:
    // 0x3596e8: 0xc0f5786  jal         func_3D5E18
label_3596ec:
    if (ctx->pc == 0x3596ECu) {
        ctx->pc = 0x3596ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3596E8u;
        // 0x3596ec: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3596F0u;
        goto label_3596f0;
    }
    ctx->pc = 0x3596E8u;
    SET_GPR_U32(ctx, 31, 0x3596F0u);
    ctx->pc = 0x3596ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3596E8u;
    // 0x3596ec: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5E18u, 0x3596E8u, 0x3596F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3596F0u;
label_3596f0:
    // 0x3596f0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3596f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3596f4:
    // 0x3596f4: 0xc11608c  jal         func_458230
label_3596f8:
    if (ctx->pc == 0x3596F8u) {
        ctx->pc = 0x3596F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3596F4u;
        // 0x3596f8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3596FCu;
        goto label_3596fc;
    }
    ctx->pc = 0x3596F4u;
    SET_GPR_U32(ctx, 31, 0x3596FCu);
    ctx->pc = 0x3596F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3596F4u;
    // 0x3596f8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x3596F4u, 0x3596FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3596FCu;
label_3596fc:
    // 0x3596fc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3596fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_359700:
    // 0x359700: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x359700u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_359704:
    // 0x359704: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x359704u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_359708:
    // 0x359708: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x359708u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_35970c:
    // 0x35970c: 0x3e00008  jr          $ra
label_359710:
    if (ctx->pc == 0x359710u) {
        ctx->pc = 0x359710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35970Cu;
        // 0x359710: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359714u;
        goto label_359714;
    }
    ctx->pc = 0x35970Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x359710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35970Cu;
        // 0x359710: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35970Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x359714u;
label_359714:
    // 0x359714: 0x0  nop
    ctx->pc = 0x359714u;
    // NOP
}
