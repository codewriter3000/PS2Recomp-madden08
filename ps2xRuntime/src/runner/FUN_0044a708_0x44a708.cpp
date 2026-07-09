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

// Function: FUN_0044a708
// Address: 0x44a708 - 0x44aa98
void FUN_0044a708_0x44a708(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0044a708_0x44a708");
#endif

    switch (ctx->pc) {
        case 0x44a708u: goto label_44a708;
        case 0x44a70cu: goto label_44a70c;
        case 0x44a710u: goto label_44a710;
        case 0x44a714u: goto label_44a714;
        case 0x44a718u: goto label_44a718;
        case 0x44a71cu: goto label_44a71c;
        case 0x44a720u: goto label_44a720;
        case 0x44a724u: goto label_44a724;
        case 0x44a728u: goto label_44a728;
        case 0x44a72cu: goto label_44a72c;
        case 0x44a730u: goto label_44a730;
        case 0x44a734u: goto label_44a734;
        case 0x44a738u: goto label_44a738;
        case 0x44a73cu: goto label_44a73c;
        case 0x44a740u: goto label_44a740;
        case 0x44a744u: goto label_44a744;
        case 0x44a748u: goto label_44a748;
        case 0x44a74cu: goto label_44a74c;
        case 0x44a750u: goto label_44a750;
        case 0x44a754u: goto label_44a754;
        case 0x44a758u: goto label_44a758;
        case 0x44a75cu: goto label_44a75c;
        case 0x44a760u: goto label_44a760;
        case 0x44a764u: goto label_44a764;
        case 0x44a768u: goto label_44a768;
        case 0x44a76cu: goto label_44a76c;
        case 0x44a770u: goto label_44a770;
        case 0x44a774u: goto label_44a774;
        case 0x44a778u: goto label_44a778;
        case 0x44a77cu: goto label_44a77c;
        case 0x44a780u: goto label_44a780;
        case 0x44a784u: goto label_44a784;
        case 0x44a788u: goto label_44a788;
        case 0x44a78cu: goto label_44a78c;
        case 0x44a790u: goto label_44a790;
        case 0x44a794u: goto label_44a794;
        case 0x44a798u: goto label_44a798;
        case 0x44a79cu: goto label_44a79c;
        case 0x44a7a0u: goto label_44a7a0;
        case 0x44a7a4u: goto label_44a7a4;
        case 0x44a7a8u: goto label_44a7a8;
        case 0x44a7acu: goto label_44a7ac;
        case 0x44a7b0u: goto label_44a7b0;
        case 0x44a7b4u: goto label_44a7b4;
        case 0x44a7b8u: goto label_44a7b8;
        case 0x44a7bcu: goto label_44a7bc;
        case 0x44a7c0u: goto label_44a7c0;
        case 0x44a7c4u: goto label_44a7c4;
        case 0x44a7c8u: goto label_44a7c8;
        case 0x44a7ccu: goto label_44a7cc;
        case 0x44a7d0u: goto label_44a7d0;
        case 0x44a7d4u: goto label_44a7d4;
        case 0x44a7d8u: goto label_44a7d8;
        case 0x44a7dcu: goto label_44a7dc;
        case 0x44a7e0u: goto label_44a7e0;
        case 0x44a7e4u: goto label_44a7e4;
        case 0x44a7e8u: goto label_44a7e8;
        case 0x44a7ecu: goto label_44a7ec;
        case 0x44a7f0u: goto label_44a7f0;
        case 0x44a7f4u: goto label_44a7f4;
        case 0x44a7f8u: goto label_44a7f8;
        case 0x44a7fcu: goto label_44a7fc;
        case 0x44a800u: goto label_44a800;
        case 0x44a804u: goto label_44a804;
        case 0x44a808u: goto label_44a808;
        case 0x44a80cu: goto label_44a80c;
        case 0x44a810u: goto label_44a810;
        case 0x44a814u: goto label_44a814;
        case 0x44a818u: goto label_44a818;
        case 0x44a81cu: goto label_44a81c;
        case 0x44a820u: goto label_44a820;
        case 0x44a824u: goto label_44a824;
        case 0x44a828u: goto label_44a828;
        case 0x44a82cu: goto label_44a82c;
        case 0x44a830u: goto label_44a830;
        case 0x44a834u: goto label_44a834;
        case 0x44a838u: goto label_44a838;
        case 0x44a83cu: goto label_44a83c;
        case 0x44a840u: goto label_44a840;
        case 0x44a844u: goto label_44a844;
        case 0x44a848u: goto label_44a848;
        case 0x44a84cu: goto label_44a84c;
        case 0x44a850u: goto label_44a850;
        case 0x44a854u: goto label_44a854;
        case 0x44a858u: goto label_44a858;
        case 0x44a85cu: goto label_44a85c;
        case 0x44a860u: goto label_44a860;
        case 0x44a864u: goto label_44a864;
        case 0x44a868u: goto label_44a868;
        case 0x44a86cu: goto label_44a86c;
        case 0x44a870u: goto label_44a870;
        case 0x44a874u: goto label_44a874;
        case 0x44a878u: goto label_44a878;
        case 0x44a87cu: goto label_44a87c;
        case 0x44a880u: goto label_44a880;
        case 0x44a884u: goto label_44a884;
        case 0x44a888u: goto label_44a888;
        case 0x44a88cu: goto label_44a88c;
        case 0x44a890u: goto label_44a890;
        case 0x44a894u: goto label_44a894;
        case 0x44a898u: goto label_44a898;
        case 0x44a89cu: goto label_44a89c;
        case 0x44a8a0u: goto label_44a8a0;
        case 0x44a8a4u: goto label_44a8a4;
        case 0x44a8a8u: goto label_44a8a8;
        case 0x44a8acu: goto label_44a8ac;
        case 0x44a8b0u: goto label_44a8b0;
        case 0x44a8b4u: goto label_44a8b4;
        case 0x44a8b8u: goto label_44a8b8;
        case 0x44a8bcu: goto label_44a8bc;
        case 0x44a8c0u: goto label_44a8c0;
        case 0x44a8c4u: goto label_44a8c4;
        case 0x44a8c8u: goto label_44a8c8;
        case 0x44a8ccu: goto label_44a8cc;
        case 0x44a8d0u: goto label_44a8d0;
        case 0x44a8d4u: goto label_44a8d4;
        case 0x44a8d8u: goto label_44a8d8;
        case 0x44a8dcu: goto label_44a8dc;
        case 0x44a8e0u: goto label_44a8e0;
        case 0x44a8e4u: goto label_44a8e4;
        case 0x44a8e8u: goto label_44a8e8;
        case 0x44a8ecu: goto label_44a8ec;
        case 0x44a8f0u: goto label_44a8f0;
        case 0x44a8f4u: goto label_44a8f4;
        case 0x44a8f8u: goto label_44a8f8;
        case 0x44a8fcu: goto label_44a8fc;
        case 0x44a900u: goto label_44a900;
        case 0x44a904u: goto label_44a904;
        case 0x44a908u: goto label_44a908;
        case 0x44a90cu: goto label_44a90c;
        case 0x44a910u: goto label_44a910;
        case 0x44a914u: goto label_44a914;
        case 0x44a918u: goto label_44a918;
        case 0x44a91cu: goto label_44a91c;
        case 0x44a920u: goto label_44a920;
        case 0x44a924u: goto label_44a924;
        case 0x44a928u: goto label_44a928;
        case 0x44a92cu: goto label_44a92c;
        case 0x44a930u: goto label_44a930;
        case 0x44a934u: goto label_44a934;
        case 0x44a938u: goto label_44a938;
        case 0x44a93cu: goto label_44a93c;
        case 0x44a940u: goto label_44a940;
        case 0x44a944u: goto label_44a944;
        case 0x44a948u: goto label_44a948;
        case 0x44a94cu: goto label_44a94c;
        case 0x44a950u: goto label_44a950;
        case 0x44a954u: goto label_44a954;
        case 0x44a958u: goto label_44a958;
        case 0x44a95cu: goto label_44a95c;
        case 0x44a960u: goto label_44a960;
        case 0x44a964u: goto label_44a964;
        case 0x44a968u: goto label_44a968;
        case 0x44a96cu: goto label_44a96c;
        case 0x44a970u: goto label_44a970;
        case 0x44a974u: goto label_44a974;
        case 0x44a978u: goto label_44a978;
        case 0x44a97cu: goto label_44a97c;
        case 0x44a980u: goto label_44a980;
        case 0x44a984u: goto label_44a984;
        case 0x44a988u: goto label_44a988;
        case 0x44a98cu: goto label_44a98c;
        case 0x44a990u: goto label_44a990;
        case 0x44a994u: goto label_44a994;
        case 0x44a998u: goto label_44a998;
        case 0x44a99cu: goto label_44a99c;
        case 0x44a9a0u: goto label_44a9a0;
        case 0x44a9a4u: goto label_44a9a4;
        case 0x44a9a8u: goto label_44a9a8;
        case 0x44a9acu: goto label_44a9ac;
        case 0x44a9b0u: goto label_44a9b0;
        case 0x44a9b4u: goto label_44a9b4;
        case 0x44a9b8u: goto label_44a9b8;
        case 0x44a9bcu: goto label_44a9bc;
        case 0x44a9c0u: goto label_44a9c0;
        case 0x44a9c4u: goto label_44a9c4;
        case 0x44a9c8u: goto label_44a9c8;
        case 0x44a9ccu: goto label_44a9cc;
        case 0x44a9d0u: goto label_44a9d0;
        case 0x44a9d4u: goto label_44a9d4;
        case 0x44a9d8u: goto label_44a9d8;
        case 0x44a9dcu: goto label_44a9dc;
        case 0x44a9e0u: goto label_44a9e0;
        case 0x44a9e4u: goto label_44a9e4;
        case 0x44a9e8u: goto label_44a9e8;
        case 0x44a9ecu: goto label_44a9ec;
        case 0x44a9f0u: goto label_44a9f0;
        case 0x44a9f4u: goto label_44a9f4;
        case 0x44a9f8u: goto label_44a9f8;
        case 0x44a9fcu: goto label_44a9fc;
        case 0x44aa00u: goto label_44aa00;
        case 0x44aa04u: goto label_44aa04;
        case 0x44aa08u: goto label_44aa08;
        case 0x44aa0cu: goto label_44aa0c;
        case 0x44aa10u: goto label_44aa10;
        case 0x44aa14u: goto label_44aa14;
        case 0x44aa18u: goto label_44aa18;
        case 0x44aa1cu: goto label_44aa1c;
        case 0x44aa20u: goto label_44aa20;
        case 0x44aa24u: goto label_44aa24;
        case 0x44aa28u: goto label_44aa28;
        case 0x44aa2cu: goto label_44aa2c;
        case 0x44aa30u: goto label_44aa30;
        case 0x44aa34u: goto label_44aa34;
        case 0x44aa38u: goto label_44aa38;
        case 0x44aa3cu: goto label_44aa3c;
        case 0x44aa40u: goto label_44aa40;
        case 0x44aa44u: goto label_44aa44;
        case 0x44aa48u: goto label_44aa48;
        case 0x44aa4cu: goto label_44aa4c;
        case 0x44aa50u: goto label_44aa50;
        case 0x44aa54u: goto label_44aa54;
        case 0x44aa58u: goto label_44aa58;
        case 0x44aa5cu: goto label_44aa5c;
        case 0x44aa60u: goto label_44aa60;
        case 0x44aa64u: goto label_44aa64;
        case 0x44aa68u: goto label_44aa68;
        case 0x44aa6cu: goto label_44aa6c;
        case 0x44aa70u: goto label_44aa70;
        case 0x44aa74u: goto label_44aa74;
        case 0x44aa78u: goto label_44aa78;
        case 0x44aa7cu: goto label_44aa7c;
        case 0x44aa80u: goto label_44aa80;
        case 0x44aa84u: goto label_44aa84;
        case 0x44aa88u: goto label_44aa88;
        case 0x44aa8cu: goto label_44aa8c;
        case 0x44aa90u: goto label_44aa90;
        case 0x44aa94u: goto label_44aa94;
        default: break;
    }

    ctx->pc = 0x44a708u;

label_44a708:
    // 0x44a708: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x44a708u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_44a70c:
    // 0x44a70c: 0x8f851084  lw          $a1, 0x1084($gp)
    ctx->pc = 0x44a70cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4228)));
label_44a710:
    // 0x44a710: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x44a710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_44a714:
    // 0x44a714: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x44a714u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_44a718:
    // 0x44a718: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x44a718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
label_44a71c:
    // 0x44a71c: 0x3c150011  lui         $s5, 0x11
    ctx->pc = 0x44a71cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)17 << 16));
label_44a720:
    // 0x44a720: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x44a720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
label_44a724:
    // 0x44a724: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x44a724u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_44a728:
    // 0x44a728: 0x26b5f370  addiu       $s5, $s5, -0xC90
    ctx->pc = 0x44a728u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294964080));
label_44a72c:
    // 0x44a72c: 0x24160005  addiu       $s6, $zero, 0x5
    ctx->pc = 0x44a72cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_44a730:
    // 0x44a730: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x44a730u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_44a734:
    // 0x44a734: 0x8c841cc0  lw          $a0, 0x1CC0($a0)
    ctx->pc = 0x44a734u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7360)));
label_44a738:
    // 0x44a738: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x44a738u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_44a73c:
    // 0x44a73c: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x44a73cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_44a740:
    // 0x44a740: 0x2407000f  addiu       $a3, $zero, 0xF
    ctx->pc = 0x44a740u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_44a744:
    // 0x44a744: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x44a744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_44a748:
    // 0x44a748: 0x24090003  addiu       $t1, $zero, 0x3
    ctx->pc = 0x44a748u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_44a74c:
    // 0x44a74c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x44a74cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_44a750:
    // 0x44a750: 0x240a0003  addiu       $t2, $zero, 0x3
    ctx->pc = 0x44a750u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_44a754:
    // 0x44a754: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x44a754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_44a758:
    // 0x44a758: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x44a758u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_44a75c:
    // 0x44a75c: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x44a75cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_44a760:
    // 0x44a760: 0x24100004  addiu       $s0, $zero, 0x4
    ctx->pc = 0x44a760u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_44a764:
    // 0x44a764: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x44a764u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_44a768:
    // 0x44a768: 0xc0d7ea4  jal         func_35FA90
label_44a76c:
    if (ctx->pc == 0x44A76Cu) {
        ctx->pc = 0x44A76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A768u;
        // 0x44a76c: 0xafb60000  sw          $s6, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 22));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A770u;
        goto label_44a770;
    }
    ctx->pc = 0x44A768u;
    SET_GPR_U32(ctx, 31, 0x44A770u);
    ctx->pc = 0x44A76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A768u;
    // 0x44a76c: 0xafb60000  sw          $s6, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x44A768u, 0x44A770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A770u;
label_44a770:
    // 0x44a770: 0x3c140011  lui         $s4, 0x11
    ctx->pc = 0x44a770u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)17 << 16));
label_44a774:
    // 0x44a774: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x44a774u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_44a778:
    // 0x44a778: 0x8c841cc0  lw          $a0, 0x1CC0($a0)
    ctx->pc = 0x44a778u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7360)));
label_44a77c:
    // 0x44a77c: 0x2694f330  addiu       $s4, $s4, -0xCD0
    ctx->pc = 0x44a77cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294964016));
label_44a780:
    // 0x44a780: 0x8f851074  lw          $a1, 0x1074($gp)
    ctx->pc = 0x44a780u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4212)));
label_44a784:
    // 0x44a784: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x44a784u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
label_44a788:
    // 0x44a788: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x44a788u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_44a78c:
    // 0x44a78c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x44a78cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_44a790:
    // 0x44a790: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x44a790u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_44a794:
    // 0x44a794: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x44a794u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44a798:
    // 0x44a798: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x44a798u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44a79c:
    // 0x44a79c: 0xc0d7ea4  jal         func_35FA90
label_44a7a0:
    if (ctx->pc == 0x44A7A0u) {
        ctx->pc = 0x44A7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A79Cu;
        // 0x44a7a0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A7A4u;
        goto label_44a7a4;
    }
    ctx->pc = 0x44A79Cu;
    SET_GPR_U32(ctx, 31, 0x44A7A4u);
    ctx->pc = 0x44A7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A79Cu;
    // 0x44a7a0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x44A79Cu, 0x44A7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A7A4u;
label_44a7a4:
    // 0x44a7a4: 0x3c130011  lui         $s3, 0x11
    ctx->pc = 0x44a7a4u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)17 << 16));
label_44a7a8:
    // 0x44a7a8: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x44a7a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_44a7ac:
    // 0x44a7ac: 0x8c841cc0  lw          $a0, 0x1CC0($a0)
    ctx->pc = 0x44a7acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7360)));
label_44a7b0:
    // 0x44a7b0: 0x2673f350  addiu       $s3, $s3, -0xCB0
    ctx->pc = 0x44a7b0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294964048));
label_44a7b4:
    // 0x44a7b4: 0x8f85107c  lw          $a1, 0x107C($gp)
    ctx->pc = 0x44a7b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4220)));
label_44a7b8:
    // 0x44a7b8: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x44a7b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
label_44a7bc:
    // 0x44a7bc: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x44a7bcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_44a7c0:
    // 0x44a7c0: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x44a7c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_44a7c4:
    // 0x44a7c4: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x44a7c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_44a7c8:
    // 0x44a7c8: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x44a7c8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44a7cc:
    // 0x44a7cc: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x44a7ccu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44a7d0:
    // 0x44a7d0: 0xc0d7ea4  jal         func_35FA90
label_44a7d4:
    if (ctx->pc == 0x44A7D4u) {
        ctx->pc = 0x44A7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A7D0u;
        // 0x44a7d4: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A7D8u;
        goto label_44a7d8;
    }
    ctx->pc = 0x44A7D0u;
    SET_GPR_U32(ctx, 31, 0x44A7D8u);
    ctx->pc = 0x44A7D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A7D0u;
    // 0x44a7d4: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x44A7D0u, 0x44A7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A7D8u;
label_44a7d8:
    // 0x44a7d8: 0x3c120011  lui         $s2, 0x11
    ctx->pc = 0x44a7d8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)17 << 16));
label_44a7dc:
    // 0x44a7dc: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x44a7dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_44a7e0:
    // 0x44a7e0: 0x8c841cc0  lw          $a0, 0x1CC0($a0)
    ctx->pc = 0x44a7e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7360)));
label_44a7e4:
    // 0x44a7e4: 0x2652f4e0  addiu       $s2, $s2, -0xB20
    ctx->pc = 0x44a7e4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294964448));
label_44a7e8:
    // 0x44a7e8: 0x8f85108c  lw          $a1, 0x108C($gp)
    ctx->pc = 0x44a7e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4236)));
label_44a7ec:
    // 0x44a7ec: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x44a7ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
label_44a7f0:
    // 0x44a7f0: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x44a7f0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_44a7f4:
    // 0x44a7f4: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x44a7f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_44a7f8:
    // 0x44a7f8: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x44a7f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_44a7fc:
    // 0x44a7fc: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x44a7fcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_44a800:
    // 0x44a800: 0x240a0002  addiu       $t2, $zero, 0x2
    ctx->pc = 0x44a800u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_44a804:
    // 0x44a804: 0xc0d7ea4  jal         func_35FA90
label_44a808:
    if (ctx->pc == 0x44A808u) {
        ctx->pc = 0x44A808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A804u;
        // 0x44a808: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A80Cu;
        goto label_44a80c;
    }
    ctx->pc = 0x44A804u;
    SET_GPR_U32(ctx, 31, 0x44A80Cu);
    ctx->pc = 0x44A808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A804u;
    // 0x44a808: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x44A804u, 0x44A80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A80Cu;
label_44a80c:
    // 0x44a80c: 0x3c110011  lui         $s1, 0x11
    ctx->pc = 0x44a80cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)17 << 16));
label_44a810:
    // 0x44a810: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x44a810u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_44a814:
    // 0x44a814: 0x8c841cc0  lw          $a0, 0x1CC0($a0)
    ctx->pc = 0x44a814u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7360)));
label_44a818:
    // 0x44a818: 0x2631f520  addiu       $s1, $s1, -0xAE0
    ctx->pc = 0x44a818u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294964512));
label_44a81c:
    // 0x44a81c: 0x8f851094  lw          $a1, 0x1094($gp)
    ctx->pc = 0x44a81cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4244)));
label_44a820:
    // 0x44a820: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x44a820u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
label_44a824:
    // 0x44a824: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x44a824u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_44a828:
    // 0x44a828: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x44a828u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_44a82c:
    // 0x44a82c: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x44a82cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_44a830:
    // 0x44a830: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x44a830u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44a834:
    // 0x44a834: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x44a834u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44a838:
    // 0x44a838: 0xc0d7ea4  jal         func_35FA90
label_44a83c:
    if (ctx->pc == 0x44A83Cu) {
        ctx->pc = 0x44A83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A838u;
        // 0x44a83c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A840u;
        goto label_44a840;
    }
    ctx->pc = 0x44A838u;
    SET_GPR_U32(ctx, 31, 0x44A840u);
    ctx->pc = 0x44A83Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A838u;
    // 0x44a83c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x44A838u, 0x44A840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A840u;
label_44a840:
    // 0x44a840: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x44a840u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_44a844:
    // 0x44a844: 0x8c841cc4  lw          $a0, 0x1CC4($a0)
    ctx->pc = 0x44a844u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7364)));
label_44a848:
    // 0x44a848: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x44a848u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_44a84c:
    // 0x44a84c: 0x8f851084  lw          $a1, 0x1084($gp)
    ctx->pc = 0x44a84cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4228)));
label_44a850:
    // 0x44a850: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x44a850u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_44a854:
    // 0x44a854: 0xafb60000  sw          $s6, 0x0($sp)
    ctx->pc = 0x44a854u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 22));
label_44a858:
    // 0x44a858: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x44a858u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_44a85c:
    // 0x44a85c: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x44a85cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_44a860:
    // 0x44a860: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x44a860u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_44a864:
    // 0x44a864: 0xc0d7ea4  jal         func_35FA90
label_44a868:
    if (ctx->pc == 0x44A868u) {
        ctx->pc = 0x44A868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A864u;
        // 0x44a868: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A86Cu;
        goto label_44a86c;
    }
    ctx->pc = 0x44A864u;
    SET_GPR_U32(ctx, 31, 0x44A86Cu);
    ctx->pc = 0x44A868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A864u;
    // 0x44a868: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x44A864u, 0x44A86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A86Cu;
label_44a86c:
    // 0x44a86c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x44a86cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_44a870:
    // 0x44a870: 0x8c841cc4  lw          $a0, 0x1CC4($a0)
    ctx->pc = 0x44a870u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7364)));
label_44a874:
    // 0x44a874: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x44a874u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_44a878:
    // 0x44a878: 0x8f851074  lw          $a1, 0x1074($gp)
    ctx->pc = 0x44a878u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4212)));
label_44a87c:
    // 0x44a87c: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x44a87cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_44a880:
    // 0x44a880: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x44a880u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
label_44a884:
    // 0x44a884: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x44a884u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_44a888:
    // 0x44a888: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x44a888u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_44a88c:
    // 0x44a88c: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x44a88cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_44a890:
    // 0x44a890: 0xc0d7ea4  jal         func_35FA90
label_44a894:
    if (ctx->pc == 0x44A894u) {
        ctx->pc = 0x44A894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A890u;
        // 0x44a894: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A898u;
        goto label_44a898;
    }
    ctx->pc = 0x44A890u;
    SET_GPR_U32(ctx, 31, 0x44A898u);
    ctx->pc = 0x44A894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A890u;
    // 0x44a894: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x44A890u, 0x44A898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A898u;
label_44a898:
    // 0x44a898: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x44a898u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_44a89c:
    // 0x44a89c: 0x8c841cc4  lw          $a0, 0x1CC4($a0)
    ctx->pc = 0x44a89cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7364)));
label_44a8a0:
    // 0x44a8a0: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x44a8a0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_44a8a4:
    // 0x44a8a4: 0x8f85107c  lw          $a1, 0x107C($gp)
    ctx->pc = 0x44a8a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4220)));
label_44a8a8:
    // 0x44a8a8: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x44a8a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_44a8ac:
    // 0x44a8ac: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x44a8acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
label_44a8b0:
    // 0x44a8b0: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x44a8b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_44a8b4:
    // 0x44a8b4: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x44a8b4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_44a8b8:
    // 0x44a8b8: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x44a8b8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_44a8bc:
    // 0x44a8bc: 0xc0d7ea4  jal         func_35FA90
label_44a8c0:
    if (ctx->pc == 0x44A8C0u) {
        ctx->pc = 0x44A8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A8BCu;
        // 0x44a8c0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A8C4u;
        goto label_44a8c4;
    }
    ctx->pc = 0x44A8BCu;
    SET_GPR_U32(ctx, 31, 0x44A8C4u);
    ctx->pc = 0x44A8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A8BCu;
    // 0x44a8c0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x44A8BCu, 0x44A8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A8C4u;
label_44a8c4:
    // 0x44a8c4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x44a8c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_44a8c8:
    // 0x44a8c8: 0x8c841cc4  lw          $a0, 0x1CC4($a0)
    ctx->pc = 0x44a8c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7364)));
label_44a8cc:
    // 0x44a8cc: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x44a8ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_44a8d0:
    // 0x44a8d0: 0x8f85108c  lw          $a1, 0x108C($gp)
    ctx->pc = 0x44a8d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4236)));
label_44a8d4:
    // 0x44a8d4: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x44a8d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_44a8d8:
    // 0x44a8d8: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x44a8d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
label_44a8dc:
    // 0x44a8dc: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x44a8dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_44a8e0:
    // 0x44a8e0: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x44a8e0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_44a8e4:
    // 0x44a8e4: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x44a8e4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_44a8e8:
    // 0x44a8e8: 0xc0d7ea4  jal         func_35FA90
label_44a8ec:
    if (ctx->pc == 0x44A8ECu) {
        ctx->pc = 0x44A8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A8E8u;
        // 0x44a8ec: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A8F0u;
        goto label_44a8f0;
    }
    ctx->pc = 0x44A8E8u;
    SET_GPR_U32(ctx, 31, 0x44A8F0u);
    ctx->pc = 0x44A8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A8E8u;
    // 0x44a8ec: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x44A8E8u, 0x44A8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A8F0u;
label_44a8f0:
    // 0x44a8f0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x44a8f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_44a8f4:
    // 0x44a8f4: 0x8c841cc4  lw          $a0, 0x1CC4($a0)
    ctx->pc = 0x44a8f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7364)));
label_44a8f8:
    // 0x44a8f8: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x44a8f8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_44a8fc:
    // 0x44a8fc: 0x8f851094  lw          $a1, 0x1094($gp)
    ctx->pc = 0x44a8fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4244)));
label_44a900:
    // 0x44a900: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x44a900u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_44a904:
    // 0x44a904: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x44a904u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
label_44a908:
    // 0x44a908: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x44a908u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_44a90c:
    // 0x44a90c: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x44a90cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_44a910:
    // 0x44a910: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x44a910u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_44a914:
    // 0x44a914: 0xc0d7ea4  jal         func_35FA90
label_44a918:
    if (ctx->pc == 0x44A918u) {
        ctx->pc = 0x44A918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A914u;
        // 0x44a918: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A91Cu;
        goto label_44a91c;
    }
    ctx->pc = 0x44A914u;
    SET_GPR_U32(ctx, 31, 0x44A91Cu);
    ctx->pc = 0x44A918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A914u;
    // 0x44a918: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x44A914u, 0x44A91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A91Cu;
label_44a91c:
    // 0x44a91c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x44a91cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_44a920:
    // 0x44a920: 0x8c841cc8  lw          $a0, 0x1CC8($a0)
    ctx->pc = 0x44a920u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7368)));
label_44a924:
    // 0x44a924: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x44a924u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_44a928:
    // 0x44a928: 0x8f851084  lw          $a1, 0x1084($gp)
    ctx->pc = 0x44a928u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4228)));
label_44a92c:
    // 0x44a92c: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x44a92cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_44a930:
    // 0x44a930: 0xafb60000  sw          $s6, 0x0($sp)
    ctx->pc = 0x44a930u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 22));
label_44a934:
    // 0x44a934: 0x2407000f  addiu       $a3, $zero, 0xF
    ctx->pc = 0x44a934u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_44a938:
    // 0x44a938: 0x24090003  addiu       $t1, $zero, 0x3
    ctx->pc = 0x44a938u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_44a93c:
    // 0x44a93c: 0x240a0003  addiu       $t2, $zero, 0x3
    ctx->pc = 0x44a93cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_44a940:
    // 0x44a940: 0xc0d7ea4  jal         func_35FA90
label_44a944:
    if (ctx->pc == 0x44A944u) {
        ctx->pc = 0x44A944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A940u;
        // 0x44a944: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A948u;
        goto label_44a948;
    }
    ctx->pc = 0x44A940u;
    SET_GPR_U32(ctx, 31, 0x44A948u);
    ctx->pc = 0x44A944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A940u;
    // 0x44a944: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x44A940u, 0x44A948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A948u;
label_44a948:
    // 0x44a948: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x44a948u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_44a94c:
    // 0x44a94c: 0x8c841cc8  lw          $a0, 0x1CC8($a0)
    ctx->pc = 0x44a94cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7368)));
label_44a950:
    // 0x44a950: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x44a950u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_44a954:
    // 0x44a954: 0x8f851074  lw          $a1, 0x1074($gp)
    ctx->pc = 0x44a954u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4212)));
label_44a958:
    // 0x44a958: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x44a958u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_44a95c:
    // 0x44a95c: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x44a95cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
label_44a960:
    // 0x44a960: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x44a960u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_44a964:
    // 0x44a964: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x44a964u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44a968:
    // 0x44a968: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x44a968u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44a96c:
    // 0x44a96c: 0xc0d7ea4  jal         func_35FA90
label_44a970:
    if (ctx->pc == 0x44A970u) {
        ctx->pc = 0x44A970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A96Cu;
        // 0x44a970: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A974u;
        goto label_44a974;
    }
    ctx->pc = 0x44A96Cu;
    SET_GPR_U32(ctx, 31, 0x44A974u);
    ctx->pc = 0x44A970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A96Cu;
    // 0x44a970: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x44A96Cu, 0x44A974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A974u;
label_44a974:
    // 0x44a974: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x44a974u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_44a978:
    // 0x44a978: 0x8c841cc8  lw          $a0, 0x1CC8($a0)
    ctx->pc = 0x44a978u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7368)));
label_44a97c:
    // 0x44a97c: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x44a97cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_44a980:
    // 0x44a980: 0x8f85107c  lw          $a1, 0x107C($gp)
    ctx->pc = 0x44a980u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4220)));
label_44a984:
    // 0x44a984: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x44a984u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_44a988:
    // 0x44a988: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x44a988u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
label_44a98c:
    // 0x44a98c: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x44a98cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_44a990:
    // 0x44a990: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x44a990u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44a994:
    // 0x44a994: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x44a994u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44a998:
    // 0x44a998: 0xc0d7ea4  jal         func_35FA90
label_44a99c:
    if (ctx->pc == 0x44A99Cu) {
        ctx->pc = 0x44A99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A998u;
        // 0x44a99c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A9A0u;
        goto label_44a9a0;
    }
    ctx->pc = 0x44A998u;
    SET_GPR_U32(ctx, 31, 0x44A9A0u);
    ctx->pc = 0x44A99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A998u;
    // 0x44a99c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x44A998u, 0x44A9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A9A0u;
label_44a9a0:
    // 0x44a9a0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x44a9a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_44a9a4:
    // 0x44a9a4: 0x8c841cc8  lw          $a0, 0x1CC8($a0)
    ctx->pc = 0x44a9a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7368)));
label_44a9a8:
    // 0x44a9a8: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x44a9a8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_44a9ac:
    // 0x44a9ac: 0x8f85108c  lw          $a1, 0x108C($gp)
    ctx->pc = 0x44a9acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4236)));
label_44a9b0:
    // 0x44a9b0: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x44a9b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_44a9b4:
    // 0x44a9b4: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x44a9b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
label_44a9b8:
    // 0x44a9b8: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x44a9b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_44a9bc:
    // 0x44a9bc: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x44a9bcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_44a9c0:
    // 0x44a9c0: 0x240a0002  addiu       $t2, $zero, 0x2
    ctx->pc = 0x44a9c0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_44a9c4:
    // 0x44a9c4: 0xc0d7ea4  jal         func_35FA90
label_44a9c8:
    if (ctx->pc == 0x44A9C8u) {
        ctx->pc = 0x44A9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A9C4u;
        // 0x44a9c8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A9CCu;
        goto label_44a9cc;
    }
    ctx->pc = 0x44A9C4u;
    SET_GPR_U32(ctx, 31, 0x44A9CCu);
    ctx->pc = 0x44A9C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A9C4u;
    // 0x44a9c8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x44A9C4u, 0x44A9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A9CCu;
label_44a9cc:
    // 0x44a9cc: 0x8f851094  lw          $a1, 0x1094($gp)
    ctx->pc = 0x44a9ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4244)));
label_44a9d0:
    // 0x44a9d0: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x44a9d0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_44a9d4:
    // 0x44a9d4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x44a9d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_44a9d8:
    // 0x44a9d8: 0x8c841cc8  lw          $a0, 0x1CC8($a0)
    ctx->pc = 0x44a9d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7368)));
label_44a9dc:
    // 0x44a9dc: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x44a9dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_44a9e0:
    // 0x44a9e0: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x44a9e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
label_44a9e4:
    // 0x44a9e4: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x44a9e4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44a9e8:
    // 0x44a9e8: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x44a9e8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44a9ec:
    // 0x44a9ec: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x44a9ecu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_44a9f0:
    // 0x44a9f0: 0xc0d7ea4  jal         func_35FA90
label_44a9f4:
    if (ctx->pc == 0x44A9F4u) {
        ctx->pc = 0x44A9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44A9F0u;
        // 0x44a9f4: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44A9F8u;
        goto label_44a9f8;
    }
    ctx->pc = 0x44A9F0u;
    SET_GPR_U32(ctx, 31, 0x44A9F8u);
    ctx->pc = 0x44A9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44A9F0u;
    // 0x44a9f4: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x44A9F0u, 0x44A9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44A9F8u;
label_44a9f8:
    // 0x44a9f8: 0xc115ad6  jal         func_456B58
label_44a9fc:
    if (ctx->pc == 0x44A9FCu) {
        ctx->pc = 0x44AA00u;
        goto label_44aa00;
    }
    ctx->pc = 0x44A9F8u;
    SET_GPR_U32(ctx, 31, 0x44AA00u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x44A9F8u, 0x44AA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44AA00u;
label_44aa00:
    // 0x44aa00: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x44aa00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_44aa04:
    // 0x44aa04: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x44aa04u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_44aa08:
    // 0x44aa08: 0x8c6500a4  lw          $a1, 0xA4($v1)
    ctx->pc = 0x44aa08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_44aa0c:
    // 0x44aa0c: 0xa0f809  jalr        $a1
label_44aa10:
    if (ctx->pc == 0x44AA10u) {
        ctx->pc = 0x44AA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AA0Cu;
        // 0x44aa10: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AA14u;
        goto label_44aa14;
    }
    ctx->pc = 0x44AA0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x44AA14u);
        ctx->pc = 0x44AA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AA0Cu;
        // 0x44aa10: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44AA0Cu, 0x44AA14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44AA14u;
label_44aa14:
    // 0x44aa14: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x44aa14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_44aa18:
    // 0x44aa18: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x44aa18u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_44aa1c:
    // 0x44aa1c: 0x8cc61ce8  lw          $a2, 0x1CE8($a2)
    ctx->pc = 0x44aa1cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 7400)));
label_44aa20:
    // 0x44aa20: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x44aa20u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_44aa24:
    // 0x44aa24: 0x8c670034  lw          $a3, 0x34($v1)
    ctx->pc = 0x44aa24u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_44aa28:
    // 0x44aa28: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44aa28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44aa2c:
    // 0x44aa2c: 0x8ca51cc0  lw          $a1, 0x1CC0($a1)
    ctx->pc = 0x44aa2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7360)));
label_44aa30:
    // 0x44aa30: 0xe0f809  jalr        $a3
label_44aa34:
    if (ctx->pc == 0x44AA34u) {
        ctx->pc = 0x44AA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AA30u;
        // 0x44aa34: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AA38u;
        goto label_44aa38;
    }
    ctx->pc = 0x44AA30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x44AA38u);
        ctx->pc = 0x44AA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AA30u;
        // 0x44aa34: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44AA30u, 0x44AA38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44AA38u;
label_44aa38:
    // 0x44aa38: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x44aa38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44aa3c:
    // 0x44aa3c: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x44aa3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_44aa40:
    // 0x44aa40: 0x26e20004  addiu       $v0, $s7, 0x4
    ctx->pc = 0x44aa40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 4));
label_44aa44:
    // 0x44aa44: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x44aa44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_44aa48:
    // 0x44aa48: 0xc117028  jal         func_45C0A0
label_44aa4c:
    if (ctx->pc == 0x44AA4Cu) {
        ctx->pc = 0x44AA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AA48u;
        // 0x44aa4c: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AA50u;
        goto label_44aa50;
    }
    ctx->pc = 0x44AA48u;
    SET_GPR_U32(ctx, 31, 0x44AA50u);
    ctx->pc = 0x44AA4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44AA48u;
    // 0x44aa4c: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0A0u, 0x44AA48u, 0x44AA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44AA50u;
label_44aa50:
    // 0x44aa50: 0x8ee30000  lw          $v1, 0x0($s7)
    ctx->pc = 0x44aa50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
label_44aa54:
    // 0x44aa54: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x44aa54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_44aa58:
    // 0x44aa58: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x44aa58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_44aa5c:
    // 0x44aa5c: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x44aa5cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_44aa60:
    // 0x44aa60: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x44aa60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_44aa64:
    // 0x44aa64: 0x40f809  jalr        $v0
label_44aa68:
    if (ctx->pc == 0x44AA68u) {
        ctx->pc = 0x44AA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AA64u;
        // 0x44aa68: 0x2e42021  addu        $a0, $s7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AA6Cu;
        goto label_44aa6c;
    }
    ctx->pc = 0x44AA64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44AA6Cu);
        ctx->pc = 0x44AA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AA64u;
        // 0x44aa68: 0x2e42021  addu        $a0, $s7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44AA64u, 0x44AA6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44AA6Cu;
label_44aa6c:
    // 0x44aa6c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x44aa6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_44aa70:
    // 0x44aa70: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x44aa70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_44aa74:
    // 0x44aa74: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x44aa74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_44aa78:
    // 0x44aa78: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x44aa78u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_44aa7c:
    // 0x44aa7c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x44aa7cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_44aa80:
    // 0x44aa80: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x44aa80u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_44aa84:
    // 0x44aa84: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x44aa84u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_44aa88:
    // 0x44aa88: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x44aa88u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_44aa8c:
    // 0x44aa8c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x44aa8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_44aa90:
    // 0x44aa90: 0x3e00008  jr          $ra
label_44aa94:
    if (ctx->pc == 0x44AA94u) {
        ctx->pc = 0x44AA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AA90u;
        // 0x44aa94: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AA98u;
        goto label_fallthrough_0x44aa90;
    }
    ctx->pc = 0x44AA90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44AA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AA90u;
        // 0x44aa94: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44AA90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x44aa90:
    ctx->pc = 0x44AA98u;
}
