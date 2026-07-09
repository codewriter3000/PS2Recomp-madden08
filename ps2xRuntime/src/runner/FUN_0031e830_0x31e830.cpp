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

// Function: FUN_0031e830
// Address: 0x31e830 - 0x31e9a4
void FUN_0031e830_0x31e830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0031e830_0x31e830");
#endif

    switch (ctx->pc) {
        case 0x31e830u: goto label_31e830;
        case 0x31e834u: goto label_31e834;
        case 0x31e838u: goto label_31e838;
        case 0x31e83cu: goto label_31e83c;
        case 0x31e840u: goto label_31e840;
        case 0x31e844u: goto label_31e844;
        case 0x31e848u: goto label_31e848;
        case 0x31e84cu: goto label_31e84c;
        case 0x31e850u: goto label_31e850;
        case 0x31e854u: goto label_31e854;
        case 0x31e858u: goto label_31e858;
        case 0x31e85cu: goto label_31e85c;
        case 0x31e860u: goto label_31e860;
        case 0x31e864u: goto label_31e864;
        case 0x31e868u: goto label_31e868;
        case 0x31e86cu: goto label_31e86c;
        case 0x31e870u: goto label_31e870;
        case 0x31e874u: goto label_31e874;
        case 0x31e878u: goto label_31e878;
        case 0x31e87cu: goto label_31e87c;
        case 0x31e880u: goto label_31e880;
        case 0x31e884u: goto label_31e884;
        case 0x31e888u: goto label_31e888;
        case 0x31e88cu: goto label_31e88c;
        case 0x31e890u: goto label_31e890;
        case 0x31e894u: goto label_31e894;
        case 0x31e898u: goto label_31e898;
        case 0x31e89cu: goto label_31e89c;
        case 0x31e8a0u: goto label_31e8a0;
        case 0x31e8a4u: goto label_31e8a4;
        case 0x31e8a8u: goto label_31e8a8;
        case 0x31e8acu: goto label_31e8ac;
        case 0x31e8b0u: goto label_31e8b0;
        case 0x31e8b4u: goto label_31e8b4;
        case 0x31e8b8u: goto label_31e8b8;
        case 0x31e8bcu: goto label_31e8bc;
        case 0x31e8c0u: goto label_31e8c0;
        case 0x31e8c4u: goto label_31e8c4;
        case 0x31e8c8u: goto label_31e8c8;
        case 0x31e8ccu: goto label_31e8cc;
        case 0x31e8d0u: goto label_31e8d0;
        case 0x31e8d4u: goto label_31e8d4;
        case 0x31e8d8u: goto label_31e8d8;
        case 0x31e8dcu: goto label_31e8dc;
        case 0x31e8e0u: goto label_31e8e0;
        case 0x31e8e4u: goto label_31e8e4;
        case 0x31e8e8u: goto label_31e8e8;
        case 0x31e8ecu: goto label_31e8ec;
        case 0x31e8f0u: goto label_31e8f0;
        case 0x31e8f4u: goto label_31e8f4;
        case 0x31e8f8u: goto label_31e8f8;
        case 0x31e8fcu: goto label_31e8fc;
        case 0x31e900u: goto label_31e900;
        case 0x31e904u: goto label_31e904;
        case 0x31e908u: goto label_31e908;
        case 0x31e90cu: goto label_31e90c;
        case 0x31e910u: goto label_31e910;
        case 0x31e914u: goto label_31e914;
        case 0x31e918u: goto label_31e918;
        case 0x31e91cu: goto label_31e91c;
        case 0x31e920u: goto label_31e920;
        case 0x31e924u: goto label_31e924;
        case 0x31e928u: goto label_31e928;
        case 0x31e92cu: goto label_31e92c;
        case 0x31e930u: goto label_31e930;
        case 0x31e934u: goto label_31e934;
        case 0x31e938u: goto label_31e938;
        case 0x31e93cu: goto label_31e93c;
        case 0x31e940u: goto label_31e940;
        case 0x31e944u: goto label_31e944;
        case 0x31e948u: goto label_31e948;
        case 0x31e94cu: goto label_31e94c;
        case 0x31e950u: goto label_31e950;
        case 0x31e954u: goto label_31e954;
        case 0x31e958u: goto label_31e958;
        case 0x31e95cu: goto label_31e95c;
        case 0x31e960u: goto label_31e960;
        case 0x31e964u: goto label_31e964;
        case 0x31e968u: goto label_31e968;
        case 0x31e96cu: goto label_31e96c;
        case 0x31e970u: goto label_31e970;
        case 0x31e974u: goto label_31e974;
        case 0x31e978u: goto label_31e978;
        case 0x31e97cu: goto label_31e97c;
        case 0x31e980u: goto label_31e980;
        case 0x31e984u: goto label_31e984;
        case 0x31e988u: goto label_31e988;
        case 0x31e98cu: goto label_31e98c;
        case 0x31e990u: goto label_31e990;
        case 0x31e994u: goto label_31e994;
        case 0x31e998u: goto label_31e998;
        case 0x31e99cu: goto label_31e99c;
        case 0x31e9a0u: goto label_31e9a0;
        default: break;
    }

    ctx->pc = 0x31e830u;

label_31e830:
    // 0x31e830: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x31e830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_31e834:
    // 0x31e834: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x31e834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_31e838:
    // 0x31e838: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x31e838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_31e83c:
    // 0x31e83c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x31e83cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_31e840:
    // 0x31e840: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x31e840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_31e844:
    // 0x31e844: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x31e844u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_31e848:
    // 0x31e848: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x31e848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_31e84c:
    // 0x31e84c: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x31e84cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
label_31e850:
    // 0x31e850: 0x38420020  xori        $v0, $v0, 0x20
    ctx->pc = 0x31e850u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)32);
label_31e854:
    // 0x31e854: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_31e858:
    if (ctx->pc == 0x31E858u) {
        ctx->pc = 0x31E858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E854u;
        // 0x31e858: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E85Cu;
        goto label_31e85c;
    }
    ctx->pc = 0x31E854u;
    {
        const bool branch_taken_0x31e854 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E854u;
        // 0x31e858: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e854) {
            ctx->pc = 0x31E864u;
            goto label_31e864;
        }
    }
    ctx->pc = 0x31E85Cu;
label_31e85c:
    // 0x31e85c: 0x1000004b  b           . + 4 + (0x4B << 2)
label_31e860:
    if (ctx->pc == 0x31E860u) {
        ctx->pc = 0x31E860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E85Cu;
        // 0x31e860: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E864u;
        goto label_31e864;
    }
    ctx->pc = 0x31E85Cu;
    {
        const bool branch_taken_0x31e85c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E85Cu;
        // 0x31e860: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e85c) {
            ctx->pc = 0x31E98Cu;
            goto label_31e98c;
        }
    }
    ctx->pc = 0x31E864u;
label_31e864:
    // 0x31e864: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x31e864u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_31e868:
    // 0x31e868: 0x8cf02ce0  lw          $s0, 0x2CE0($a3)
    ctx->pc = 0x31e868u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11488)));
label_31e86c:
    // 0x31e86c: 0x12000021  beqz        $s0, . + 4 + (0x21 << 2)
label_31e870:
    if (ctx->pc == 0x31E870u) {
        ctx->pc = 0x31E870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E86Cu;
        // 0x31e870: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E874u;
        goto label_31e874;
    }
    ctx->pc = 0x31E86Cu;
    {
        const bool branch_taken_0x31e86c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E86Cu;
        // 0x31e870: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e86c) {
            ctx->pc = 0x31E8F4u;
            goto label_31e8f4;
        }
    }
    ctx->pc = 0x31E874u;
label_31e874:
    // 0x31e874: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x31e874u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31e878:
    // 0x31e878: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x31e878u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_31e87c:
    // 0x31e87c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x31e87cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_31e880:
    // 0x31e880: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x31e880u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_31e884:
    // 0x31e884: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x31e884u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_31e888:
    // 0x31e888: 0xace52ce0  sw          $a1, 0x2CE0($a3)
    ctx->pc = 0x31e888u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11488), GPR_U32(ctx, 5));
label_31e88c:
    // 0x31e88c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x31e88cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_31e890:
    // 0x31e890: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x31e890u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_31e894:
    // 0x31e894: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x31e894u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_31e898:
    // 0x31e898: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x31e898u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_31e89c:
    // 0x31e89c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_31e8a0:
    if (ctx->pc == 0x31E8A0u) {
        ctx->pc = 0x31E8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E89Cu;
        // 0x31e8a0: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E8A4u;
        goto label_31e8a4;
    }
    ctx->pc = 0x31E89Cu;
    {
        const bool branch_taken_0x31e89c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31e89c) {
            ctx->pc = 0x31E8A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31E89Cu;
            // 0x31e8a0: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31E8B8u;
            goto label_31e8b8;
        }
    }
    ctx->pc = 0x31E8A4u;
label_31e8a4:
    // 0x31e8a4: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x31e8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_31e8a8:
    // 0x31e8a8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x31e8a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_31e8ac:
    // 0x31e8ac: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x31e8acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_31e8b0:
    // 0x31e8b0: 0x10000006  b           . + 4 + (0x6 << 2)
label_31e8b4:
    if (ctx->pc == 0x31E8B4u) {
        ctx->pc = 0x31E8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E8B0u;
        // 0x31e8b4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E8B8u;
        goto label_31e8b8;
    }
    ctx->pc = 0x31E8B0u;
    {
        const bool branch_taken_0x31e8b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E8B0u;
        // 0x31e8b4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e8b0) {
            ctx->pc = 0x31E8CCu;
            goto label_31e8cc;
        }
    }
    ctx->pc = 0x31E8B8u;
label_31e8b8:
    // 0x31e8b8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x31e8b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_31e8bc:
    // 0x31e8bc: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x31e8bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_31e8c0:
    // 0x31e8c0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x31e8c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_31e8c4:
    // 0x31e8c4: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x31e8c4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_31e8c8:
    // 0x31e8c8: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x31e8c8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_31e8cc:
    // 0x31e8cc: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x31e8ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_31e8d0:
    // 0x31e8d0: 0xc0c9d22  jal         func_327488
label_31e8d4:
    if (ctx->pc == 0x31E8D4u) {
        ctx->pc = 0x31E8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E8D0u;
        // 0x31e8d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E8D8u;
        goto label_31e8d8;
    }
    ctx->pc = 0x31E8D0u;
    SET_GPR_U32(ctx, 31, 0x31E8D8u);
    ctx->pc = 0x31E8D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E8D0u;
    // 0x31e8d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327488u, 0x31E8D0u, 0x31E8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E8D8u;
label_31e8d8:
    // 0x31e8d8: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_31e8dc:
    if (ctx->pc == 0x31E8DCu) {
        ctx->pc = 0x31E8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E8D8u;
        // 0x31e8dc: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E8E0u;
        goto label_31e8e0;
    }
    ctx->pc = 0x31E8D8u;
    {
        const bool branch_taken_0x31e8d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31E8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E8D8u;
        // 0x31e8dc: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e8d8) {
            ctx->pc = 0x31E914u;
            goto label_31e914;
        }
    }
    ctx->pc = 0x31E8E0u;
label_31e8e0:
    // 0x31e8e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x31e8e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_31e8e4:
    // 0x31e8e4: 0xc0c7c90  jal         func_31F240
label_31e8e8:
    if (ctx->pc == 0x31E8E8u) {
        ctx->pc = 0x31E8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E8E4u;
        // 0x31e8e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E8ECu;
        goto label_31e8ec;
    }
    ctx->pc = 0x31E8E4u;
    SET_GPR_U32(ctx, 31, 0x31E8ECu);
    ctx->pc = 0x31E8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E8E4u;
    // 0x31e8e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x31E8E4u, 0x31E8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E8ECu;
label_31e8ec:
    // 0x31e8ec: 0x10000009  b           . + 4 + (0x9 << 2)
label_31e8f0:
    if (ctx->pc == 0x31E8F0u) {
        ctx->pc = 0x31E8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E8ECu;
        // 0x31e8f0: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E8F4u;
        goto label_31e8f4;
    }
    ctx->pc = 0x31E8ECu;
    {
        const bool branch_taken_0x31e8ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E8ECu;
        // 0x31e8f0: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e8ec) {
            ctx->pc = 0x31E914u;
            goto label_31e914;
        }
    }
    ctx->pc = 0x31E8F4u;
label_31e8f4:
    // 0x31e8f4: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x31e8f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_31e8f8:
    // 0x31e8f8: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x31e8f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_31e8fc:
    // 0x31e8fc: 0x40f809  jalr        $v0
label_31e900:
    if (ctx->pc == 0x31E900u) {
        ctx->pc = 0x31E900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E8FCu;
        // 0x31e900: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E904u;
        goto label_31e904;
    }
    ctx->pc = 0x31E8FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31E904u);
        ctx->pc = 0x31E900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E8FCu;
        // 0x31e900: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31E8FCu, 0x31E904u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31E904u;
label_31e904:
    // 0x31e904: 0xc0c4dba  jal         func_3136E8
label_31e908:
    if (ctx->pc == 0x31E908u) {
        ctx->pc = 0x31E908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E904u;
        // 0x31e908: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E90Cu;
        goto label_31e90c;
    }
    ctx->pc = 0x31E904u;
    SET_GPR_U32(ctx, 31, 0x31E90Cu);
    ctx->pc = 0x31E908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E904u;
    // 0x31e908: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3136E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3136E8u, 0x31E904u, 0x31E90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E90Cu;
label_31e90c:
    // 0x31e90c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x31e90cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31e910:
    // 0x31e910: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x31e910u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_31e914:
    // 0x31e914: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x31e914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_31e918:
    // 0x31e918: 0x8c454590  lw          $a1, 0x4590($v0)
    ctx->pc = 0x31e918u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17808)));
label_31e91c:
    // 0x31e91c: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x31e91cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_31e920:
    // 0x31e920: 0xc0c9d30  jal         func_3274C0
label_31e924:
    if (ctx->pc == 0x31E924u) {
        ctx->pc = 0x31E924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E920u;
        // 0x31e924: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E928u;
        goto label_31e928;
    }
    ctx->pc = 0x31E920u;
    SET_GPR_U32(ctx, 31, 0x31E928u);
    ctx->pc = 0x31E924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E920u;
    // 0x31e924: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x31E920u, 0x31E928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E928u;
label_31e928:
    // 0x31e928: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x31e928u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_31e92c:
    // 0x31e92c: 0xc0c9d5e  jal         func_327578
label_31e930:
    if (ctx->pc == 0x31E930u) {
        ctx->pc = 0x31E930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E92Cu;
        // 0x31e930: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E934u;
        goto label_31e934;
    }
    ctx->pc = 0x31E92Cu;
    SET_GPR_U32(ctx, 31, 0x31E934u);
    ctx->pc = 0x31E930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E92Cu;
    // 0x31e930: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x31E92Cu, 0x31E934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E934u;
label_31e934:
    // 0x31e934: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x31e934u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_31e938:
    // 0x31e938: 0xc0c9d42  jal         func_327508
label_31e93c:
    if (ctx->pc == 0x31E93Cu) {
        ctx->pc = 0x31E93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E938u;
        // 0x31e93c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E940u;
        goto label_31e940;
    }
    ctx->pc = 0x31E938u;
    SET_GPR_U32(ctx, 31, 0x31E940u);
    ctx->pc = 0x31E93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E938u;
    // 0x31e93c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x31E938u, 0x31E940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E940u;
label_31e940:
    // 0x31e940: 0x8e45001c  lw          $a1, 0x1C($s2)
    ctx->pc = 0x31e940u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
label_31e944:
    // 0x31e944: 0x10a00011  beqz        $a1, . + 4 + (0x11 << 2)
label_31e948:
    if (ctx->pc == 0x31E948u) {
        ctx->pc = 0x31E948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E944u;
        // 0x31e948: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E94Cu;
        goto label_31e94c;
    }
    ctx->pc = 0x31E944u;
    {
        const bool branch_taken_0x31e944 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E944u;
        // 0x31e948: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e944) {
            ctx->pc = 0x31E98Cu;
            goto label_31e98c;
        }
    }
    ctx->pc = 0x31E94Cu;
label_31e94c:
    // 0x31e94c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x31e94cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_31e950:
    // 0x31e950: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x31e950u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_31e954:
    // 0x31e954: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x31e954u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_31e958:
    // 0x31e958: 0x40f809  jalr        $v0
label_31e95c:
    if (ctx->pc == 0x31E95Cu) {
        ctx->pc = 0x31E95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E958u;
        // 0x31e95c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E960u;
        goto label_31e960;
    }
    ctx->pc = 0x31E958u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31E960u);
        ctx->pc = 0x31E95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E958u;
        // 0x31e95c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31E958u, 0x31E960u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31E960u;
label_31e960:
    // 0x31e960: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_31e964:
    if (ctx->pc == 0x31E964u) {
        ctx->pc = 0x31E964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E960u;
        // 0x31e964: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E968u;
        goto label_31e968;
    }
    ctx->pc = 0x31E960u;
    {
        const bool branch_taken_0x31e960 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E960u;
        // 0x31e964: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e960) {
            ctx->pc = 0x31E988u;
            goto label_31e988;
        }
    }
    ctx->pc = 0x31E968u;
label_31e968:
    // 0x31e968: 0xc0c9d30  jal         func_3274C0
label_31e96c:
    if (ctx->pc == 0x31E96Cu) {
        ctx->pc = 0x31E96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E968u;
        // 0x31e96c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E970u;
        goto label_31e970;
    }
    ctx->pc = 0x31E968u;
    SET_GPR_U32(ctx, 31, 0x31E970u);
    ctx->pc = 0x31E96Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E968u;
    // 0x31e96c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x31E968u, 0x31E970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E970u;
label_31e970:
    // 0x31e970: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x31e970u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_31e974:
    // 0x31e974: 0xc0c9d5e  jal         func_327578
label_31e978:
    if (ctx->pc == 0x31E978u) {
        ctx->pc = 0x31E978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E974u;
        // 0x31e978: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E97Cu;
        goto label_31e97c;
    }
    ctx->pc = 0x31E974u;
    SET_GPR_U32(ctx, 31, 0x31E97Cu);
    ctx->pc = 0x31E978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E974u;
    // 0x31e978: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x31E974u, 0x31E97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E97Cu;
label_31e97c:
    // 0x31e97c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x31e97cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_31e980:
    // 0x31e980: 0xc0c9d42  jal         func_327508
label_31e984:
    if (ctx->pc == 0x31E984u) {
        ctx->pc = 0x31E984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E980u;
        // 0x31e984: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E988u;
        goto label_31e988;
    }
    ctx->pc = 0x31E980u;
    SET_GPR_U32(ctx, 31, 0x31E988u);
    ctx->pc = 0x31E984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E980u;
    // 0x31e984: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x31E980u, 0x31E988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E988u;
label_31e988:
    // 0x31e988: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x31e988u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31e98c:
    // 0x31e98c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x31e98cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_31e990:
    // 0x31e990: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x31e990u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_31e994:
    // 0x31e994: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x31e994u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_31e998:
    // 0x31e998: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x31e998u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_31e99c:
    // 0x31e99c: 0x3e00008  jr          $ra
label_31e9a0:
    if (ctx->pc == 0x31E9A0u) {
        ctx->pc = 0x31E9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E99Cu;
        // 0x31e9a0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E9A4u;
        goto label_fallthrough_0x31e99c;
    }
    ctx->pc = 0x31E99Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31E9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E99Cu;
        // 0x31e9a0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31E99Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x31e99c:
    ctx->pc = 0x31E9A4u;
}
