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

// Function: sub_0064E7A0
// Address: 0x64e7a0 - 0x64ea08
void sub_0064E7A0_0x64e7a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0064E7A0_0x64e7a0");
#endif

    switch (ctx->pc) {
        case 0x64e7a0u: goto label_64e7a0;
        case 0x64e7a4u: goto label_64e7a4;
        case 0x64e7a8u: goto label_64e7a8;
        case 0x64e7acu: goto label_64e7ac;
        case 0x64e7b0u: goto label_64e7b0;
        case 0x64e7b4u: goto label_64e7b4;
        case 0x64e7b8u: goto label_64e7b8;
        case 0x64e7bcu: goto label_64e7bc;
        case 0x64e7c0u: goto label_64e7c0;
        case 0x64e7c4u: goto label_64e7c4;
        case 0x64e7c8u: goto label_64e7c8;
        case 0x64e7ccu: goto label_64e7cc;
        case 0x64e7d0u: goto label_64e7d0;
        case 0x64e7d4u: goto label_64e7d4;
        case 0x64e7d8u: goto label_64e7d8;
        case 0x64e7dcu: goto label_64e7dc;
        case 0x64e7e0u: goto label_64e7e0;
        case 0x64e7e4u: goto label_64e7e4;
        case 0x64e7e8u: goto label_64e7e8;
        case 0x64e7ecu: goto label_64e7ec;
        case 0x64e7f0u: goto label_64e7f0;
        case 0x64e7f4u: goto label_64e7f4;
        case 0x64e7f8u: goto label_64e7f8;
        case 0x64e7fcu: goto label_64e7fc;
        case 0x64e800u: goto label_64e800;
        case 0x64e804u: goto label_64e804;
        case 0x64e808u: goto label_64e808;
        case 0x64e80cu: goto label_64e80c;
        case 0x64e810u: goto label_64e810;
        case 0x64e814u: goto label_64e814;
        case 0x64e818u: goto label_64e818;
        case 0x64e81cu: goto label_64e81c;
        case 0x64e820u: goto label_64e820;
        case 0x64e824u: goto label_64e824;
        case 0x64e828u: goto label_64e828;
        case 0x64e82cu: goto label_64e82c;
        case 0x64e830u: goto label_64e830;
        case 0x64e834u: goto label_64e834;
        case 0x64e838u: goto label_64e838;
        case 0x64e83cu: goto label_64e83c;
        case 0x64e840u: goto label_64e840;
        case 0x64e844u: goto label_64e844;
        case 0x64e848u: goto label_64e848;
        case 0x64e84cu: goto label_64e84c;
        case 0x64e850u: goto label_64e850;
        case 0x64e854u: goto label_64e854;
        case 0x64e858u: goto label_64e858;
        case 0x64e85cu: goto label_64e85c;
        case 0x64e860u: goto label_64e860;
        case 0x64e864u: goto label_64e864;
        case 0x64e868u: goto label_64e868;
        case 0x64e86cu: goto label_64e86c;
        case 0x64e870u: goto label_64e870;
        case 0x64e874u: goto label_64e874;
        case 0x64e878u: goto label_64e878;
        case 0x64e87cu: goto label_64e87c;
        case 0x64e880u: goto label_64e880;
        case 0x64e884u: goto label_64e884;
        case 0x64e888u: goto label_64e888;
        case 0x64e88cu: goto label_64e88c;
        case 0x64e890u: goto label_64e890;
        case 0x64e894u: goto label_64e894;
        case 0x64e898u: goto label_64e898;
        case 0x64e89cu: goto label_64e89c;
        case 0x64e8a0u: goto label_64e8a0;
        case 0x64e8a4u: goto label_64e8a4;
        case 0x64e8a8u: goto label_64e8a8;
        case 0x64e8acu: goto label_64e8ac;
        case 0x64e8b0u: goto label_64e8b0;
        case 0x64e8b4u: goto label_64e8b4;
        case 0x64e8b8u: goto label_64e8b8;
        case 0x64e8bcu: goto label_64e8bc;
        case 0x64e8c0u: goto label_64e8c0;
        case 0x64e8c4u: goto label_64e8c4;
        case 0x64e8c8u: goto label_64e8c8;
        case 0x64e8ccu: goto label_64e8cc;
        case 0x64e8d0u: goto label_64e8d0;
        case 0x64e8d4u: goto label_64e8d4;
        case 0x64e8d8u: goto label_64e8d8;
        case 0x64e8dcu: goto label_64e8dc;
        case 0x64e8e0u: goto label_64e8e0;
        case 0x64e8e4u: goto label_64e8e4;
        case 0x64e8e8u: goto label_64e8e8;
        case 0x64e8ecu: goto label_64e8ec;
        case 0x64e8f0u: goto label_64e8f0;
        case 0x64e8f4u: goto label_64e8f4;
        case 0x64e8f8u: goto label_64e8f8;
        case 0x64e8fcu: goto label_64e8fc;
        case 0x64e900u: goto label_64e900;
        case 0x64e904u: goto label_64e904;
        case 0x64e908u: goto label_64e908;
        case 0x64e90cu: goto label_64e90c;
        case 0x64e910u: goto label_64e910;
        case 0x64e914u: goto label_64e914;
        case 0x64e918u: goto label_64e918;
        case 0x64e91cu: goto label_64e91c;
        case 0x64e920u: goto label_64e920;
        case 0x64e924u: goto label_64e924;
        case 0x64e928u: goto label_64e928;
        case 0x64e92cu: goto label_64e92c;
        case 0x64e930u: goto label_64e930;
        case 0x64e934u: goto label_64e934;
        case 0x64e938u: goto label_64e938;
        case 0x64e93cu: goto label_64e93c;
        case 0x64e940u: goto label_64e940;
        case 0x64e944u: goto label_64e944;
        case 0x64e948u: goto label_64e948;
        case 0x64e94cu: goto label_64e94c;
        case 0x64e950u: goto label_64e950;
        case 0x64e954u: goto label_64e954;
        case 0x64e958u: goto label_64e958;
        case 0x64e95cu: goto label_64e95c;
        case 0x64e960u: goto label_64e960;
        case 0x64e964u: goto label_64e964;
        case 0x64e968u: goto label_64e968;
        case 0x64e96cu: goto label_64e96c;
        case 0x64e970u: goto label_64e970;
        case 0x64e974u: goto label_64e974;
        case 0x64e978u: goto label_64e978;
        case 0x64e97cu: goto label_64e97c;
        case 0x64e980u: goto label_64e980;
        case 0x64e984u: goto label_64e984;
        case 0x64e988u: goto label_64e988;
        case 0x64e98cu: goto label_64e98c;
        case 0x64e990u: goto label_64e990;
        case 0x64e994u: goto label_64e994;
        case 0x64e998u: goto label_64e998;
        case 0x64e99cu: goto label_64e99c;
        case 0x64e9a0u: goto label_64e9a0;
        case 0x64e9a4u: goto label_64e9a4;
        case 0x64e9a8u: goto label_64e9a8;
        case 0x64e9acu: goto label_64e9ac;
        case 0x64e9b0u: goto label_64e9b0;
        case 0x64e9b4u: goto label_64e9b4;
        case 0x64e9b8u: goto label_64e9b8;
        case 0x64e9bcu: goto label_64e9bc;
        case 0x64e9c0u: goto label_64e9c0;
        case 0x64e9c4u: goto label_64e9c4;
        case 0x64e9c8u: goto label_64e9c8;
        case 0x64e9ccu: goto label_64e9cc;
        case 0x64e9d0u: goto label_64e9d0;
        case 0x64e9d4u: goto label_64e9d4;
        case 0x64e9d8u: goto label_64e9d8;
        case 0x64e9dcu: goto label_64e9dc;
        case 0x64e9e0u: goto label_64e9e0;
        case 0x64e9e4u: goto label_64e9e4;
        case 0x64e9e8u: goto label_64e9e8;
        case 0x64e9ecu: goto label_64e9ec;
        case 0x64e9f0u: goto label_64e9f0;
        case 0x64e9f4u: goto label_64e9f4;
        case 0x64e9f8u: goto label_64e9f8;
        case 0x64e9fcu: goto label_64e9fc;
        case 0x64ea00u: goto label_64ea00;
        case 0x64ea04u: goto label_64ea04;
        default: break;
    }

    ctx->pc = 0x64e7a0u;

label_64e7a0:
    // 0x64e7a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x64e7a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_64e7a4:
    // 0x64e7a4: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x64e7a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
label_64e7a8:
    // 0x64e7a8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x64e7a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_64e7ac:
    // 0x64e7ac: 0x24a575d0  addiu       $a1, $a1, 0x75D0
    ctx->pc = 0x64e7acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30160));
label_64e7b0:
    // 0x64e7b0: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x64e7b0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
label_64e7b4:
    // 0x64e7b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64e7b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_64e7b8:
    // 0x64e7b8: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x64e7b8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
label_64e7bc:
    // 0x64e7bc: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x64e7bcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
label_64e7c0:
    // 0x64e7c0: 0x37a70008  ori         $a3, $sp, 0x8
    ctx->pc = 0x64e7c0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
label_64e7c4:
    // 0x64e7c4: 0x37a8000c  ori         $t0, $sp, 0xC
    ctx->pc = 0x64e7c4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
label_64e7c8:
    // 0x64e7c8: 0xc1ff91c  jal         func_7FE470
label_64e7cc:
    if (ctx->pc == 0x64E7CCu) {
        ctx->pc = 0x64E7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E7C8u;
        // 0x64e7cc: 0x27a90010  addiu       $t1, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E7D0u;
        goto label_64e7d0;
    }
    ctx->pc = 0x64E7C8u;
    SET_GPR_U32(ctx, 31, 0x64E7D0u);
    ctx->pc = 0x64E7CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64E7C8u;
    // 0x64e7cc: 0x27a90010  addiu       $t1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64E7C8u, 0x64E7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64E7D0u;
label_64e7d0:
    // 0x64e7d0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x64e7d0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_64e7d4:
    // 0x64e7d4: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
label_64e7d8:
    if (ctx->pc == 0x64E7D8u) {
        ctx->pc = 0x64E7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E7D4u;
        // 0x64e7d8: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E7DCu;
        goto label_64e7dc;
    }
    ctx->pc = 0x64E7D4u;
    {
        const bool branch_taken_0x64e7d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x64E7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E7D4u;
        // 0x64e7d8: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64e7d4) {
            ctx->pc = 0x64E7F4u;
            goto label_64e7f4;
        }
    }
    ctx->pc = 0x64E7DCu;
label_64e7dc:
    // 0x64e7dc: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x64e7dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
label_64e7e0:
    // 0x64e7e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64e7e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_64e7e4:
    // 0x64e7e4: 0x24a57540  addiu       $a1, $a1, 0x7540
    ctx->pc = 0x64e7e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30016));
label_64e7e8:
    // 0x64e7e8: 0xc1ff91c  jal         func_7FE470
label_64e7ec:
    if (ctx->pc == 0x64E7ECu) {
        ctx->pc = 0x64E7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E7E8u;
        // 0x64e7ec: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E7F0u;
        goto label_64e7f0;
    }
    ctx->pc = 0x64E7E8u;
    SET_GPR_U32(ctx, 31, 0x64E7F0u);
    ctx->pc = 0x64E7ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64E7E8u;
    // 0x64e7ec: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64E7E8u, 0x64E7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64E7F0u;
label_64e7f0:
    // 0x64e7f0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x64e7f0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_64e7f4:
    // 0x64e7f4: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
label_64e7f8:
    if (ctx->pc == 0x64E7F8u) {
        ctx->pc = 0x64E7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E7F4u;
        // 0x64e7f8: 0xa3a00001  sb          $zero, 0x1($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E7FCu;
        goto label_64e7fc;
    }
    ctx->pc = 0x64E7F4u;
    {
        const bool branch_taken_0x64e7f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x64E7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E7F4u;
        // 0x64e7f8: 0xa3a00001  sb          $zero, 0x1($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64e7f4) {
            ctx->pc = 0x64E808u;
            goto label_64e808;
        }
    }
    ctx->pc = 0x64E7FCu;
label_64e7fc:
    // 0x64e7fc: 0xc19e570  jal         func_6795C0
label_64e800:
    if (ctx->pc == 0x64E800u) {
        ctx->pc = 0x64E800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E7FCu;
        // 0x64e800: 0x37a40001  ori         $a0, $sp, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E804u;
        goto label_64e804;
    }
    ctx->pc = 0x64E7FCu;
    SET_GPR_U32(ctx, 31, 0x64E804u);
    ctx->pc = 0x64E800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64E7FCu;
    // 0x64e800: 0x37a40001  ori         $a0, $sp, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x64E7FCu, 0x64E804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64E804u;
label_64e804:
    // 0x64e804: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x64e804u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_64e808:
    // 0x64e808: 0x8f82a074  lw          $v0, -0x5F8C($gp)
    ctx->pc = 0x64e808u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942836)));
label_64e80c:
    // 0x64e80c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_64e810:
    if (ctx->pc == 0x64E810u) {
        ctx->pc = 0x64E810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E80Cu;
        // 0x64e810: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E814u;
        goto label_64e814;
    }
    ctx->pc = 0x64E80Cu;
    {
        const bool branch_taken_0x64e80c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64E810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E80Cu;
        // 0x64e810: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64e80c) {
            ctx->pc = 0x64E828u;
            goto label_64e828;
        }
    }
    ctx->pc = 0x64E814u;
label_64e814:
    // 0x64e814: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x64e814u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_64e818:
    // 0x64e818: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x64e818u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_64e81c:
    // 0x64e81c: 0x40f809  jalr        $v0
label_64e820:
    if (ctx->pc == 0x64E820u) {
        ctx->pc = 0x64E820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E81Cu;
        // 0x64e820: 0x8fa70010  lw          $a3, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E824u;
        goto label_64e824;
    }
    ctx->pc = 0x64E81Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x64E824u);
        ctx->pc = 0x64E820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E81Cu;
        // 0x64e820: 0x8fa70010  lw          $a3, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x64E81Cu, 0x64E824u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x64E824u;
label_64e824:
    // 0x64e824: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x64e824u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_64e828:
    // 0x64e828: 0x14600040  bnez        $v1, . + 4 + (0x40 << 2)
label_64e82c:
    if (ctx->pc == 0x64E82Cu) {
        ctx->pc = 0x64E82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E828u;
        // 0x64e82c: 0x93a20001  lbu         $v0, 0x1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E830u;
        goto label_64e830;
    }
    ctx->pc = 0x64E828u;
    {
        const bool branch_taken_0x64e828 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x64E82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E828u;
        // 0x64e82c: 0x93a20001  lbu         $v0, 0x1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64e828) {
            ctx->pc = 0x64E92Cu;
            goto label_64e92c;
        }
    }
    ctx->pc = 0x64E830u;
label_64e830:
    // 0x64e830: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x64e830u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_64e834:
    // 0x64e834: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x64e834u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_64e838:
    // 0x64e838: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x64e838u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_64e83c:
    // 0x64e83c: 0xc082dfc  jal         func_20B7F0
label_64e840:
    if (ctx->pc == 0x64E840u) {
        ctx->pc = 0x64E840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E83Cu;
        // 0x64e840: 0x8fa70010  lw          $a3, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E844u;
        goto label_64e844;
    }
    ctx->pc = 0x64E83Cu;
    SET_GPR_U32(ctx, 31, 0x64E844u);
    ctx->pc = 0x64E840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64E83Cu;
    // 0x64e840: 0x8fa70010  lw          $a3, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20B7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20B7F0u, 0x64E83Cu, 0x64E844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64E844u;
label_64e844:
    // 0x64e844: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x64e844u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_64e848:
    // 0x64e848: 0x14600038  bnez        $v1, . + 4 + (0x38 << 2)
label_64e84c:
    if (ctx->pc == 0x64E84Cu) {
        ctx->pc = 0x64E84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E848u;
        // 0x64e84c: 0x93a20001  lbu         $v0, 0x1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E850u;
        goto label_64e850;
    }
    ctx->pc = 0x64E848u;
    {
        const bool branch_taken_0x64e848 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x64E84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E848u;
        // 0x64e84c: 0x93a20001  lbu         $v0, 0x1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64e848) {
            ctx->pc = 0x64E92Cu;
            goto label_64e92c;
        }
    }
    ctx->pc = 0x64E850u;
label_64e850:
    // 0x64e850: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x64e850u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_64e854:
    // 0x64e854: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x64e854u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_64e858:
    // 0x64e858: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x64e858u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_64e85c:
    // 0x64e85c: 0xc0679e8  jal         func_19E7A0
label_64e860:
    if (ctx->pc == 0x64E860u) {
        ctx->pc = 0x64E860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E85Cu;
        // 0x64e860: 0x8fa70010  lw          $a3, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E864u;
        goto label_64e864;
    }
    ctx->pc = 0x64E85Cu;
    SET_GPR_U32(ctx, 31, 0x64E864u);
    ctx->pc = 0x64E860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64E85Cu;
    // 0x64e860: 0x8fa70010  lw          $a3, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E7A0u, 0x64E85Cu, 0x64E864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64E864u;
label_64e864:
    // 0x64e864: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x64e864u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_64e868:
    // 0x64e868: 0x14600030  bnez        $v1, . + 4 + (0x30 << 2)
label_64e86c:
    if (ctx->pc == 0x64E86Cu) {
        ctx->pc = 0x64E86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E868u;
        // 0x64e86c: 0x93a20001  lbu         $v0, 0x1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E870u;
        goto label_64e870;
    }
    ctx->pc = 0x64E868u;
    {
        const bool branch_taken_0x64e868 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x64E86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E868u;
        // 0x64e86c: 0x93a20001  lbu         $v0, 0x1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64e868) {
            ctx->pc = 0x64E92Cu;
            goto label_64e92c;
        }
    }
    ctx->pc = 0x64E870u;
label_64e870:
    // 0x64e870: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x64e870u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_64e874:
    // 0x64e874: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x64e874u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_64e878:
    // 0x64e878: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x64e878u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_64e87c:
    // 0x64e87c: 0xc193430  jal         func_64D0C0
label_64e880:
    if (ctx->pc == 0x64E880u) {
        ctx->pc = 0x64E880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E87Cu;
        // 0x64e880: 0x8fa70010  lw          $a3, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E884u;
        goto label_64e884;
    }
    ctx->pc = 0x64E87Cu;
    SET_GPR_U32(ctx, 31, 0x64E884u);
    ctx->pc = 0x64E880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64E87Cu;
    // 0x64e880: 0x8fa70010  lw          $a3, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64D0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D0C0u, 0x64E87Cu, 0x64E884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64E884u;
label_64e884:
    // 0x64e884: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x64e884u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_64e888:
    // 0x64e888: 0x14600028  bnez        $v1, . + 4 + (0x28 << 2)
label_64e88c:
    if (ctx->pc == 0x64E88Cu) {
        ctx->pc = 0x64E88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E888u;
        // 0x64e88c: 0x93a20001  lbu         $v0, 0x1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E890u;
        goto label_64e890;
    }
    ctx->pc = 0x64E888u;
    {
        const bool branch_taken_0x64e888 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x64E88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E888u;
        // 0x64e88c: 0x93a20001  lbu         $v0, 0x1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64e888) {
            ctx->pc = 0x64E92Cu;
            goto label_64e92c;
        }
    }
    ctx->pc = 0x64E890u;
label_64e890:
    // 0x64e890: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x64e890u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_64e894:
    // 0x64e894: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x64e894u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_64e898:
    // 0x64e898: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x64e898u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_64e89c:
    // 0x64e89c: 0xc18f42e  jal         func_63D0B8
label_64e8a0:
    if (ctx->pc == 0x64E8A0u) {
        ctx->pc = 0x64E8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E89Cu;
        // 0x64e8a0: 0x8fa70010  lw          $a3, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E8A4u;
        goto label_64e8a4;
    }
    ctx->pc = 0x64E89Cu;
    SET_GPR_U32(ctx, 31, 0x64E8A4u);
    ctx->pc = 0x64E8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64E89Cu;
    // 0x64e8a0: 0x8fa70010  lw          $a3, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D0B8u, 0x64E89Cu, 0x64E8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64E8A4u;
label_64e8a4:
    // 0x64e8a4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x64e8a4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_64e8a8:
    // 0x64e8a8: 0x14600020  bnez        $v1, . + 4 + (0x20 << 2)
label_64e8ac:
    if (ctx->pc == 0x64E8ACu) {
        ctx->pc = 0x64E8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E8A8u;
        // 0x64e8ac: 0x93a20001  lbu         $v0, 0x1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E8B0u;
        goto label_64e8b0;
    }
    ctx->pc = 0x64E8A8u;
    {
        const bool branch_taken_0x64e8a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x64E8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E8A8u;
        // 0x64e8ac: 0x93a20001  lbu         $v0, 0x1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64e8a8) {
            ctx->pc = 0x64E92Cu;
            goto label_64e92c;
        }
    }
    ctx->pc = 0x64E8B0u;
label_64e8b0:
    // 0x64e8b0: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x64e8b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_64e8b4:
    // 0x64e8b4: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x64e8b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_64e8b8:
    // 0x64e8b8: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x64e8b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_64e8bc:
    // 0x64e8bc: 0xc18e656  jal         func_639958
label_64e8c0:
    if (ctx->pc == 0x64E8C0u) {
        ctx->pc = 0x64E8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E8BCu;
        // 0x64e8c0: 0x8fa70010  lw          $a3, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E8C4u;
        goto label_64e8c4;
    }
    ctx->pc = 0x64E8BCu;
    SET_GPR_U32(ctx, 31, 0x64E8C4u);
    ctx->pc = 0x64E8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64E8BCu;
    // 0x64e8c0: 0x8fa70010  lw          $a3, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639958u, 0x64E8BCu, 0x64E8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64E8C4u;
label_64e8c4:
    // 0x64e8c4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x64e8c4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_64e8c8:
    // 0x64e8c8: 0x14600018  bnez        $v1, . + 4 + (0x18 << 2)
label_64e8cc:
    if (ctx->pc == 0x64E8CCu) {
        ctx->pc = 0x64E8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E8C8u;
        // 0x64e8cc: 0x93a20001  lbu         $v0, 0x1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E8D0u;
        goto label_64e8d0;
    }
    ctx->pc = 0x64E8C8u;
    {
        const bool branch_taken_0x64e8c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x64E8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E8C8u;
        // 0x64e8cc: 0x93a20001  lbu         $v0, 0x1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64e8c8) {
            ctx->pc = 0x64E92Cu;
            goto label_64e92c;
        }
    }
    ctx->pc = 0x64E8D0u;
label_64e8d0:
    // 0x64e8d0: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x64e8d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_64e8d4:
    // 0x64e8d4: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x64e8d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_64e8d8:
    // 0x64e8d8: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x64e8d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_64e8dc:
    // 0x64e8dc: 0xc1907d0  jal         func_641F40
label_64e8e0:
    if (ctx->pc == 0x64E8E0u) {
        ctx->pc = 0x64E8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E8DCu;
        // 0x64e8e0: 0x8fa70010  lw          $a3, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E8E4u;
        goto label_64e8e4;
    }
    ctx->pc = 0x64E8DCu;
    SET_GPR_U32(ctx, 31, 0x64E8E4u);
    ctx->pc = 0x64E8E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64E8DCu;
    // 0x64e8e0: 0x8fa70010  lw          $a3, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x641F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x641F40u, 0x64E8DCu, 0x64E8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64E8E4u;
label_64e8e4:
    // 0x64e8e4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x64e8e4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_64e8e8:
    // 0x64e8e8: 0x14600010  bnez        $v1, . + 4 + (0x10 << 2)
label_64e8ec:
    if (ctx->pc == 0x64E8ECu) {
        ctx->pc = 0x64E8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E8E8u;
        // 0x64e8ec: 0x93a20001  lbu         $v0, 0x1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E8F0u;
        goto label_64e8f0;
    }
    ctx->pc = 0x64E8E8u;
    {
        const bool branch_taken_0x64e8e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x64E8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E8E8u;
        // 0x64e8ec: 0x93a20001  lbu         $v0, 0x1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64e8e8) {
            ctx->pc = 0x64E92Cu;
            goto label_64e92c;
        }
    }
    ctx->pc = 0x64E8F0u;
label_64e8f0:
    // 0x64e8f0: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x64e8f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_64e8f4:
    // 0x64e8f4: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x64e8f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_64e8f8:
    // 0x64e8f8: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x64e8f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_64e8fc:
    // 0x64e8fc: 0xc199bae  jal         func_666EB8
label_64e900:
    if (ctx->pc == 0x64E900u) {
        ctx->pc = 0x64E900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E8FCu;
        // 0x64e900: 0x8fa70010  lw          $a3, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E904u;
        goto label_64e904;
    }
    ctx->pc = 0x64E8FCu;
    SET_GPR_U32(ctx, 31, 0x64E904u);
    ctx->pc = 0x64E900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64E8FCu;
    // 0x64e900: 0x8fa70010  lw          $a3, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x666EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x666EB8u, 0x64E8FCu, 0x64E904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64E904u;
label_64e904:
    // 0x64e904: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x64e904u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_64e908:
    // 0x64e908: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
label_64e90c:
    if (ctx->pc == 0x64E90Cu) {
        ctx->pc = 0x64E90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E908u;
        // 0x64e90c: 0x93a20001  lbu         $v0, 0x1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E910u;
        goto label_64e910;
    }
    ctx->pc = 0x64E908u;
    {
        const bool branch_taken_0x64e908 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x64E90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E908u;
        // 0x64e90c: 0x93a20001  lbu         $v0, 0x1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64e908) {
            ctx->pc = 0x64E92Cu;
            goto label_64e92c;
        }
    }
    ctx->pc = 0x64E910u;
label_64e910:
    // 0x64e910: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x64e910u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_64e914:
    // 0x64e914: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x64e914u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_64e918:
    // 0x64e918: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x64e918u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_64e91c:
    // 0x64e91c: 0xc199a42  jal         func_666908
label_64e920:
    if (ctx->pc == 0x64E920u) {
        ctx->pc = 0x64E920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E91Cu;
        // 0x64e920: 0x8fa70010  lw          $a3, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E924u;
        goto label_64e924;
    }
    ctx->pc = 0x64E91Cu;
    SET_GPR_U32(ctx, 31, 0x64E924u);
    ctx->pc = 0x64E920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64E91Cu;
    // 0x64e920: 0x8fa70010  lw          $a3, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x666908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x666908u, 0x64E91Cu, 0x64E924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64E924u;
label_64e924:
    // 0x64e924: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x64e924u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_64e928:
    // 0x64e928: 0x93a20001  lbu         $v0, 0x1($sp)
    ctx->pc = 0x64e928u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
label_64e92c:
    // 0x64e92c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_64e930:
    if (ctx->pc == 0x64E930u) {
        ctx->pc = 0x64E930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E92Cu;
        // 0x64e930: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E934u;
        goto label_64e934;
    }
    ctx->pc = 0x64E92Cu;
    {
        const bool branch_taken_0x64e92c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64E930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E92Cu;
        // 0x64e930: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64e92c) {
            ctx->pc = 0x64E94Cu;
            goto label_64e94c;
        }
    }
    ctx->pc = 0x64E934u;
label_64e934:
    // 0x64e934: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
label_64e938:
    if (ctx->pc == 0x64E938u) {
        ctx->pc = 0x64E93Cu;
        goto label_64e93c;
    }
    ctx->pc = 0x64E934u;
    {
        const bool branch_taken_0x64e934 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x64e934) {
            ctx->pc = 0x64E94Cu;
            goto label_64e94c;
        }
    }
    ctx->pc = 0x64E93Cu;
label_64e93c:
    // 0x64e93c: 0xc19effc  jal         func_67BFF0
label_64e940:
    if (ctx->pc == 0x64E940u) {
        ctx->pc = 0x64E944u;
        goto label_64e944;
    }
    ctx->pc = 0x64E93Cu;
    SET_GPR_U32(ctx, 31, 0x64E944u);
    ctx->pc = 0x67BFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67BFF0u, 0x64E93Cu, 0x64E944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64E944u;
label_64e944:
    // 0x64e944: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x64e944u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_64e948:
    // 0x64e948: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x64e948u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_64e94c:
    // 0x64e94c: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
label_64e950:
    if (ctx->pc == 0x64E950u) {
        ctx->pc = 0x64E950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E94Cu;
        // 0x64e950: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E954u;
        goto label_64e954;
    }
    ctx->pc = 0x64E94Cu;
    {
        const bool branch_taken_0x64e94c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64E950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E94Cu;
        // 0x64e950: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64e94c) {
            ctx->pc = 0x64E9F8u;
            goto label_64e9f8;
        }
    }
    ctx->pc = 0x64E954u;
label_64e954:
    // 0x64e954: 0x14600029  bnez        $v1, . + 4 + (0x29 << 2)
label_64e958:
    if (ctx->pc == 0x64E958u) {
        ctx->pc = 0x64E958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E954u;
        // 0x64e958: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E95Cu;
        goto label_64e95c;
    }
    ctx->pc = 0x64E954u;
    {
        const bool branch_taken_0x64e954 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x64E958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E954u;
        // 0x64e958: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64e954) {
            ctx->pc = 0x64E9FCu;
            goto label_64e9fc;
        }
    }
    ctx->pc = 0x64E95Cu;
label_64e95c:
    // 0x64e95c: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x64e95cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_64e960:
    // 0x64e960: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x64e960u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_64e964:
    // 0x64e964: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x64e964u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_64e968:
    // 0x64e968: 0xc07b7d6  jal         func_1EDF58
label_64e96c:
    if (ctx->pc == 0x64E96Cu) {
        ctx->pc = 0x64E96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E968u;
        // 0x64e96c: 0x8fa70010  lw          $a3, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E970u;
        goto label_64e970;
    }
    ctx->pc = 0x64E968u;
    SET_GPR_U32(ctx, 31, 0x64E970u);
    ctx->pc = 0x64E96Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64E968u;
    // 0x64e96c: 0x8fa70010  lw          $a3, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EDF58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EDF58u, 0x64E968u, 0x64E970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64E970u;
label_64e970:
    // 0x64e970: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x64e970u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_64e974:
    // 0x64e974: 0x14600020  bnez        $v1, . + 4 + (0x20 << 2)
label_64e978:
    if (ctx->pc == 0x64E978u) {
        ctx->pc = 0x64E978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E974u;
        // 0x64e978: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E97Cu;
        goto label_64e97c;
    }
    ctx->pc = 0x64E974u;
    {
        const bool branch_taken_0x64e974 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x64E978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E974u;
        // 0x64e978: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64e974) {
            ctx->pc = 0x64E9F8u;
            goto label_64e9f8;
        }
    }
    ctx->pc = 0x64E97Cu;
label_64e97c:
    // 0x64e97c: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x64e97cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_64e980:
    // 0x64e980: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x64e980u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_64e984:
    // 0x64e984: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x64e984u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_64e988:
    // 0x64e988: 0xc07a67c  jal         func_1E99F0
label_64e98c:
    if (ctx->pc == 0x64E98Cu) {
        ctx->pc = 0x64E98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E988u;
        // 0x64e98c: 0x8fa70010  lw          $a3, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E990u;
        goto label_64e990;
    }
    ctx->pc = 0x64E988u;
    SET_GPR_U32(ctx, 31, 0x64E990u);
    ctx->pc = 0x64E98Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64E988u;
    // 0x64e98c: 0x8fa70010  lw          $a3, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E99F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E99F0u, 0x64E988u, 0x64E990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64E990u;
label_64e990:
    // 0x64e990: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x64e990u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_64e994:
    // 0x64e994: 0x14600018  bnez        $v1, . + 4 + (0x18 << 2)
label_64e998:
    if (ctx->pc == 0x64E998u) {
        ctx->pc = 0x64E998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E994u;
        // 0x64e998: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E99Cu;
        goto label_64e99c;
    }
    ctx->pc = 0x64E994u;
    {
        const bool branch_taken_0x64e994 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x64E998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E994u;
        // 0x64e998: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64e994) {
            ctx->pc = 0x64E9F8u;
            goto label_64e9f8;
        }
    }
    ctx->pc = 0x64E99Cu;
label_64e99c:
    // 0x64e99c: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x64e99cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_64e9a0:
    // 0x64e9a0: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x64e9a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_64e9a4:
    // 0x64e9a4: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x64e9a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_64e9a8:
    // 0x64e9a8: 0xc07e0e4  jal         func_1F8390
label_64e9ac:
    if (ctx->pc == 0x64E9ACu) {
        ctx->pc = 0x64E9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E9A8u;
        // 0x64e9ac: 0x8fa70010  lw          $a3, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E9B0u;
        goto label_64e9b0;
    }
    ctx->pc = 0x64E9A8u;
    SET_GPR_U32(ctx, 31, 0x64E9B0u);
    ctx->pc = 0x64E9ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64E9A8u;
    // 0x64e9ac: 0x8fa70010  lw          $a3, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F8390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F8390u, 0x64E9A8u, 0x64E9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64E9B0u;
label_64e9b0:
    // 0x64e9b0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x64e9b0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_64e9b4:
    // 0x64e9b4: 0x14600010  bnez        $v1, . + 4 + (0x10 << 2)
label_64e9b8:
    if (ctx->pc == 0x64E9B8u) {
        ctx->pc = 0x64E9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E9B4u;
        // 0x64e9b8: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E9BCu;
        goto label_64e9bc;
    }
    ctx->pc = 0x64E9B4u;
    {
        const bool branch_taken_0x64e9b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x64E9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E9B4u;
        // 0x64e9b8: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64e9b4) {
            ctx->pc = 0x64E9F8u;
            goto label_64e9f8;
        }
    }
    ctx->pc = 0x64E9BCu;
label_64e9bc:
    // 0x64e9bc: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x64e9bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_64e9c0:
    // 0x64e9c0: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x64e9c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_64e9c4:
    // 0x64e9c4: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x64e9c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_64e9c8:
    // 0x64e9c8: 0xc07ee50  jal         func_1FB940
label_64e9cc:
    if (ctx->pc == 0x64E9CCu) {
        ctx->pc = 0x64E9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E9C8u;
        // 0x64e9cc: 0x8fa70010  lw          $a3, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E9D0u;
        goto label_64e9d0;
    }
    ctx->pc = 0x64E9C8u;
    SET_GPR_U32(ctx, 31, 0x64E9D0u);
    ctx->pc = 0x64E9CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64E9C8u;
    // 0x64e9cc: 0x8fa70010  lw          $a3, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FB940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FB940u, 0x64E9C8u, 0x64E9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64E9D0u;
label_64e9d0:
    // 0x64e9d0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x64e9d0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_64e9d4:
    // 0x64e9d4: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
label_64e9d8:
    if (ctx->pc == 0x64E9D8u) {
        ctx->pc = 0x64E9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E9D4u;
        // 0x64e9d8: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E9DCu;
        goto label_64e9dc;
    }
    ctx->pc = 0x64E9D4u;
    {
        const bool branch_taken_0x64e9d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x64E9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E9D4u;
        // 0x64e9d8: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64e9d4) {
            ctx->pc = 0x64E9F8u;
            goto label_64e9f8;
        }
    }
    ctx->pc = 0x64E9DCu;
label_64e9dc:
    // 0x64e9dc: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x64e9dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_64e9e0:
    // 0x64e9e0: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x64e9e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_64e9e4:
    // 0x64e9e4: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x64e9e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_64e9e8:
    // 0x64e9e8: 0xc0806c2  jal         func_201B08
label_64e9ec:
    if (ctx->pc == 0x64E9ECu) {
        ctx->pc = 0x64E9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E9E8u;
        // 0x64e9ec: 0x8fa70010  lw          $a3, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E9F0u;
        goto label_64e9f0;
    }
    ctx->pc = 0x64E9E8u;
    SET_GPR_U32(ctx, 31, 0x64E9F0u);
    ctx->pc = 0x64E9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64E9E8u;
    // 0x64e9ec: 0x8fa70010  lw          $a3, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201B08u, 0x64E9E8u, 0x64E9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64E9F0u;
label_64e9f0:
    // 0x64e9f0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x64e9f0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_64e9f4:
    // 0x64e9f4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x64e9f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_64e9f8:
    // 0x64e9f8: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x64e9f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_64e9fc:
    // 0x64e9fc: 0x3e00008  jr          $ra
label_64ea00:
    if (ctx->pc == 0x64EA00u) {
        ctx->pc = 0x64EA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E9FCu;
        // 0x64ea00: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64EA04u;
        goto label_64ea04;
    }
    ctx->pc = 0x64E9FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x64EA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E9FCu;
        // 0x64ea00: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x64E9FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x64EA04u;
label_64ea04:
    // 0x64ea04: 0x0  nop
    ctx->pc = 0x64ea04u;
    // NOP
}
