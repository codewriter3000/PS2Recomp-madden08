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

// Function: FUN_00350578
// Address: 0x350578 - 0x350708
void FUN_00350578_0x350578(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00350578_0x350578");
#endif

    switch (ctx->pc) {
        case 0x350578u: goto label_350578;
        case 0x35057cu: goto label_35057c;
        case 0x350580u: goto label_350580;
        case 0x350584u: goto label_350584;
        case 0x350588u: goto label_350588;
        case 0x35058cu: goto label_35058c;
        case 0x350590u: goto label_350590;
        case 0x350594u: goto label_350594;
        case 0x350598u: goto label_350598;
        case 0x35059cu: goto label_35059c;
        case 0x3505a0u: goto label_3505a0;
        case 0x3505a4u: goto label_3505a4;
        case 0x3505a8u: goto label_3505a8;
        case 0x3505acu: goto label_3505ac;
        case 0x3505b0u: goto label_3505b0;
        case 0x3505b4u: goto label_3505b4;
        case 0x3505b8u: goto label_3505b8;
        case 0x3505bcu: goto label_3505bc;
        case 0x3505c0u: goto label_3505c0;
        case 0x3505c4u: goto label_3505c4;
        case 0x3505c8u: goto label_3505c8;
        case 0x3505ccu: goto label_3505cc;
        case 0x3505d0u: goto label_3505d0;
        case 0x3505d4u: goto label_3505d4;
        case 0x3505d8u: goto label_3505d8;
        case 0x3505dcu: goto label_3505dc;
        case 0x3505e0u: goto label_3505e0;
        case 0x3505e4u: goto label_3505e4;
        case 0x3505e8u: goto label_3505e8;
        case 0x3505ecu: goto label_3505ec;
        case 0x3505f0u: goto label_3505f0;
        case 0x3505f4u: goto label_3505f4;
        case 0x3505f8u: goto label_3505f8;
        case 0x3505fcu: goto label_3505fc;
        case 0x350600u: goto label_350600;
        case 0x350604u: goto label_350604;
        case 0x350608u: goto label_350608;
        case 0x35060cu: goto label_35060c;
        case 0x350610u: goto label_350610;
        case 0x350614u: goto label_350614;
        case 0x350618u: goto label_350618;
        case 0x35061cu: goto label_35061c;
        case 0x350620u: goto label_350620;
        case 0x350624u: goto label_350624;
        case 0x350628u: goto label_350628;
        case 0x35062cu: goto label_35062c;
        case 0x350630u: goto label_350630;
        case 0x350634u: goto label_350634;
        case 0x350638u: goto label_350638;
        case 0x35063cu: goto label_35063c;
        case 0x350640u: goto label_350640;
        case 0x350644u: goto label_350644;
        case 0x350648u: goto label_350648;
        case 0x35064cu: goto label_35064c;
        case 0x350650u: goto label_350650;
        case 0x350654u: goto label_350654;
        case 0x350658u: goto label_350658;
        case 0x35065cu: goto label_35065c;
        case 0x350660u: goto label_350660;
        case 0x350664u: goto label_350664;
        case 0x350668u: goto label_350668;
        case 0x35066cu: goto label_35066c;
        case 0x350670u: goto label_350670;
        case 0x350674u: goto label_350674;
        case 0x350678u: goto label_350678;
        case 0x35067cu: goto label_35067c;
        case 0x350680u: goto label_350680;
        case 0x350684u: goto label_350684;
        case 0x350688u: goto label_350688;
        case 0x35068cu: goto label_35068c;
        case 0x350690u: goto label_350690;
        case 0x350694u: goto label_350694;
        case 0x350698u: goto label_350698;
        case 0x35069cu: goto label_35069c;
        case 0x3506a0u: goto label_3506a0;
        case 0x3506a4u: goto label_3506a4;
        case 0x3506a8u: goto label_3506a8;
        case 0x3506acu: goto label_3506ac;
        case 0x3506b0u: goto label_3506b0;
        case 0x3506b4u: goto label_3506b4;
        case 0x3506b8u: goto label_3506b8;
        case 0x3506bcu: goto label_3506bc;
        case 0x3506c0u: goto label_3506c0;
        case 0x3506c4u: goto label_3506c4;
        case 0x3506c8u: goto label_3506c8;
        case 0x3506ccu: goto label_3506cc;
        case 0x3506d0u: goto label_3506d0;
        case 0x3506d4u: goto label_3506d4;
        case 0x3506d8u: goto label_3506d8;
        case 0x3506dcu: goto label_3506dc;
        case 0x3506e0u: goto label_3506e0;
        case 0x3506e4u: goto label_3506e4;
        case 0x3506e8u: goto label_3506e8;
        case 0x3506ecu: goto label_3506ec;
        case 0x3506f0u: goto label_3506f0;
        case 0x3506f4u: goto label_3506f4;
        case 0x3506f8u: goto label_3506f8;
        case 0x3506fcu: goto label_3506fc;
        case 0x350700u: goto label_350700;
        case 0x350704u: goto label_350704;
        default: break;
    }

    ctx->pc = 0x350578u;

label_350578:
    // 0x350578: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x350578u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_35057c:
    // 0x35057c: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x35057cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
label_350580:
    // 0x350580: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x350580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
label_350584:
    // 0x350584: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x350584u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_350588:
    // 0x350588: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x350588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
label_35058c:
    // 0x35058c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x35058cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_350590:
    // 0x350590: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x350590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
label_350594:
    // 0x350594: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x350594u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_350598:
    // 0x350598: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x350598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
label_35059c:
    // 0x35059c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x35059cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3505a0:
    // 0x3505a0: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x3505a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
label_3505a4:
    // 0x3505a4: 0x140a82d  daddu       $s5, $t2, $zero
    ctx->pc = 0x3505a4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_3505a8:
    // 0x3505a8: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x3505a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
label_3505ac:
    // 0x3505ac: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x3505acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_3505b0:
    // 0x3505b0: 0xc117170  jal         func_45C5C0
label_3505b4:
    if (ctx->pc == 0x3505B4u) {
        ctx->pc = 0x3505B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3505B0u;
        // 0x3505b4: 0x120b02d  daddu       $s6, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3505B8u;
        goto label_3505b8;
    }
    ctx->pc = 0x3505B0u;
    SET_GPR_U32(ctx, 31, 0x3505B8u);
    ctx->pc = 0x3505B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3505B0u;
    // 0x3505b4: 0x120b02d  daddu       $s6, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3505B0u, 0x3505B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3505B8u;
label_3505b8:
    // 0x3505b8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3505b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3505bc:
    // 0x3505bc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3505bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3505c0:
    // 0x3505c0: 0x24050280  addiu       $a1, $zero, 0x280
    ctx->pc = 0x3505c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 640));
label_3505c4:
    // 0x3505c4: 0xc11600c  jal         func_458030
label_3505c8:
    if (ctx->pc == 0x3505C8u) {
        ctx->pc = 0x3505C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3505C4u;
        // 0x3505c8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3505CCu;
        goto label_3505cc;
    }
    ctx->pc = 0x3505C4u;
    SET_GPR_U32(ctx, 31, 0x3505CCu);
    ctx->pc = 0x3505C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3505C4u;
    // 0x3505c8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x3505C4u, 0x3505CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3505CCu;
label_3505cc:
    // 0x3505cc: 0xc117170  jal         func_45C5C0
label_3505d0:
    if (ctx->pc == 0x3505D0u) {
        ctx->pc = 0x3505D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3505CCu;
        // 0x3505d0: 0x27b20020  addiu       $s2, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3505D4u;
        goto label_3505d4;
    }
    ctx->pc = 0x3505CCu;
    SET_GPR_U32(ctx, 31, 0x3505D4u);
    ctx->pc = 0x3505D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3505CCu;
    // 0x3505d0: 0x27b20020  addiu       $s2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3505CCu, 0x3505D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3505D4u;
label_3505d4:
    // 0x3505d4: 0x24050300  addiu       $a1, $zero, 0x300
    ctx->pc = 0x3505d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 768));
label_3505d8:
    // 0x3505d8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3505d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3505dc:
    // 0x3505dc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3505dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3505e0:
    // 0x3505e0: 0xc11600c  jal         func_458030
label_3505e4:
    if (ctx->pc == 0x3505E4u) {
        ctx->pc = 0x3505E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3505E0u;
        // 0x3505e4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3505E8u;
        goto label_3505e8;
    }
    ctx->pc = 0x3505E0u;
    SET_GPR_U32(ctx, 31, 0x3505E8u);
    ctx->pc = 0x3505E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3505E0u;
    // 0x3505e4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x3505E0u, 0x3505E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3505E8u;
label_3505e8:
    // 0x3505e8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3505e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3505ec:
    // 0x3505ec: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3505ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3505f0:
    // 0x3505f0: 0x24a5fd08  addiu       $a1, $a1, -0x2F8
    ctx->pc = 0x3505f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966536));
label_3505f4:
    // 0x3505f4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3505f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3505f8:
    // 0x3505f8: 0xc1161a0  jal         func_458680
label_3505fc:
    if (ctx->pc == 0x3505FCu) {
        ctx->pc = 0x3505FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3505F8u;
        // 0x3505fc: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350600u;
        goto label_350600;
    }
    ctx->pc = 0x3505F8u;
    SET_GPR_U32(ctx, 31, 0x350600u);
    ctx->pc = 0x3505FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3505F8u;
    // 0x3505fc: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x3505F8u, 0x350600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350600u;
label_350600:
    // 0x350600: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x350600u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_350604:
    // 0x350604: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x350604u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_350608:
    // 0x350608: 0x24423728  addiu       $v0, $v0, 0x3728
    ctx->pc = 0x350608u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14120));
label_35060c:
    // 0x35060c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x35060cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_350610:
    // 0x350610: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x350610u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_350614:
    // 0x350614: 0x24a5fd18  addiu       $a1, $a1, -0x2E8
    ctx->pc = 0x350614u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966552));
label_350618:
    // 0x350618: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x350618u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_35061c:
    // 0x35061c: 0xc116110  jal         func_458440
label_350620:
    if (ctx->pc == 0x350620u) {
        ctx->pc = 0x350620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35061Cu;
        // 0x350620: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350624u;
        goto label_350624;
    }
    ctx->pc = 0x35061Cu;
    SET_GPR_U32(ctx, 31, 0x350624u);
    ctx->pc = 0x350620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35061Cu;
    // 0x350620: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458440u, 0x35061Cu, 0x350624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350624u;
label_350624:
    // 0x350624: 0x52600007  beql        $s3, $zero, . + 4 + (0x7 << 2)
label_350628:
    if (ctx->pc == 0x350628u) {
        ctx->pc = 0x350628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350624u;
        // 0x350628: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35062Cu;
        goto label_35062c;
    }
    ctx->pc = 0x350624u;
    {
        const bool branch_taken_0x350624 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x350624) {
            ctx->pc = 0x350628u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x350624u;
            // 0x350628: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x350644u;
            goto label_350644;
        }
    }
    ctx->pc = 0x35062Cu;
label_35062c:
    // 0x35062c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x35062cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_350630:
    // 0x350630: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x350630u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_350634:
    // 0x350634: 0x24a5fd10  addiu       $a1, $a1, -0x2F0
    ctx->pc = 0x350634u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966544));
label_350638:
    // 0x350638: 0xc116110  jal         func_458440
label_35063c:
    if (ctx->pc == 0x35063Cu) {
        ctx->pc = 0x35063Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350638u;
        // 0x35063c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350640u;
        goto label_350640;
    }
    ctx->pc = 0x350638u;
    SET_GPR_U32(ctx, 31, 0x350640u);
    ctx->pc = 0x35063Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x350638u;
    // 0x35063c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458440u, 0x350638u, 0x350640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350640u;
label_350640:
    // 0x350640: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x350640u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_350644:
    // 0x350644: 0x3c060100  lui         $a2, 0x100
    ctx->pc = 0x350644u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)256 << 16));
label_350648:
    // 0x350648: 0x24a5fd20  addiu       $a1, $a1, -0x2E0
    ctx->pc = 0x350648u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966560));
label_35064c:
    // 0x35064c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x35064cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_350650:
    // 0x350650: 0xc116426  jal         func_459098
label_350654:
    if (ctx->pc == 0x350654u) {
        ctx->pc = 0x350654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350650u;
        // 0x350654: 0x34c64020  ori         $a2, $a2, 0x4020 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)16416);
        ctx->in_delay_slot = false;
        ctx->pc = 0x350658u;
        goto label_350658;
    }
    ctx->pc = 0x350650u;
    SET_GPR_U32(ctx, 31, 0x350658u);
    ctx->pc = 0x350654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x350650u;
    // 0x350654: 0x34c64020  ori         $a2, $a2, 0x4020 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)16416);
    ctx->in_delay_slot = false;
    ctx->pc = 0x459098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x459098u, 0x350650u, 0x350658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350658u;
label_350658:
    // 0x350658: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x350658u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_35065c:
    // 0x35065c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x35065cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_350660:
    // 0x350660: 0x24a5fd28  addiu       $a1, $a1, -0x2D8
    ctx->pc = 0x350660u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966568));
label_350664:
    // 0x350664: 0xc116110  jal         func_458440
label_350668:
    if (ctx->pc == 0x350668u) {
        ctx->pc = 0x350668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350664u;
        // 0x350668: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35066Cu;
        goto label_35066c;
    }
    ctx->pc = 0x350664u;
    SET_GPR_U32(ctx, 31, 0x35066Cu);
    ctx->pc = 0x350668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x350664u;
    // 0x350668: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458440u, 0x350664u, 0x35066Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35066Cu;
label_35066c:
    // 0x35066c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x35066cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_350670:
    // 0x350670: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x350670u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_350674:
    // 0x350674: 0x24a5fd30  addiu       $a1, $a1, -0x2D0
    ctx->pc = 0x350674u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966576));
label_350678:
    // 0x350678: 0xc1163e8  jal         func_458FA0
label_35067c:
    if (ctx->pc == 0x35067Cu) {
        ctx->pc = 0x35067Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350678u;
        // 0x35067c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350680u;
        goto label_350680;
    }
    ctx->pc = 0x350678u;
    SET_GPR_U32(ctx, 31, 0x350680u);
    ctx->pc = 0x35067Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x350678u;
    // 0x35067c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458FA0u, 0x350678u, 0x350680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350680u;
label_350680:
    // 0x350680: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x350680u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_350684:
    // 0x350684: 0x8fa50024  lw          $a1, 0x24($sp)
    ctx->pc = 0x350684u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_350688:
    // 0x350688: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x350688u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_35068c:
    // 0x35068c: 0x84a40078  lh          $a0, 0x78($a1)
    ctx->pc = 0x35068cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 120)));
label_350690:
    // 0x350690: 0x8c660028  lw          $a2, 0x28($v1)
    ctx->pc = 0x350690u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
label_350694:
    // 0x350694: 0x8ca2007c  lw          $v0, 0x7C($a1)
    ctx->pc = 0x350694u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 124)));
label_350698:
    // 0x350698: 0x2442021  addu        $a0, $s2, $a0
    ctx->pc = 0x350698u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
label_35069c:
    // 0x35069c: 0x40f809  jalr        $v0
label_3506a0:
    if (ctx->pc == 0x3506A0u) {
        ctx->pc = 0x3506A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35069Cu;
        // 0x3506a0: 0x8cd00008  lw          $s0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3506A4u;
        goto label_3506a4;
    }
    ctx->pc = 0x35069Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3506A4u);
        ctx->pc = 0x3506A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35069Cu;
        // 0x3506a0: 0x8cd00008  lw          $s0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35069Cu, 0x3506A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3506A4u;
label_3506a4:
    // 0x3506a4: 0x3c056d65  lui         $a1, 0x6D65
    ctx->pc = 0x3506a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28005 << 16));
label_3506a8:
    // 0x3506a8: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x3506a8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3506ac:
    // 0x3506ac: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x3506acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_3506b0:
    // 0x3506b0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3506b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3506b4:
    // 0x3506b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3506b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3506b8:
    // 0x3506b8: 0xc0f5786  jal         func_3D5E18
label_3506bc:
    if (ctx->pc == 0x3506BCu) {
        ctx->pc = 0x3506BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3506B8u;
        // 0x3506bc: 0x34a57367  ori         $a1, $a1, 0x7367 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29543);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3506C0u;
        goto label_3506c0;
    }
    ctx->pc = 0x3506B8u;
    SET_GPR_U32(ctx, 31, 0x3506C0u);
    ctx->pc = 0x3506BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3506B8u;
    // 0x3506bc: 0x34a57367  ori         $a1, $a1, 0x7367 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29543);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5E18u, 0x3506B8u, 0x3506C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3506C0u;
label_3506c0:
    // 0x3506c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3506c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3506c4:
    // 0x3506c4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3506c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3506c8:
    // 0x3506c8: 0xc11608c  jal         func_458230
label_3506cc:
    if (ctx->pc == 0x3506CCu) {
        ctx->pc = 0x3506CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3506C8u;
        // 0x3506cc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3506D0u;
        goto label_3506d0;
    }
    ctx->pc = 0x3506C8u;
    SET_GPR_U32(ctx, 31, 0x3506D0u);
    ctx->pc = 0x3506CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3506C8u;
    // 0x3506cc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x3506C8u, 0x3506D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3506D0u;
label_3506d0:
    // 0x3506d0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3506d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3506d4:
    // 0x3506d4: 0xc11608c  jal         func_458230
label_3506d8:
    if (ctx->pc == 0x3506D8u) {
        ctx->pc = 0x3506D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3506D4u;
        // 0x3506d8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3506DCu;
        goto label_3506dc;
    }
    ctx->pc = 0x3506D4u;
    SET_GPR_U32(ctx, 31, 0x3506DCu);
    ctx->pc = 0x3506D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3506D4u;
    // 0x3506d8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x3506D4u, 0x3506DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3506DCu;
label_3506dc:
    // 0x3506dc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3506dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3506e0:
    // 0x3506e0: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x3506e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_3506e4:
    // 0x3506e4: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x3506e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_3506e8:
    // 0x3506e8: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x3506e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_3506ec:
    // 0x3506ec: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x3506ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_3506f0:
    // 0x3506f0: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x3506f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3506f4:
    // 0x3506f4: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x3506f4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3506f8:
    // 0x3506f8: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x3506f8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3506fc:
    // 0x3506fc: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x3506fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_350700:
    // 0x350700: 0x3e00008  jr          $ra
label_350704:
    if (ctx->pc == 0x350704u) {
        ctx->pc = 0x350704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350700u;
        // 0x350704: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350708u;
        goto label_fallthrough_0x350700;
    }
    ctx->pc = 0x350700u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x350704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350700u;
        // 0x350704: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x350700u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x350700:
    ctx->pc = 0x350708u;
}
