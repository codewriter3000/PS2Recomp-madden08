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

// Function: sub_0038A7D8
// Address: 0x38a7d8 - 0x38aa90
void sub_0038A7D8_0x38a7d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0038A7D8_0x38a7d8");
#endif

    switch (ctx->pc) {
        case 0x38a7d8u: goto label_38a7d8;
        case 0x38a7dcu: goto label_38a7dc;
        case 0x38a7e0u: goto label_38a7e0;
        case 0x38a7e4u: goto label_38a7e4;
        case 0x38a7e8u: goto label_38a7e8;
        case 0x38a7ecu: goto label_38a7ec;
        case 0x38a7f0u: goto label_38a7f0;
        case 0x38a7f4u: goto label_38a7f4;
        case 0x38a7f8u: goto label_38a7f8;
        case 0x38a7fcu: goto label_38a7fc;
        case 0x38a800u: goto label_38a800;
        case 0x38a804u: goto label_38a804;
        case 0x38a808u: goto label_38a808;
        case 0x38a80cu: goto label_38a80c;
        case 0x38a810u: goto label_38a810;
        case 0x38a814u: goto label_38a814;
        case 0x38a818u: goto label_38a818;
        case 0x38a81cu: goto label_38a81c;
        case 0x38a820u: goto label_38a820;
        case 0x38a824u: goto label_38a824;
        case 0x38a828u: goto label_38a828;
        case 0x38a82cu: goto label_38a82c;
        case 0x38a830u: goto label_38a830;
        case 0x38a834u: goto label_38a834;
        case 0x38a838u: goto label_38a838;
        case 0x38a83cu: goto label_38a83c;
        case 0x38a840u: goto label_38a840;
        case 0x38a844u: goto label_38a844;
        case 0x38a848u: goto label_38a848;
        case 0x38a84cu: goto label_38a84c;
        case 0x38a850u: goto label_38a850;
        case 0x38a854u: goto label_38a854;
        case 0x38a858u: goto label_38a858;
        case 0x38a85cu: goto label_38a85c;
        case 0x38a860u: goto label_38a860;
        case 0x38a864u: goto label_38a864;
        case 0x38a868u: goto label_38a868;
        case 0x38a86cu: goto label_38a86c;
        case 0x38a870u: goto label_38a870;
        case 0x38a874u: goto label_38a874;
        case 0x38a878u: goto label_38a878;
        case 0x38a87cu: goto label_38a87c;
        case 0x38a880u: goto label_38a880;
        case 0x38a884u: goto label_38a884;
        case 0x38a888u: goto label_38a888;
        case 0x38a88cu: goto label_38a88c;
        case 0x38a890u: goto label_38a890;
        case 0x38a894u: goto label_38a894;
        case 0x38a898u: goto label_38a898;
        case 0x38a89cu: goto label_38a89c;
        case 0x38a8a0u: goto label_38a8a0;
        case 0x38a8a4u: goto label_38a8a4;
        case 0x38a8a8u: goto label_38a8a8;
        case 0x38a8acu: goto label_38a8ac;
        case 0x38a8b0u: goto label_38a8b0;
        case 0x38a8b4u: goto label_38a8b4;
        case 0x38a8b8u: goto label_38a8b8;
        case 0x38a8bcu: goto label_38a8bc;
        case 0x38a8c0u: goto label_38a8c0;
        case 0x38a8c4u: goto label_38a8c4;
        case 0x38a8c8u: goto label_38a8c8;
        case 0x38a8ccu: goto label_38a8cc;
        case 0x38a8d0u: goto label_38a8d0;
        case 0x38a8d4u: goto label_38a8d4;
        case 0x38a8d8u: goto label_38a8d8;
        case 0x38a8dcu: goto label_38a8dc;
        case 0x38a8e0u: goto label_38a8e0;
        case 0x38a8e4u: goto label_38a8e4;
        case 0x38a8e8u: goto label_38a8e8;
        case 0x38a8ecu: goto label_38a8ec;
        case 0x38a8f0u: goto label_38a8f0;
        case 0x38a8f4u: goto label_38a8f4;
        case 0x38a8f8u: goto label_38a8f8;
        case 0x38a8fcu: goto label_38a8fc;
        case 0x38a900u: goto label_38a900;
        case 0x38a904u: goto label_38a904;
        case 0x38a908u: goto label_38a908;
        case 0x38a90cu: goto label_38a90c;
        case 0x38a910u: goto label_38a910;
        case 0x38a914u: goto label_38a914;
        case 0x38a918u: goto label_38a918;
        case 0x38a91cu: goto label_38a91c;
        case 0x38a920u: goto label_38a920;
        case 0x38a924u: goto label_38a924;
        case 0x38a928u: goto label_38a928;
        case 0x38a92cu: goto label_38a92c;
        case 0x38a930u: goto label_38a930;
        case 0x38a934u: goto label_38a934;
        case 0x38a938u: goto label_38a938;
        case 0x38a93cu: goto label_38a93c;
        case 0x38a940u: goto label_38a940;
        case 0x38a944u: goto label_38a944;
        case 0x38a948u: goto label_38a948;
        case 0x38a94cu: goto label_38a94c;
        case 0x38a950u: goto label_38a950;
        case 0x38a954u: goto label_38a954;
        case 0x38a958u: goto label_38a958;
        case 0x38a95cu: goto label_38a95c;
        case 0x38a960u: goto label_38a960;
        case 0x38a964u: goto label_38a964;
        case 0x38a968u: goto label_38a968;
        case 0x38a96cu: goto label_38a96c;
        case 0x38a970u: goto label_38a970;
        case 0x38a974u: goto label_38a974;
        case 0x38a978u: goto label_38a978;
        case 0x38a97cu: goto label_38a97c;
        case 0x38a980u: goto label_38a980;
        case 0x38a984u: goto label_38a984;
        case 0x38a988u: goto label_38a988;
        case 0x38a98cu: goto label_38a98c;
        case 0x38a990u: goto label_38a990;
        case 0x38a994u: goto label_38a994;
        case 0x38a998u: goto label_38a998;
        case 0x38a99cu: goto label_38a99c;
        case 0x38a9a0u: goto label_38a9a0;
        case 0x38a9a4u: goto label_38a9a4;
        case 0x38a9a8u: goto label_38a9a8;
        case 0x38a9acu: goto label_38a9ac;
        case 0x38a9b0u: goto label_38a9b0;
        case 0x38a9b4u: goto label_38a9b4;
        case 0x38a9b8u: goto label_38a9b8;
        case 0x38a9bcu: goto label_38a9bc;
        case 0x38a9c0u: goto label_38a9c0;
        case 0x38a9c4u: goto label_38a9c4;
        case 0x38a9c8u: goto label_38a9c8;
        case 0x38a9ccu: goto label_38a9cc;
        case 0x38a9d0u: goto label_38a9d0;
        case 0x38a9d4u: goto label_38a9d4;
        case 0x38a9d8u: goto label_38a9d8;
        case 0x38a9dcu: goto label_38a9dc;
        case 0x38a9e0u: goto label_38a9e0;
        case 0x38a9e4u: goto label_38a9e4;
        case 0x38a9e8u: goto label_38a9e8;
        case 0x38a9ecu: goto label_38a9ec;
        case 0x38a9f0u: goto label_38a9f0;
        case 0x38a9f4u: goto label_38a9f4;
        case 0x38a9f8u: goto label_38a9f8;
        case 0x38a9fcu: goto label_38a9fc;
        case 0x38aa00u: goto label_38aa00;
        case 0x38aa04u: goto label_38aa04;
        case 0x38aa08u: goto label_38aa08;
        case 0x38aa0cu: goto label_38aa0c;
        case 0x38aa10u: goto label_38aa10;
        case 0x38aa14u: goto label_38aa14;
        case 0x38aa18u: goto label_38aa18;
        case 0x38aa1cu: goto label_38aa1c;
        case 0x38aa20u: goto label_38aa20;
        case 0x38aa24u: goto label_38aa24;
        case 0x38aa28u: goto label_38aa28;
        case 0x38aa2cu: goto label_38aa2c;
        case 0x38aa30u: goto label_38aa30;
        case 0x38aa34u: goto label_38aa34;
        case 0x38aa38u: goto label_38aa38;
        case 0x38aa3cu: goto label_38aa3c;
        case 0x38aa40u: goto label_38aa40;
        case 0x38aa44u: goto label_38aa44;
        case 0x38aa48u: goto label_38aa48;
        case 0x38aa4cu: goto label_38aa4c;
        case 0x38aa50u: goto label_38aa50;
        case 0x38aa54u: goto label_38aa54;
        case 0x38aa58u: goto label_38aa58;
        case 0x38aa5cu: goto label_38aa5c;
        case 0x38aa60u: goto label_38aa60;
        case 0x38aa64u: goto label_38aa64;
        case 0x38aa68u: goto label_38aa68;
        case 0x38aa6cu: goto label_38aa6c;
        case 0x38aa70u: goto label_38aa70;
        case 0x38aa74u: goto label_38aa74;
        case 0x38aa78u: goto label_38aa78;
        case 0x38aa7cu: goto label_38aa7c;
        case 0x38aa80u: goto label_38aa80;
        case 0x38aa84u: goto label_38aa84;
        case 0x38aa88u: goto label_38aa88;
        case 0x38aa8cu: goto label_38aa8c;
        default: break;
    }

    ctx->pc = 0x38a7d8u;

label_38a7d8:
    // 0x38a7d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x38a7d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_38a7dc:
    // 0x38a7dc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x38a7dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_38a7e0:
    // 0x38a7e0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x38a7e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_38a7e4:
    // 0x38a7e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38a7e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38a7e8:
    // 0x38a7e8: 0xc115ad6  jal         func_456B58
label_38a7ec:
    if (ctx->pc == 0x38A7ECu) {
        ctx->pc = 0x38A7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A7E8u;
        // 0x38a7ec: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A7F0u;
        goto label_38a7f0;
    }
    ctx->pc = 0x38A7E8u;
    SET_GPR_U32(ctx, 31, 0x38A7F0u);
    ctx->pc = 0x38A7ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38A7E8u;
    // 0x38a7ec: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x38A7E8u, 0x38A7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38A7F0u;
label_38a7f0:
    // 0x38a7f0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x38a7f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_38a7f4:
    // 0x38a7f4: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x38a7f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_38a7f8:
    // 0x38a7f8: 0x8c6500a4  lw          $a1, 0xA4($v1)
    ctx->pc = 0x38a7f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_38a7fc:
    // 0x38a7fc: 0xa0f809  jalr        $a1
label_38a800:
    if (ctx->pc == 0x38A800u) {
        ctx->pc = 0x38A800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A7FCu;
        // 0x38a800: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A804u;
        goto label_38a804;
    }
    ctx->pc = 0x38A7FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38A804u);
        ctx->pc = 0x38A800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A7FCu;
        // 0x38a800: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38A7FCu, 0x38A804u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38A804u;
label_38a804:
    // 0x38a804: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38a804u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38a808:
    // 0x38a808: 0x26250018  addiu       $a1, $s1, 0x18
    ctx->pc = 0x38a808u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
label_38a80c:
    // 0x38a80c: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x38a80cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_38a810:
    // 0x38a810: 0x8c660044  lw          $a2, 0x44($v1)
    ctx->pc = 0x38a810u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_38a814:
    // 0x38a814: 0xc0f809  jalr        $a2
label_38a818:
    if (ctx->pc == 0x38A818u) {
        ctx->pc = 0x38A818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A814u;
        // 0x38a818: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A81Cu;
        goto label_38a81c;
    }
    ctx->pc = 0x38A814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x38A81Cu);
        ctx->pc = 0x38A818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A814u;
        // 0x38a818: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38A814u, 0x38A81Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38A81Cu;
label_38a81c:
    // 0x38a81c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x38a81cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38a820:
    // 0x38a820: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x38a820u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_38a824:
    // 0x38a824: 0xc115d5a  jal         func_457568
label_38a828:
    if (ctx->pc == 0x38A828u) {
        ctx->pc = 0x38A828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A824u;
        // 0x38a828: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A82Cu;
        goto label_38a82c;
    }
    ctx->pc = 0x38A824u;
    SET_GPR_U32(ctx, 31, 0x38A82Cu);
    ctx->pc = 0x38A828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38A824u;
    // 0x38a828: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38A824u, 0x38A82Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38A82Cu;
label_38a82c:
    // 0x38a82c: 0xae30001c  sw          $s0, 0x1C($s1)
    ctx->pc = 0x38a82cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 16));
label_38a830:
    // 0x38a830: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x38a830u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38a834:
    // 0x38a834: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x38a834u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38a838:
    // 0x38a838: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38a838u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38a83c:
    // 0x38a83c: 0x3e00008  jr          $ra
label_38a840:
    if (ctx->pc == 0x38A840u) {
        ctx->pc = 0x38A840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A83Cu;
        // 0x38a840: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A844u;
        goto label_38a844;
    }
    ctx->pc = 0x38A83Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38A840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A83Cu;
        // 0x38a840: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38A83Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38A844u;
label_38a844:
    // 0x38a844: 0x0  nop
    ctx->pc = 0x38a844u;
    // NOP
label_38a848:
    // 0x38a848: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x38a848u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_38a84c:
    // 0x38a84c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x38a84cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_38a850:
    // 0x38a850: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38a850u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38a854:
    // 0x38a854: 0xc115ad6  jal         func_456B58
label_38a858:
    if (ctx->pc == 0x38A858u) {
        ctx->pc = 0x38A858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A854u;
        // 0x38a858: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A85Cu;
        goto label_38a85c;
    }
    ctx->pc = 0x38A854u;
    SET_GPR_U32(ctx, 31, 0x38A85Cu);
    ctx->pc = 0x38A858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38A854u;
    // 0x38a858: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x38A854u, 0x38A85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38A85Cu;
label_38a85c:
    // 0x38a85c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x38a85cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_38a860:
    // 0x38a860: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x38a860u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_38a864:
    // 0x38a864: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x38a864u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_38a868:
    // 0x38a868: 0xa0f809  jalr        $a1
label_38a86c:
    if (ctx->pc == 0x38A86Cu) {
        ctx->pc = 0x38A86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A868u;
        // 0x38a86c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A870u;
        goto label_38a870;
    }
    ctx->pc = 0x38A868u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38A870u);
        ctx->pc = 0x38A86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A868u;
        // 0x38a86c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38A868u, 0x38A870u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38A870u;
label_38a870:
    // 0x38a870: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38a870u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38a874:
    // 0x38a874: 0x84640088  lh          $a0, 0x88($v1)
    ctx->pc = 0x38a874u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
label_38a878:
    // 0x38a878: 0x8c65008c  lw          $a1, 0x8C($v1)
    ctx->pc = 0x38a878u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
label_38a87c:
    // 0x38a87c: 0xa0f809  jalr        $a1
label_38a880:
    if (ctx->pc == 0x38A880u) {
        ctx->pc = 0x38A880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A87Cu;
        // 0x38a880: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A884u;
        goto label_38a884;
    }
    ctx->pc = 0x38A87Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38A884u);
        ctx->pc = 0x38A880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A87Cu;
        // 0x38a880: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38A87Cu, 0x38A884u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38A884u;
label_38a884:
    // 0x38a884: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_38a888:
    if (ctx->pc == 0x38A888u) {
        ctx->pc = 0x38A888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A884u;
        // 0x38a888: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A88Cu;
        goto label_38a88c;
    }
    ctx->pc = 0x38A884u;
    {
        const bool branch_taken_0x38a884 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x38A888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A884u;
        // 0x38a888: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38a884) {
            ctx->pc = 0x38A8A8u;
            goto label_38a8a8;
        }
    }
    ctx->pc = 0x38A88Cu;
label_38a88c:
    // 0x38a88c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38a88cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_38a890:
    // 0x38a890: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x38a890u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38a894:
    // 0x38a894: 0x24a50a70  addiu       $a1, $a1, 0xA70
    ctx->pc = 0x38a894u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2672));
label_38a898:
    // 0x38a898: 0xc0e3cea  jal         func_38F3A8
label_38a89c:
    if (ctx->pc == 0x38A89Cu) {
        ctx->pc = 0x38A89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A898u;
        // 0x38a89c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A8A0u;
        goto label_38a8a0;
    }
    ctx->pc = 0x38A898u;
    SET_GPR_U32(ctx, 31, 0x38A8A0u);
    ctx->pc = 0x38A89Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38A898u;
    // 0x38a89c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38A898u, 0x38A8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38A8A0u;
label_38a8a0:
    // 0x38a8a0: 0x10000008  b           . + 4 + (0x8 << 2)
label_38a8a4:
    if (ctx->pc == 0x38A8A4u) {
        ctx->pc = 0x38A8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A8A0u;
        // 0x38a8a4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A8A8u;
        goto label_38a8a8;
    }
    ctx->pc = 0x38A8A0u;
    {
        const bool branch_taken_0x38a8a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38A8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A8A0u;
        // 0x38a8a4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38a8a0) {
            ctx->pc = 0x38A8C4u;
            goto label_38a8c4;
        }
    }
    ctx->pc = 0x38A8A8u;
label_38a8a8:
    // 0x38a8a8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38a8a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_38a8ac:
    // 0x38a8ac: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38a8acu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_38a8b0:
    // 0x38a8b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x38a8b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38a8b4:
    // 0x38a8b4: 0x24a50a88  addiu       $a1, $a1, 0xA88
    ctx->pc = 0x38a8b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2696));
label_38a8b8:
    // 0x38a8b8: 0xc0e3cea  jal         func_38F3A8
label_38a8bc:
    if (ctx->pc == 0x38A8BCu) {
        ctx->pc = 0x38A8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A8B8u;
        // 0x38a8bc: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A8C0u;
        goto label_38a8c0;
    }
    ctx->pc = 0x38A8B8u;
    SET_GPR_U32(ctx, 31, 0x38A8C0u);
    ctx->pc = 0x38A8BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38A8B8u;
    // 0x38a8bc: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38A8B8u, 0x38A8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38A8C0u;
label_38a8c0:
    // 0x38a8c0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x38a8c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38a8c4:
    // 0x38a8c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38a8c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38a8c8:
    // 0x38a8c8: 0x3e00008  jr          $ra
label_38a8cc:
    if (ctx->pc == 0x38A8CCu) {
        ctx->pc = 0x38A8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A8C8u;
        // 0x38a8cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A8D0u;
        goto label_38a8d0;
    }
    ctx->pc = 0x38A8C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38A8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A8C8u;
        // 0x38a8cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38A8C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38A8D0u;
label_38a8d0:
    // 0x38a8d0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x38a8d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_38a8d4:
    // 0x38a8d4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x38a8d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_38a8d8:
    // 0x38a8d8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x38a8d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_38a8dc:
    // 0x38a8dc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x38a8dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_38a8e0:
    // 0x38a8e0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x38a8e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_38a8e4:
    // 0x38a8e4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x38a8e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_38a8e8:
    // 0x38a8e8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x38a8e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_38a8ec:
    // 0x38a8ec: 0x2cd30001  sltiu       $s3, $a2, 0x1
    ctx->pc = 0x38a8ecu;
    SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_38a8f0:
    // 0x38a8f0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x38a8f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_38a8f4:
    // 0x38a8f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38a8f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38a8f8:
    // 0x38a8f8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x38a8f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_38a8fc:
    // 0x38a8fc: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x38a8fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_38a900:
    // 0x38a900: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x38a900u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_38a904:
    // 0x38a904: 0x40f809  jalr        $v0
label_38a908:
    if (ctx->pc == 0x38A908u) {
        ctx->pc = 0x38A908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A904u;
        // 0x38a908: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A90Cu;
        goto label_38a90c;
    }
    ctx->pc = 0x38A904u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38A90Cu);
        ctx->pc = 0x38A908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A904u;
        // 0x38a908: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38A904u, 0x38A90Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38A90Cu;
label_38a90c:
    // 0x38a90c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x38a90cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38a910:
    // 0x38a910: 0x3c026761  lui         $v0, 0x6761
    ctx->pc = 0x38a910u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26465 << 16));
label_38a914:
    // 0x38a914: 0x34426d65  ori         $v0, $v0, 0x6D65
    ctx->pc = 0x38a914u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28005);
label_38a918:
    // 0x38a918: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
label_38a91c:
    if (ctx->pc == 0x38A91Cu) {
        ctx->pc = 0x38A91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A918u;
        // 0x38a91c: 0x43102b  sltu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A920u;
        goto label_38a920;
    }
    ctx->pc = 0x38A918u;
    {
        const bool branch_taken_0x38a918 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x38A91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A918u;
        // 0x38a91c: 0x43102b  sltu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x38a918) {
            ctx->pc = 0x38A954u;
            goto label_38a954;
        }
    }
    ctx->pc = 0x38A920u;
label_38a920:
    // 0x38a920: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_38a924:
    if (ctx->pc == 0x38A924u) {
        ctx->pc = 0x38A924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A920u;
        // 0x38a924: 0x3c02766f  lui         $v0, 0x766F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30319 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A928u;
        goto label_38a928;
    }
    ctx->pc = 0x38A920u;
    {
        const bool branch_taken_0x38a920 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x38A924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A920u;
        // 0x38a924: 0x3c02766f  lui         $v0, 0x766F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30319 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38a920) {
            ctx->pc = 0x38A940u;
            goto label_38a940;
        }
    }
    ctx->pc = 0x38A928u;
label_38a928:
    // 0x38a928: 0x3c026672  lui         $v0, 0x6672
    ctx->pc = 0x38a928u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26226 << 16));
label_38a92c:
    // 0x38a92c: 0x34426e64  ori         $v0, $v0, 0x6E64
    ctx->pc = 0x38a92cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28260);
label_38a930:
    // 0x38a930: 0x10620032  beq         $v1, $v0, . + 4 + (0x32 << 2)
label_38a934:
    if (ctx->pc == 0x38A934u) {
        ctx->pc = 0x38A934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A930u;
        // 0x38a934: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A938u;
        goto label_38a938;
    }
    ctx->pc = 0x38A930u;
    {
        const bool branch_taken_0x38a930 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x38A934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A930u;
        // 0x38a934: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38a930) {
            ctx->pc = 0x38A9FCu;
            goto label_38a9fc;
        }
    }
    ctx->pc = 0x38A938u;
label_38a938:
    // 0x38a938: 0x1000003f  b           . + 4 + (0x3F << 2)
label_38a93c:
    if (ctx->pc == 0x38A93Cu) {
        ctx->pc = 0x38A93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A938u;
        // 0x38a93c: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A940u;
        goto label_38a940;
    }
    ctx->pc = 0x38A938u;
    {
        const bool branch_taken_0x38a938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38A93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A938u;
        // 0x38a93c: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38a938) {
            ctx->pc = 0x38AA38u;
            goto label_38aa38;
        }
    }
    ctx->pc = 0x38A940u;
label_38a940:
    // 0x38a940: 0x34426970  ori         $v0, $v0, 0x6970
    ctx->pc = 0x38a940u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26992);
label_38a944:
    // 0x38a944: 0x10620025  beq         $v1, $v0, . + 4 + (0x25 << 2)
label_38a948:
    if (ctx->pc == 0x38A948u) {
        ctx->pc = 0x38A948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A944u;
        // 0x38a948: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A94Cu;
        goto label_38a94c;
    }
    ctx->pc = 0x38A944u;
    {
        const bool branch_taken_0x38a944 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x38A948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A944u;
        // 0x38a948: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38a944) {
            ctx->pc = 0x38A9DCu;
            goto label_38a9dc;
        }
    }
    ctx->pc = 0x38A94Cu;
label_38a94c:
    // 0x38a94c: 0x1000003a  b           . + 4 + (0x3A << 2)
label_38a950:
    if (ctx->pc == 0x38A950u) {
        ctx->pc = 0x38A950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A94Cu;
        // 0x38a950: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A954u;
        goto label_38a954;
    }
    ctx->pc = 0x38A94Cu;
    {
        const bool branch_taken_0x38a94c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38A950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A94Cu;
        // 0x38a950: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38a94c) {
            ctx->pc = 0x38AA38u;
            goto label_38aa38;
        }
    }
    ctx->pc = 0x38A954u;
label_38a954:
    // 0x38a954: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x38a954u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_38a958:
    // 0x38a958: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x38a958u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38a95c:
    // 0x38a95c: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x38a95cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_38a960:
    // 0x38a960: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x38a960u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_38a964:
    // 0x38a964: 0x40f809  jalr        $v0
label_38a968:
    if (ctx->pc == 0x38A968u) {
        ctx->pc = 0x38A968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A964u;
        // 0x38a968: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A96Cu;
        goto label_38a96c;
    }
    ctx->pc = 0x38A964u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38A96Cu);
        ctx->pc = 0x38A968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A964u;
        // 0x38a968: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38A964u, 0x38A96Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38A96Cu;
label_38a96c:
    // 0x38a96c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x38a96cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38a970:
    // 0x38a970: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x38a970u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_38a974:
    // 0x38a974: 0x84640200  lh          $a0, 0x200($v1)
    ctx->pc = 0x38a974u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 512)));
label_38a978:
    // 0x38a978: 0x8c620204  lw          $v0, 0x204($v1)
    ctx->pc = 0x38a978u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 516)));
label_38a97c:
    // 0x38a97c: 0x40f809  jalr        $v0
label_38a980:
    if (ctx->pc == 0x38A980u) {
        ctx->pc = 0x38A980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A97Cu;
        // 0x38a980: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A984u;
        goto label_38a984;
    }
    ctx->pc = 0x38A97Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38A984u);
        ctx->pc = 0x38A980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A97Cu;
        // 0x38a980: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38A97Cu, 0x38A984u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38A984u;
label_38a984:
    // 0x38a984: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x38a984u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38a988:
    // 0x38a988: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x38a988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_38a98c:
    // 0x38a98c: 0x16220007  bne         $s1, $v0, . + 4 + (0x7 << 2)
label_38a990:
    if (ctx->pc == 0x38A990u) {
        ctx->pc = 0x38A994u;
        goto label_38a994;
    }
    ctx->pc = 0x38A98Cu;
    {
        const bool branch_taken_0x38a98c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x38a98c) {
            ctx->pc = 0x38A9ACu;
            goto label_38a9ac;
        }
    }
    ctx->pc = 0x38A994u;
label_38a994:
    // 0x38a994: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x38a994u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_38a998:
    // 0x38a998: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x38a998u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_38a99c:
    // 0x38a99c: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x38a99cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_38a9a0:
    // 0x38a9a0: 0x40f809  jalr        $v0
label_38a9a4:
    if (ctx->pc == 0x38A9A4u) {
        ctx->pc = 0x38A9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A9A0u;
        // 0x38a9a4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A9A8u;
        goto label_38a9a8;
    }
    ctx->pc = 0x38A9A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38A9A8u);
        ctx->pc = 0x38A9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A9A0u;
        // 0x38a9a4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38A9A0u, 0x38A9A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38A9A8u;
label_38a9a8:
    // 0x38a9a8: 0x222a00a  movz        $s4, $s1, $v0
    ctx->pc = 0x38a9a8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 17));
label_38a9ac:
    // 0x38a9ac: 0x12600008  beqz        $s3, . + 4 + (0x8 << 2)
label_38a9b0:
    if (ctx->pc == 0x38A9B0u) {
        ctx->pc = 0x38A9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A9ACu;
        // 0x38a9b0: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A9B4u;
        goto label_38a9b4;
    }
    ctx->pc = 0x38A9ACu;
    {
        const bool branch_taken_0x38a9ac = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x38A9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A9ACu;
        // 0x38a9b0: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38a9ac) {
            ctx->pc = 0x38A9D0u;
            goto label_38a9d0;
        }
    }
    ctx->pc = 0x38A9B4u;
label_38a9b4:
    // 0x38a9b4: 0x52800004  beql        $s4, $zero, . + 4 + (0x4 << 2)
label_38a9b8:
    if (ctx->pc == 0x38A9B8u) {
        ctx->pc = 0x38A9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A9B4u;
        // 0x38a9b8: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A9BCu;
        goto label_38a9bc;
    }
    ctx->pc = 0x38A9B4u;
    {
        const bool branch_taken_0x38a9b4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x38a9b4) {
            ctx->pc = 0x38A9B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38A9B4u;
            // 0x38a9b8: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38A9C8u;
            goto label_38a9c8;
        }
    }
    ctx->pc = 0x38A9BCu;
label_38a9bc:
    // 0x38a9bc: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38a9bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_38a9c0:
    // 0x38a9c0: 0x10000012  b           . + 4 + (0x12 << 2)
label_38a9c4:
    if (ctx->pc == 0x38A9C4u) {
        ctx->pc = 0x38A9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A9C0u;
        // 0x38a9c4: 0x24a50aa0  addiu       $a1, $a1, 0xAA0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2720));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A9C8u;
        goto label_38a9c8;
    }
    ctx->pc = 0x38A9C0u;
    {
        const bool branch_taken_0x38a9c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38A9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A9C0u;
        // 0x38a9c4: 0x24a50aa0  addiu       $a1, $a1, 0xAA0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2720));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38a9c0) {
            ctx->pc = 0x38AA0Cu;
            goto label_38aa0c;
        }
    }
    ctx->pc = 0x38A9C8u;
label_38a9c8:
    // 0x38a9c8: 0x10000010  b           . + 4 + (0x10 << 2)
label_38a9cc:
    if (ctx->pc == 0x38A9CCu) {
        ctx->pc = 0x38A9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A9C8u;
        // 0x38a9cc: 0x24a50ac0  addiu       $a1, $a1, 0xAC0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2752));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A9D0u;
        goto label_38a9d0;
    }
    ctx->pc = 0x38A9C8u;
    {
        const bool branch_taken_0x38a9c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38A9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A9C8u;
        // 0x38a9cc: 0x24a50ac0  addiu       $a1, $a1, 0xAC0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2752));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38a9c8) {
            ctx->pc = 0x38AA0Cu;
            goto label_38aa0c;
        }
    }
    ctx->pc = 0x38A9D0u;
label_38a9d0:
    // 0x38a9d0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38a9d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_38a9d4:
    // 0x38a9d4: 0x1000000d  b           . + 4 + (0xD << 2)
label_38a9d8:
    if (ctx->pc == 0x38A9D8u) {
        ctx->pc = 0x38A9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A9D4u;
        // 0x38a9d8: 0x24a50ad8  addiu       $a1, $a1, 0xAD8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2776));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A9DCu;
        goto label_38a9dc;
    }
    ctx->pc = 0x38A9D4u;
    {
        const bool branch_taken_0x38a9d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38A9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A9D4u;
        // 0x38a9d8: 0x24a50ad8  addiu       $a1, $a1, 0xAD8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2776));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38a9d4) {
            ctx->pc = 0x38AA0Cu;
            goto label_38aa0c;
        }
    }
    ctx->pc = 0x38A9DCu;
label_38a9dc:
    // 0x38a9dc: 0x52600004  beql        $s3, $zero, . + 4 + (0x4 << 2)
label_38a9e0:
    if (ctx->pc == 0x38A9E0u) {
        ctx->pc = 0x38A9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A9DCu;
        // 0x38a9e0: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A9E4u;
        goto label_38a9e4;
    }
    ctx->pc = 0x38A9DCu;
    {
        const bool branch_taken_0x38a9dc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x38a9dc) {
            ctx->pc = 0x38A9E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38A9DCu;
            // 0x38a9e0: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38A9F0u;
            goto label_38a9f0;
        }
    }
    ctx->pc = 0x38A9E4u;
label_38a9e4:
    // 0x38a9e4: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38a9e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_38a9e8:
    // 0x38a9e8: 0x10000008  b           . + 4 + (0x8 << 2)
label_38a9ec:
    if (ctx->pc == 0x38A9ECu) {
        ctx->pc = 0x38A9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A9E8u;
        // 0x38a9ec: 0x24a50af0  addiu       $a1, $a1, 0xAF0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A9F0u;
        goto label_38a9f0;
    }
    ctx->pc = 0x38A9E8u;
    {
        const bool branch_taken_0x38a9e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38A9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A9E8u;
        // 0x38a9ec: 0x24a50af0  addiu       $a1, $a1, 0xAF0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2800));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38a9e8) {
            ctx->pc = 0x38AA0Cu;
            goto label_38aa0c;
        }
    }
    ctx->pc = 0x38A9F0u;
label_38a9f0:
    // 0x38a9f0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38a9f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_38a9f4:
    // 0x38a9f4: 0x10000005  b           . + 4 + (0x5 << 2)
label_38a9f8:
    if (ctx->pc == 0x38A9F8u) {
        ctx->pc = 0x38A9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A9F4u;
        // 0x38a9f8: 0x24a50b08  addiu       $a1, $a1, 0xB08 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2824));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A9FCu;
        goto label_38a9fc;
    }
    ctx->pc = 0x38A9F4u;
    {
        const bool branch_taken_0x38a9f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38A9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A9F4u;
        // 0x38a9f8: 0x24a50b08  addiu       $a1, $a1, 0xB08 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2824));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38a9f4) {
            ctx->pc = 0x38AA0Cu;
            goto label_38aa0c;
        }
    }
    ctx->pc = 0x38A9FCu;
label_38a9fc:
    // 0x38a9fc: 0x52600008  beql        $s3, $zero, . + 4 + (0x8 << 2)
label_38aa00:
    if (ctx->pc == 0x38AA00u) {
        ctx->pc = 0x38AA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A9FCu;
        // 0x38aa00: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38AA04u;
        goto label_38aa04;
    }
    ctx->pc = 0x38A9FCu;
    {
        const bool branch_taken_0x38a9fc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x38a9fc) {
            ctx->pc = 0x38AA00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38A9FCu;
            // 0x38aa00: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38AA20u;
            goto label_38aa20;
        }
    }
    ctx->pc = 0x38AA04u;
label_38aa04:
    // 0x38aa04: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38aa04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_38aa08:
    // 0x38aa08: 0x24a50b28  addiu       $a1, $a1, 0xB28
    ctx->pc = 0x38aa08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2856));
label_38aa0c:
    // 0x38aa0c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x38aa0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_38aa10:
    // 0x38aa10: 0xc0e3cea  jal         func_38F3A8
label_38aa14:
    if (ctx->pc == 0x38AA14u) {
        ctx->pc = 0x38AA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AA10u;
        // 0x38aa14: 0x26060708  addiu       $a2, $s0, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38AA18u;
        goto label_38aa18;
    }
    ctx->pc = 0x38AA10u;
    SET_GPR_U32(ctx, 31, 0x38AA18u);
    ctx->pc = 0x38AA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38AA10u;
    // 0x38aa14: 0x26060708  addiu       $a2, $s0, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38AA10u, 0x38AA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38AA18u;
label_38aa18:
    // 0x38aa18: 0x10000007  b           . + 4 + (0x7 << 2)
label_38aa1c:
    if (ctx->pc == 0x38AA1Cu) {
        ctx->pc = 0x38AA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AA18u;
        // 0x38aa1c: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38AA20u;
        goto label_38aa20;
    }
    ctx->pc = 0x38AA18u;
    {
        const bool branch_taken_0x38aa18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38AA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AA18u;
        // 0x38aa1c: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38aa18) {
            ctx->pc = 0x38AA38u;
            goto label_38aa38;
        }
    }
    ctx->pc = 0x38AA20u;
label_38aa20:
    // 0x38aa20: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38aa20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_38aa24:
    // 0x38aa24: 0x24a50b40  addiu       $a1, $a1, 0xB40
    ctx->pc = 0x38aa24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2880));
label_38aa28:
    // 0x38aa28: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x38aa28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_38aa2c:
    // 0x38aa2c: 0xc0e3cea  jal         func_38F3A8
label_38aa30:
    if (ctx->pc == 0x38AA30u) {
        ctx->pc = 0x38AA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AA2Cu;
        // 0x38aa30: 0x26060708  addiu       $a2, $s0, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38AA34u;
        goto label_38aa34;
    }
    ctx->pc = 0x38AA2Cu;
    SET_GPR_U32(ctx, 31, 0x38AA34u);
    ctx->pc = 0x38AA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38AA2Cu;
    // 0x38aa30: 0x26060708  addiu       $a2, $s0, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38AA2Cu, 0x38AA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38AA34u;
label_38aa34:
    // 0x38aa34: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38aa34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_38aa38:
    // 0x38aa38: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x38aa38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_38aa3c:
    // 0x38aa3c: 0x26060708  addiu       $a2, $s0, 0x708
    ctx->pc = 0x38aa3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1800));
label_38aa40:
    // 0x38aa40: 0xc0e3cea  jal         func_38F3A8
label_38aa44:
    if (ctx->pc == 0x38AA44u) {
        ctx->pc = 0x38AA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AA40u;
        // 0x38aa44: 0x24a50b58  addiu       $a1, $a1, 0xB58 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2904));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38AA48u;
        goto label_38aa48;
    }
    ctx->pc = 0x38AA40u;
    SET_GPR_U32(ctx, 31, 0x38AA48u);
    ctx->pc = 0x38AA44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38AA40u;
    // 0x38aa44: 0x24a50b58  addiu       $a1, $a1, 0xB58 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38AA40u, 0x38AA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38AA48u;
label_38aa48:
    // 0x38aa48: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x38aa48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_38aa4c:
    // 0x38aa4c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x38aa4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_38aa50:
    // 0x38aa50: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x38aa50u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_38aa54:
    // 0x38aa54: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x38aa54u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38aa58:
    // 0x38aa58: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x38aa58u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38aa5c:
    // 0x38aa5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38aa5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38aa60:
    // 0x38aa60: 0x3e00008  jr          $ra
label_38aa64:
    if (ctx->pc == 0x38AA64u) {
        ctx->pc = 0x38AA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AA60u;
        // 0x38aa64: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38AA68u;
        goto label_38aa68;
    }
    ctx->pc = 0x38AA60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38AA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AA60u;
        // 0x38aa64: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38AA60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38AA68u;
label_38aa68:
    // 0x38aa68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x38aa68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_38aa6c:
    // 0x38aa6c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38aa6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_38aa70:
    // 0x38aa70: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38aa70u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_38aa74:
    // 0x38aa74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38aa74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38aa78:
    // 0x38aa78: 0x24a50b58  addiu       $a1, $a1, 0xB58
    ctx->pc = 0x38aa78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2904));
label_38aa7c:
    // 0x38aa7c: 0xc0e3cea  jal         func_38F3A8
label_38aa80:
    if (ctx->pc == 0x38AA80u) {
        ctx->pc = 0x38AA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AA7Cu;
        // 0x38aa80: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38AA84u;
        goto label_38aa84;
    }
    ctx->pc = 0x38AA7Cu;
    SET_GPR_U32(ctx, 31, 0x38AA84u);
    ctx->pc = 0x38AA80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38AA7Cu;
    // 0x38aa80: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38AA7Cu, 0x38AA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38AA84u;
label_38aa84:
    // 0x38aa84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38aa84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38aa88:
    // 0x38aa88: 0x3e00008  jr          $ra
label_38aa8c:
    if (ctx->pc == 0x38AA8Cu) {
        ctx->pc = 0x38AA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AA88u;
        // 0x38aa8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38AA90u;
        goto label_fallthrough_0x38aa88;
    }
    ctx->pc = 0x38AA88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38AA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AA88u;
        // 0x38aa8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38AA88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x38aa88:
    ctx->pc = 0x38AA90u;
}
