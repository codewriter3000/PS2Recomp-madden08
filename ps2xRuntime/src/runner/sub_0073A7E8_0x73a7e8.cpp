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

// Function: sub_0073A7E8
// Address: 0x73a7e8 - 0x73ab10
void sub_0073A7E8_0x73a7e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0073A7E8_0x73a7e8");
#endif

    switch (ctx->pc) {
        case 0x73a7e8u: goto label_73a7e8;
        case 0x73a7ecu: goto label_73a7ec;
        case 0x73a7f0u: goto label_73a7f0;
        case 0x73a7f4u: goto label_73a7f4;
        case 0x73a7f8u: goto label_73a7f8;
        case 0x73a7fcu: goto label_73a7fc;
        case 0x73a800u: goto label_73a800;
        case 0x73a804u: goto label_73a804;
        case 0x73a808u: goto label_73a808;
        case 0x73a80cu: goto label_73a80c;
        case 0x73a810u: goto label_73a810;
        case 0x73a814u: goto label_73a814;
        case 0x73a818u: goto label_73a818;
        case 0x73a81cu: goto label_73a81c;
        case 0x73a820u: goto label_73a820;
        case 0x73a824u: goto label_73a824;
        case 0x73a828u: goto label_73a828;
        case 0x73a82cu: goto label_73a82c;
        case 0x73a830u: goto label_73a830;
        case 0x73a834u: goto label_73a834;
        case 0x73a838u: goto label_73a838;
        case 0x73a83cu: goto label_73a83c;
        case 0x73a840u: goto label_73a840;
        case 0x73a844u: goto label_73a844;
        case 0x73a848u: goto label_73a848;
        case 0x73a84cu: goto label_73a84c;
        case 0x73a850u: goto label_73a850;
        case 0x73a854u: goto label_73a854;
        case 0x73a858u: goto label_73a858;
        case 0x73a85cu: goto label_73a85c;
        case 0x73a860u: goto label_73a860;
        case 0x73a864u: goto label_73a864;
        case 0x73a868u: goto label_73a868;
        case 0x73a86cu: goto label_73a86c;
        case 0x73a870u: goto label_73a870;
        case 0x73a874u: goto label_73a874;
        case 0x73a878u: goto label_73a878;
        case 0x73a87cu: goto label_73a87c;
        case 0x73a880u: goto label_73a880;
        case 0x73a884u: goto label_73a884;
        case 0x73a888u: goto label_73a888;
        case 0x73a88cu: goto label_73a88c;
        case 0x73a890u: goto label_73a890;
        case 0x73a894u: goto label_73a894;
        case 0x73a898u: goto label_73a898;
        case 0x73a89cu: goto label_73a89c;
        case 0x73a8a0u: goto label_73a8a0;
        case 0x73a8a4u: goto label_73a8a4;
        case 0x73a8a8u: goto label_73a8a8;
        case 0x73a8acu: goto label_73a8ac;
        case 0x73a8b0u: goto label_73a8b0;
        case 0x73a8b4u: goto label_73a8b4;
        case 0x73a8b8u: goto label_73a8b8;
        case 0x73a8bcu: goto label_73a8bc;
        case 0x73a8c0u: goto label_73a8c0;
        case 0x73a8c4u: goto label_73a8c4;
        case 0x73a8c8u: goto label_73a8c8;
        case 0x73a8ccu: goto label_73a8cc;
        case 0x73a8d0u: goto label_73a8d0;
        case 0x73a8d4u: goto label_73a8d4;
        case 0x73a8d8u: goto label_73a8d8;
        case 0x73a8dcu: goto label_73a8dc;
        case 0x73a8e0u: goto label_73a8e0;
        case 0x73a8e4u: goto label_73a8e4;
        case 0x73a8e8u: goto label_73a8e8;
        case 0x73a8ecu: goto label_73a8ec;
        case 0x73a8f0u: goto label_73a8f0;
        case 0x73a8f4u: goto label_73a8f4;
        case 0x73a8f8u: goto label_73a8f8;
        case 0x73a8fcu: goto label_73a8fc;
        case 0x73a900u: goto label_73a900;
        case 0x73a904u: goto label_73a904;
        case 0x73a908u: goto label_73a908;
        case 0x73a90cu: goto label_73a90c;
        case 0x73a910u: goto label_73a910;
        case 0x73a914u: goto label_73a914;
        case 0x73a918u: goto label_73a918;
        case 0x73a91cu: goto label_73a91c;
        case 0x73a920u: goto label_73a920;
        case 0x73a924u: goto label_73a924;
        case 0x73a928u: goto label_73a928;
        case 0x73a92cu: goto label_73a92c;
        case 0x73a930u: goto label_73a930;
        case 0x73a934u: goto label_73a934;
        case 0x73a938u: goto label_73a938;
        case 0x73a93cu: goto label_73a93c;
        case 0x73a940u: goto label_73a940;
        case 0x73a944u: goto label_73a944;
        case 0x73a948u: goto label_73a948;
        case 0x73a94cu: goto label_73a94c;
        case 0x73a950u: goto label_73a950;
        case 0x73a954u: goto label_73a954;
        case 0x73a958u: goto label_73a958;
        case 0x73a95cu: goto label_73a95c;
        case 0x73a960u: goto label_73a960;
        case 0x73a964u: goto label_73a964;
        case 0x73a968u: goto label_73a968;
        case 0x73a96cu: goto label_73a96c;
        case 0x73a970u: goto label_73a970;
        case 0x73a974u: goto label_73a974;
        case 0x73a978u: goto label_73a978;
        case 0x73a97cu: goto label_73a97c;
        case 0x73a980u: goto label_73a980;
        case 0x73a984u: goto label_73a984;
        case 0x73a988u: goto label_73a988;
        case 0x73a98cu: goto label_73a98c;
        case 0x73a990u: goto label_73a990;
        case 0x73a994u: goto label_73a994;
        case 0x73a998u: goto label_73a998;
        case 0x73a99cu: goto label_73a99c;
        case 0x73a9a0u: goto label_73a9a0;
        case 0x73a9a4u: goto label_73a9a4;
        case 0x73a9a8u: goto label_73a9a8;
        case 0x73a9acu: goto label_73a9ac;
        case 0x73a9b0u: goto label_73a9b0;
        case 0x73a9b4u: goto label_73a9b4;
        case 0x73a9b8u: goto label_73a9b8;
        case 0x73a9bcu: goto label_73a9bc;
        case 0x73a9c0u: goto label_73a9c0;
        case 0x73a9c4u: goto label_73a9c4;
        case 0x73a9c8u: goto label_73a9c8;
        case 0x73a9ccu: goto label_73a9cc;
        case 0x73a9d0u: goto label_73a9d0;
        case 0x73a9d4u: goto label_73a9d4;
        case 0x73a9d8u: goto label_73a9d8;
        case 0x73a9dcu: goto label_73a9dc;
        case 0x73a9e0u: goto label_73a9e0;
        case 0x73a9e4u: goto label_73a9e4;
        case 0x73a9e8u: goto label_73a9e8;
        case 0x73a9ecu: goto label_73a9ec;
        case 0x73a9f0u: goto label_73a9f0;
        case 0x73a9f4u: goto label_73a9f4;
        case 0x73a9f8u: goto label_73a9f8;
        case 0x73a9fcu: goto label_73a9fc;
        case 0x73aa00u: goto label_73aa00;
        case 0x73aa04u: goto label_73aa04;
        case 0x73aa08u: goto label_73aa08;
        case 0x73aa0cu: goto label_73aa0c;
        case 0x73aa10u: goto label_73aa10;
        case 0x73aa14u: goto label_73aa14;
        case 0x73aa18u: goto label_73aa18;
        case 0x73aa1cu: goto label_73aa1c;
        case 0x73aa20u: goto label_73aa20;
        case 0x73aa24u: goto label_73aa24;
        case 0x73aa28u: goto label_73aa28;
        case 0x73aa2cu: goto label_73aa2c;
        case 0x73aa30u: goto label_73aa30;
        case 0x73aa34u: goto label_73aa34;
        case 0x73aa38u: goto label_73aa38;
        case 0x73aa3cu: goto label_73aa3c;
        case 0x73aa40u: goto label_73aa40;
        case 0x73aa44u: goto label_73aa44;
        case 0x73aa48u: goto label_73aa48;
        case 0x73aa4cu: goto label_73aa4c;
        case 0x73aa50u: goto label_73aa50;
        case 0x73aa54u: goto label_73aa54;
        case 0x73aa58u: goto label_73aa58;
        case 0x73aa5cu: goto label_73aa5c;
        case 0x73aa60u: goto label_73aa60;
        case 0x73aa64u: goto label_73aa64;
        case 0x73aa68u: goto label_73aa68;
        case 0x73aa6cu: goto label_73aa6c;
        case 0x73aa70u: goto label_73aa70;
        case 0x73aa74u: goto label_73aa74;
        case 0x73aa78u: goto label_73aa78;
        case 0x73aa7cu: goto label_73aa7c;
        case 0x73aa80u: goto label_73aa80;
        case 0x73aa84u: goto label_73aa84;
        case 0x73aa88u: goto label_73aa88;
        case 0x73aa8cu: goto label_73aa8c;
        case 0x73aa90u: goto label_73aa90;
        case 0x73aa94u: goto label_73aa94;
        case 0x73aa98u: goto label_73aa98;
        case 0x73aa9cu: goto label_73aa9c;
        case 0x73aaa0u: goto label_73aaa0;
        case 0x73aaa4u: goto label_73aaa4;
        case 0x73aaa8u: goto label_73aaa8;
        case 0x73aaacu: goto label_73aaac;
        case 0x73aab0u: goto label_73aab0;
        case 0x73aab4u: goto label_73aab4;
        case 0x73aab8u: goto label_73aab8;
        case 0x73aabcu: goto label_73aabc;
        case 0x73aac0u: goto label_73aac0;
        case 0x73aac4u: goto label_73aac4;
        case 0x73aac8u: goto label_73aac8;
        case 0x73aaccu: goto label_73aacc;
        case 0x73aad0u: goto label_73aad0;
        case 0x73aad4u: goto label_73aad4;
        case 0x73aad8u: goto label_73aad8;
        case 0x73aadcu: goto label_73aadc;
        case 0x73aae0u: goto label_73aae0;
        case 0x73aae4u: goto label_73aae4;
        case 0x73aae8u: goto label_73aae8;
        case 0x73aaecu: goto label_73aaec;
        case 0x73aaf0u: goto label_73aaf0;
        case 0x73aaf4u: goto label_73aaf4;
        case 0x73aaf8u: goto label_73aaf8;
        case 0x73aafcu: goto label_73aafc;
        case 0x73ab00u: goto label_73ab00;
        case 0x73ab04u: goto label_73ab04;
        case 0x73ab08u: goto label_73ab08;
        case 0x73ab0cu: goto label_73ab0c;
        default: break;
    }

    ctx->pc = 0x73a7e8u;

label_73a7e8:
    // 0x73a7e8: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x73a7e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
label_73a7ec:
    // 0x73a7ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x73a7ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73a7f0:
    // 0x73a7f0: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x73a7f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
label_73a7f4:
    // 0x73a7f4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x73a7f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_73a7f8:
    // 0x73a7f8: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x73a7f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
label_73a7fc:
    // 0x73a7fc: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x73a7fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
label_73a800:
    // 0x73a800: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x73a800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
label_73a804:
    // 0x73a804: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x73a804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
label_73a808:
    // 0x73a808: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x73a808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
label_73a80c:
    // 0x73a80c: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x73a80cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
label_73a810:
    // 0x73a810: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x73a810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
label_73a814:
    // 0x73a814: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x73a814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
label_73a818:
    // 0x73a818: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x73a818u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_73a81c:
    // 0x73a81c: 0xc1cc96c  jal         func_7325B0
label_73a820:
    if (ctx->pc == 0x73A820u) {
        ctx->pc = 0x73A820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A81Cu;
        // 0x73a820: 0xafa0006c  sw          $zero, 0x6C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A824u;
        goto label_73a824;
    }
    ctx->pc = 0x73A81Cu;
    SET_GPR_U32(ctx, 31, 0x73A824u);
    ctx->pc = 0x73A820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73A81Cu;
    // 0x73a820: 0xafa0006c  sw          $zero, 0x6C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7325B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7325B0u, 0x73A81Cu, 0x73A824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73A824u;
label_73a824:
    // 0x73a824: 0xc1cbb26  jal         func_72EC98
label_73a828:
    if (ctx->pc == 0x73A828u) {
        ctx->pc = 0x73A828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A824u;
        // 0x73a828: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A82Cu;
        goto label_73a82c;
    }
    ctx->pc = 0x73A824u;
    SET_GPR_U32(ctx, 31, 0x73A82Cu);
    ctx->pc = 0x73A828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73A824u;
    // 0x73a828: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72EC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72EC98u, 0x73A824u, 0x73A82Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73A82Cu;
label_73a82c:
    // 0x73a82c: 0xafa20060  sw          $v0, 0x60($sp)
    ctx->pc = 0x73a82cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 2));
label_73a830:
    // 0x73a830: 0xc1cd3c4  jal         func_734F10
label_73a834:
    if (ctx->pc == 0x73A834u) {
        ctx->pc = 0x73A834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A830u;
        // 0x73a834: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A838u;
        goto label_73a838;
    }
    ctx->pc = 0x73A830u;
    SET_GPR_U32(ctx, 31, 0x73A838u);
    ctx->pc = 0x73A834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73A830u;
    // 0x73a834: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x734F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x734F10u, 0x73A830u, 0x73A838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73A838u;
label_73a838:
    // 0x73a838: 0xafa20064  sw          $v0, 0x64($sp)
    ctx->pc = 0x73a838u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
label_73a83c:
    // 0x73a83c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x73a83cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_73a840:
    // 0x73a840: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x73a840u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_73a844:
    // 0x73a844: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
label_73a848:
    if (ctx->pc == 0x73A848u) {
        ctx->pc = 0x73A848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A844u;
        // 0x73a848: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A84Cu;
        goto label_73a84c;
    }
    ctx->pc = 0x73A844u;
    {
        const bool branch_taken_0x73a844 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x73A848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A844u;
        // 0x73a848: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73a844) {
            ctx->pc = 0x73A858u;
            goto label_73a858;
        }
    }
    ctx->pc = 0x73A84Cu;
label_73a84c:
    // 0x73a84c: 0xc1ccfa6  jal         func_733E98
label_73a850:
    if (ctx->pc == 0x73A850u) {
        ctx->pc = 0x73A850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A84Cu;
        // 0x73a850: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A854u;
        goto label_73a854;
    }
    ctx->pc = 0x73A84Cu;
    SET_GPR_U32(ctx, 31, 0x73A854u);
    ctx->pc = 0x73A850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73A84Cu;
    // 0x73a850: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x733E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x733E98u, 0x73A84Cu, 0x73A854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73A854u;
label_73a854:
    // 0x73a854: 0xafa2006c  sw          $v0, 0x6C($sp)
    ctx->pc = 0x73a854u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 2));
label_73a858:
    // 0x73a858: 0xc1782c2  jal         func_5E0B08
label_73a85c:
    if (ctx->pc == 0x73A85Cu) {
        ctx->pc = 0x73A860u;
        goto label_73a860;
    }
    ctx->pc = 0x73A858u;
    SET_GPR_U32(ctx, 31, 0x73A860u);
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x73A858u, 0x73A860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73A860u;
label_73a860:
    // 0x73a860: 0xc1cbf90  jal         func_72FE40
label_73a864:
    if (ctx->pc == 0x73A864u) {
        ctx->pc = 0x73A864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A860u;
        // 0x73a864: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A868u;
        goto label_73a868;
    }
    ctx->pc = 0x73A860u;
    SET_GPR_U32(ctx, 31, 0x73A868u);
    ctx->pc = 0x73A864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73A860u;
    // 0x73a864: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72FE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72FE40u, 0x73A860u, 0x73A868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73A868u;
label_73a868:
    // 0x73a868: 0xafa20068  sw          $v0, 0x68($sp)
    ctx->pc = 0x73a868u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 2));
label_73a86c:
    // 0x73a86c: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x73a86cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
label_73a870:
    // 0x73a870: 0x8e030044  lw          $v1, 0x44($s0)
    ctx->pc = 0x73a870u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_73a874:
    // 0x73a874: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x73a874u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_73a878:
    // 0x73a878: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_73a87c:
    if (ctx->pc == 0x73A87Cu) {
        ctx->pc = 0x73A87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A878u;
        // 0x73a87c: 0x30620004  andi        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A880u;
        goto label_73a880;
    }
    ctx->pc = 0x73A878u;
    {
        const bool branch_taken_0x73a878 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73A87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A878u;
        // 0x73a87c: 0x30620004  andi        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x73a878) {
            ctx->pc = 0x73A88Cu;
            goto label_73a88c;
        }
    }
    ctx->pc = 0x73A880u;
label_73a880:
    // 0x73a880: 0x54400097  bnel        $v0, $zero, . + 4 + (0x97 << 2)
label_73a884:
    if (ctx->pc == 0x73A884u) {
        ctx->pc = 0x73A884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A880u;
        // 0x73a884: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A888u;
        goto label_73a888;
    }
    ctx->pc = 0x73A880u;
    {
        const bool branch_taken_0x73a880 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x73a880) {
            ctx->pc = 0x73A884u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73A880u;
            // 0x73a884: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73AAE0u;
            goto label_73aae0;
        }
    }
    ctx->pc = 0x73A888u;
label_73a888:
    // 0x73a888: 0x36310002  ori         $s1, $s1, 0x2
    ctx->pc = 0x73a888u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)2);
label_73a88c:
    // 0x73a88c: 0x920500bc  lbu         $a1, 0xBC($s0)
    ctx->pc = 0x73a88cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 188)));
label_73a890:
    // 0x73a890: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x73a890u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_73a894:
    // 0x73a894: 0x8606000c  lh          $a2, 0xC($s0)
    ctx->pc = 0x73a894u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
label_73a898:
    // 0x73a898: 0xc1ca930  jal         func_72A4C0
label_73a89c:
    if (ctx->pc == 0x73A89Cu) {
        ctx->pc = 0x73A89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A898u;
        // 0x73a89c: 0x24140002  addiu       $s4, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A8A0u;
        goto label_73a8a0;
    }
    ctx->pc = 0x73A898u;
    SET_GPR_U32(ctx, 31, 0x73A8A0u);
    ctx->pc = 0x73A89Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73A898u;
    // 0x73a89c: 0x24140002  addiu       $s4, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A4C0u, 0x73A898u, 0x73A8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73A8A0u;
label_73a8a0:
    // 0x73a8a0: 0xc1cab5e  jal         func_72AD78
label_73a8a4:
    if (ctx->pc == 0x73A8A4u) {
        ctx->pc = 0x73A8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A8A0u;
        // 0x73a8a4: 0x27a40054  addiu       $a0, $sp, 0x54 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A8A8u;
        goto label_73a8a8;
    }
    ctx->pc = 0x73A8A0u;
    SET_GPR_U32(ctx, 31, 0x73A8A8u);
    ctx->pc = 0x73A8A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73A8A0u;
    // 0x73a8a4: 0x27a40054  addiu       $a0, $sp, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72AD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AD78u, 0x73A8A0u, 0x73A8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73A8A8u;
label_73a8a8:
    // 0x73a8a8: 0xc1caace  jal         func_72AB38
label_73a8ac:
    if (ctx->pc == 0x73A8ACu) {
        ctx->pc = 0x73A8B0u;
        goto label_73a8b0;
    }
    ctx->pc = 0x73A8A8u;
    SET_GPR_U32(ctx, 31, 0x73A8B0u);
    ctx->pc = 0x72AB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AB38u, 0x73A8A8u, 0x73A8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73A8B0u;
label_73a8b0:
    // 0x73a8b0: 0x27a40058  addiu       $a0, $sp, 0x58
    ctx->pc = 0x73a8b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
label_73a8b4:
    // 0x73a8b4: 0xc1cad00  jal         func_72B400
label_73a8b8:
    if (ctx->pc == 0x73A8B8u) {
        ctx->pc = 0x73A8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A8B4u;
        // 0x73a8b8: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A8BCu;
        goto label_73a8bc;
    }
    ctx->pc = 0x73A8B4u;
    SET_GPR_U32(ctx, 31, 0x73A8BCu);
    ctx->pc = 0x73A8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73A8B4u;
    // 0x73a8b8: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72B400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72B400u, 0x73A8B4u, 0x73A8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73A8BCu;
label_73a8bc:
    // 0x73a8bc: 0xc1cbe82  jal         func_72FA08
label_73a8c0:
    if (ctx->pc == 0x73A8C0u) {
        ctx->pc = 0x73A8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A8BCu;
        // 0x73a8c0: 0x920400bc  lbu         $a0, 0xBC($s0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 188)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A8C4u;
        goto label_73a8c4;
    }
    ctx->pc = 0x73A8BCu;
    SET_GPR_U32(ctx, 31, 0x73A8C4u);
    ctx->pc = 0x73A8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73A8BCu;
    // 0x73a8c0: 0x920400bc  lbu         $a0, 0xBC($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 188)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72FA08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72FA08u, 0x73A8BCu, 0x73A8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73A8C4u;
label_73a8c4:
    // 0x73a8c4: 0x27a4005c  addiu       $a0, $sp, 0x5C
    ctx->pc = 0x73a8c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
label_73a8c8:
    // 0x73a8c8: 0xc1ca928  jal         func_72A4A0
label_73a8cc:
    if (ctx->pc == 0x73A8CCu) {
        ctx->pc = 0x73A8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A8C8u;
        // 0x73a8cc: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A8D0u;
        goto label_73a8d0;
    }
    ctx->pc = 0x73A8C8u;
    SET_GPR_U32(ctx, 31, 0x73A8D0u);
    ctx->pc = 0x73A8CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73A8C8u;
    // 0x73a8cc: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A4A0u, 0x73A8C8u, 0x73A8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73A8D0u;
label_73a8d0:
    // 0x73a8d0: 0xc1c8b24  jal         func_722C90
label_73a8d4:
    if (ctx->pc == 0x73A8D4u) {
        ctx->pc = 0x73A8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A8D0u;
        // 0x73a8d4: 0x920400bc  lbu         $a0, 0xBC($s0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 188)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A8D8u;
        goto label_73a8d8;
    }
    ctx->pc = 0x73A8D0u;
    SET_GPR_U32(ctx, 31, 0x73A8D8u);
    ctx->pc = 0x73A8D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73A8D0u;
    // 0x73a8d4: 0x920400bc  lbu         $a0, 0xBC($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 188)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C90u, 0x73A8D0u, 0x73A8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73A8D8u;
label_73a8d8:
    // 0x73a8d8: 0x920400bc  lbu         $a0, 0xBC($s0)
    ctx->pc = 0x73a8d8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 188)));
label_73a8dc:
    // 0x73a8dc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x73a8dcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73a8e0:
    // 0x73a8e0: 0xc1c8b2c  jal         func_722CB0
label_73a8e4:
    if (ctx->pc == 0x73A8E4u) {
        ctx->pc = 0x73A8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A8E0u;
        // 0x73a8e4: 0x3a7e0001  xori        $fp, $s3, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 30, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A8E8u;
        goto label_73a8e8;
    }
    ctx->pc = 0x73A8E0u;
    SET_GPR_U32(ctx, 31, 0x73A8E8u);
    ctx->pc = 0x73A8E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73A8E0u;
    // 0x73a8e4: 0x3a7e0001  xori        $fp, $s3, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x722CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722CB0u, 0x73A8E0u, 0x73A8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73A8E8u;
label_73a8e8:
    // 0x73a8e8: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x73a8e8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73a8ec:
    // 0x73a8ec: 0xc1c3d60  jal         func_70F580
label_73a8f0:
    if (ctx->pc == 0x73A8F0u) {
        ctx->pc = 0x73A8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A8ECu;
        // 0x73a8f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A8F4u;
        goto label_73a8f4;
    }
    ctx->pc = 0x73A8ECu;
    SET_GPR_U32(ctx, 31, 0x73A8F4u);
    ctx->pc = 0x73A8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73A8ECu;
    // 0x73a8f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F580u, 0x73A8ECu, 0x73A8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73A8F4u;
label_73a8f4:
    // 0x73a8f4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_73a8f8:
    if (ctx->pc == 0x73A8F8u) {
        ctx->pc = 0x73A8FCu;
        goto label_73a8fc;
    }
    ctx->pc = 0x73A8F4u;
    {
        const bool branch_taken_0x73a8f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x73a8f4) {
            ctx->pc = 0x73A90Cu;
            goto label_73a90c;
        }
    }
    ctx->pc = 0x73A8FCu;
label_73a8fc:
    // 0x73a8fc: 0xc1c3d60  jal         func_70F580
label_73a900:
    if (ctx->pc == 0x73A900u) {
        ctx->pc = 0x73A900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A8FCu;
        // 0x73a900: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A904u;
        goto label_73a904;
    }
    ctx->pc = 0x73A8FCu;
    SET_GPR_U32(ctx, 31, 0x73A904u);
    ctx->pc = 0x73A900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73A8FCu;
    // 0x73a900: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F580u, 0x73A8FCu, 0x73A904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73A904u;
label_73a904:
    // 0x73a904: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_73a908:
    if (ctx->pc == 0x73A908u) {
        ctx->pc = 0x73A908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A904u;
        // 0x73a908: 0x24140003  addiu       $s4, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A90Cu;
        goto label_73a90c;
    }
    ctx->pc = 0x73A904u;
    {
        const bool branch_taken_0x73a904 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x73a904) {
            ctx->pc = 0x73A908u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73A904u;
            // 0x73a908: 0x24140003  addiu       $s4, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73A90Cu;
            goto label_73a90c;
        }
    }
    ctx->pc = 0x73A90Cu;
label_73a90c:
    // 0x73a90c: 0xc175730  jal         func_5D5CC0
label_73a910:
    if (ctx->pc == 0x73A910u) {
        ctx->pc = 0x73A914u;
        goto label_73a914;
    }
    ctx->pc = 0x73A90Cu;
    SET_GPR_U32(ctx, 31, 0x73A914u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x73A90Cu, 0x73A914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73A914u;
label_73a914:
    // 0x73a914: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x73a914u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73a918:
    // 0x73a918: 0x28620007  slti        $v0, $v1, 0x7
    ctx->pc = 0x73a918u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
label_73a91c:
    // 0x73a91c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_73a920:
    if (ctx->pc == 0x73A920u) {
        ctx->pc = 0x73A920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A91Cu;
        // 0x73a920: 0x28620004  slti        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A924u;
        goto label_73a924;
    }
    ctx->pc = 0x73A91Cu;
    {
        const bool branch_taken_0x73a91c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73A920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A91Cu;
        // 0x73a920: 0x28620004  slti        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x73a91c) {
            ctx->pc = 0x73A964u;
            goto label_73a964;
        }
    }
    ctx->pc = 0x73A924u;
label_73a924:
    // 0x73a924: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
label_73a928:
    if (ctx->pc == 0x73A928u) {
        ctx->pc = 0x73A92Cu;
        goto label_73a92c;
    }
    ctx->pc = 0x73A924u;
    {
        const bool branch_taken_0x73a924 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x73a924) {
            ctx->pc = 0x73A964u;
            goto label_73a964;
        }
    }
    ctx->pc = 0x73A92Cu;
label_73a92c:
    // 0x73a92c: 0xc17577a  jal         func_5D5DE8
label_73a930:
    if (ctx->pc == 0x73A930u) {
        ctx->pc = 0x73A930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A92Cu;
        // 0x73a930: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A934u;
        goto label_73a934;
    }
    ctx->pc = 0x73A92Cu;
    SET_GPR_U32(ctx, 31, 0x73A934u);
    ctx->pc = 0x73A930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73A92Cu;
    // 0x73a930: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x73A92Cu, 0x73A934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73A934u;
label_73a934:
    // 0x73a934: 0x2c42003d  sltiu       $v0, $v0, 0x3D
    ctx->pc = 0x73a934u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)61) ? 1 : 0);
label_73a938:
    // 0x73a938: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_73a93c:
    if (ctx->pc == 0x73A93Cu) {
        ctx->pc = 0x73A93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A938u;
        // 0x73a93c: 0x8fa50050  lw          $a1, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A940u;
        goto label_73a940;
    }
    ctx->pc = 0x73A938u;
    {
        const bool branch_taken_0x73a938 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73A93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A938u;
        // 0x73a93c: 0x8fa50050  lw          $a1, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73a938) {
            ctx->pc = 0x73A964u;
            goto label_73a964;
        }
    }
    ctx->pc = 0x73A940u;
label_73a940:
    // 0x73a940: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x73a940u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_73a944:
    // 0x73a944: 0x8fa40054  lw          $a0, 0x54($sp)
    ctx->pc = 0x73a944u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_73a948:
    // 0x73a948: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x73a948u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_73a94c:
    // 0x73a94c: 0x3463ffef  ori         $v1, $v1, 0xFFEF
    ctx->pc = 0x73a94cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65519);
label_73a950:
    // 0x73a950: 0x3442fdff  ori         $v0, $v0, 0xFDFF
    ctx->pc = 0x73a950u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65023);
label_73a954:
    // 0x73a954: 0xa32824  and         $a1, $a1, $v1
    ctx->pc = 0x73a954u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
label_73a958:
    // 0x73a958: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x73a958u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_73a95c:
    // 0x73a95c: 0xafa50050  sw          $a1, 0x50($sp)
    ctx->pc = 0x73a95cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 5));
label_73a960:
    // 0x73a960: 0xafa40054  sw          $a0, 0x54($sp)
    ctx->pc = 0x73a960u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 4));
label_73a964:
    // 0x73a964: 0xc1cf4cc  jal         func_73D330
label_73a968:
    if (ctx->pc == 0x73A968u) {
        ctx->pc = 0x73A968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A964u;
        // 0x73a968: 0x920400bc  lbu         $a0, 0xBC($s0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 188)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A96Cu;
        goto label_73a96c;
    }
    ctx->pc = 0x73A964u;
    SET_GPR_U32(ctx, 31, 0x73A96Cu);
    ctx->pc = 0x73A968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73A964u;
    // 0x73a968: 0x920400bc  lbu         $a0, 0xBC($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 188)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73D330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73D330u, 0x73A964u, 0x73A96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73A96Cu;
label_73a96c:
    // 0x73a96c: 0xc1cf4e4  jal         func_73D390
label_73a970:
    if (ctx->pc == 0x73A970u) {
        ctx->pc = 0x73A970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A96Cu;
        // 0x73a970: 0x920400bc  lbu         $a0, 0xBC($s0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 188)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A974u;
        goto label_73a974;
    }
    ctx->pc = 0x73A96Cu;
    SET_GPR_U32(ctx, 31, 0x73A974u);
    ctx->pc = 0x73A970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73A96Cu;
    // 0x73a970: 0x920400bc  lbu         $a0, 0xBC($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 188)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73D390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73D390u, 0x73A96Cu, 0x73A974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73A974u;
label_73a974:
    // 0x73a974: 0xc601005c  lwc1        $f1, 0x5C($s0)
    ctx->pc = 0x73a974u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_73a978:
    // 0x73a978: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x73a978u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
label_73a97c:
    // 0x73a97c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x73a97cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_73a980:
    // 0x73a980: 0x0  nop
    ctx->pc = 0x73a980u;
    // NOP
label_73a984:
    // 0x73a984: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x73a984u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_73a988:
    // 0x73a988: 0x0  nop
    ctx->pc = 0x73a988u;
    // NOP
label_73a98c:
    // 0x73a98c: 0x45000009  bc1f        . + 4 + (0x9 << 2)
label_73a990:
    if (ctx->pc == 0x73A990u) {
        ctx->pc = 0x73A990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A98Cu;
        // 0x73a990: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A994u;
        goto label_73a994;
    }
    ctx->pc = 0x73A98Cu;
    {
        const bool branch_taken_0x73a98c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x73A990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A98Cu;
        // 0x73a990: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73a98c) {
            ctx->pc = 0x73A9B4u;
            goto label_73a9b4;
        }
    }
    ctx->pc = 0x73A994u;
label_73a994:
    // 0x73a994: 0x3c014220  lui         $at, 0x4220
    ctx->pc = 0x73a994u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16928 << 16));
label_73a998:
    // 0x73a998: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x73a998u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_73a99c:
    // 0x73a99c: 0x0  nop
    ctx->pc = 0x73a99cu;
    // NOP
label_73a9a0:
    // 0x73a9a0: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x73a9a0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_73a9a4:
    // 0x73a9a4: 0x0  nop
    ctx->pc = 0x73a9a4u;
    // NOP
label_73a9a8:
    // 0x73a9a8: 0x45000002  bc1f        . + 4 + (0x2 << 2)
label_73a9ac:
    if (ctx->pc == 0x73A9ACu) {
        ctx->pc = 0x73A9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A9A8u;
        // 0x73a9ac: 0x36310020  ori         $s1, $s1, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A9B0u;
        goto label_73a9b0;
    }
    ctx->pc = 0x73A9A8u;
    {
        const bool branch_taken_0x73a9a8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x73A9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A9A8u;
        // 0x73a9ac: 0x36310020  ori         $s1, $s1, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x73a9a8) {
            ctx->pc = 0x73A9B4u;
            goto label_73a9b4;
        }
    }
    ctx->pc = 0x73A9B0u;
label_73a9b0:
    // 0x73a9b0: 0x36310010  ori         $s1, $s1, 0x10
    ctx->pc = 0x73a9b0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)16);
label_73a9b4:
    // 0x73a9b4: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x73a9b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_73a9b8:
    // 0x73a9b8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x73a9b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_73a9bc:
    // 0x73a9bc: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
label_73a9c0:
    if (ctx->pc == 0x73A9C0u) {
        ctx->pc = 0x73A9C4u;
        goto label_73a9c4;
    }
    ctx->pc = 0x73A9BCu;
    {
        const bool branch_taken_0x73a9bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x73a9bc) {
            ctx->pc = 0x73A9E4u;
            goto label_73a9e4;
        }
    }
    ctx->pc = 0x73A9C4u;
label_73a9c4:
    // 0x73a9c4: 0xc6010078  lwc1        $f1, 0x78($s0)
    ctx->pc = 0x73a9c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_73a9c8:
    // 0x73a9c8: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x73a9c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
label_73a9cc:
    // 0x73a9cc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x73a9ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_73a9d0:
    // 0x73a9d0: 0x0  nop
    ctx->pc = 0x73a9d0u;
    // NOP
label_73a9d4:
    // 0x73a9d4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x73a9d4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_73a9d8:
    // 0x73a9d8: 0x0  nop
    ctx->pc = 0x73a9d8u;
    // NOP
label_73a9dc:
    // 0x73a9dc: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
label_73a9e0:
    if (ctx->pc == 0x73A9E0u) {
        ctx->pc = 0x73A9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A9DCu;
        // 0x73a9e0: 0x36310001  ori         $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A9E4u;
        goto label_73a9e4;
    }
    ctx->pc = 0x73A9DCu;
    {
        const bool branch_taken_0x73a9dc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x73a9dc) {
            ctx->pc = 0x73A9E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73A9DCu;
            // 0x73a9e0: 0x36310001  ori         $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x73A9E4u;
            goto label_73a9e4;
        }
    }
    ctx->pc = 0x73A9E4u;
label_73a9e4:
    // 0x73a9e4: 0xc1cc5ba  jal         func_7316E8
label_73a9e8:
    if (ctx->pc == 0x73A9E8u) {
        ctx->pc = 0x73A9ECu;
        goto label_73a9ec;
    }
    ctx->pc = 0x73A9E4u;
    SET_GPR_U32(ctx, 31, 0x73A9ECu);
    ctx->pc = 0x7316E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7316E8u, 0x73A9E4u, 0x73A9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73A9ECu;
label_73a9ec:
    // 0x73a9ec: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
label_73a9f0:
    if (ctx->pc == 0x73A9F0u) {
        ctx->pc = 0x73A9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A9ECu;
        // 0x73a9f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A9F4u;
        goto label_73a9f4;
    }
    ctx->pc = 0x73A9ECu;
    {
        const bool branch_taken_0x73a9ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73A9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A9ECu;
        // 0x73a9f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73a9ec) {
            ctx->pc = 0x73AA64u;
            goto label_73aa64;
        }
    }
    ctx->pc = 0x73A9F4u;
label_73a9f4:
    // 0x73a9f4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x73a9f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73a9f8:
    // 0x73a9f8: 0xc1e84ae  jal         func_7A12B8
label_73a9fc:
    if (ctx->pc == 0x73A9FCu) {
        ctx->pc = 0x73A9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A9F8u;
        // 0x73a9fc: 0x2406015f  addiu       $a2, $zero, 0x15F (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 351));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73AA00u;
        goto label_73aa00;
    }
    ctx->pc = 0x73A9F8u;
    SET_GPR_U32(ctx, 31, 0x73AA00u);
    ctx->pc = 0x73A9FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73A9F8u;
    // 0x73a9fc: 0x2406015f  addiu       $a2, $zero, 0x15F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 351));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x73A9F8u, 0x73AA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73AA00u;
label_73aa00:
    // 0x73aa00: 0x8fac0068  lw          $t4, 0x68($sp)
    ctx->pc = 0x73aa00u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
label_73aa04:
    // 0x73aa04: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x73aa04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73aa08:
    // 0x73aa08: 0x8fa3005c  lw          $v1, 0x5C($sp)
    ctx->pc = 0x73aa08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_73aa0c:
    // 0x73aa0c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x73aa0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_73aa10:
    // 0x73aa10: 0xafac0000  sw          $t4, 0x0($sp)
    ctx->pc = 0x73aa10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 12));
label_73aa14:
    // 0x73aa14: 0x2c0502d  daddu       $t2, $s6, $zero
    ctx->pc = 0x73aa14u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_73aa18:
    // 0x73aa18: 0x8fac0060  lw          $t4, 0x60($sp)
    ctx->pc = 0x73aa18u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_73aa1c:
    // 0x73aa1c: 0x2e0582d  daddu       $t3, $s7, $zero
    ctx->pc = 0x73aa1cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_73aa20:
    // 0x73aa20: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x73aa20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
label_73aa24:
    // 0x73aa24: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x73aa24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_73aa28:
    // 0x73aa28: 0xafac0018  sw          $t4, 0x18($sp)
    ctx->pc = 0x73aa28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 12));
label_73aa2c:
    // 0x73aa2c: 0x8fa30064  lw          $v1, 0x64($sp)
    ctx->pc = 0x73aa2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
label_73aa30:
    // 0x73aa30: 0x8fac006c  lw          $t4, 0x6C($sp)
    ctx->pc = 0x73aa30u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
label_73aa34:
    // 0x73aa34: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x73aa34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_73aa38:
    // 0x73aa38: 0x8c42c570  lw          $v0, -0x3A90($v0)
    ctx->pc = 0x73aa38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952304)));
label_73aa3c:
    // 0x73aa3c: 0x8fa70058  lw          $a3, 0x58($sp)
    ctx->pc = 0x73aa3cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_73aa40:
    // 0x73aa40: 0x8fa80050  lw          $t0, 0x50($sp)
    ctx->pc = 0x73aa40u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_73aa44:
    // 0x73aa44: 0x8fa90054  lw          $t1, 0x54($sp)
    ctx->pc = 0x73aa44u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_73aa48:
    // 0x73aa48: 0xafb40008  sw          $s4, 0x8($sp)
    ctx->pc = 0x73aa48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 20));
label_73aa4c:
    // 0x73aa4c: 0xafb50010  sw          $s5, 0x10($sp)
    ctx->pc = 0x73aa4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 21));
label_73aa50:
    // 0x73aa50: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x73aa50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
label_73aa54:
    // 0x73aa54: 0x40f809  jalr        $v0
label_73aa58:
    if (ctx->pc == 0x73AA58u) {
        ctx->pc = 0x73AA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73AA54u;
        // 0x73aa58: 0xafac0030  sw          $t4, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73AA5Cu;
        goto label_73aa5c;
    }
    ctx->pc = 0x73AA54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x73AA5Cu);
        ctx->pc = 0x73AA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73AA54u;
        // 0x73aa58: 0xafac0030  sw          $t4, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73AA54u, 0x73AA5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x73AA5Cu;
label_73aa5c:
    // 0x73aa5c: 0x10000020  b           . + 4 + (0x20 << 2)
label_73aa60:
    if (ctx->pc == 0x73AA60u) {
        ctx->pc = 0x73AA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73AA5Cu;
        // 0x73aa60: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73AA64u;
        goto label_73aa64;
    }
    ctx->pc = 0x73AA5Cu;
    {
        const bool branch_taken_0x73aa5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73AA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73AA5Cu;
        // 0x73aa60: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73aa5c) {
            ctx->pc = 0x73AAE0u;
            goto label_73aae0;
        }
    }
    ctx->pc = 0x73AA64u;
label_73aa64:
    // 0x73aa64: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x73aa64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73aa68:
    // 0x73aa68: 0xc1e84ae  jal         func_7A12B8
label_73aa6c:
    if (ctx->pc == 0x73AA6Cu) {
        ctx->pc = 0x73AA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73AA68u;
        // 0x73aa6c: 0x24060055  addiu       $a2, $zero, 0x55 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73AA70u;
        goto label_73aa70;
    }
    ctx->pc = 0x73AA68u;
    SET_GPR_U32(ctx, 31, 0x73AA70u);
    ctx->pc = 0x73AA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73AA68u;
    // 0x73aa6c: 0x24060055  addiu       $a2, $zero, 0x55 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x73AA68u, 0x73AA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73AA70u;
label_73aa70:
    // 0x73aa70: 0x8fa30054  lw          $v1, 0x54($sp)
    ctx->pc = 0x73aa70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_73aa74:
    // 0x73aa74: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x73aa74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73aa78:
    // 0x73aa78: 0x8fac005c  lw          $t4, 0x5C($sp)
    ctx->pc = 0x73aa78u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_73aa7c:
    // 0x73aa7c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x73aa7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_73aa80:
    // 0x73aa80: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x73aa80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_73aa84:
    // 0x73aa84: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x73aa84u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_73aa88:
    // 0x73aa88: 0x8fa30064  lw          $v1, 0x64($sp)
    ctx->pc = 0x73aa88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
label_73aa8c:
    // 0x73aa8c: 0x2c0482d  daddu       $t1, $s6, $zero
    ctx->pc = 0x73aa8cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_73aa90:
    // 0x73aa90: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x73aa90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_73aa94:
    // 0x73aa94: 0x8c42c570  lw          $v0, -0x3A90($v0)
    ctx->pc = 0x73aa94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952304)));
label_73aa98:
    // 0x73aa98: 0x2a0582d  daddu       $t3, $s5, $zero
    ctx->pc = 0x73aa98u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_73aa9c:
    // 0x73aa9c: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x73aa9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
label_73aaa0:
    // 0x73aaa0: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x73aaa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_73aaa4:
    // 0x73aaa4: 0x8fa3006c  lw          $v1, 0x6C($sp)
    ctx->pc = 0x73aaa4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
label_73aaa8:
    // 0x73aaa8: 0x8fa70050  lw          $a3, 0x50($sp)
    ctx->pc = 0x73aaa8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_73aaac:
    // 0x73aaac: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x73aaacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
label_73aab0:
    // 0x73aab0: 0x8fa30068  lw          $v1, 0x68($sp)
    ctx->pc = 0x73aab0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
label_73aab4:
    // 0x73aab4: 0x8faa0058  lw          $t2, 0x58($sp)
    ctx->pc = 0x73aab4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_73aab8:
    // 0x73aab8: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x73aab8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
label_73aabc:
    // 0x73aabc: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x73aabcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_73aac0:
    // 0x73aac0: 0xafbe0000  sw          $fp, 0x0($sp)
    ctx->pc = 0x73aac0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 30));
label_73aac4:
    // 0x73aac4: 0xafb40008  sw          $s4, 0x8($sp)
    ctx->pc = 0x73aac4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 20));
label_73aac8:
    // 0x73aac8: 0xafb20028  sw          $s2, 0x28($sp)
    ctx->pc = 0x73aac8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 18));
label_73aacc:
    // 0x73aacc: 0xafb70038  sw          $s7, 0x38($sp)
    ctx->pc = 0x73aaccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 23));
label_73aad0:
    // 0x73aad0: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x73aad0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
label_73aad4:
    // 0x73aad4: 0x40f809  jalr        $v0
label_73aad8:
    if (ctx->pc == 0x73AAD8u) {
        ctx->pc = 0x73AAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73AAD4u;
        // 0x73aad8: 0xafac0048  sw          $t4, 0x48($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73AADCu;
        goto label_73aadc;
    }
    ctx->pc = 0x73AAD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x73AADCu);
        ctx->pc = 0x73AAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73AAD4u;
        // 0x73aad8: 0xafac0048  sw          $t4, 0x48($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73AAD4u, 0x73AADCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x73AADCu;
label_73aadc:
    // 0x73aadc: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x73aadcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_73aae0:
    // 0x73aae0: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x73aae0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_73aae4:
    // 0x73aae4: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x73aae4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_73aae8:
    // 0x73aae8: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x73aae8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_73aaec:
    // 0x73aaec: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x73aaecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_73aaf0:
    // 0x73aaf0: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x73aaf0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_73aaf4:
    // 0x73aaf4: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x73aaf4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_73aaf8:
    // 0x73aaf8: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x73aaf8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_73aafc:
    // 0x73aafc: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x73aafcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_73ab00:
    // 0x73ab00: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x73ab00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_73ab04:
    // 0x73ab04: 0x3e00008  jr          $ra
label_73ab08:
    if (ctx->pc == 0x73AB08u) {
        ctx->pc = 0x73AB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73AB04u;
        // 0x73ab08: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73AB0Cu;
        goto label_73ab0c;
    }
    ctx->pc = 0x73AB04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x73AB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73AB04u;
        // 0x73ab08: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73AB04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x73AB0Cu;
label_73ab0c:
    // 0x73ab0c: 0x0  nop
    ctx->pc = 0x73ab0cu;
    // NOP
}
