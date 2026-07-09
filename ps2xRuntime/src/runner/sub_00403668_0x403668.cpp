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

// Function: sub_00403668
// Address: 0x403668 - 0x403820
void sub_00403668_0x403668(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00403668_0x403668");
#endif

    switch (ctx->pc) {
        case 0x403668u: goto label_403668;
        case 0x40366cu: goto label_40366c;
        case 0x403670u: goto label_403670;
        case 0x403674u: goto label_403674;
        case 0x403678u: goto label_403678;
        case 0x40367cu: goto label_40367c;
        case 0x403680u: goto label_403680;
        case 0x403684u: goto label_403684;
        case 0x403688u: goto label_403688;
        case 0x40368cu: goto label_40368c;
        case 0x403690u: goto label_403690;
        case 0x403694u: goto label_403694;
        case 0x403698u: goto label_403698;
        case 0x40369cu: goto label_40369c;
        case 0x4036a0u: goto label_4036a0;
        case 0x4036a4u: goto label_4036a4;
        case 0x4036a8u: goto label_4036a8;
        case 0x4036acu: goto label_4036ac;
        case 0x4036b0u: goto label_4036b0;
        case 0x4036b4u: goto label_4036b4;
        case 0x4036b8u: goto label_4036b8;
        case 0x4036bcu: goto label_4036bc;
        case 0x4036c0u: goto label_4036c0;
        case 0x4036c4u: goto label_4036c4;
        case 0x4036c8u: goto label_4036c8;
        case 0x4036ccu: goto label_4036cc;
        case 0x4036d0u: goto label_4036d0;
        case 0x4036d4u: goto label_4036d4;
        case 0x4036d8u: goto label_4036d8;
        case 0x4036dcu: goto label_4036dc;
        case 0x4036e0u: goto label_4036e0;
        case 0x4036e4u: goto label_4036e4;
        case 0x4036e8u: goto label_4036e8;
        case 0x4036ecu: goto label_4036ec;
        case 0x4036f0u: goto label_4036f0;
        case 0x4036f4u: goto label_4036f4;
        case 0x4036f8u: goto label_4036f8;
        case 0x4036fcu: goto label_4036fc;
        case 0x403700u: goto label_403700;
        case 0x403704u: goto label_403704;
        case 0x403708u: goto label_403708;
        case 0x40370cu: goto label_40370c;
        case 0x403710u: goto label_403710;
        case 0x403714u: goto label_403714;
        case 0x403718u: goto label_403718;
        case 0x40371cu: goto label_40371c;
        case 0x403720u: goto label_403720;
        case 0x403724u: goto label_403724;
        case 0x403728u: goto label_403728;
        case 0x40372cu: goto label_40372c;
        case 0x403730u: goto label_403730;
        case 0x403734u: goto label_403734;
        case 0x403738u: goto label_403738;
        case 0x40373cu: goto label_40373c;
        case 0x403740u: goto label_403740;
        case 0x403744u: goto label_403744;
        case 0x403748u: goto label_403748;
        case 0x40374cu: goto label_40374c;
        case 0x403750u: goto label_403750;
        case 0x403754u: goto label_403754;
        case 0x403758u: goto label_403758;
        case 0x40375cu: goto label_40375c;
        case 0x403760u: goto label_403760;
        case 0x403764u: goto label_403764;
        case 0x403768u: goto label_403768;
        case 0x40376cu: goto label_40376c;
        case 0x403770u: goto label_403770;
        case 0x403774u: goto label_403774;
        case 0x403778u: goto label_403778;
        case 0x40377cu: goto label_40377c;
        case 0x403780u: goto label_403780;
        case 0x403784u: goto label_403784;
        case 0x403788u: goto label_403788;
        case 0x40378cu: goto label_40378c;
        case 0x403790u: goto label_403790;
        case 0x403794u: goto label_403794;
        case 0x403798u: goto label_403798;
        case 0x40379cu: goto label_40379c;
        case 0x4037a0u: goto label_4037a0;
        case 0x4037a4u: goto label_4037a4;
        case 0x4037a8u: goto label_4037a8;
        case 0x4037acu: goto label_4037ac;
        case 0x4037b0u: goto label_4037b0;
        case 0x4037b4u: goto label_4037b4;
        case 0x4037b8u: goto label_4037b8;
        case 0x4037bcu: goto label_4037bc;
        case 0x4037c0u: goto label_4037c0;
        case 0x4037c4u: goto label_4037c4;
        case 0x4037c8u: goto label_4037c8;
        case 0x4037ccu: goto label_4037cc;
        case 0x4037d0u: goto label_4037d0;
        case 0x4037d4u: goto label_4037d4;
        case 0x4037d8u: goto label_4037d8;
        case 0x4037dcu: goto label_4037dc;
        case 0x4037e0u: goto label_4037e0;
        case 0x4037e4u: goto label_4037e4;
        case 0x4037e8u: goto label_4037e8;
        case 0x4037ecu: goto label_4037ec;
        case 0x4037f0u: goto label_4037f0;
        case 0x4037f4u: goto label_4037f4;
        case 0x4037f8u: goto label_4037f8;
        case 0x4037fcu: goto label_4037fc;
        case 0x403800u: goto label_403800;
        case 0x403804u: goto label_403804;
        case 0x403808u: goto label_403808;
        case 0x40380cu: goto label_40380c;
        case 0x403810u: goto label_403810;
        case 0x403814u: goto label_403814;
        case 0x403818u: goto label_403818;
        case 0x40381cu: goto label_40381c;
        default: break;
    }

    ctx->pc = 0x403668u;

label_403668:
    // 0x403668: 0x27bdf570  addiu       $sp, $sp, -0xA90
    ctx->pc = 0x403668u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294964592));
label_40366c:
    // 0x40366c: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x40366cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
label_403670:
    // 0x403670: 0x7fb00a80  sq          $s0, 0xA80($sp)
    ctx->pc = 0x403670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2688), GPR_VEC(ctx, 16));
label_403674:
    // 0x403674: 0x7fb20a60  sq          $s2, 0xA60($sp)
    ctx->pc = 0x403674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2656), GPR_VEC(ctx, 18));
label_403678:
    // 0x403678: 0x7fb30a50  sq          $s3, 0xA50($sp)
    ctx->pc = 0x403678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2640), GPR_VEC(ctx, 19));
label_40367c:
    // 0x40367c: 0x7fb40a40  sq          $s4, 0xA40($sp)
    ctx->pc = 0x40367cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2624), GPR_VEC(ctx, 20));
label_403680:
    // 0x403680: 0x7fb50a30  sq          $s5, 0xA30($sp)
    ctx->pc = 0x403680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2608), GPR_VEC(ctx, 21));
label_403684:
    // 0x403684: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x403684u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_403688:
    // 0x403688: 0x7fb60a20  sq          $s6, 0xA20($sp)
    ctx->pc = 0x403688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2592), GPR_VEC(ctx, 22));
label_40368c:
    // 0x40368c: 0x24553248  addiu       $s5, $v0, 0x3248
    ctx->pc = 0x40368cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 12872));
label_403690:
    // 0x403690: 0x7fb70a10  sq          $s7, 0xA10($sp)
    ctx->pc = 0x403690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2576), GPR_VEC(ctx, 23));
label_403694:
    // 0x403694: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x403694u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_403698:
    // 0x403698: 0x7fb10a70  sq          $s1, 0xA70($sp)
    ctx->pc = 0x403698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2672), GPR_VEC(ctx, 17));
label_40369c:
    // 0x40369c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x40369cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_4036a0:
    // 0x4036a0: 0xffbf0a00  sd          $ra, 0xA00($sp)
    ctx->pc = 0x4036a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 2560), GPR_U64(ctx, 31));
label_4036a4:
    // 0x4036a4: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x4036a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
label_4036a8:
    // 0x4036a8: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x4036a8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4036ac:
    // 0x4036ac: 0xc0f71e6  jal         func_3DC798
label_4036b0:
    if (ctx->pc == 0x4036B0u) {
        ctx->pc = 0x4036B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4036ACu;
        // 0x4036b0: 0x8e860014  lw          $a2, 0x14($s4) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4036B4u;
        goto label_4036b4;
    }
    ctx->pc = 0x4036ACu;
    SET_GPR_U32(ctx, 31, 0x4036B4u);
    ctx->pc = 0x4036B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4036ACu;
    // 0x4036b0: 0x8e860014  lw          $a2, 0x14($s4) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC798u, 0x4036ACu, 0x4036B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4036B4u;
label_4036b4:
    // 0x4036b4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4036b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_4036b8:
    // 0x4036b8: 0xc0f7284  jal         func_3DCA10
label_4036bc:
    if (ctx->pc == 0x4036BCu) {
        ctx->pc = 0x4036BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4036B8u;
        // 0x4036bc: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4036C0u;
        goto label_4036c0;
    }
    ctx->pc = 0x4036B8u;
    SET_GPR_U32(ctx, 31, 0x4036C0u);
    ctx->pc = 0x4036BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4036B8u;
    // 0x4036bc: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x4036B8u, 0x4036C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4036C0u;
label_4036c0:
    // 0x4036c0: 0x27b30800  addiu       $s3, $sp, 0x800
    ctx->pc = 0x4036c0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 2048));
label_4036c4:
    // 0x4036c4: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x4036c4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
label_4036c8:
    // 0x4036c8: 0x24e73190  addiu       $a3, $a3, 0x3190
    ctx->pc = 0x4036c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 12688));
label_4036cc:
    // 0x4036cc: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x4036ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_4036d0:
    // 0x4036d0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4036d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4036d4:
    // 0x4036d4: 0xc0f75f4  jal         func_3DD7D0
label_4036d8:
    if (ctx->pc == 0x4036D8u) {
        ctx->pc = 0x4036D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4036D4u;
        // 0x4036d8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4036DCu;
        goto label_4036dc;
    }
    ctx->pc = 0x4036D4u;
    SET_GPR_U32(ctx, 31, 0x4036DCu);
    ctx->pc = 0x4036D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4036D4u;
    // 0x4036d8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x4036D4u, 0x4036DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4036DCu;
label_4036dc:
    // 0x4036dc: 0x260902d  daddu       $s2, $s3, $zero
    ctx->pc = 0x4036dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_4036e0:
    // 0x4036e0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4036e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_4036e4:
    // 0x4036e4: 0xc0f713c  jal         func_3DC4F0
label_4036e8:
    if (ctx->pc == 0x4036E8u) {
        ctx->pc = 0x4036E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4036E4u;
        // 0x4036e8: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4036ECu;
        goto label_4036ec;
    }
    ctx->pc = 0x4036E4u;
    SET_GPR_U32(ctx, 31, 0x4036ECu);
    ctx->pc = 0x4036E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4036E4u;
    // 0x4036e8: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC4F0u, 0x4036E4u, 0x4036ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4036ECu;
label_4036ec:
    // 0x4036ec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4036ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4036f0:
    // 0x4036f0: 0xc1eb95a  jal         func_7AE568
label_4036f4:
    if (ctx->pc == 0x4036F4u) {
        ctx->pc = 0x4036F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4036F0u;
        // 0x4036f4: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4036F8u;
        goto label_4036f8;
    }
    ctx->pc = 0x4036F0u;
    SET_GPR_U32(ctx, 31, 0x4036F8u);
    ctx->pc = 0x4036F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4036F0u;
    // 0x4036f4: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE568u, 0x4036F0u, 0x4036F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4036F8u;
label_4036f8:
    // 0x4036f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4036f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4036fc:
    // 0x4036fc: 0x12000011  beqz        $s0, . + 4 + (0x11 << 2)
label_403700:
    if (ctx->pc == 0x403700u) {
        ctx->pc = 0x403700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4036FCu;
        // 0x403700: 0x27b10900  addiu       $s1, $sp, 0x900 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 2304));
        ctx->in_delay_slot = false;
        ctx->pc = 0x403704u;
        goto label_403704;
    }
    ctx->pc = 0x4036FCu;
    {
        const bool branch_taken_0x4036fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x403700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4036FCu;
        // 0x403700: 0x27b10900  addiu       $s1, $sp, 0x900 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 2304));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4036fc) {
            ctx->pc = 0x403744u;
            goto label_403744;
        }
    }
    ctx->pc = 0x403704u;
label_403704:
    // 0x403704: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x403704u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
label_403708:
    // 0x403708: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x403708u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_40370c:
    // 0x40370c: 0xc1eb8d2  jal         func_7AE348
label_403710:
    if (ctx->pc == 0x403710u) {
        ctx->pc = 0x403710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40370Cu;
        // 0x403710: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x403714u;
        goto label_403714;
    }
    ctx->pc = 0x40370Cu;
    SET_GPR_U32(ctx, 31, 0x403714u);
    ctx->pc = 0x403710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40370Cu;
    // 0x403710: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x40370Cu, 0x403714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x403714u;
label_403714:
    // 0x403714: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x403714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_403718:
    // 0x403718: 0xc1eb95a  jal         func_7AE568
label_40371c:
    if (ctx->pc == 0x40371Cu) {
        ctx->pc = 0x40371Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403718u;
        // 0x40371c: 0x2405002e  addiu       $a1, $zero, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
        ctx->in_delay_slot = false;
        ctx->pc = 0x403720u;
        goto label_403720;
    }
    ctx->pc = 0x403718u;
    SET_GPR_U32(ctx, 31, 0x403720u);
    ctx->pc = 0x40371Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x403718u;
    // 0x40371c: 0x2405002e  addiu       $a1, $zero, 0x2E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE568u, 0x403718u, 0x403720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x403720u;
label_403720:
    // 0x403720: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_403724:
    if (ctx->pc == 0x403724u) {
        ctx->pc = 0x403724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403720u;
        // 0x403724: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x403728u;
        goto label_403728;
    }
    ctx->pc = 0x403720u;
    {
        const bool branch_taken_0x403720 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x403720) {
            ctx->pc = 0x403724u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x403720u;
            // 0x403724: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x403728u;
            goto label_403728;
        }
    }
    ctx->pc = 0x403728u;
label_403728:
    // 0x403728: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x403728u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_40372c:
    // 0x40372c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x40372cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_403730:
    // 0x403730: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x403730u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_403734:
    // 0x403734: 0xc0f7584  jal         func_3DD610
label_403738:
    if (ctx->pc == 0x403738u) {
        ctx->pc = 0x403738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403734u;
        // 0x403738: 0x24050800  addiu       $a1, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40373Cu;
        goto label_40373c;
    }
    ctx->pc = 0x403734u;
    SET_GPR_U32(ctx, 31, 0x40373Cu);
    ctx->pc = 0x403738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x403734u;
    // 0x403738: 0x24050800  addiu       $a1, $zero, 0x800 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x403734u, 0x40373Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40373Cu;
label_40373c:
    // 0x40373c: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
label_403740:
    if (ctx->pc == 0x403740u) {
        ctx->pc = 0x403740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40373Cu;
        // 0x403740: 0x26120001  addiu       $s2, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x403744u;
        goto label_403744;
    }
    ctx->pc = 0x40373Cu;
    {
        const bool branch_taken_0x40373c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x403740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40373Cu;
        // 0x403740: 0x26120001  addiu       $s2, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40373c) {
            ctx->pc = 0x403760u;
            goto label_403760;
        }
    }
    ctx->pc = 0x403744u;
label_403744:
    // 0x403744: 0x26e63248  addiu       $a2, $s7, 0x3248
    ctx->pc = 0x403744u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 23), 12872));
label_403748:
    // 0x403748: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x403748u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_40374c:
    // 0x40374c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x40374cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_403750:
    // 0x403750: 0xc0f7584  jal         func_3DD610
label_403754:
    if (ctx->pc == 0x403754u) {
        ctx->pc = 0x403754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403750u;
        // 0x403754: 0x24050800  addiu       $a1, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        ctx->pc = 0x403758u;
        goto label_403758;
    }
    ctx->pc = 0x403750u;
    SET_GPR_U32(ctx, 31, 0x403758u);
    ctx->pc = 0x403754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x403750u;
    // 0x403754: 0x24050800  addiu       $a1, $zero, 0x800 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x403750u, 0x403758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x403758u;
label_403758:
    // 0x403758: 0x10000015  b           . + 4 + (0x15 << 2)
label_40375c:
    if (ctx->pc == 0x40375Cu) {
        ctx->pc = 0x40375Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403758u;
        // 0x40375c: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x403760u;
        goto label_403760;
    }
    ctx->pc = 0x403758u;
    {
        const bool branch_taken_0x403758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40375Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403758u;
        // 0x40375c: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x403758) {
            ctx->pc = 0x4037B0u;
            goto label_4037b0;
        }
    }
    ctx->pc = 0x403760u;
label_403760:
    // 0x403760: 0x2405002f  addiu       $a1, $zero, 0x2F
    ctx->pc = 0x403760u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
label_403764:
    // 0x403764: 0xc1eb95a  jal         func_7AE568
label_403768:
    if (ctx->pc == 0x403768u) {
        ctx->pc = 0x403768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403764u;
        // 0x403768: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40376Cu;
        goto label_40376c;
    }
    ctx->pc = 0x403764u;
    SET_GPR_U32(ctx, 31, 0x40376Cu);
    ctx->pc = 0x403768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x403764u;
    // 0x403768: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE568u, 0x403764u, 0x40376Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40376Cu;
label_40376c:
    // 0x40376c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x40376cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_403770:
    // 0x403770: 0x56000001  bnel        $s0, $zero, . + 4 + (0x1 << 2)
label_403774:
    if (ctx->pc == 0x403774u) {
        ctx->pc = 0x403774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403770u;
        // 0x403774: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x403778u;
        goto label_403778;
    }
    ctx->pc = 0x403770u;
    {
        const bool branch_taken_0x403770 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x403770) {
            ctx->pc = 0x403774u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x403770u;
            // 0x403774: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x403778u;
            goto label_403778;
        }
    }
    ctx->pc = 0x403778u;
label_403778:
    // 0x403778: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x403778u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
label_40377c:
    // 0x40377c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x40377cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_403780:
    // 0x403780: 0x24c63250  addiu       $a2, $a2, 0x3250
    ctx->pc = 0x403780u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12880));
label_403784:
    // 0x403784: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x403784u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_403788:
    // 0x403788: 0xc0f7584  jal         func_3DD610
label_40378c:
    if (ctx->pc == 0x40378Cu) {
        ctx->pc = 0x40378Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403788u;
        // 0x40378c: 0x24050800  addiu       $a1, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        ctx->pc = 0x403790u;
        goto label_403790;
    }
    ctx->pc = 0x403788u;
    SET_GPR_U32(ctx, 31, 0x403790u);
    ctx->pc = 0x40378Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x403788u;
    // 0x40378c: 0x24050800  addiu       $a1, $zero, 0x800 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x403788u, 0x403790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x403790u;
label_403790:
    // 0x403790: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
label_403794:
    if (ctx->pc == 0x403794u) {
        ctx->pc = 0x403794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403790u;
        // 0x403794: 0x3c060010  lui         $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x403798u;
        goto label_403798;
    }
    ctx->pc = 0x403790u;
    {
        const bool branch_taken_0x403790 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x403794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403790u;
        // 0x403794: 0x3c060010  lui         $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x403790) {
            ctx->pc = 0x4037ACu;
            goto label_4037ac;
        }
    }
    ctx->pc = 0x403798u;
label_403798:
    // 0x403798: 0x26070001  addiu       $a3, $s0, 0x1
    ctx->pc = 0x403798u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_40379c:
    // 0x40379c: 0x24c63258  addiu       $a2, $a2, 0x3258
    ctx->pc = 0x40379cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12888));
label_4037a0:
    // 0x4037a0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4037a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_4037a4:
    // 0x4037a4: 0xc0f7584  jal         func_3DD610
label_4037a8:
    if (ctx->pc == 0x4037A8u) {
        ctx->pc = 0x4037A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4037A4u;
        // 0x4037a8: 0x24050800  addiu       $a1, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4037ACu;
        goto label_4037ac;
    }
    ctx->pc = 0x4037A4u;
    SET_GPR_U32(ctx, 31, 0x4037ACu);
    ctx->pc = 0x4037A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4037A4u;
    // 0x4037a8: 0x24050800  addiu       $a1, $zero, 0x800 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x4037A4u, 0x4037ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4037ACu;
label_4037ac:
    // 0x4037ac: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x4037acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_4037b0:
    // 0x4037b0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4037b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_4037b4:
    // 0x4037b4: 0xae9d0014  sw          $sp, 0x14($s4)
    ctx->pc = 0x4037b4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 29));
label_4037b8:
    // 0x4037b8: 0xc0f7284  jal         func_3DCA10
label_4037bc:
    if (ctx->pc == 0x4037BCu) {
        ctx->pc = 0x4037BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4037B8u;
        // 0x4037bc: 0x24a53260  addiu       $a1, $a1, 0x3260 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12896));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4037C0u;
        goto label_4037c0;
    }
    ctx->pc = 0x4037B8u;
    SET_GPR_U32(ctx, 31, 0x4037C0u);
    ctx->pc = 0x4037BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4037B8u;
    // 0x4037bc: 0x24a53260  addiu       $a1, $a1, 0x3260 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12896));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x4037B8u, 0x4037C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4037C0u;
label_4037c0:
    // 0x4037c0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4037c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4037c4:
    // 0x4037c4: 0xc0f73f0  jal         func_3DCFC0
label_4037c8:
    if (ctx->pc == 0x4037C8u) {
        ctx->pc = 0x4037C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4037C4u;
        // 0x4037c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4037CCu;
        goto label_4037cc;
    }
    ctx->pc = 0x4037C4u;
    SET_GPR_U32(ctx, 31, 0x4037CCu);
    ctx->pc = 0x4037C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4037C4u;
    // 0x4037c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x4037C4u, 0x4037CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4037CCu;
label_4037cc:
    // 0x4037cc: 0x3c036368  lui         $v1, 0x6368
    ctx->pc = 0x4037ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)25448 << 16));
label_4037d0:
    // 0x4037d0: 0xae82000c  sw          $v0, 0xC($s4)
    ctx->pc = 0x4037d0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 2));
label_4037d4:
    // 0x4037d4: 0x34636174  ori         $v1, $v1, 0x6174
    ctx->pc = 0x4037d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)24948);
label_4037d8:
    // 0x4037d8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x4037d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_4037dc:
    // 0x4037dc: 0xae830000  sw          $v1, 0x0($s4)
    ctx->pc = 0x4037dcu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 3));
label_4037e0:
    // 0x4037e0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x4037e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_4037e4:
    // 0x4037e4: 0x8ec20964  lw          $v0, 0x964($s6)
    ctx->pc = 0x4037e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 2404)));
label_4037e8:
    // 0x4037e8: 0x40f809  jalr        $v0
label_4037ec:
    if (ctx->pc == 0x4037ECu) {
        ctx->pc = 0x4037ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4037E8u;
        // 0x4037ec: 0x8c860960  lw          $a2, 0x960($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2400)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4037F0u;
        goto label_4037f0;
    }
    ctx->pc = 0x4037E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4037F0u);
        ctx->pc = 0x4037ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4037E8u;
        // 0x4037ec: 0x8c860960  lw          $a2, 0x960($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2400)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4037E8u, 0x4037F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4037F0u;
label_4037f0:
    // 0x4037f0: 0x7bb00a80  lq          $s0, 0xA80($sp)
    ctx->pc = 0x4037f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 2688)));
label_4037f4:
    // 0x4037f4: 0x7bb10a70  lq          $s1, 0xA70($sp)
    ctx->pc = 0x4037f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 2672)));
label_4037f8:
    // 0x4037f8: 0x7bb20a60  lq          $s2, 0xA60($sp)
    ctx->pc = 0x4037f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 2656)));
label_4037fc:
    // 0x4037fc: 0x7bb30a50  lq          $s3, 0xA50($sp)
    ctx->pc = 0x4037fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 2640)));
label_403800:
    // 0x403800: 0x7bb40a40  lq          $s4, 0xA40($sp)
    ctx->pc = 0x403800u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 2624)));
label_403804:
    // 0x403804: 0x7bb50a30  lq          $s5, 0xA30($sp)
    ctx->pc = 0x403804u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 2608)));
label_403808:
    // 0x403808: 0x7bb60a20  lq          $s6, 0xA20($sp)
    ctx->pc = 0x403808u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 2592)));
label_40380c:
    // 0x40380c: 0x7bb70a10  lq          $s7, 0xA10($sp)
    ctx->pc = 0x40380cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 2576)));
label_403810:
    // 0x403810: 0xdfbf0a00  ld          $ra, 0xA00($sp)
    ctx->pc = 0x403810u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 2560)));
label_403814:
    // 0x403814: 0x3e00008  jr          $ra
label_403818:
    if (ctx->pc == 0x403818u) {
        ctx->pc = 0x403818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403814u;
        // 0x403818: 0x27bd0a90  addiu       $sp, $sp, 0xA90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 2704));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40381Cu;
        goto label_40381c;
    }
    ctx->pc = 0x403814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x403818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403814u;
        // 0x403818: 0x27bd0a90  addiu       $sp, $sp, 0xA90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 2704));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x403814u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40381Cu;
label_40381c:
    // 0x40381c: 0x0  nop
    ctx->pc = 0x40381cu;
    // NOP
}
