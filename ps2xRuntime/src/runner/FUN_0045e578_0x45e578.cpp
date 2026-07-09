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

// Function: FUN_0045e578
// Address: 0x45e578 - 0x45e7b0
void FUN_0045e578_0x45e578(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0045e578_0x45e578");
#endif

    switch (ctx->pc) {
        case 0x45e578u: goto label_45e578;
        case 0x45e57cu: goto label_45e57c;
        case 0x45e580u: goto label_45e580;
        case 0x45e584u: goto label_45e584;
        case 0x45e588u: goto label_45e588;
        case 0x45e58cu: goto label_45e58c;
        case 0x45e590u: goto label_45e590;
        case 0x45e594u: goto label_45e594;
        case 0x45e598u: goto label_45e598;
        case 0x45e59cu: goto label_45e59c;
        case 0x45e5a0u: goto label_45e5a0;
        case 0x45e5a4u: goto label_45e5a4;
        case 0x45e5a8u: goto label_45e5a8;
        case 0x45e5acu: goto label_45e5ac;
        case 0x45e5b0u: goto label_45e5b0;
        case 0x45e5b4u: goto label_45e5b4;
        case 0x45e5b8u: goto label_45e5b8;
        case 0x45e5bcu: goto label_45e5bc;
        case 0x45e5c0u: goto label_45e5c0;
        case 0x45e5c4u: goto label_45e5c4;
        case 0x45e5c8u: goto label_45e5c8;
        case 0x45e5ccu: goto label_45e5cc;
        case 0x45e5d0u: goto label_45e5d0;
        case 0x45e5d4u: goto label_45e5d4;
        case 0x45e5d8u: goto label_45e5d8;
        case 0x45e5dcu: goto label_45e5dc;
        case 0x45e5e0u: goto label_45e5e0;
        case 0x45e5e4u: goto label_45e5e4;
        case 0x45e5e8u: goto label_45e5e8;
        case 0x45e5ecu: goto label_45e5ec;
        case 0x45e5f0u: goto label_45e5f0;
        case 0x45e5f4u: goto label_45e5f4;
        case 0x45e5f8u: goto label_45e5f8;
        case 0x45e5fcu: goto label_45e5fc;
        case 0x45e600u: goto label_45e600;
        case 0x45e604u: goto label_45e604;
        case 0x45e608u: goto label_45e608;
        case 0x45e60cu: goto label_45e60c;
        case 0x45e610u: goto label_45e610;
        case 0x45e614u: goto label_45e614;
        case 0x45e618u: goto label_45e618;
        case 0x45e61cu: goto label_45e61c;
        case 0x45e620u: goto label_45e620;
        case 0x45e624u: goto label_45e624;
        case 0x45e628u: goto label_45e628;
        case 0x45e62cu: goto label_45e62c;
        case 0x45e630u: goto label_45e630;
        case 0x45e634u: goto label_45e634;
        case 0x45e638u: goto label_45e638;
        case 0x45e63cu: goto label_45e63c;
        case 0x45e640u: goto label_45e640;
        case 0x45e644u: goto label_45e644;
        case 0x45e648u: goto label_45e648;
        case 0x45e64cu: goto label_45e64c;
        case 0x45e650u: goto label_45e650;
        case 0x45e654u: goto label_45e654;
        case 0x45e658u: goto label_45e658;
        case 0x45e65cu: goto label_45e65c;
        case 0x45e660u: goto label_45e660;
        case 0x45e664u: goto label_45e664;
        case 0x45e668u: goto label_45e668;
        case 0x45e66cu: goto label_45e66c;
        case 0x45e670u: goto label_45e670;
        case 0x45e674u: goto label_45e674;
        case 0x45e678u: goto label_45e678;
        case 0x45e67cu: goto label_45e67c;
        case 0x45e680u: goto label_45e680;
        case 0x45e684u: goto label_45e684;
        case 0x45e688u: goto label_45e688;
        case 0x45e68cu: goto label_45e68c;
        case 0x45e690u: goto label_45e690;
        case 0x45e694u: goto label_45e694;
        case 0x45e698u: goto label_45e698;
        case 0x45e69cu: goto label_45e69c;
        case 0x45e6a0u: goto label_45e6a0;
        case 0x45e6a4u: goto label_45e6a4;
        case 0x45e6a8u: goto label_45e6a8;
        case 0x45e6acu: goto label_45e6ac;
        case 0x45e6b0u: goto label_45e6b0;
        case 0x45e6b4u: goto label_45e6b4;
        case 0x45e6b8u: goto label_45e6b8;
        case 0x45e6bcu: goto label_45e6bc;
        case 0x45e6c0u: goto label_45e6c0;
        case 0x45e6c4u: goto label_45e6c4;
        case 0x45e6c8u: goto label_45e6c8;
        case 0x45e6ccu: goto label_45e6cc;
        case 0x45e6d0u: goto label_45e6d0;
        case 0x45e6d4u: goto label_45e6d4;
        case 0x45e6d8u: goto label_45e6d8;
        case 0x45e6dcu: goto label_45e6dc;
        case 0x45e6e0u: goto label_45e6e0;
        case 0x45e6e4u: goto label_45e6e4;
        case 0x45e6e8u: goto label_45e6e8;
        case 0x45e6ecu: goto label_45e6ec;
        case 0x45e6f0u: goto label_45e6f0;
        case 0x45e6f4u: goto label_45e6f4;
        case 0x45e6f8u: goto label_45e6f8;
        case 0x45e6fcu: goto label_45e6fc;
        case 0x45e700u: goto label_45e700;
        case 0x45e704u: goto label_45e704;
        case 0x45e708u: goto label_45e708;
        case 0x45e70cu: goto label_45e70c;
        case 0x45e710u: goto label_45e710;
        case 0x45e714u: goto label_45e714;
        case 0x45e718u: goto label_45e718;
        case 0x45e71cu: goto label_45e71c;
        case 0x45e720u: goto label_45e720;
        case 0x45e724u: goto label_45e724;
        case 0x45e728u: goto label_45e728;
        case 0x45e72cu: goto label_45e72c;
        case 0x45e730u: goto label_45e730;
        case 0x45e734u: goto label_45e734;
        case 0x45e738u: goto label_45e738;
        case 0x45e73cu: goto label_45e73c;
        case 0x45e740u: goto label_45e740;
        case 0x45e744u: goto label_45e744;
        case 0x45e748u: goto label_45e748;
        case 0x45e74cu: goto label_45e74c;
        case 0x45e750u: goto label_45e750;
        case 0x45e754u: goto label_45e754;
        case 0x45e758u: goto label_45e758;
        case 0x45e75cu: goto label_45e75c;
        case 0x45e760u: goto label_45e760;
        case 0x45e764u: goto label_45e764;
        case 0x45e768u: goto label_45e768;
        case 0x45e76cu: goto label_45e76c;
        case 0x45e770u: goto label_45e770;
        case 0x45e774u: goto label_45e774;
        case 0x45e778u: goto label_45e778;
        case 0x45e77cu: goto label_45e77c;
        case 0x45e780u: goto label_45e780;
        case 0x45e784u: goto label_45e784;
        case 0x45e788u: goto label_45e788;
        case 0x45e78cu: goto label_45e78c;
        case 0x45e790u: goto label_45e790;
        case 0x45e794u: goto label_45e794;
        case 0x45e798u: goto label_45e798;
        case 0x45e79cu: goto label_45e79c;
        case 0x45e7a0u: goto label_45e7a0;
        case 0x45e7a4u: goto label_45e7a4;
        case 0x45e7a8u: goto label_45e7a8;
        case 0x45e7acu: goto label_45e7ac;
        default: break;
    }

    ctx->pc = 0x45e578u;

label_45e578:
    // 0x45e578: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x45e578u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_45e57c:
    // 0x45e57c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x45e57cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_45e580:
    // 0x45e580: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x45e580u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_45e584:
    // 0x45e584: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x45e584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_45e588:
    // 0x45e588: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x45e588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_45e58c:
    // 0x45e58c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x45e58cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_45e590:
    // 0x45e590: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x45e590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_45e594:
    // 0x45e594: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x45e594u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_45e598:
    // 0x45e598: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x45e598u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_45e59c:
    // 0x45e59c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x45e59cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_45e5a0:
    // 0x45e5a0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x45e5a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_45e5a4:
    // 0x45e5a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45e5a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45e5a8:
    // 0x45e5a8: 0xc115c24  jal         func_457090
label_45e5ac:
    if (ctx->pc == 0x45E5ACu) {
        ctx->pc = 0x45E5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E5A8u;
        // 0x45e5ac: 0xe0a82d  daddu       $s5, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E5B0u;
        goto label_45e5b0;
    }
    ctx->pc = 0x45E5A8u;
    SET_GPR_U32(ctx, 31, 0x45E5B0u);
    ctx->pc = 0x45E5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E5A8u;
    // 0x45e5ac: 0xe0a82d  daddu       $s5, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457090u, 0x45E5A8u, 0x45E5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E5B0u;
label_45e5b0:
    // 0x45e5b0: 0xc117a02  jal         func_45E808
label_45e5b4:
    if (ctx->pc == 0x45E5B4u) {
        ctx->pc = 0x45E5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E5B0u;
        // 0x45e5b4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E5B8u;
        goto label_45e5b8;
    }
    ctx->pc = 0x45E5B0u;
    SET_GPR_U32(ctx, 31, 0x45E5B8u);
    ctx->pc = 0x45E5B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E5B0u;
    // 0x45e5b4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x45E5B0u, 0x45E5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E5B8u;
label_45e5b8:
    // 0x45e5b8: 0xc117170  jal         func_45C5C0
label_45e5bc:
    if (ctx->pc == 0x45E5BCu) {
        ctx->pc = 0x45E5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E5B8u;
        // 0x45e5bc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E5C0u;
        goto label_45e5c0;
    }
    ctx->pc = 0x45E5B8u;
    SET_GPR_U32(ctx, 31, 0x45E5C0u);
    ctx->pc = 0x45E5BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E5B8u;
    // 0x45e5bc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x45E5B8u, 0x45E5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E5C0u;
label_45e5c0:
    // 0x45e5c0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x45e5c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45e5c4:
    // 0x45e5c4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x45e5c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45e5c8:
    // 0x45e5c8: 0x24040060  addiu       $a0, $zero, 0x60
    ctx->pc = 0x45e5c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
label_45e5cc:
    // 0x45e5cc: 0xc115ce6  jal         func_457398
label_45e5d0:
    if (ctx->pc == 0x45E5D0u) {
        ctx->pc = 0x45E5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E5CCu;
        // 0x45e5d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E5D4u;
        goto label_45e5d4;
    }
    ctx->pc = 0x45E5CCu;
    SET_GPR_U32(ctx, 31, 0x45E5D4u);
    ctx->pc = 0x45E5D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E5CCu;
    // 0x45e5d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x45E5CCu, 0x45E5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E5D4u;
label_45e5d4:
    // 0x45e5d4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x45e5d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45e5d8:
    // 0x45e5d8: 0xc0da7d8  jal         func_369F60
label_45e5dc:
    if (ctx->pc == 0x45E5DCu) {
        ctx->pc = 0x45E5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E5D8u;
        // 0x45e5dc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E5E0u;
        goto label_45e5e0;
    }
    ctx->pc = 0x45E5D8u;
    SET_GPR_U32(ctx, 31, 0x45E5E0u);
    ctx->pc = 0x45E5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E5D8u;
    // 0x45e5dc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x369F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x369F60u, 0x45E5D8u, 0x45E5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E5E0u;
label_45e5e0:
    // 0x45e5e0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x45e5e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_45e5e4:
    // 0x45e5e4: 0xc117a4c  jal         func_45E930
label_45e5e8:
    if (ctx->pc == 0x45E5E8u) {
        ctx->pc = 0x45E5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E5E4u;
        // 0x45e5e8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E5ECu;
        goto label_45e5ec;
    }
    ctx->pc = 0x45E5E4u;
    SET_GPR_U32(ctx, 31, 0x45E5ECu);
    ctx->pc = 0x45E5E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E5E4u;
    // 0x45e5e8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x45E5E4u, 0x45E5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E5ECu;
label_45e5ec:
    // 0x45e5ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x45e5ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45e5f0:
    // 0x45e5f0: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x45e5f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_45e5f4:
    // 0x45e5f4: 0xc115d5a  jal         func_457568
label_45e5f8:
    if (ctx->pc == 0x45E5F8u) {
        ctx->pc = 0x45E5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E5F4u;
        // 0x45e5f8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E5FCu;
        goto label_45e5fc;
    }
    ctx->pc = 0x45E5F4u;
    SET_GPR_U32(ctx, 31, 0x45E5FCu);
    ctx->pc = 0x45E5F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E5F4u;
    // 0x45e5f8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45E5F4u, 0x45E5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E5FCu;
label_45e5fc:
    // 0x45e5fc: 0xae700008  sw          $s0, 0x8($s3)
    ctx->pc = 0x45e5fcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 16));
label_45e600:
    // 0x45e600: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x45e600u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_45e604:
    // 0x45e604: 0x24a5f920  addiu       $a1, $a1, -0x6E0
    ctx->pc = 0x45e604u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965536));
label_45e608:
    // 0x45e608: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x45e608u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45e60c:
    // 0x45e60c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x45e60cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_45e610:
    // 0x45e610: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x45e610u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_45e614:
    // 0x45e614: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x45e614u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_45e618:
    // 0x45e618: 0x40f809  jalr        $v0
label_45e61c:
    if (ctx->pc == 0x45E61Cu) {
        ctx->pc = 0x45E61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E618u;
        // 0x45e61c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E620u;
        goto label_45e620;
    }
    ctx->pc = 0x45E618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45E620u);
        ctx->pc = 0x45E61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E618u;
        // 0x45e61c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45E618u, 0x45E620u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45E620u;
label_45e620:
    // 0x45e620: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x45e620u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_45e624:
    // 0x45e624: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x45e624u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45e628:
    // 0x45e628: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x45e628u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_45e62c:
    // 0x45e62c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x45e62cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45e630:
    // 0x45e630: 0x84640090  lh          $a0, 0x90($v1)
    ctx->pc = 0x45e630u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 144)));
label_45e634:
    // 0x45e634: 0x24a5f928  addiu       $a1, $a1, -0x6D8
    ctx->pc = 0x45e634u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965544));
label_45e638:
    // 0x45e638: 0x8c620094  lw          $v0, 0x94($v1)
    ctx->pc = 0x45e638u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 148)));
label_45e63c:
    // 0x45e63c: 0x40f809  jalr        $v0
label_45e640:
    if (ctx->pc == 0x45E640u) {
        ctx->pc = 0x45E640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E63Cu;
        // 0x45e640: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E644u;
        goto label_45e644;
    }
    ctx->pc = 0x45E63Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45E644u);
        ctx->pc = 0x45E640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E63Cu;
        // 0x45e640: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45E63Cu, 0x45E644u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45E644u;
label_45e644:
    // 0x45e644: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x45e644u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_45e648:
    // 0x45e648: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x45e648u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45e64c:
    // 0x45e64c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x45e64cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_45e650:
    // 0x45e650: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x45e650u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45e654:
    // 0x45e654: 0x84640090  lh          $a0, 0x90($v1)
    ctx->pc = 0x45e654u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 144)));
label_45e658:
    // 0x45e658: 0x24a5f930  addiu       $a1, $a1, -0x6D0
    ctx->pc = 0x45e658u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965552));
label_45e65c:
    // 0x45e65c: 0x8c620094  lw          $v0, 0x94($v1)
    ctx->pc = 0x45e65cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 148)));
label_45e660:
    // 0x45e660: 0x40f809  jalr        $v0
label_45e664:
    if (ctx->pc == 0x45E664u) {
        ctx->pc = 0x45E664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E660u;
        // 0x45e664: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E668u;
        goto label_45e668;
    }
    ctx->pc = 0x45E660u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45E668u);
        ctx->pc = 0x45E664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E660u;
        // 0x45e664: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45E660u, 0x45E668u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45E668u;
label_45e668:
    // 0x45e668: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x45e668u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45e66c:
    // 0x45e66c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x45e66cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_45e670:
    // 0x45e670: 0x12020009  beq         $s0, $v0, . + 4 + (0x9 << 2)
label_45e674:
    if (ctx->pc == 0x45E674u) {
        ctx->pc = 0x45E674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E670u;
        // 0x45e674: 0x2431023  subu        $v0, $s2, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E678u;
        goto label_45e678;
    }
    ctx->pc = 0x45E670u;
    {
        const bool branch_taken_0x45e670 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x45E674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E670u;
        // 0x45e674: 0x2431023  subu        $v0, $s2, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45e670) {
            ctx->pc = 0x45E698u;
            goto label_45e698;
        }
    }
    ctx->pc = 0x45E678u;
label_45e678:
    // 0x45e678: 0x2c42003c  sltiu       $v0, $v0, 0x3C
    ctx->pc = 0x45e678u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
label_45e67c:
    // 0x45e67c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_45e680:
    if (ctx->pc == 0x45E680u) {
        ctx->pc = 0x45E680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E67Cu;
        // 0x45e680: 0x8f8320f0  lw          $v1, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E684u;
        goto label_45e684;
    }
    ctx->pc = 0x45E67Cu;
    {
        const bool branch_taken_0x45e67c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x45E680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E67Cu;
        // 0x45e680: 0x8f8320f0  lw          $v1, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45e67c) {
            ctx->pc = 0x45E698u;
            goto label_45e698;
        }
    }
    ctx->pc = 0x45E684u;
label_45e684:
    // 0x45e684: 0x8c620058  lw          $v0, 0x58($v1)
    ctx->pc = 0x45e684u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 88)));
label_45e688:
    // 0x45e688: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
label_45e68c:
    if (ctx->pc == 0x45E68Cu) {
        ctx->pc = 0x45E68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E688u;
        // 0x45e68c: 0x8e660008  lw          $a2, 0x8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E690u;
        goto label_45e690;
    }
    ctx->pc = 0x45E688u;
    {
        const bool branch_taken_0x45e688 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x45e688) {
            ctx->pc = 0x45E68Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45E688u;
            // 0x45e68c: 0x8e660008  lw          $a2, 0x8($s3) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45E6B4u;
            goto label_45e6b4;
        }
    }
    ctx->pc = 0x45E690u;
label_45e690:
    // 0x45e690: 0x10000010  b           . + 4 + (0x10 << 2)
label_45e694:
    if (ctx->pc == 0x45E694u) {
        ctx->pc = 0x45E694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E690u;
        // 0x45e694: 0x8e710008  lw          $s1, 0x8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E698u;
        goto label_45e698;
    }
    ctx->pc = 0x45E690u;
    {
        const bool branch_taken_0x45e690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45E694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E690u;
        // 0x45e694: 0x8e710008  lw          $s1, 0x8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45e690) {
            ctx->pc = 0x45E6D4u;
            goto label_45e6d4;
        }
    }
    ctx->pc = 0x45E698u;
label_45e698:
    // 0x45e698: 0x5640001e  bnel        $s2, $zero, . + 4 + (0x1E << 2)
label_45e69c:
    if (ctx->pc == 0x45E69Cu) {
        ctx->pc = 0x45E69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E698u;
        // 0x45e69c: 0x8e660008  lw          $a2, 0x8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E6A0u;
        goto label_45e6a0;
    }
    ctx->pc = 0x45E698u;
    {
        const bool branch_taken_0x45e698 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x45e698) {
            ctx->pc = 0x45E69Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45E698u;
            // 0x45e69c: 0x8e660008  lw          $a2, 0x8($s3) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45E714u;
            goto label_45e714;
        }
    }
    ctx->pc = 0x45E6A0u;
label_45e6a0:
    // 0x45e6a0: 0x8f8320f0  lw          $v1, 0x20F0($gp)
    ctx->pc = 0x45e6a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_45e6a4:
    // 0x45e6a4: 0x8c620058  lw          $v0, 0x58($v1)
    ctx->pc = 0x45e6a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 88)));
label_45e6a8:
    // 0x45e6a8: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
label_45e6ac:
    if (ctx->pc == 0x45E6ACu) {
        ctx->pc = 0x45E6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E6A8u;
        // 0x45e6ac: 0x8e710008  lw          $s1, 0x8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E6B0u;
        goto label_45e6b0;
    }
    ctx->pc = 0x45E6A8u;
    {
        const bool branch_taken_0x45e6a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x45e6a8) {
            ctx->pc = 0x45E6ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45E6A8u;
            // 0x45e6ac: 0x8e710008  lw          $s1, 0x8($s3) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45E6D4u;
            goto label_45e6d4;
        }
    }
    ctx->pc = 0x45E6B0u;
label_45e6b0:
    // 0x45e6b0: 0x8e660008  lw          $a2, 0x8($s3)
    ctx->pc = 0x45e6b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_45e6b4:
    // 0x45e6b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x45e6b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45e6b8:
    // 0x45e6b8: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x45e6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_45e6bc:
    // 0x45e6bc: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x45e6bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_45e6c0:
    // 0x45e6c0: 0x8c430044  lw          $v1, 0x44($v0)
    ctx->pc = 0x45e6c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_45e6c4:
    // 0x45e6c4: 0x60f809  jalr        $v1
label_45e6c8:
    if (ctx->pc == 0x45E6C8u) {
        ctx->pc = 0x45E6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E6C4u;
        // 0x45e6c8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E6CCu;
        goto label_45e6cc;
    }
    ctx->pc = 0x45E6C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x45E6CCu);
        ctx->pc = 0x45E6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E6C4u;
        // 0x45e6c8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45E6C4u, 0x45E6CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45E6CCu;
label_45e6cc:
    // 0x45e6cc: 0x10000018  b           . + 4 + (0x18 << 2)
label_45e6d0:
    if (ctx->pc == 0x45E6D0u) {
        ctx->pc = 0x45E6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E6CCu;
        // 0x45e6d0: 0x8e660008  lw          $a2, 0x8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E6D4u;
        goto label_45e6d4;
    }
    ctx->pc = 0x45E6CCu;
    {
        const bool branch_taken_0x45e6cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45E6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E6CCu;
        // 0x45e6d0: 0x8e660008  lw          $a2, 0x8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45e6cc) {
            ctx->pc = 0x45E730u;
            goto label_45e730;
        }
    }
    ctx->pc = 0x45E6D4u;
label_45e6d4:
    // 0x45e6d4: 0x3c057374  lui         $a1, 0x7374
    ctx->pc = 0x45e6d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29556 << 16));
label_45e6d8:
    // 0x45e6d8: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x45e6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_45e6dc:
    // 0x45e6dc: 0x34a5696d  ori         $a1, $a1, 0x696D
    ctx->pc = 0x45e6dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26989);
label_45e6e0:
    // 0x45e6e0: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x45e6e0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_45e6e4:
    // 0x45e6e4: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x45e6e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_45e6e8:
    // 0x45e6e8: 0x86060040  lh          $a2, 0x40($s0)
    ctx->pc = 0x45e6e8u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 64)));
label_45e6ec:
    // 0x45e6ec: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x45e6ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_45e6f0:
    // 0x45e6f0: 0x26100040  addiu       $s0, $s0, 0x40
    ctx->pc = 0x45e6f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
label_45e6f4:
    // 0x45e6f4: 0xc0f5892  jal         func_3D6248
label_45e6f8:
    if (ctx->pc == 0x45E6F8u) {
        ctx->pc = 0x45E6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E6F4u;
        // 0x45e6f8: 0x2268821  addu        $s1, $s1, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E6FCu;
        goto label_45e6fc;
    }
    ctx->pc = 0x45E6F4u;
    SET_GPR_U32(ctx, 31, 0x45E6FCu);
    ctx->pc = 0x45E6F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E6F4u;
    // 0x45e6f8: 0x2268821  addu        $s1, $s1, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D6248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D6248u, 0x45E6F4u, 0x45E6FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E6FCu;
label_45e6fc:
    // 0x45e6fc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x45e6fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_45e700:
    // 0x45e700: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x45e700u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_45e704:
    // 0x45e704: 0x60f809  jalr        $v1
label_45e708:
    if (ctx->pc == 0x45E708u) {
        ctx->pc = 0x45E708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E704u;
        // 0x45e708: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E70Cu;
        goto label_45e70c;
    }
    ctx->pc = 0x45E704u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x45E70Cu);
        ctx->pc = 0x45E708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E704u;
        // 0x45e708: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45E704u, 0x45E70Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45E70Cu;
label_45e70c:
    // 0x45e70c: 0x10000008  b           . + 4 + (0x8 << 2)
label_45e710:
    if (ctx->pc == 0x45E710u) {
        ctx->pc = 0x45E710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E70Cu;
        // 0x45e710: 0x8e660008  lw          $a2, 0x8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E714u;
        goto label_45e714;
    }
    ctx->pc = 0x45E70Cu;
    {
        const bool branch_taken_0x45e70c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45E710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E70Cu;
        // 0x45e710: 0x8e660008  lw          $a2, 0x8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45e70c) {
            ctx->pc = 0x45E730u;
            goto label_45e730;
        }
    }
    ctx->pc = 0x45E714u;
label_45e714:
    // 0x45e714: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x45e714u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_45e718:
    // 0x45e718: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x45e718u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_45e71c:
    // 0x45e71c: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x45e71cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_45e720:
    // 0x45e720: 0x8c430044  lw          $v1, 0x44($v0)
    ctx->pc = 0x45e720u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_45e724:
    // 0x45e724: 0x60f809  jalr        $v1
label_45e728:
    if (ctx->pc == 0x45E728u) {
        ctx->pc = 0x45E728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E724u;
        // 0x45e728: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E72Cu;
        goto label_45e72c;
    }
    ctx->pc = 0x45E724u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x45E72Cu);
        ctx->pc = 0x45E728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E724u;
        // 0x45e728: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45E724u, 0x45E72Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45E72Cu;
label_45e72c:
    // 0x45e72c: 0x8e660008  lw          $a2, 0x8($s3)
    ctx->pc = 0x45e72cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_45e730:
    // 0x45e730: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x45e730u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_45e734:
    // 0x45e734: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x45e734u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_45e738:
    // 0x45e738: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x45e738u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_45e73c:
    // 0x45e73c: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x45e73cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_45e740:
    // 0x45e740: 0x60f809  jalr        $v1
label_45e744:
    if (ctx->pc == 0x45E744u) {
        ctx->pc = 0x45E744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E740u;
        // 0x45e744: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E748u;
        goto label_45e748;
    }
    ctx->pc = 0x45E740u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x45E748u);
        ctx->pc = 0x45E744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E740u;
        // 0x45e744: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45E740u, 0x45E748u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45E748u;
label_45e748:
    // 0x45e748: 0x8e660008  lw          $a2, 0x8($s3)
    ctx->pc = 0x45e748u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_45e74c:
    // 0x45e74c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x45e74cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_45e750:
    // 0x45e750: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x45e750u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_45e754:
    // 0x45e754: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x45e754u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_45e758:
    // 0x45e758: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x45e758u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_45e75c:
    // 0x45e75c: 0x60f809  jalr        $v1
label_45e760:
    if (ctx->pc == 0x45E760u) {
        ctx->pc = 0x45E760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E75Cu;
        // 0x45e760: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E764u;
        goto label_45e764;
    }
    ctx->pc = 0x45E75Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x45E764u);
        ctx->pc = 0x45E760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E75Cu;
        // 0x45e760: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45E75Cu, 0x45E764u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45E764u;
label_45e764:
    // 0x45e764: 0x8e710008  lw          $s1, 0x8($s3)
    ctx->pc = 0x45e764u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_45e768:
    // 0x45e768: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x45e768u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_45e76c:
    // 0x45e76c: 0x86020010  lh          $v0, 0x10($s0)
    ctx->pc = 0x45e76cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
label_45e770:
    // 0x45e770: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x45e770u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_45e774:
    // 0x45e774: 0xc0f47f6  jal         func_3D1FD8
label_45e778:
    if (ctx->pc == 0x45E778u) {
        ctx->pc = 0x45E778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E774u;
        // 0x45e778: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E77Cu;
        goto label_45e77c;
    }
    ctx->pc = 0x45E774u;
    SET_GPR_U32(ctx, 31, 0x45E77Cu);
    ctx->pc = 0x45E778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E774u;
    // 0x45e778: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1FD8u, 0x45E774u, 0x45E77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E77Cu;
label_45e77c:
    // 0x45e77c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x45e77cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_45e780:
    // 0x45e780: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x45e780u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_45e784:
    // 0x45e784: 0x60f809  jalr        $v1
label_45e788:
    if (ctx->pc == 0x45E788u) {
        ctx->pc = 0x45E788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E784u;
        // 0x45e788: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E78Cu;
        goto label_45e78c;
    }
    ctx->pc = 0x45E784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x45E78Cu);
        ctx->pc = 0x45E788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E784u;
        // 0x45e788: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45E784u, 0x45E78Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45E78Cu;
label_45e78c:
    // 0x45e78c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x45e78cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_45e790:
    // 0x45e790: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x45e790u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_45e794:
    // 0x45e794: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x45e794u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_45e798:
    // 0x45e798: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x45e798u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_45e79c:
    // 0x45e79c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x45e79cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45e7a0:
    // 0x45e7a0: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x45e7a0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_45e7a4:
    // 0x45e7a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45e7a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45e7a8:
    // 0x45e7a8: 0x3e00008  jr          $ra
label_45e7ac:
    if (ctx->pc == 0x45E7ACu) {
        ctx->pc = 0x45E7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E7A8u;
        // 0x45e7ac: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E7B0u;
        goto label_fallthrough_0x45e7a8;
    }
    ctx->pc = 0x45E7A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45E7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E7A8u;
        // 0x45e7ac: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45E7A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x45e7a8:
    ctx->pc = 0x45E7B0u;
}
