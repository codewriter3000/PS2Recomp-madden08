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

// Function: sub_006CA548
// Address: 0x6ca548 - 0x6caeb8
void sub_006CA548_0x6ca548(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006CA548_0x6ca548");
#endif

    switch (ctx->pc) {
        case 0x6ca59cu: goto label_6ca59c;
        case 0x6ca5acu: goto label_6ca5ac;
        case 0x6ca5bcu: goto label_6ca5bc;
        case 0x6ca5ccu: goto label_6ca5cc;
        case 0x6ca5d8u: goto label_6ca5d8;
        case 0x6ca5e8u: goto label_6ca5e8;
        case 0x6ca5f4u: goto label_6ca5f4;
        case 0x6ca604u: goto label_6ca604;
        case 0x6ca620u: goto label_6ca620;
        case 0x6ca630u: goto label_6ca630;
        case 0x6ca640u: goto label_6ca640;
        case 0x6ca650u: goto label_6ca650;
        case 0x6ca660u: goto label_6ca660;
        case 0x6ca67cu: goto label_6ca67c;
        case 0x6ca68cu: goto label_6ca68c;
        case 0x6ca69cu: goto label_6ca69c;
        case 0x6ca6acu: goto label_6ca6ac;
        case 0x6ca700u: goto label_6ca700;
        case 0x6ca714u: goto label_6ca714;
        case 0x6ca724u: goto label_6ca724;
        case 0x6ca734u: goto label_6ca734;
        case 0x6ca744u: goto label_6ca744;
        case 0x6ca754u: goto label_6ca754;
        case 0x6ca764u: goto label_6ca764;
        case 0x6ca774u: goto label_6ca774;
        case 0x6ca784u: goto label_6ca784;
        case 0x6ca794u: goto label_6ca794;
        case 0x6ca7a4u: goto label_6ca7a4;
        case 0x6ca7b8u: goto label_6ca7b8;
        case 0x6ca7c8u: goto label_6ca7c8;
        case 0x6ca7d8u: goto label_6ca7d8;
        case 0x6ca7e8u: goto label_6ca7e8;
        case 0x6ca7f8u: goto label_6ca7f8;
        case 0x6ca808u: goto label_6ca808;
        case 0x6ca818u: goto label_6ca818;
        case 0x6ca820u: goto label_6ca820;
        case 0x6ca834u: goto label_6ca834;
        case 0x6ca844u: goto label_6ca844;
        case 0x6ca854u: goto label_6ca854;
        case 0x6ca86cu: goto label_6ca86c;
        case 0x6ca88cu: goto label_6ca88c;
        case 0x6ca8a8u: goto label_6ca8a8;
        case 0x6ca8b8u: goto label_6ca8b8;
        case 0x6ca8dcu: goto label_6ca8dc;
        case 0x6ca8ecu: goto label_6ca8ec;
        case 0x6ca930u: goto label_6ca930;
        case 0x6cad90u: goto label_6cad90;
        case 0x6cadb4u: goto label_6cadb4;
        case 0x6cadd8u: goto label_6cadd8;
        case 0x6cadf0u: goto label_6cadf0;
        case 0x6cae08u: goto label_6cae08;
        case 0x6cae18u: goto label_6cae18;
        case 0x6cae28u: goto label_6cae28;
        case 0x6cae3cu: goto label_6cae3c;
        case 0x6cae50u: goto label_6cae50;
        case 0x6cae64u: goto label_6cae64;
        case 0x6cae78u: goto label_6cae78;
        case 0x6cae8cu: goto label_6cae8c;
        default: break;
    }

    ctx->pc = 0x6ca548u;

    // 0x6ca548: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x6ca548u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x6ca54c: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6ca54cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6ca550: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6ca550u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6ca554: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6ca554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6ca558: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6ca558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6ca55c: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x6ca55cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6ca560: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6ca560u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6ca564: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6ca564u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ca568: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x6ca568u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ca56c: 0x2c62003d  sltiu       $v0, $v1, 0x3D
    ctx->pc = 0x6ca56cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)61) ? 1 : 0);
    // 0x6ca570: 0x10400248  beqz        $v0, . + 4 + (0x248 << 2)
    ctx->pc = 0x6CA570u;
    {
        const bool branch_taken_0x6ca570 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CA574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CA570u;
        // 0x6ca574: 0xa7a00010  sh          $zero, 0x10($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ca570) {
            ctx->pc = 0x6CAE94u;
            goto label_6cae94;
        }
    }
    ctx->pc = 0x6CA578u;
    // 0x6ca578: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6ca578u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6ca57c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6ca57cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6ca580: 0x24427c90  addiu       $v0, $v0, 0x7C90
    ctx->pc = 0x6ca580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31888));
    // 0x6ca584: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6ca584u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6ca588: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6ca588u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6ca58c: 0x800008  jr          $a0
    ctx->pc = 0x6CA58Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6CA594u: goto label_6ca594;
            case 0x6CA5A4u: goto label_6ca5a4;
            case 0x6CA5B4u: goto label_6ca5b4;
            case 0x6CA5C4u: goto label_6ca5c4;
            case 0x6CA5E0u: goto label_6ca5e0;
            case 0x6CA5FCu: goto label_6ca5fc;
            case 0x6CA60Cu: goto label_6ca60c;
            case 0x6CA618u: goto label_6ca618;
            case 0x6CA628u: goto label_6ca628;
            case 0x6CA638u: goto label_6ca638;
            case 0x6CA648u: goto label_6ca648;
            case 0x6CA658u: goto label_6ca658;
            case 0x6CA668u: goto label_6ca668;
            case 0x6CA684u: goto label_6ca684;
            case 0x6CA694u: goto label_6ca694;
            case 0x6CA6A4u: goto label_6ca6a4;
            case 0x6CA6B4u: goto label_6ca6b4;
            case 0x6CA708u: goto label_6ca708;
            case 0x6CA71Cu: goto label_6ca71c;
            case 0x6CA72Cu: goto label_6ca72c;
            case 0x6CA73Cu: goto label_6ca73c;
            case 0x6CA74Cu: goto label_6ca74c;
            case 0x6CA75Cu: goto label_6ca75c;
            case 0x6CA76Cu: goto label_6ca76c;
            case 0x6CA77Cu: goto label_6ca77c;
            case 0x6CA78Cu: goto label_6ca78c;
            case 0x6CA79Cu: goto label_6ca79c;
            case 0x6CA7ACu: goto label_6ca7ac;
            case 0x6CA7C0u: goto label_6ca7c0;
            case 0x6CA7D0u: goto label_6ca7d0;
            case 0x6CA7E0u: goto label_6ca7e0;
            case 0x6CA7F0u: goto label_6ca7f0;
            case 0x6CA800u: goto label_6ca800;
            case 0x6CA810u: goto label_6ca810;
            case 0x6CA82Cu: goto label_6ca82c;
            case 0x6CA83Cu: goto label_6ca83c;
            case 0x6CA84Cu: goto label_6ca84c;
            case 0x6CA85Cu: goto label_6ca85c;
            case 0x6CA8A0u: goto label_6ca8a0;
            case 0x6CA8B0u: goto label_6ca8b0;
            case 0x6CA8D4u: goto label_6ca8d4;
            case 0x6CA8E4u: goto label_6ca8e4;
            case 0x6CA8F4u: goto label_6ca8f4;
            case 0x6CA900u: goto label_6ca900;
            case 0x6CA90Cu: goto label_6ca90c;
            case 0x6CAD88u: goto label_6cad88;
            case 0x6CADA0u: goto label_6cada0;
            case 0x6CADC4u: goto label_6cadc4;
            case 0x6CADD0u: goto label_6cadd0;
            case 0x6CADE0u: goto label_6cade0;
            case 0x6CADFCu: goto label_6cadfc;
            case 0x6CAE10u: goto label_6cae10;
            case 0x6CAE30u: goto label_6cae30;
            case 0x6CAE44u: goto label_6cae44;
            case 0x6CAE58u: goto label_6cae58;
            case 0x6CAE6Cu: goto label_6cae6c;
            case 0x6CAE80u: goto label_6cae80;
            case 0x6CAE94u: goto label_6cae94;
            case 0x6CAE9Cu: goto label_6cae9c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CA58Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6CA594u;
label_6ca594:
    // 0x6ca594: 0xc1b2030  jal         func_6C80C0
    ctx->pc = 0x6CA594u;
    SET_GPR_U32(ctx, 31, 0x6CA59Cu);
    ctx->pc = 0x6C80C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C80C0u, 0x6CA594u, 0x6CA59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA59Cu;
label_6ca59c:
    // 0x6ca59c: 0x10000240  b           . + 4 + (0x240 << 2)
    ctx->pc = 0x6CA59Cu;
    {
        const bool branch_taken_0x6ca59c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CA5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CA59Cu;
        // 0x6ca5a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ca59c) {
            ctx->pc = 0x6CAEA0u;
            goto label_6caea0;
        }
    }
    ctx->pc = 0x6CA5A4u;
label_6ca5a4:
    // 0x6ca5a4: 0xc1b206e  jal         func_6C81B8
    ctx->pc = 0x6CA5A4u;
    SET_GPR_U32(ctx, 31, 0x6CA5ACu);
    ctx->pc = 0x6C81B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C81B8u, 0x6CA5A4u, 0x6CA5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA5ACu;
label_6ca5ac:
    // 0x6ca5ac: 0x1000023c  b           . + 4 + (0x23C << 2)
    ctx->pc = 0x6CA5ACu;
    {
        const bool branch_taken_0x6ca5ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CA5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CA5ACu;
        // 0x6ca5b0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ca5ac) {
            ctx->pc = 0x6CAEA0u;
            goto label_6caea0;
        }
    }
    ctx->pc = 0x6CA5B4u;
label_6ca5b4:
    // 0x6ca5b4: 0xc1b1f72  jal         func_6C7DC8
    ctx->pc = 0x6CA5B4u;
    SET_GPR_U32(ctx, 31, 0x6CA5BCu);
    ctx->pc = 0x6C7DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C7DC8u, 0x6CA5B4u, 0x6CA5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA5BCu;
label_6ca5bc:
    // 0x6ca5bc: 0x10000237  b           . + 4 + (0x237 << 2)
    ctx->pc = 0x6CA5BCu;
    {
        const bool branch_taken_0x6ca5bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CA5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CA5BCu;
        // 0x6ca5c0: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ca5bc) {
            ctx->pc = 0x6CAE9Cu;
            goto label_6cae9c;
        }
    }
    ctx->pc = 0x6CA5C4u;
label_6ca5c4:
    // 0x6ca5c4: 0xc0743bc  jal         func_1D0EF0
    ctx->pc = 0x6CA5C4u;
    SET_GPR_U32(ctx, 31, 0x6CA5CCu);
    ctx->pc = 0x6CA5C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CA5C4u;
    // 0x6ca5c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0EF0u, 0x6CA5C4u, 0x6CA5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA5CCu;
label_6ca5cc:
    // 0x6ca5cc: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x6ca5ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6ca5d0: 0xc1b2104  jal         func_6C8410
    ctx->pc = 0x6CA5D0u;
    SET_GPR_U32(ctx, 31, 0x6CA5D8u);
    ctx->pc = 0x6CA5D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CA5D0u;
    // 0x6ca5d4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C8410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C8410u, 0x6CA5D0u, 0x6CA5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA5D8u;
label_6ca5d8:
    // 0x6ca5d8: 0x10000230  b           . + 4 + (0x230 << 2)
    ctx->pc = 0x6CA5D8u;
    {
        const bool branch_taken_0x6ca5d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CA5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CA5D8u;
        // 0x6ca5dc: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ca5d8) {
            ctx->pc = 0x6CAE9Cu;
            goto label_6cae9c;
        }
    }
    ctx->pc = 0x6CA5E0u;
label_6ca5e0:
    // 0x6ca5e0: 0xc0743bc  jal         func_1D0EF0
    ctx->pc = 0x6CA5E0u;
    SET_GPR_U32(ctx, 31, 0x6CA5E8u);
    ctx->pc = 0x6CA5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CA5E0u;
    // 0x6ca5e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0EF0u, 0x6CA5E0u, 0x6CA5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA5E8u;
label_6ca5e8:
    // 0x6ca5e8: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x6ca5e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6ca5ec: 0xc1b214c  jal         func_6C8530
    ctx->pc = 0x6CA5ECu;
    SET_GPR_U32(ctx, 31, 0x6CA5F4u);
    ctx->pc = 0x6CA5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CA5ECu;
    // 0x6ca5f0: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C8530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C8530u, 0x6CA5ECu, 0x6CA5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA5F4u;
label_6ca5f4:
    // 0x6ca5f4: 0x1000022a  b           . + 4 + (0x22A << 2)
    ctx->pc = 0x6CA5F4u;
    {
        const bool branch_taken_0x6ca5f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CA5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CA5F4u;
        // 0x6ca5f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ca5f4) {
            ctx->pc = 0x6CAEA0u;
            goto label_6caea0;
        }
    }
    ctx->pc = 0x6CA5FCu;
label_6ca5fc:
    // 0x6ca5fc: 0xc1b2180  jal         func_6C8600
    ctx->pc = 0x6CA5FCu;
    SET_GPR_U32(ctx, 31, 0x6CA604u);
    ctx->pc = 0x6CA600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CA5FCu;
    // 0x6ca600: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C8600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C8600u, 0x6CA5FCu, 0x6CA604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA604u;
label_6ca604:
    // 0x6ca604: 0x10000226  b           . + 4 + (0x226 << 2)
    ctx->pc = 0x6CA604u;
    {
        const bool branch_taken_0x6ca604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CA608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CA604u;
        // 0x6ca608: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ca604) {
            ctx->pc = 0x6CAEA0u;
            goto label_6caea0;
        }
    }
    ctx->pc = 0x6CA60Cu;
label_6ca60c:
    // 0x6ca60c: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x6ca60cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x6ca610: 0x10000222  b           . + 4 + (0x222 << 2)
    ctx->pc = 0x6CA610u;
    {
        const bool branch_taken_0x6ca610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CA614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CA610u;
        // 0x6ca614: 0xaf82bc8c  sw          $v0, -0x4374($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294950028), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ca610) {
            ctx->pc = 0x6CAE9Cu;
            goto label_6cae9c;
        }
    }
    ctx->pc = 0x6CA618u;
label_6ca618:
    // 0x6ca618: 0xc1b21ae  jal         func_6C86B8
    ctx->pc = 0x6CA618u;
    SET_GPR_U32(ctx, 31, 0x6CA620u);
    ctx->pc = 0x6C86B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C86B8u, 0x6CA618u, 0x6CA620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA620u;
label_6ca620:
    // 0x6ca620: 0x1000021e  b           . + 4 + (0x21E << 2)
    ctx->pc = 0x6CA620u;
    {
        const bool branch_taken_0x6ca620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CA624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CA620u;
        // 0x6ca624: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ca620) {
            ctx->pc = 0x6CAE9Cu;
            goto label_6cae9c;
        }
    }
    ctx->pc = 0x6CA628u;
label_6ca628:
    // 0x6ca628: 0xc1b21b8  jal         func_6C86E0
    ctx->pc = 0x6CA628u;
    SET_GPR_U32(ctx, 31, 0x6CA630u);
    ctx->pc = 0x6C86E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C86E0u, 0x6CA628u, 0x6CA630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA630u;
label_6ca630:
    // 0x6ca630: 0x1000021b  b           . + 4 + (0x21B << 2)
    ctx->pc = 0x6CA630u;
    {
        const bool branch_taken_0x6ca630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CA634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CA630u;
        // 0x6ca634: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ca630) {
            ctx->pc = 0x6CAEA0u;
            goto label_6caea0;
        }
    }
    ctx->pc = 0x6CA638u;
label_6ca638:
    // 0x6ca638: 0xc1b21e6  jal         func_6C8798
    ctx->pc = 0x6CA638u;
    SET_GPR_U32(ctx, 31, 0x6CA640u);
    ctx->pc = 0x6C8798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C8798u, 0x6CA638u, 0x6CA640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA640u;
label_6ca640:
    // 0x6ca640: 0x10000216  b           . + 4 + (0x216 << 2)
    ctx->pc = 0x6CA640u;
    {
        const bool branch_taken_0x6ca640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CA644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CA640u;
        // 0x6ca644: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ca640) {
            ctx->pc = 0x6CAE9Cu;
            goto label_6cae9c;
        }
    }
    ctx->pc = 0x6CA648u;
label_6ca648:
    // 0x6ca648: 0xc1b21f4  jal         func_6C87D0
    ctx->pc = 0x6CA648u;
    SET_GPR_U32(ctx, 31, 0x6CA650u);
    ctx->pc = 0x6C87D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C87D0u, 0x6CA648u, 0x6CA650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA650u;
label_6ca650:
    // 0x6ca650: 0x10000213  b           . + 4 + (0x213 << 2)
    ctx->pc = 0x6CA650u;
    {
        const bool branch_taken_0x6ca650 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CA654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CA650u;
        // 0x6ca654: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ca650) {
            ctx->pc = 0x6CAEA0u;
            goto label_6caea0;
        }
    }
    ctx->pc = 0x6CA658u;
label_6ca658:
    // 0x6ca658: 0xc1b1f86  jal         func_6C7E18
    ctx->pc = 0x6CA658u;
    SET_GPR_U32(ctx, 31, 0x6CA660u);
    ctx->pc = 0x6C7E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C7E18u, 0x6CA658u, 0x6CA660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA660u;
label_6ca660:
    // 0x6ca660: 0x1000020e  b           . + 4 + (0x20E << 2)
    ctx->pc = 0x6CA660u;
    {
        const bool branch_taken_0x6ca660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CA664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CA660u;
        // 0x6ca664: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ca660) {
            ctx->pc = 0x6CAE9Cu;
            goto label_6cae9c;
        }
    }
    ctx->pc = 0x6CA668u;
label_6ca668:
    // 0x6ca668: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x6ca668u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6ca66c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x6ca66cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6ca670: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6ca670u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6ca674: 0xc1b1432  jal         func_6C50C8
    ctx->pc = 0x6CA674u;
    SET_GPR_U32(ctx, 31, 0x6CA67Cu);
    ctx->pc = 0x6CA678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CA674u;
    // 0x6ca678: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C50C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C50C8u, 0x6CA674u, 0x6CA67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA67Cu;
label_6ca67c:
    // 0x6ca67c: 0x10000208  b           . + 4 + (0x208 << 2)
    ctx->pc = 0x6CA67Cu;
    {
        const bool branch_taken_0x6ca67c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CA680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CA67Cu;
        // 0x6ca680: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ca67c) {
            ctx->pc = 0x6CAEA0u;
            goto label_6caea0;
        }
    }
    ctx->pc = 0x6CA684u;
label_6ca684:
    // 0x6ca684: 0xc1b221e  jal         func_6C8878
    ctx->pc = 0x6CA684u;
    SET_GPR_U32(ctx, 31, 0x6CA68Cu);
    ctx->pc = 0x6CA688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CA684u;
    // 0x6ca688: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C8878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C8878u, 0x6CA684u, 0x6CA68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA68Cu;
label_6ca68c:
    // 0x6ca68c: 0x10000203  b           . + 4 + (0x203 << 2)
    ctx->pc = 0x6CA68Cu;
    {
        const bool branch_taken_0x6ca68c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CA690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CA68Cu;
        // 0x6ca690: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ca68c) {
            ctx->pc = 0x6CAE9Cu;
            goto label_6cae9c;
        }
    }
    ctx->pc = 0x6CA694u;
label_6ca694:
    // 0x6ca694: 0xc1b2226  jal         func_6C8898
    ctx->pc = 0x6CA694u;
    SET_GPR_U32(ctx, 31, 0x6CA69Cu);
    ctx->pc = 0x6CA698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CA694u;
    // 0x6ca698: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C8898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C8898u, 0x6CA694u, 0x6CA69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA69Cu;
label_6ca69c:
    // 0x6ca69c: 0x100001ff  b           . + 4 + (0x1FF << 2)
    ctx->pc = 0x6CA69Cu;
    {
        const bool branch_taken_0x6ca69c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CA6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CA69Cu;
        // 0x6ca6a0: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ca69c) {
            ctx->pc = 0x6CAE9Cu;
            goto label_6cae9c;
        }
    }
    ctx->pc = 0x6CA6A4u;
label_6ca6a4:
    // 0x6ca6a4: 0xc1b2248  jal         func_6C8920
    ctx->pc = 0x6CA6A4u;
    SET_GPR_U32(ctx, 31, 0x6CA6ACu);
    ctx->pc = 0x6CA6A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CA6A4u;
    // 0x6ca6a8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C8920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C8920u, 0x6CA6A4u, 0x6CA6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA6ACu;
label_6ca6ac:
    // 0x6ca6ac: 0x100001fb  b           . + 4 + (0x1FB << 2)
    ctx->pc = 0x6CA6ACu;
    {
        const bool branch_taken_0x6ca6ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CA6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CA6ACu;
        // 0x6ca6b0: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ca6ac) {
            ctx->pc = 0x6CAE9Cu;
            goto label_6cae9c;
        }
    }
    ctx->pc = 0x6CA6B4u;
label_6ca6b4:
    // 0x6ca6b4: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x6ca6b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x6ca6b8: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x6ca6b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6ca6bc: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x6ca6bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6ca6c0: 0x8e070008  lw          $a3, 0x8($s0)
    ctx->pc = 0x6ca6c0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x6ca6c4: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x6ca6c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x6ca6c8: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x6ca6c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x6ca6cc: 0x8e0a0014  lw          $t2, 0x14($s0)
    ctx->pc = 0x6ca6ccu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x6ca6d0: 0x8e0b0018  lw          $t3, 0x18($s0)
    ctx->pc = 0x6ca6d0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x6ca6d4: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x6ca6d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x6ca6d8: 0x8e0c001c  lw          $t4, 0x1C($s0)
    ctx->pc = 0x6ca6d8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x6ca6dc: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x6ca6dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x6ca6e0: 0x8d490008  lw          $t1, 0x8($t2)
    ctx->pc = 0x6ca6e0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x6ca6e4: 0x8ce60008  lw          $a2, 0x8($a3)
    ctx->pc = 0x6ca6e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x6ca6e8: 0x8d6a0008  lw          $t2, 0x8($t3)
    ctx->pc = 0x6ca6e8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
    // 0x6ca6ec: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x6ca6ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6ca6f0: 0x8c470008  lw          $a3, 0x8($v0)
    ctx->pc = 0x6ca6f0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6ca6f4: 0x8c680008  lw          $t0, 0x8($v1)
    ctx->pc = 0x6ca6f4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6ca6f8: 0xc1b22a4  jal         func_6C8A90
    ctx->pc = 0x6CA6F8u;
    SET_GPR_U32(ctx, 31, 0x6CA700u);
    ctx->pc = 0x6CA6FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CA6F8u;
    // 0x6ca6fc: 0x8d8b0008  lw          $t3, 0x8($t4) (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C8A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C8A90u, 0x6CA6F8u, 0x6CA700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA700u;
label_6ca700:
    // 0x6ca700: 0x100001e7  b           . + 4 + (0x1E7 << 2)
    ctx->pc = 0x6CA700u;
    {
        const bool branch_taken_0x6ca700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CA704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CA700u;
        // 0x6ca704: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ca700) {
            ctx->pc = 0x6CAEA0u;
            goto label_6caea0;
        }
    }
    ctx->pc = 0x6CA708u;
label_6ca708:
    // 0x6ca708: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x6ca708u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6ca70c: 0xc1b245c  jal         func_6C9170
    ctx->pc = 0x6CA70Cu;
    SET_GPR_U32(ctx, 31, 0x6CA714u);
    ctx->pc = 0x6CA710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CA70Cu;
    // 0x6ca710: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C9170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9170u, 0x6CA70Cu, 0x6CA714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA714u;
label_6ca714:
    // 0x6ca714: 0x100001e1  b           . + 4 + (0x1E1 << 2)
    ctx->pc = 0x6CA714u;
    {
        const bool branch_taken_0x6ca714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CA718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CA714u;
        // 0x6ca718: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ca714) {
            ctx->pc = 0x6CAE9Cu;
            goto label_6cae9c;
        }
    }
    ctx->pc = 0x6CA71Cu;
label_6ca71c:
    // 0x6ca71c: 0xc1b24c2  jal         func_6C9308
    ctx->pc = 0x6CA71Cu;
    SET_GPR_U32(ctx, 31, 0x6CA724u);
    ctx->pc = 0x6CA720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CA71Cu;
    // 0x6ca720: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C9308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9308u, 0x6CA71Cu, 0x6CA724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA724u;
label_6ca724:
    // 0x6ca724: 0x100001dd  b           . + 4 + (0x1DD << 2)
    ctx->pc = 0x6CA724u;
    {
        const bool branch_taken_0x6ca724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CA728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CA724u;
        // 0x6ca728: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ca724) {
            ctx->pc = 0x6CAE9Cu;
            goto label_6cae9c;
        }
    }
    ctx->pc = 0x6CA72Cu;
label_6ca72c:
    // 0x6ca72c: 0xc1b2502  jal         func_6C9408
    ctx->pc = 0x6CA72Cu;
    SET_GPR_U32(ctx, 31, 0x6CA734u);
    ctx->pc = 0x6CA730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CA72Cu;
    // 0x6ca730: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C9408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9408u, 0x6CA72Cu, 0x6CA734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA734u;
label_6ca734:
    // 0x6ca734: 0x100001d9  b           . + 4 + (0x1D9 << 2)
    ctx->pc = 0x6CA734u;
    {
        const bool branch_taken_0x6ca734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CA738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CA734u;
        // 0x6ca738: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ca734) {
            ctx->pc = 0x6CAE9Cu;
            goto label_6cae9c;
        }
    }
    ctx->pc = 0x6CA73Cu;
label_6ca73c:
    // 0x6ca73c: 0xc1b26fc  jal         func_6C9BF0
    ctx->pc = 0x6CA73Cu;
    SET_GPR_U32(ctx, 31, 0x6CA744u);
    ctx->pc = 0x6C9BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9BF0u, 0x6CA73Cu, 0x6CA744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA744u;
label_6ca744:
    // 0x6ca744: 0x100001d5  b           . + 4 + (0x1D5 << 2)
    ctx->pc = 0x6CA744u;
    {
        const bool branch_taken_0x6ca744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CA748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CA744u;
        // 0x6ca748: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ca744) {
            ctx->pc = 0x6CAE9Cu;
            goto label_6cae9c;
        }
    }
    ctx->pc = 0x6CA74Cu;
label_6ca74c:
    // 0x6ca74c: 0xc1b2528  jal         func_6C94A0
    ctx->pc = 0x6CA74Cu;
    SET_GPR_U32(ctx, 31, 0x6CA754u);
    ctx->pc = 0x6CA750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CA74Cu;
    // 0x6ca750: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C94A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C94A0u, 0x6CA74Cu, 0x6CA754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA754u;
label_6ca754:
    // 0x6ca754: 0x100001d1  b           . + 4 + (0x1D1 << 2)
    ctx->pc = 0x6CA754u;
    {
        const bool branch_taken_0x6ca754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CA758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CA754u;
        // 0x6ca758: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ca754) {
            ctx->pc = 0x6CAE9Cu;
            goto label_6cae9c;
        }
    }
    ctx->pc = 0x6CA75Cu;
label_6ca75c:
    // 0x6ca75c: 0xc1b2618  jal         func_6C9860
    ctx->pc = 0x6CA75Cu;
    SET_GPR_U32(ctx, 31, 0x6CA764u);
    ctx->pc = 0x6CA760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CA75Cu;
    // 0x6ca760: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C9860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9860u, 0x6CA75Cu, 0x6CA764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA764u;
label_6ca764:
    // 0x6ca764: 0x100001cd  b           . + 4 + (0x1CD << 2)
    ctx->pc = 0x6CA764u;
    {
        const bool branch_taken_0x6ca764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CA768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CA764u;
        // 0x6ca768: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ca764) {
            ctx->pc = 0x6CAE9Cu;
            goto label_6cae9c;
        }
    }
    ctx->pc = 0x6CA76Cu;
label_6ca76c:
    // 0x6ca76c: 0xc0a1756  jal         func_285D58
    ctx->pc = 0x6CA76Cu;
    SET_GPR_U32(ctx, 31, 0x6CA774u);
    ctx->pc = 0x6CA770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CA76Cu;
    // 0x6ca770: 0x92040000  lbu         $a0, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x285D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x285D58u, 0x6CA76Cu, 0x6CA774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA774u;
label_6ca774:
    // 0x6ca774: 0x100001ca  b           . + 4 + (0x1CA << 2)
    ctx->pc = 0x6CA774u;
    {
        const bool branch_taken_0x6ca774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CA778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CA774u;
        // 0x6ca778: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ca774) {
            ctx->pc = 0x6CAEA0u;
            goto label_6caea0;
        }
    }
    ctx->pc = 0x6CA77Cu;
label_6ca77c:
    // 0x6ca77c: 0xc1b2546  jal         func_6C9518
    ctx->pc = 0x6CA77Cu;
    SET_GPR_U32(ctx, 31, 0x6CA784u);
    ctx->pc = 0x6C9518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9518u, 0x6CA77Cu, 0x6CA784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA784u;
label_6ca784:
    // 0x6ca784: 0x100001c5  b           . + 4 + (0x1C5 << 2)
    ctx->pc = 0x6CA784u;
    {
        const bool branch_taken_0x6ca784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CA788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CA784u;
        // 0x6ca788: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ca784) {
            ctx->pc = 0x6CAE9Cu;
            goto label_6cae9c;
        }
    }
    ctx->pc = 0x6CA78Cu;
label_6ca78c:
    // 0x6ca78c: 0xc063bd4  jal         func_18EF50
    ctx->pc = 0x6CA78Cu;
    SET_GPR_U32(ctx, 31, 0x6CA794u);
    ctx->pc = 0x6CA790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CA78Cu;
    // 0x6ca790: 0x92040000  lbu         $a0, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18EF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18EF50u, 0x6CA78Cu, 0x6CA794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA794u;
label_6ca794:
    // 0x6ca794: 0x100001c2  b           . + 4 + (0x1C2 << 2)
    ctx->pc = 0x6CA794u;
    {
        const bool branch_taken_0x6ca794 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CA798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CA794u;
        // 0x6ca798: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ca794) {
            ctx->pc = 0x6CAEA0u;
            goto label_6caea0;
        }
    }
    ctx->pc = 0x6CA79Cu;
label_6ca79c:
    // 0x6ca79c: 0xc1b2562  jal         func_6C9588
    ctx->pc = 0x6CA79Cu;
    SET_GPR_U32(ctx, 31, 0x6CA7A4u);
    ctx->pc = 0x6CA7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CA79Cu;
    // 0x6ca7a0: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C9588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9588u, 0x6CA79Cu, 0x6CA7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA7A4u;
label_6ca7a4:
    // 0x6ca7a4: 0x100001be  b           . + 4 + (0x1BE << 2)
    ctx->pc = 0x6CA7A4u;
    {
        const bool branch_taken_0x6ca7a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CA7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CA7A4u;
        // 0x6ca7a8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ca7a4) {
            ctx->pc = 0x6CAEA0u;
            goto label_6caea0;
        }
    }
    ctx->pc = 0x6CA7ACu;
label_6ca7ac:
    // 0x6ca7ac: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x6ca7acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6ca7b0: 0xc1b25f8  jal         func_6C97E0
    ctx->pc = 0x6CA7B0u;
    SET_GPR_U32(ctx, 31, 0x6CA7B8u);
    ctx->pc = 0x6CA7B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CA7B0u;
    // 0x6ca7b4: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C97E0u, 0x6CA7B0u, 0x6CA7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA7B8u;
label_6ca7b8:
    // 0x6ca7b8: 0x100001b9  b           . + 4 + (0x1B9 << 2)
    ctx->pc = 0x6CA7B8u;
    {
        const bool branch_taken_0x6ca7b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CA7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CA7B8u;
        // 0x6ca7bc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ca7b8) {
            ctx->pc = 0x6CAEA0u;
            goto label_6caea0;
        }
    }
    ctx->pc = 0x6CA7C0u;
label_6ca7c0:
    // 0x6ca7c0: 0xc1a0dd0  jal         func_683740
    ctx->pc = 0x6CA7C0u;
    SET_GPR_U32(ctx, 31, 0x6CA7C8u);
    ctx->pc = 0x683740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683740u, 0x6CA7C0u, 0x6CA7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA7C8u;
label_6ca7c8:
    // 0x6ca7c8: 0x100001b4  b           . + 4 + (0x1B4 << 2)
    ctx->pc = 0x6CA7C8u;
    {
        const bool branch_taken_0x6ca7c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CA7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CA7C8u;
        // 0x6ca7cc: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ca7c8) {
            ctx->pc = 0x6CAE9Cu;
            goto label_6cae9c;
        }
    }
    ctx->pc = 0x6CA7D0u;
label_6ca7d0:
    // 0x6ca7d0: 0xc1b2606  jal         func_6C9818
    ctx->pc = 0x6CA7D0u;
    SET_GPR_U32(ctx, 31, 0x6CA7D8u);
    ctx->pc = 0x6C9818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9818u, 0x6CA7D0u, 0x6CA7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA7D8u;
label_6ca7d8:
    // 0x6ca7d8: 0x100001b0  b           . + 4 + (0x1B0 << 2)
    ctx->pc = 0x6CA7D8u;
    {
        const bool branch_taken_0x6ca7d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CA7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CA7D8u;
        // 0x6ca7dc: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ca7d8) {
            ctx->pc = 0x6CAE9Cu;
            goto label_6cae9c;
        }
    }
    ctx->pc = 0x6CA7E0u;
label_6ca7e0:
    // 0x6ca7e0: 0xc1b25c4  jal         func_6C9710
    ctx->pc = 0x6CA7E0u;
    SET_GPR_U32(ctx, 31, 0x6CA7E8u);
    ctx->pc = 0x6CA7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CA7E0u;
    // 0x6ca7e4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C9710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9710u, 0x6CA7E0u, 0x6CA7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA7E8u;
label_6ca7e8:
    // 0x6ca7e8: 0x100001ac  b           . + 4 + (0x1AC << 2)
    ctx->pc = 0x6CA7E8u;
    {
        const bool branch_taken_0x6ca7e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CA7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CA7E8u;
        // 0x6ca7ec: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ca7e8) {
            ctx->pc = 0x6CAE9Cu;
            goto label_6cae9c;
        }
    }
    ctx->pc = 0x6CA7F0u;
label_6ca7f0:
    // 0x6ca7f0: 0xc1b25d8  jal         func_6C9760
    ctx->pc = 0x6CA7F0u;
    SET_GPR_U32(ctx, 31, 0x6CA7F8u);
    ctx->pc = 0x6CA7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CA7F0u;
    // 0x6ca7f4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C9760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9760u, 0x6CA7F0u, 0x6CA7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA7F8u;
label_6ca7f8:
    // 0x6ca7f8: 0x100001a8  b           . + 4 + (0x1A8 << 2)
    ctx->pc = 0x6CA7F8u;
    {
        const bool branch_taken_0x6ca7f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CA7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CA7F8u;
        // 0x6ca7fc: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ca7f8) {
            ctx->pc = 0x6CAE9Cu;
            goto label_6cae9c;
        }
    }
    ctx->pc = 0x6CA800u;
label_6ca800:
    // 0x6ca800: 0xc1b25ec  jal         func_6C97B0
    ctx->pc = 0x6CA800u;
    SET_GPR_U32(ctx, 31, 0x6CA808u);
    ctx->pc = 0x6CA804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CA800u;
    // 0x6ca804: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C97B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C97B0u, 0x6CA800u, 0x6CA808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA808u;
label_6ca808:
    // 0x6ca808: 0x100001a4  b           . + 4 + (0x1A4 << 2)
    ctx->pc = 0x6CA808u;
    {
        const bool branch_taken_0x6ca808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CA80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CA808u;
        // 0x6ca80c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ca808) {
            ctx->pc = 0x6CAE9Cu;
            goto label_6cae9c;
        }
    }
    ctx->pc = 0x6CA810u;
label_6ca810:
    // 0x6ca810: 0xc1b271c  jal         func_6C9C70
    ctx->pc = 0x6CA810u;
    SET_GPR_U32(ctx, 31, 0x6CA818u);
    ctx->pc = 0x6C9C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9C70u, 0x6CA810u, 0x6CA818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA818u;
label_6ca818:
    // 0x6ca818: 0xc1b271e  jal         func_6C9C78
    ctx->pc = 0x6CA818u;
    SET_GPR_U32(ctx, 31, 0x6CA820u);
    ctx->pc = 0x6CA81Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CA818u;
    // 0x6ca81c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C9C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9C78u, 0x6CA818u, 0x6CA820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA820u;
label_6ca820:
    // 0x6ca820: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x6ca820u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x6ca824: 0x1000019d  b           . + 4 + (0x19D << 2)
    ctx->pc = 0x6CA824u;
    {
        const bool branch_taken_0x6ca824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CA828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CA824u;
        // 0x6ca828: 0xae300000  sw          $s0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ca824) {
            ctx->pc = 0x6CAE9Cu;
            goto label_6cae9c;
        }
    }
    ctx->pc = 0x6CA82Cu;
label_6ca82c:
    // 0x6ca82c: 0xc1b271e  jal         func_6C9C78
    ctx->pc = 0x6CA82Cu;
    SET_GPR_U32(ctx, 31, 0x6CA834u);
    ctx->pc = 0x6C9C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9C78u, 0x6CA82Cu, 0x6CA834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA834u;
label_6ca834:
    // 0x6ca834: 0x10000199  b           . + 4 + (0x199 << 2)
    ctx->pc = 0x6CA834u;
    {
        const bool branch_taken_0x6ca834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CA838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CA834u;
        // 0x6ca838: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ca834) {
            ctx->pc = 0x6CAE9Cu;
            goto label_6cae9c;
        }
    }
    ctx->pc = 0x6CA83Cu;
label_6ca83c:
    // 0x6ca83c: 0xc1b274c  jal         func_6C9D30
    ctx->pc = 0x6CA83Cu;
    SET_GPR_U32(ctx, 31, 0x6CA844u);
    ctx->pc = 0x6C9D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9D30u, 0x6CA83Cu, 0x6CA844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA844u;
label_6ca844:
    // 0x6ca844: 0x10000195  b           . + 4 + (0x195 << 2)
    ctx->pc = 0x6CA844u;
    {
        const bool branch_taken_0x6ca844 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CA848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CA844u;
        // 0x6ca848: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ca844) {
            ctx->pc = 0x6CAE9Cu;
            goto label_6cae9c;
        }
    }
    ctx->pc = 0x6CA84Cu;
label_6ca84c:
    // 0x6ca84c: 0xc1b1ff4  jal         func_6C7FD0
    ctx->pc = 0x6CA84Cu;
    SET_GPR_U32(ctx, 31, 0x6CA854u);
    ctx->pc = 0x6C7FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C7FD0u, 0x6CA84Cu, 0x6CA854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA854u;
label_6ca854:
    // 0x6ca854: 0x10000191  b           . + 4 + (0x191 << 2)
    ctx->pc = 0x6CA854u;
    {
        const bool branch_taken_0x6ca854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CA858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CA854u;
        // 0x6ca858: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ca854) {
            ctx->pc = 0x6CAE9Cu;
            goto label_6cae9c;
        }
    }
    ctx->pc = 0x6CA85Cu;
label_6ca85c:
    // 0x6ca85c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x6ca85cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6ca860: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x6ca860u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x6ca864: 0xc1a0d80  jal         func_683600
    ctx->pc = 0x6CA864u;
    SET_GPR_U32(ctx, 31, 0x6CA86Cu);
    ctx->pc = 0x6CA868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CA864u;
    // 0x6ca868: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683600u, 0x6CA864u, 0x6CA86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA86Cu;
label_6ca86c:
    // 0x6ca86c: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x6ca86cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x6ca870: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x6CA870u;
    {
        const bool branch_taken_0x6ca870 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6CA874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CA870u;
        // 0x6ca874: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ca870) {
            ctx->pc = 0x6CA890u;
            goto label_6ca890;
        }
    }
    ctx->pc = 0x6CA878u;
    // 0x6ca878: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6ca878u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6ca87c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6ca87cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ca880: 0x24a57b60  addiu       $a1, $a1, 0x7B60
    ctx->pc = 0x6ca880u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31584));
    // 0x6ca884: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6CA884u;
    SET_GPR_U32(ctx, 31, 0x6CA88Cu);
    ctx->pc = 0x6CA888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CA884u;
    // 0x6ca888: 0x27a60014  addiu       $a2, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6CA884u, 0x6CA88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA88Cu;
label_6ca88c:
    // 0x6ca88c: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x6ca88cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_6ca890:
    // 0x6ca890: 0x10400182  beqz        $v0, . + 4 + (0x182 << 2)
    ctx->pc = 0x6CA890u;
    {
        const bool branch_taken_0x6ca890 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CA894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CA890u;
        // 0x6ca894: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ca890) {
            ctx->pc = 0x6CAE9Cu;
            goto label_6cae9c;
        }
    }
    ctx->pc = 0x6CA898u;
    // 0x6ca898: 0x10000180  b           . + 4 + (0x180 << 2)
    ctx->pc = 0x6CA898u;
    {
        const bool branch_taken_0x6ca898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CA89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CA898u;
        // 0x6ca89c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ca898) {
            ctx->pc = 0x6CAE9Cu;
            goto label_6cae9c;
        }
    }
    ctx->pc = 0x6CA8A0u;
label_6ca8a0:
    // 0x6ca8a0: 0xc1b1fa4  jal         func_6C7E90
    ctx->pc = 0x6CA8A0u;
    SET_GPR_U32(ctx, 31, 0x6CA8A8u);
    ctx->pc = 0x6CA8A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CA8A0u;
    // 0x6ca8a4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C7E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C7E90u, 0x6CA8A0u, 0x6CA8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA8A8u;
label_6ca8a8:
    // 0x6ca8a8: 0x1000017c  b           . + 4 + (0x17C << 2)
    ctx->pc = 0x6CA8A8u;
    {
        const bool branch_taken_0x6ca8a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CA8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CA8A8u;
        // 0x6ca8ac: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ca8a8) {
            ctx->pc = 0x6CAE9Cu;
            goto label_6cae9c;
        }
    }
    ctx->pc = 0x6CA8B0u;
label_6ca8b0:
    // 0x6ca8b0: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x6CA8B0u;
    SET_GPR_U32(ctx, 31, 0x6CA8B8u);
    ctx->pc = 0x6CA8B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CA8B0u;
    // 0x6ca8b4: 0x2404007a  addiu       $a0, $zero, 0x7A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x6CA8B0u, 0x6CA8B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA8B8u;
label_6ca8b8:
    // 0x6ca8b8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6CA8B8u;
    {
        const bool branch_taken_0x6ca8b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6CA8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CA8B8u;
        // 0x6ca8bc: 0x8f82bc98  lw          $v0, -0x4368($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950040)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ca8b8) {
            ctx->pc = 0x6CA8CCu;
            goto label_6ca8cc;
        }
    }
    ctx->pc = 0x6CA8C0u;
    // 0x6ca8c0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x6ca8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6ca8c4: 0x10000175  b           . + 4 + (0x175 << 2)
    ctx->pc = 0x6CA8C4u;
    {
        const bool branch_taken_0x6ca8c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CA8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CA8C4u;
        // 0x6ca8c8: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ca8c4) {
            ctx->pc = 0x6CAE9Cu;
            goto label_6cae9c;
        }
    }
    ctx->pc = 0x6CA8CCu;
label_6ca8cc:
    // 0x6ca8cc: 0x10000173  b           . + 4 + (0x173 << 2)
    ctx->pc = 0x6CA8CCu;
    {
        const bool branch_taken_0x6ca8cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CA8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CA8CCu;
        // 0x6ca8d0: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ca8cc) {
            ctx->pc = 0x6CAE9Cu;
            goto label_6cae9c;
        }
    }
    ctx->pc = 0x6CA8D4u;
label_6ca8d4:
    // 0x6ca8d4: 0xc06a246  jal         func_1A8918
    ctx->pc = 0x6CA8D4u;
    SET_GPR_U32(ctx, 31, 0x6CA8DCu);
    ctx->pc = 0x6CA8D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CA8D4u;
    // 0x6ca8d8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8918u, 0x6CA8D4u, 0x6CA8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA8DCu;
label_6ca8dc:
    // 0x6ca8dc: 0x10000170  b           . + 4 + (0x170 << 2)
    ctx->pc = 0x6CA8DCu;
    {
        const bool branch_taken_0x6ca8dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CA8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CA8DCu;
        // 0x6ca8e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ca8dc) {
            ctx->pc = 0x6CAEA0u;
            goto label_6caea0;
        }
    }
    ctx->pc = 0x6CA8E4u;
label_6ca8e4:
    // 0x6ca8e4: 0xc1b7c88  jal         func_6DF220
    ctx->pc = 0x6CA8E4u;
    SET_GPR_U32(ctx, 31, 0x6CA8ECu);
    ctx->pc = 0x6DF220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DF220u, 0x6CA8E4u, 0x6CA8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA8ECu;
label_6ca8ec:
    // 0x6ca8ec: 0x1000016c  b           . + 4 + (0x16C << 2)
    ctx->pc = 0x6CA8ECu;
    {
        const bool branch_taken_0x6ca8ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CA8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CA8ECu;
        // 0x6ca8f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ca8ec) {
            ctx->pc = 0x6CAEA0u;
            goto label_6caea0;
        }
    }
    ctx->pc = 0x6CA8F4u;
label_6ca8f4:
    // 0x6ca8f4: 0x8f82bc9c  lw          $v0, -0x4364($gp)
    ctx->pc = 0x6ca8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950044)));
    // 0x6ca8f8: 0x10000168  b           . + 4 + (0x168 << 2)
    ctx->pc = 0x6CA8F8u;
    {
        const bool branch_taken_0x6ca8f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CA8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CA8F8u;
        // 0x6ca8fc: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ca8f8) {
            ctx->pc = 0x6CAE9Cu;
            goto label_6cae9c;
        }
    }
    ctx->pc = 0x6CA900u;
label_6ca900:
    // 0x6ca900: 0x8f82bca0  lw          $v0, -0x4360($gp)
    ctx->pc = 0x6ca900u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950048)));
    // 0x6ca904: 0x10000165  b           . + 4 + (0x165 << 2)
    ctx->pc = 0x6CA904u;
    {
        const bool branch_taken_0x6ca904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CA908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CA904u;
        // 0x6ca908: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ca904) {
            ctx->pc = 0x6CAE9Cu;
            goto label_6cae9c;
        }
    }
    ctx->pc = 0x6CA90Cu;
label_6ca90c:
    // 0x6ca90c: 0x8f84bca8  lw          $a0, -0x4358($gp)
    ctx->pc = 0x6ca90cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950056)));
    // 0x6ca910: 0x41027  nor         $v0, $zero, $a0
    ctx->pc = 0x6ca910u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 4)));
    // 0x6ca914: 0x217c2  srl         $v0, $v0, 31
    ctx->pc = 0x6ca914u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x6ca918: 0x10400160  beqz        $v0, . + 4 + (0x160 << 2)
    ctx->pc = 0x6CA918u;
    {
        const bool branch_taken_0x6ca918 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CA91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CA918u;
        // 0x6ca91c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ca918) {
            ctx->pc = 0x6CAE9Cu;
            goto label_6cae9c;
        }
    }
    ctx->pc = 0x6CA920u;
    // 0x6ca920: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x6ca920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6ca924: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6ca924u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6ca928: 0xc1b8f54  jal         func_6E3D50
    ctx->pc = 0x6CA928u;
    SET_GPR_U32(ctx, 31, 0x6CA930u);
    ctx->pc = 0x6CA92Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CA928u;
    // 0x6ca92c: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3D50u, 0x6CA928u, 0x6CA930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA930u;
label_6ca930:
    // 0x6ca930: 0x8f83bca4  lw          $v1, -0x435C($gp)
    ctx->pc = 0x6ca930u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950052)));
    // 0x6ca934: 0x2c620011  sltiu       $v0, $v1, 0x11
    ctx->pc = 0x6ca934u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x6ca938: 0x10400109  beqz        $v0, . + 4 + (0x109 << 2)
    ctx->pc = 0x6CA938u;
    {
        const bool branch_taken_0x6ca938 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CA93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CA938u;
        // 0x6ca93c: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ca938) {
            ctx->pc = 0x6CAD60u;
            goto label_6cad60;
        }
    }
    ctx->pc = 0x6CA940u;
    // 0x6ca940: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6ca940u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6ca944: 0x24427d90  addiu       $v0, $v0, 0x7D90
    ctx->pc = 0x6ca944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32144));
    // 0x6ca948: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6ca948u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6ca94c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6ca94cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6ca950: 0x800008  jr          $a0
    ctx->pc = 0x6CA950u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6CA958u: goto label_6ca958;
            case 0x6CA998u: goto label_6ca998;
            case 0x6CA9D0u: goto label_6ca9d0;
            case 0x6CAA08u: goto label_6caa08;
            case 0x6CAA58u: goto label_6caa58;
            case 0x6CAA98u: goto label_6caa98;
            case 0x6CAAC0u: goto label_6caac0;
            case 0x6CAB00u: goto label_6cab00;
            case 0x6CAB28u: goto label_6cab28;
            case 0x6CAB78u: goto label_6cab78;
            case 0x6CABC0u: goto label_6cabc0;
            case 0x6CAC08u: goto label_6cac08;
            case 0x6CAC58u: goto label_6cac58;
            case 0x6CAC90u: goto label_6cac90;
            case 0x6CACD8u: goto label_6cacd8;
            case 0x6CAD10u: goto label_6cad10;
            case 0x6CAD38u: goto label_6cad38;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CA950u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6CA958u;
label_6ca958:
    // 0x6ca958: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x6ca958u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6ca95c: 0x3c04008e  lui         $a0, 0x8E
    ctx->pc = 0x6ca95cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)142 << 16));
    // 0x6ca960: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x6ca960u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6ca964: 0x24877b88  addiu       $a3, $a0, 0x7B88
    ctx->pc = 0x6ca964u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 31624));
    // 0x6ca968: 0x68e20007  ldl         $v0, 0x7($a3)
    ctx->pc = 0x6ca968u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6ca96c: 0x6ce20000  ldr         $v0, 0x0($a3)
    ctx->pc = 0x6ca96cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6ca970: 0x88e5000b  lwl         $a1, 0xB($a3)
    ctx->pc = 0x6ca970u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x6ca974: 0x98e50008  lwr         $a1, 0x8($a3)
    ctx->pc = 0x6ca974u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x6ca978: 0x80e6000c  lb          $a2, 0xC($a3)
    ctx->pc = 0x6ca978u;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x8E7B94u));
    // 0x6ca97c: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x6ca97cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ca980: 0xb4620000  sdr         $v0, 0x0($v1)
    ctx->pc = 0x6ca980u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ca984: 0xa865000b  swl         $a1, 0xB($v1)
    ctx->pc = 0x6ca984u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6ca988: 0xb8650008  swr         $a1, 0x8($v1)
    ctx->pc = 0x6ca988u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6ca98c: 0xa066000c  sb          $a2, 0xC($v1)
    ctx->pc = 0x6ca98cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 12), (uint8_t)GPR_U32(ctx, 6));
    // 0x6ca990: 0x10000143  b           . + 4 + (0x143 << 2)
    ctx->pc = 0x6CA990u;
    {
        const bool branch_taken_0x6ca990 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CA994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CA990u;
        // 0x6ca994: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ca990) {
            ctx->pc = 0x6CAEA0u;
            goto label_6caea0;
        }
    }
    ctx->pc = 0x6CA998u;
label_6ca998:
    // 0x6ca998: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x6ca998u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6ca99c: 0x3c04008e  lui         $a0, 0x8E
    ctx->pc = 0x6ca99cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)142 << 16));
    // 0x6ca9a0: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x6ca9a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6ca9a4: 0x24877b98  addiu       $a3, $a0, 0x7B98
    ctx->pc = 0x6ca9a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 31640));
    // 0x6ca9a8: 0x68e20007  ldl         $v0, 0x7($a3)
    ctx->pc = 0x6ca9a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6ca9ac: 0x6ce20000  ldr         $v0, 0x0($a3)
    ctx->pc = 0x6ca9acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6ca9b0: 0x80e50008  lb          $a1, 0x8($a3)
    ctx->pc = 0x6ca9b0u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x8E7BA0u));
    // 0x6ca9b4: 0x80e60009  lb          $a2, 0x9($a3)
    ctx->pc = 0x6ca9b4u;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x8E7BA1u));
    // 0x6ca9b8: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x6ca9b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ca9bc: 0xb4620000  sdr         $v0, 0x0($v1)
    ctx->pc = 0x6ca9bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ca9c0: 0xa0650008  sb          $a1, 0x8($v1)
    ctx->pc = 0x6ca9c0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 5));
    // 0x6ca9c4: 0xa0660009  sb          $a2, 0x9($v1)
    ctx->pc = 0x6ca9c4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 9), (uint8_t)GPR_U32(ctx, 6));
    // 0x6ca9c8: 0x10000135  b           . + 4 + (0x135 << 2)
    ctx->pc = 0x6CA9C8u;
    {
        const bool branch_taken_0x6ca9c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CA9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CA9C8u;
        // 0x6ca9cc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ca9c8) {
            ctx->pc = 0x6CAEA0u;
            goto label_6caea0;
        }
    }
    ctx->pc = 0x6CA9D0u;
label_6ca9d0:
    // 0x6ca9d0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x6ca9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6ca9d4: 0x3c04008e  lui         $a0, 0x8E
    ctx->pc = 0x6ca9d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)142 << 16));
    // 0x6ca9d8: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x6ca9d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6ca9dc: 0x24877ba8  addiu       $a3, $a0, 0x7BA8
    ctx->pc = 0x6ca9dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 31656));
    // 0x6ca9e0: 0x68e20007  ldl         $v0, 0x7($a3)
    ctx->pc = 0x6ca9e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6ca9e4: 0x6ce20000  ldr         $v0, 0x0($a3)
    ctx->pc = 0x6ca9e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6ca9e8: 0x80e50008  lb          $a1, 0x8($a3)
    ctx->pc = 0x6ca9e8u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x8E7BB0u));
    // 0x6ca9ec: 0x80e60009  lb          $a2, 0x9($a3)
    ctx->pc = 0x6ca9ecu;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x8E7BB1u));
    // 0x6ca9f0: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x6ca9f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ca9f4: 0xb4620000  sdr         $v0, 0x0($v1)
    ctx->pc = 0x6ca9f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ca9f8: 0xa0650008  sb          $a1, 0x8($v1)
    ctx->pc = 0x6ca9f8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 5));
    // 0x6ca9fc: 0xa0660009  sb          $a2, 0x9($v1)
    ctx->pc = 0x6ca9fcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 9), (uint8_t)GPR_U32(ctx, 6));
    // 0x6caa00: 0x10000127  b           . + 4 + (0x127 << 2)
    ctx->pc = 0x6CAA00u;
    {
        const bool branch_taken_0x6caa00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CAA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CAA00u;
        // 0x6caa04: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6caa00) {
            ctx->pc = 0x6CAEA0u;
            goto label_6caea0;
        }
    }
    ctx->pc = 0x6CAA08u;
label_6caa08:
    // 0x6caa08: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x6caa08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6caa0c: 0x3c04008e  lui         $a0, 0x8E
    ctx->pc = 0x6caa0cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)142 << 16));
    // 0x6caa10: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x6caa10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6caa14: 0x24877bb8  addiu       $a3, $a0, 0x7BB8
    ctx->pc = 0x6caa14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 31672));
    // 0x6caa18: 0x68e20007  ldl         $v0, 0x7($a3)
    ctx->pc = 0x6caa18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6caa1c: 0x6ce20000  ldr         $v0, 0x0($a3)
    ctx->pc = 0x6caa1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6caa20: 0x88e5000b  lwl         $a1, 0xB($a3)
    ctx->pc = 0x6caa20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x6caa24: 0x98e50008  lwr         $a1, 0x8($a3)
    ctx->pc = 0x6caa24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x6caa28: 0x80e6000c  lb          $a2, 0xC($a3)
    ctx->pc = 0x6caa28u;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x8E7BC4u));
    // 0x6caa2c: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x6caa2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6caa30: 0xb4620000  sdr         $v0, 0x0($v1)
    ctx->pc = 0x6caa30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6caa34: 0xa865000b  swl         $a1, 0xB($v1)
    ctx->pc = 0x6caa34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6caa38: 0xb8650008  swr         $a1, 0x8($v1)
    ctx->pc = 0x6caa38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6caa3c: 0xa066000c  sb          $a2, 0xC($v1)
    ctx->pc = 0x6caa3cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 12), (uint8_t)GPR_U32(ctx, 6));
    // 0x6caa40: 0x80e2000d  lb          $v0, 0xD($a3)
    ctx->pc = 0x6caa40u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x8E7BC5u));
    // 0x6caa44: 0x80e5000e  lb          $a1, 0xE($a3)
    ctx->pc = 0x6caa44u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x8E7BC6u));
    // 0x6caa48: 0xa062000d  sb          $v0, 0xD($v1)
    ctx->pc = 0x6caa48u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 13), (uint8_t)GPR_U32(ctx, 2));
    // 0x6caa4c: 0xa065000e  sb          $a1, 0xE($v1)
    ctx->pc = 0x6caa4cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 14), (uint8_t)GPR_U32(ctx, 5));
    // 0x6caa50: 0x10000113  b           . + 4 + (0x113 << 2)
    ctx->pc = 0x6CAA50u;
    {
        const bool branch_taken_0x6caa50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CAA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CAA50u;
        // 0x6caa54: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6caa50) {
            ctx->pc = 0x6CAEA0u;
            goto label_6caea0;
        }
    }
    ctx->pc = 0x6CAA58u;
label_6caa58:
    // 0x6caa58: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x6caa58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6caa5c: 0x3c04008e  lui         $a0, 0x8E
    ctx->pc = 0x6caa5cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)142 << 16));
    // 0x6caa60: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x6caa60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6caa64: 0x24877bc8  addiu       $a3, $a0, 0x7BC8
    ctx->pc = 0x6caa64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 31688));
    // 0x6caa68: 0x68e20007  ldl         $v0, 0x7($a3)
    ctx->pc = 0x6caa68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6caa6c: 0x6ce20000  ldr         $v0, 0x0($a3)
    ctx->pc = 0x6caa6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6caa70: 0x80e50008  lb          $a1, 0x8($a3)
    ctx->pc = 0x6caa70u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x8E7BD0u));
    // 0x6caa74: 0x80e60009  lb          $a2, 0x9($a3)
    ctx->pc = 0x6caa74u;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x8E7BD1u));
    // 0x6caa78: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x6caa78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6caa7c: 0xb4620000  sdr         $v0, 0x0($v1)
    ctx->pc = 0x6caa7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6caa80: 0xa0650008  sb          $a1, 0x8($v1)
    ctx->pc = 0x6caa80u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 5));
    // 0x6caa84: 0xa0660009  sb          $a2, 0x9($v1)
    ctx->pc = 0x6caa84u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 9), (uint8_t)GPR_U32(ctx, 6));
    // 0x6caa88: 0x80e2000a  lb          $v0, 0xA($a3)
    ctx->pc = 0x6caa88u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x8E7BD2u));
    // 0x6caa8c: 0xa062000a  sb          $v0, 0xA($v1)
    ctx->pc = 0x6caa8cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 10), (uint8_t)GPR_U32(ctx, 2));
    // 0x6caa90: 0x10000103  b           . + 4 + (0x103 << 2)
    ctx->pc = 0x6CAA90u;
    {
        const bool branch_taken_0x6caa90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CAA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CAA90u;
        // 0x6caa94: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6caa90) {
            ctx->pc = 0x6CAEA0u;
            goto label_6caea0;
        }
    }
    ctx->pc = 0x6CAA98u;
label_6caa98:
    // 0x6caa98: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x6caa98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6caa9c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6caa9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6caaa0: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x6caaa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6caaa4: 0x24879510  addiu       $a3, $a0, -0x6AF0
    ctx->pc = 0x6caaa4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939920));
    // 0x6caaa8: 0x68e20007  ldl         $v0, 0x7($a3)
    ctx->pc = 0x6caaa8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6caaac: 0x6ce20000  ldr         $v0, 0x0($a3)
    ctx->pc = 0x6caaacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6caab0: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x6caab0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6caab4: 0xb4620000  sdr         $v0, 0x0($v1)
    ctx->pc = 0x6caab4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6caab8: 0x100000f9  b           . + 4 + (0xF9 << 2)
    ctx->pc = 0x6CAAB8u;
    {
        const bool branch_taken_0x6caab8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CAABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CAAB8u;
        // 0x6caabc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6caab8) {
            ctx->pc = 0x6CAEA0u;
            goto label_6caea0;
        }
    }
    ctx->pc = 0x6CAAC0u;
label_6caac0:
    // 0x6caac0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x6caac0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6caac4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6caac4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6caac8: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x6caac8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6caacc: 0x24879518  addiu       $a3, $a0, -0x6AE8
    ctx->pc = 0x6caaccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939928));
    // 0x6caad0: 0x88e20003  lwl         $v0, 0x3($a3)
    ctx->pc = 0x6caad0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x6caad4: 0x98e20000  lwr         $v0, 0x0($a3)
    ctx->pc = 0x6caad4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x6caad8: 0x80e50004  lb          $a1, 0x4($a3)
    ctx->pc = 0x6caad8u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x90951Cu));
    // 0x6caadc: 0x80e60005  lb          $a2, 0x5($a3)
    ctx->pc = 0x6caadcu;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x90951Du));
    // 0x6caae0: 0xa8620003  swl         $v0, 0x3($v1)
    ctx->pc = 0x6caae0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6caae4: 0xb8620000  swr         $v0, 0x0($v1)
    ctx->pc = 0x6caae4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6caae8: 0xa0650004  sb          $a1, 0x4($v1)
    ctx->pc = 0x6caae8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4), (uint8_t)GPR_U32(ctx, 5));
    // 0x6caaec: 0xa0660005  sb          $a2, 0x5($v1)
    ctx->pc = 0x6caaecu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 5), (uint8_t)GPR_U32(ctx, 6));
    // 0x6caaf0: 0x80e20006  lb          $v0, 0x6($a3)
    ctx->pc = 0x6caaf0u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x90951Eu));
    // 0x6caaf4: 0xa0620006  sb          $v0, 0x6($v1)
    ctx->pc = 0x6caaf4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 6), (uint8_t)GPR_U32(ctx, 2));
    // 0x6caaf8: 0x100000e9  b           . + 4 + (0xE9 << 2)
    ctx->pc = 0x6CAAF8u;
    {
        const bool branch_taken_0x6caaf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CAAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CAAF8u;
        // 0x6caafc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6caaf8) {
            ctx->pc = 0x6CAEA0u;
            goto label_6caea0;
        }
    }
    ctx->pc = 0x6CAB00u;
label_6cab00:
    // 0x6cab00: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x6cab00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6cab04: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6cab04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6cab08: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x6cab08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6cab0c: 0x24879520  addiu       $a3, $a0, -0x6AE0
    ctx->pc = 0x6cab0cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939936));
    // 0x6cab10: 0x68e20007  ldl         $v0, 0x7($a3)
    ctx->pc = 0x6cab10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6cab14: 0x6ce20000  ldr         $v0, 0x0($a3)
    ctx->pc = 0x6cab14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6cab18: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x6cab18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6cab1c: 0xb4620000  sdr         $v0, 0x0($v1)
    ctx->pc = 0x6cab1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6cab20: 0x100000df  b           . + 4 + (0xDF << 2)
    ctx->pc = 0x6CAB20u;
    {
        const bool branch_taken_0x6cab20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CAB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CAB20u;
        // 0x6cab24: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cab20) {
            ctx->pc = 0x6CAEA0u;
            goto label_6caea0;
        }
    }
    ctx->pc = 0x6CAB28u;
label_6cab28:
    // 0x6cab28: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x6cab28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6cab2c: 0x3c04008e  lui         $a0, 0x8E
    ctx->pc = 0x6cab2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)142 << 16));
    // 0x6cab30: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x6cab30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6cab34: 0x24877bd8  addiu       $a3, $a0, 0x7BD8
    ctx->pc = 0x6cab34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 31704));
    // 0x6cab38: 0x68e20007  ldl         $v0, 0x7($a3)
    ctx->pc = 0x6cab38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6cab3c: 0x6ce20000  ldr         $v0, 0x0($a3)
    ctx->pc = 0x6cab3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6cab40: 0x88e5000b  lwl         $a1, 0xB($a3)
    ctx->pc = 0x6cab40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x6cab44: 0x98e50008  lwr         $a1, 0x8($a3)
    ctx->pc = 0x6cab44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x6cab48: 0x80e6000c  lb          $a2, 0xC($a3)
    ctx->pc = 0x6cab48u;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x8E7BE4u));
    // 0x6cab4c: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x6cab4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6cab50: 0xb4620000  sdr         $v0, 0x0($v1)
    ctx->pc = 0x6cab50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6cab54: 0xa865000b  swl         $a1, 0xB($v1)
    ctx->pc = 0x6cab54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6cab58: 0xb8650008  swr         $a1, 0x8($v1)
    ctx->pc = 0x6cab58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6cab5c: 0xa066000c  sb          $a2, 0xC($v1)
    ctx->pc = 0x6cab5cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 12), (uint8_t)GPR_U32(ctx, 6));
    // 0x6cab60: 0x80e2000d  lb          $v0, 0xD($a3)
    ctx->pc = 0x6cab60u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x8E7BE5u));
    // 0x6cab64: 0x80e5000e  lb          $a1, 0xE($a3)
    ctx->pc = 0x6cab64u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x8E7BE6u));
    // 0x6cab68: 0xa062000d  sb          $v0, 0xD($v1)
    ctx->pc = 0x6cab68u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 13), (uint8_t)GPR_U32(ctx, 2));
    // 0x6cab6c: 0xa065000e  sb          $a1, 0xE($v1)
    ctx->pc = 0x6cab6cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 14), (uint8_t)GPR_U32(ctx, 5));
    // 0x6cab70: 0x100000cb  b           . + 4 + (0xCB << 2)
    ctx->pc = 0x6CAB70u;
    {
        const bool branch_taken_0x6cab70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CAB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CAB70u;
        // 0x6cab74: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cab70) {
            ctx->pc = 0x6CAEA0u;
            goto label_6caea0;
        }
    }
    ctx->pc = 0x6CAB78u;
label_6cab78:
    // 0x6cab78: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x6cab78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6cab7c: 0x3c04008e  lui         $a0, 0x8E
    ctx->pc = 0x6cab7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)142 << 16));
    // 0x6cab80: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x6cab80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6cab84: 0x24877be8  addiu       $a3, $a0, 0x7BE8
    ctx->pc = 0x6cab84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 31720));
    // 0x6cab88: 0x68e20007  ldl         $v0, 0x7($a3)
    ctx->pc = 0x6cab88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6cab8c: 0x6ce20000  ldr         $v0, 0x0($a3)
    ctx->pc = 0x6cab8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6cab90: 0x68e5000f  ldl         $a1, 0xF($a3)
    ctx->pc = 0x6cab90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x6cab94: 0x6ce50008  ldr         $a1, 0x8($a3)
    ctx->pc = 0x6cab94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x6cab98: 0x80e60010  lb          $a2, 0x10($a3)
    ctx->pc = 0x6cab98u;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x8E7BF8u));
    // 0x6cab9c: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x6cab9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6caba0: 0xb4620000  sdr         $v0, 0x0($v1)
    ctx->pc = 0x6caba0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6caba4: 0xb065000f  sdl         $a1, 0xF($v1)
    ctx->pc = 0x6caba4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6caba8: 0xb4650008  sdr         $a1, 0x8($v1)
    ctx->pc = 0x6caba8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6cabac: 0xa0660010  sb          $a2, 0x10($v1)
    ctx->pc = 0x6cabacu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 16), (uint8_t)GPR_U32(ctx, 6));
    // 0x6cabb0: 0x80e20011  lb          $v0, 0x11($a3)
    ctx->pc = 0x6cabb0u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x8E7BF9u));
    // 0x6cabb4: 0xa0620011  sb          $v0, 0x11($v1)
    ctx->pc = 0x6cabb4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 17), (uint8_t)GPR_U32(ctx, 2));
    // 0x6cabb8: 0x100000b9  b           . + 4 + (0xB9 << 2)
    ctx->pc = 0x6CABB8u;
    {
        const bool branch_taken_0x6cabb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CABBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CABB8u;
        // 0x6cabbc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cabb8) {
            ctx->pc = 0x6CAEA0u;
            goto label_6caea0;
        }
    }
    ctx->pc = 0x6CABC0u;
label_6cabc0:
    // 0x6cabc0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x6cabc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6cabc4: 0x3c04008e  lui         $a0, 0x8E
    ctx->pc = 0x6cabc4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)142 << 16));
    // 0x6cabc8: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x6cabc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6cabcc: 0x24877c00  addiu       $a3, $a0, 0x7C00
    ctx->pc = 0x6cabccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 31744));
    // 0x6cabd0: 0x68e20007  ldl         $v0, 0x7($a3)
    ctx->pc = 0x6cabd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6cabd4: 0x6ce20000  ldr         $v0, 0x0($a3)
    ctx->pc = 0x6cabd4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6cabd8: 0x68e5000f  ldl         $a1, 0xF($a3)
    ctx->pc = 0x6cabd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x6cabdc: 0x6ce50008  ldr         $a1, 0x8($a3)
    ctx->pc = 0x6cabdcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x6cabe0: 0x88e60013  lwl         $a2, 0x13($a3)
    ctx->pc = 0x6cabe0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 19); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 6) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 6, (int32_t)merged); }
    // 0x6cabe4: 0x98e60010  lwr         $a2, 0x10($a3)
    ctx->pc = 0x6cabe4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 6) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 6) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 6, merged64); }
    // 0x6cabe8: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x6cabe8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6cabec: 0xb4620000  sdr         $v0, 0x0($v1)
    ctx->pc = 0x6cabecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6cabf0: 0xb065000f  sdl         $a1, 0xF($v1)
    ctx->pc = 0x6cabf0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6cabf4: 0xb4650008  sdr         $a1, 0x8($v1)
    ctx->pc = 0x6cabf4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6cabf8: 0xa8660013  swl         $a2, 0x13($v1)
    ctx->pc = 0x6cabf8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 19); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6cabfc: 0xb8660010  swr         $a2, 0x10($v1)
    ctx->pc = 0x6cabfcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6cac00: 0x100000a7  b           . + 4 + (0xA7 << 2)
    ctx->pc = 0x6CAC00u;
    {
        const bool branch_taken_0x6cac00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CAC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CAC00u;
        // 0x6cac04: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cac00) {
            ctx->pc = 0x6CAEA0u;
            goto label_6caea0;
        }
    }
    ctx->pc = 0x6CAC08u;
label_6cac08:
    // 0x6cac08: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x6cac08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6cac0c: 0x3c04008e  lui         $a0, 0x8E
    ctx->pc = 0x6cac0cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)142 << 16));
    // 0x6cac10: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x6cac10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6cac14: 0x24877c18  addiu       $a3, $a0, 0x7C18
    ctx->pc = 0x6cac14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 31768));
    // 0x6cac18: 0x68e20007  ldl         $v0, 0x7($a3)
    ctx->pc = 0x6cac18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6cac1c: 0x6ce20000  ldr         $v0, 0x0($a3)
    ctx->pc = 0x6cac1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6cac20: 0x68e5000f  ldl         $a1, 0xF($a3)
    ctx->pc = 0x6cac20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x6cac24: 0x6ce50008  ldr         $a1, 0x8($a3)
    ctx->pc = 0x6cac24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x6cac28: 0x80e60010  lb          $a2, 0x10($a3)
    ctx->pc = 0x6cac28u;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x8E7C28u));
    // 0x6cac2c: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x6cac2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6cac30: 0xb4620000  sdr         $v0, 0x0($v1)
    ctx->pc = 0x6cac30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6cac34: 0xb065000f  sdl         $a1, 0xF($v1)
    ctx->pc = 0x6cac34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6cac38: 0xb4650008  sdr         $a1, 0x8($v1)
    ctx->pc = 0x6cac38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6cac3c: 0xa0660010  sb          $a2, 0x10($v1)
    ctx->pc = 0x6cac3cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 16), (uint8_t)GPR_U32(ctx, 6));
    // 0x6cac40: 0x80e20011  lb          $v0, 0x11($a3)
    ctx->pc = 0x6cac40u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x8E7C29u));
    // 0x6cac44: 0x80e50012  lb          $a1, 0x12($a3)
    ctx->pc = 0x6cac44u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x8E7C2Au));
    // 0x6cac48: 0xa0620011  sb          $v0, 0x11($v1)
    ctx->pc = 0x6cac48u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 17), (uint8_t)GPR_U32(ctx, 2));
    // 0x6cac4c: 0xa0650012  sb          $a1, 0x12($v1)
    ctx->pc = 0x6cac4cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 18), (uint8_t)GPR_U32(ctx, 5));
    // 0x6cac50: 0x10000093  b           . + 4 + (0x93 << 2)
    ctx->pc = 0x6CAC50u;
    {
        const bool branch_taken_0x6cac50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CAC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CAC50u;
        // 0x6cac54: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cac50) {
            ctx->pc = 0x6CAEA0u;
            goto label_6caea0;
        }
    }
    ctx->pc = 0x6CAC58u;
label_6cac58:
    // 0x6cac58: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x6cac58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6cac5c: 0x3c04008e  lui         $a0, 0x8E
    ctx->pc = 0x6cac5cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)142 << 16));
    // 0x6cac60: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x6cac60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6cac64: 0x24877c30  addiu       $a3, $a0, 0x7C30
    ctx->pc = 0x6cac64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 31792));
    // 0x6cac68: 0x68e20007  ldl         $v0, 0x7($a3)
    ctx->pc = 0x6cac68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6cac6c: 0x6ce20000  ldr         $v0, 0x0($a3)
    ctx->pc = 0x6cac6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6cac70: 0x88e5000b  lwl         $a1, 0xB($a3)
    ctx->pc = 0x6cac70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x6cac74: 0x98e50008  lwr         $a1, 0x8($a3)
    ctx->pc = 0x6cac74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x6cac78: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x6cac78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6cac7c: 0xb4620000  sdr         $v0, 0x0($v1)
    ctx->pc = 0x6cac7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6cac80: 0xa865000b  swl         $a1, 0xB($v1)
    ctx->pc = 0x6cac80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6cac84: 0xb8650008  swr         $a1, 0x8($v1)
    ctx->pc = 0x6cac84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6cac88: 0x10000085  b           . + 4 + (0x85 << 2)
    ctx->pc = 0x6CAC88u;
    {
        const bool branch_taken_0x6cac88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CAC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CAC88u;
        // 0x6cac8c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cac88) {
            ctx->pc = 0x6CAEA0u;
            goto label_6caea0;
        }
    }
    ctx->pc = 0x6CAC90u;
label_6cac90:
    // 0x6cac90: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x6cac90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6cac94: 0x3c04008e  lui         $a0, 0x8E
    ctx->pc = 0x6cac94u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)142 << 16));
    // 0x6cac98: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x6cac98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6cac9c: 0x24877c40  addiu       $a3, $a0, 0x7C40
    ctx->pc = 0x6cac9cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 31808));
    // 0x6caca0: 0x68e20007  ldl         $v0, 0x7($a3)
    ctx->pc = 0x6caca0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6caca4: 0x6ce20000  ldr         $v0, 0x0($a3)
    ctx->pc = 0x6caca4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6caca8: 0x88e5000b  lwl         $a1, 0xB($a3)
    ctx->pc = 0x6caca8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x6cacac: 0x98e50008  lwr         $a1, 0x8($a3)
    ctx->pc = 0x6cacacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x6cacb0: 0x80e6000c  lb          $a2, 0xC($a3)
    ctx->pc = 0x6cacb0u;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x8E7C4Cu));
    // 0x6cacb4: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x6cacb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6cacb8: 0xb4620000  sdr         $v0, 0x0($v1)
    ctx->pc = 0x6cacb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6cacbc: 0xa865000b  swl         $a1, 0xB($v1)
    ctx->pc = 0x6cacbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6cacc0: 0xb8650008  swr         $a1, 0x8($v1)
    ctx->pc = 0x6cacc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6cacc4: 0xa066000c  sb          $a2, 0xC($v1)
    ctx->pc = 0x6cacc4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 12), (uint8_t)GPR_U32(ctx, 6));
    // 0x6cacc8: 0x80e2000d  lb          $v0, 0xD($a3)
    ctx->pc = 0x6cacc8u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x8E7C4Du));
    // 0x6caccc: 0xa062000d  sb          $v0, 0xD($v1)
    ctx->pc = 0x6cacccu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 13), (uint8_t)GPR_U32(ctx, 2));
    // 0x6cacd0: 0x10000073  b           . + 4 + (0x73 << 2)
    ctx->pc = 0x6CACD0u;
    {
        const bool branch_taken_0x6cacd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CACD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CACD0u;
        // 0x6cacd4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cacd0) {
            ctx->pc = 0x6CAEA0u;
            goto label_6caea0;
        }
    }
    ctx->pc = 0x6CACD8u;
label_6cacd8:
    // 0x6cacd8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x6cacd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6cacdc: 0x3c04008e  lui         $a0, 0x8E
    ctx->pc = 0x6cacdcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)142 << 16));
    // 0x6cace0: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x6cace0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6cace4: 0x24877c50  addiu       $a3, $a0, 0x7C50
    ctx->pc = 0x6cace4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 31824));
    // 0x6cace8: 0x68e20007  ldl         $v0, 0x7($a3)
    ctx->pc = 0x6cace8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6cacec: 0x6ce20000  ldr         $v0, 0x0($a3)
    ctx->pc = 0x6cacecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6cacf0: 0x68e5000f  ldl         $a1, 0xF($a3)
    ctx->pc = 0x6cacf0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x6cacf4: 0x6ce50008  ldr         $a1, 0x8($a3)
    ctx->pc = 0x6cacf4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x6cacf8: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x6cacf8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6cacfc: 0xb4620000  sdr         $v0, 0x0($v1)
    ctx->pc = 0x6cacfcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6cad00: 0xb065000f  sdl         $a1, 0xF($v1)
    ctx->pc = 0x6cad00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6cad04: 0xb4650008  sdr         $a1, 0x8($v1)
    ctx->pc = 0x6cad04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6cad08: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x6CAD08u;
    {
        const bool branch_taken_0x6cad08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CAD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CAD08u;
        // 0x6cad0c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cad08) {
            ctx->pc = 0x6CAEA0u;
            goto label_6caea0;
        }
    }
    ctx->pc = 0x6CAD10u;
label_6cad10:
    // 0x6cad10: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x6cad10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6cad14: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6cad14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6cad18: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x6cad18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6cad1c: 0x24879528  addiu       $a3, $a0, -0x6AD8
    ctx->pc = 0x6cad1cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939944));
    // 0x6cad20: 0x68e20007  ldl         $v0, 0x7($a3)
    ctx->pc = 0x6cad20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6cad24: 0x6ce20000  ldr         $v0, 0x0($a3)
    ctx->pc = 0x6cad24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6cad28: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x6cad28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6cad2c: 0xb4620000  sdr         $v0, 0x0($v1)
    ctx->pc = 0x6cad2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6cad30: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x6CAD30u;
    {
        const bool branch_taken_0x6cad30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CAD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CAD30u;
        // 0x6cad34: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cad30) {
            ctx->pc = 0x6CAEA0u;
            goto label_6caea0;
        }
    }
    ctx->pc = 0x6CAD38u;
label_6cad38:
    // 0x6cad38: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x6cad38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6cad3c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6cad3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6cad40: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x6cad40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6cad44: 0x24879530  addiu       $a3, $a0, -0x6AD0
    ctx->pc = 0x6cad44u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939952));
    // 0x6cad48: 0x68e20007  ldl         $v0, 0x7($a3)
    ctx->pc = 0x6cad48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6cad4c: 0x6ce20000  ldr         $v0, 0x0($a3)
    ctx->pc = 0x6cad4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6cad50: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x6cad50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6cad54: 0xb4620000  sdr         $v0, 0x0($v1)
    ctx->pc = 0x6cad54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6cad58: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x6CAD58u;
    {
        const bool branch_taken_0x6cad58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CAD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CAD58u;
        // 0x6cad5c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cad58) {
            ctx->pc = 0x6CAEA0u;
            goto label_6caea0;
        }
    }
    ctx->pc = 0x6CAD60u;
label_6cad60:
    // 0x6cad60: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x6cad60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6cad64: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6cad64u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6cad68: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x6cad68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6cad6c: 0x248793d0  addiu       $a3, $a0, -0x6C30
    ctx->pc = 0x6cad6cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939600));
    // 0x6cad70: 0x80e20000  lb          $v0, 0x0($a3)
    ctx->pc = 0x6cad70u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x9093D0u));
    // 0x6cad74: 0x80e50001  lb          $a1, 0x1($a3)
    ctx->pc = 0x6cad74u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x9093D1u));
    // 0x6cad78: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x6cad78u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x6cad7c: 0xa0650001  sb          $a1, 0x1($v1)
    ctx->pc = 0x6cad7cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x6cad80: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x6CAD80u;
    {
        const bool branch_taken_0x6cad80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CAD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CAD80u;
        // 0x6cad84: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cad80) {
            ctx->pc = 0x6CAEA0u;
            goto label_6caea0;
        }
    }
    ctx->pc = 0x6CAD88u;
label_6cad88:
    // 0x6cad88: 0xc1a0d80  jal         func_683600
    ctx->pc = 0x6CAD88u;
    SET_GPR_U32(ctx, 31, 0x6CAD90u);
    ctx->pc = 0x683600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683600u, 0x6CAD88u, 0x6CAD90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CAD90u;
label_6cad90:
    // 0x6cad90: 0x3842000a  xori        $v0, $v0, 0xA
    ctx->pc = 0x6cad90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)10);
    // 0x6cad94: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x6cad94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x6cad98: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x6CAD98u;
    {
        const bool branch_taken_0x6cad98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CAD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CAD98u;
        // 0x6cad9c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cad98) {
            ctx->pc = 0x6CAE9Cu;
            goto label_6cae9c;
        }
    }
    ctx->pc = 0x6CADA0u;
label_6cada0:
    // 0x6cada0: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6cada0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6cada4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6cada4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cada8: 0x24a57c60  addiu       $a1, $a1, 0x7C60
    ctx->pc = 0x6cada8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31840));
    // 0x6cadac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6CADACu;
    SET_GPR_U32(ctx, 31, 0x6CADB4u);
    ctx->pc = 0x6CADB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CADACu;
    // 0x6cadb0: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6CADACu, 0x6CADB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CADB4u;
label_6cadb4:
    // 0x6cadb4: 0x87a30010  lh          $v1, 0x10($sp)
    ctx->pc = 0x6cadb4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6cadb8: 0x3182a  slt         $v1, $zero, $v1
    ctx->pc = 0x6cadb8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x6cadbc: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x6CADBCu;
    {
        const bool branch_taken_0x6cadbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CADC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CADBCu;
        // 0x6cadc0: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cadbc) {
            ctx->pc = 0x6CAE9Cu;
            goto label_6cae9c;
        }
    }
    ctx->pc = 0x6CADC4u;
label_6cadc4:
    // 0x6cadc4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x6cadc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6cadc8: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x6CADC8u;
    {
        const bool branch_taken_0x6cadc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CADCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CADC8u;
        // 0x6cadcc: 0xaf82bcb4  sw          $v0, -0x434C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294950068), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cadc8) {
            ctx->pc = 0x6CAE9Cu;
            goto label_6cae9c;
        }
    }
    ctx->pc = 0x6CADD0u;
label_6cadd0:
    // 0x6cadd0: 0xc1b2438  jal         func_6C90E0
    ctx->pc = 0x6CADD0u;
    SET_GPR_U32(ctx, 31, 0x6CADD8u);
    ctx->pc = 0x6CADD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CADD0u;
    // 0x6cadd4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C90E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C90E0u, 0x6CADD0u, 0x6CADD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CADD8u;
label_6cadd8:
    // 0x6cadd8: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x6CADD8u;
    {
        const bool branch_taken_0x6cadd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CADDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CADD8u;
        // 0x6caddc: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cadd8) {
            ctx->pc = 0x6CAE9Cu;
            goto label_6cae9c;
        }
    }
    ctx->pc = 0x6CADE0u;
label_6cade0:
    // 0x6cade0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x6cade0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6cade4: 0x27a50018  addiu       $a1, $sp, 0x18
    ctx->pc = 0x6cade4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x6cade8: 0xc06a1d8  jal         func_1A8760
    ctx->pc = 0x6CADE8u;
    SET_GPR_U32(ctx, 31, 0x6CADF0u);
    ctx->pc = 0x6CADECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CADE8u;
    // 0x6cadec: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8760u, 0x6CADE8u, 0x6CADF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CADF0u;
label_6cadf0:
    // 0x6cadf0: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x6cadf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x6cadf4: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x6CADF4u;
    {
        const bool branch_taken_0x6cadf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CADF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CADF4u;
        // 0x6cadf8: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cadf4) {
            ctx->pc = 0x6CAE9Cu;
            goto label_6cae9c;
        }
    }
    ctx->pc = 0x6CADFCu;
label_6cadfc:
    // 0x6cadfc: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x6cadfcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6cae00: 0xc1b2822  jal         func_6CA088
    ctx->pc = 0x6CAE00u;
    SET_GPR_U32(ctx, 31, 0x6CAE08u);
    ctx->pc = 0x6CAE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CAE00u;
    // 0x6cae04: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CA088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CA088u, 0x6CAE00u, 0x6CAE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CAE08u;
label_6cae08:
    // 0x6cae08: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x6CAE08u;
    {
        const bool branch_taken_0x6cae08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CAE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CAE08u;
        // 0x6cae0c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cae08) {
            ctx->pc = 0x6CAE9Cu;
            goto label_6cae9c;
        }
    }
    ctx->pc = 0x6CAE10u;
label_6cae10:
    // 0x6cae10: 0xc19b8ee  jal         func_66E3B8
    ctx->pc = 0x6CAE10u;
    SET_GPR_U32(ctx, 31, 0x6CAE18u);
    ctx->pc = 0x66E3B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E3B8u, 0x6CAE10u, 0x6CAE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CAE18u;
label_6cae18:
    // 0x6cae18: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x6CAE18u;
    {
        const bool branch_taken_0x6cae18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CAE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CAE18u;
        // 0x6cae1c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cae18) {
            ctx->pc = 0x6CAEA0u;
            goto label_6caea0;
        }
    }
    ctx->pc = 0x6CAE20u;
    // 0x6cae20: 0xc19b97c  jal         func_66E5F0
    ctx->pc = 0x6CAE20u;
    SET_GPR_U32(ctx, 31, 0x6CAE28u);
    ctx->pc = 0x66E5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E5F0u, 0x6CAE20u, 0x6CAE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CAE28u;
label_6cae28:
    // 0x6cae28: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x6CAE28u;
    {
        const bool branch_taken_0x6cae28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CAE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CAE28u;
        // 0x6cae2c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cae28) {
            ctx->pc = 0x6CAEA0u;
            goto label_6caea0;
        }
    }
    ctx->pc = 0x6CAE30u;
label_6cae30:
    // 0x6cae30: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x6cae30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6cae34: 0xc1b27f8  jal         func_6C9FE0
    ctx->pc = 0x6CAE34u;
    SET_GPR_U32(ctx, 31, 0x6CAE3Cu);
    ctx->pc = 0x6CAE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CAE34u;
    // 0x6cae38: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C9FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9FE0u, 0x6CAE34u, 0x6CAE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CAE3Cu;
label_6cae3c:
    // 0x6cae3c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x6CAE3Cu;
    {
        const bool branch_taken_0x6cae3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CAE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CAE3Cu;
        // 0x6cae40: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cae3c) {
            ctx->pc = 0x6CAE9Cu;
            goto label_6cae9c;
        }
    }
    ctx->pc = 0x6CAE44u;
label_6cae44:
    // 0x6cae44: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x6cae44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6cae48: 0xc1b28d4  jal         func_6CA350
    ctx->pc = 0x6CAE48u;
    SET_GPR_U32(ctx, 31, 0x6CAE50u);
    ctx->pc = 0x6CAE4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CAE48u;
    // 0x6cae4c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CA350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CA350u, 0x6CAE48u, 0x6CAE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CAE50u;
label_6cae50:
    // 0x6cae50: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x6CAE50u;
    {
        const bool branch_taken_0x6cae50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CAE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CAE50u;
        // 0x6cae54: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cae50) {
            ctx->pc = 0x6CAE9Cu;
            goto label_6cae9c;
        }
    }
    ctx->pc = 0x6CAE58u;
label_6cae58:
    // 0x6cae58: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x6cae58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6cae5c: 0xc1b28ee  jal         func_6CA3B8
    ctx->pc = 0x6CAE5Cu;
    SET_GPR_U32(ctx, 31, 0x6CAE64u);
    ctx->pc = 0x6CAE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CAE5Cu;
    // 0x6cae60: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CA3B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CA3B8u, 0x6CAE5Cu, 0x6CAE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CAE64u;
label_6cae64:
    // 0x6cae64: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x6CAE64u;
    {
        const bool branch_taken_0x6cae64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CAE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CAE64u;
        // 0x6cae68: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cae64) {
            ctx->pc = 0x6CAE9Cu;
            goto label_6cae9c;
        }
    }
    ctx->pc = 0x6CAE6Cu;
label_6cae6c:
    // 0x6cae6c: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x6cae6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6cae70: 0xc1b27e0  jal         func_6C9F80
    ctx->pc = 0x6CAE70u;
    SET_GPR_U32(ctx, 31, 0x6CAE78u);
    ctx->pc = 0x6CAE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CAE70u;
    // 0x6cae74: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C9F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9F80u, 0x6CAE70u, 0x6CAE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CAE78u;
label_6cae78:
    // 0x6cae78: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6CAE78u;
    {
        const bool branch_taken_0x6cae78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CAE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CAE78u;
        // 0x6cae7c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cae78) {
            ctx->pc = 0x6CAE9Cu;
            goto label_6cae9c;
        }
    }
    ctx->pc = 0x6CAE80u;
label_6cae80:
    // 0x6cae80: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x6cae80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6cae84: 0xc1b2938  jal         func_6CA4E0
    ctx->pc = 0x6CAE84u;
    SET_GPR_U32(ctx, 31, 0x6CAE8Cu);
    ctx->pc = 0x6CAE88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CAE84u;
    // 0x6cae88: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CA4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CA4E0u, 0x6CAE84u, 0x6CAE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CAE8Cu;
label_6cae8c:
    // 0x6cae8c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6CAE8Cu;
    {
        const bool branch_taken_0x6cae8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CAE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CAE8Cu;
        // 0x6cae90: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cae8c) {
            ctx->pc = 0x6CAE9Cu;
            goto label_6cae9c;
        }
    }
    ctx->pc = 0x6CAE94u;
label_6cae94:
    // 0x6cae94: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6CAE94u;
    {
        const bool branch_taken_0x6cae94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CAE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CAE94u;
        // 0x6cae98: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cae94) {
            ctx->pc = 0x6CAEA0u;
            goto label_6caea0;
        }
    }
    ctx->pc = 0x6CAE9Cu;
label_6cae9c:
    // 0x6cae9c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6cae9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6caea0:
    // 0x6caea0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6caea0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6caea4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6caea4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6caea8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6caea8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6caeac: 0x3e00008  jr          $ra
    ctx->pc = 0x6CAEACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CAEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CAEACu;
        // 0x6caeb0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CAEACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CAEB4u;
    // 0x6caeb4: 0x0  nop
    ctx->pc = 0x6caeb4u;
    // NOP
}
