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

// Function: FUN_002eb490
// Address: 0x2eb490 - 0x2eb5b8
void FUN_002eb490_0x2eb490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002eb490_0x2eb490");
#endif

    switch (ctx->pc) {
        case 0x2eb490u: goto label_2eb490;
        case 0x2eb494u: goto label_2eb494;
        case 0x2eb498u: goto label_2eb498;
        case 0x2eb49cu: goto label_2eb49c;
        case 0x2eb4a0u: goto label_2eb4a0;
        case 0x2eb4a4u: goto label_2eb4a4;
        case 0x2eb4a8u: goto label_2eb4a8;
        case 0x2eb4acu: goto label_2eb4ac;
        case 0x2eb4b0u: goto label_2eb4b0;
        case 0x2eb4b4u: goto label_2eb4b4;
        case 0x2eb4b8u: goto label_2eb4b8;
        case 0x2eb4bcu: goto label_2eb4bc;
        case 0x2eb4c0u: goto label_2eb4c0;
        case 0x2eb4c4u: goto label_2eb4c4;
        case 0x2eb4c8u: goto label_2eb4c8;
        case 0x2eb4ccu: goto label_2eb4cc;
        case 0x2eb4d0u: goto label_2eb4d0;
        case 0x2eb4d4u: goto label_2eb4d4;
        case 0x2eb4d8u: goto label_2eb4d8;
        case 0x2eb4dcu: goto label_2eb4dc;
        case 0x2eb4e0u: goto label_2eb4e0;
        case 0x2eb4e4u: goto label_2eb4e4;
        case 0x2eb4e8u: goto label_2eb4e8;
        case 0x2eb4ecu: goto label_2eb4ec;
        case 0x2eb4f0u: goto label_2eb4f0;
        case 0x2eb4f4u: goto label_2eb4f4;
        case 0x2eb4f8u: goto label_2eb4f8;
        case 0x2eb4fcu: goto label_2eb4fc;
        case 0x2eb500u: goto label_2eb500;
        case 0x2eb504u: goto label_2eb504;
        case 0x2eb508u: goto label_2eb508;
        case 0x2eb50cu: goto label_2eb50c;
        case 0x2eb510u: goto label_2eb510;
        case 0x2eb514u: goto label_2eb514;
        case 0x2eb518u: goto label_2eb518;
        case 0x2eb51cu: goto label_2eb51c;
        case 0x2eb520u: goto label_2eb520;
        case 0x2eb524u: goto label_2eb524;
        case 0x2eb528u: goto label_2eb528;
        case 0x2eb52cu: goto label_2eb52c;
        case 0x2eb530u: goto label_2eb530;
        case 0x2eb534u: goto label_2eb534;
        case 0x2eb538u: goto label_2eb538;
        case 0x2eb53cu: goto label_2eb53c;
        case 0x2eb540u: goto label_2eb540;
        case 0x2eb544u: goto label_2eb544;
        case 0x2eb548u: goto label_2eb548;
        case 0x2eb54cu: goto label_2eb54c;
        case 0x2eb550u: goto label_2eb550;
        case 0x2eb554u: goto label_2eb554;
        case 0x2eb558u: goto label_2eb558;
        case 0x2eb55cu: goto label_2eb55c;
        case 0x2eb560u: goto label_2eb560;
        case 0x2eb564u: goto label_2eb564;
        case 0x2eb568u: goto label_2eb568;
        case 0x2eb56cu: goto label_2eb56c;
        case 0x2eb570u: goto label_2eb570;
        case 0x2eb574u: goto label_2eb574;
        case 0x2eb578u: goto label_2eb578;
        case 0x2eb57cu: goto label_2eb57c;
        case 0x2eb580u: goto label_2eb580;
        case 0x2eb584u: goto label_2eb584;
        case 0x2eb588u: goto label_2eb588;
        case 0x2eb58cu: goto label_2eb58c;
        case 0x2eb590u: goto label_2eb590;
        case 0x2eb594u: goto label_2eb594;
        case 0x2eb598u: goto label_2eb598;
        case 0x2eb59cu: goto label_2eb59c;
        case 0x2eb5a0u: goto label_2eb5a0;
        case 0x2eb5a4u: goto label_2eb5a4;
        case 0x2eb5a8u: goto label_2eb5a8;
        case 0x2eb5acu: goto label_2eb5ac;
        case 0x2eb5b0u: goto label_2eb5b0;
        case 0x2eb5b4u: goto label_2eb5b4;
        default: break;
    }

    ctx->pc = 0x2eb490u;

label_2eb490:
    // 0x2eb490: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2eb490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_2eb494:
    // 0x2eb494: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2eb494u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_2eb498:
    // 0x2eb498: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2eb498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_2eb49c:
    // 0x2eb49c: 0x3442fffc  ori         $v0, $v0, 0xFFFC
    ctx->pc = 0x2eb49cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65532);
label_2eb4a0:
    // 0x2eb4a0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2eb4a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_2eb4a4:
    // 0x2eb4a4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2eb4a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2eb4a8:
    // 0x2eb4a8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2eb4a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_2eb4ac:
    // 0x2eb4ac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2eb4acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2eb4b0:
    // 0x2eb4b0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x2eb4b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_2eb4b4:
    // 0x2eb4b4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2eb4b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2eb4b8:
    // 0x2eb4b8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2eb4b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2eb4bc:
    // 0x2eb4bc: 0x3c120097  lui         $s2, 0x97
    ctx->pc = 0x2eb4bcu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)151 << 16));
label_2eb4c0:
    // 0x2eb4c0: 0x26533108  addiu       $s3, $s2, 0x3108
    ctx->pc = 0x2eb4c0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 12552));
label_2eb4c4:
    // 0x2eb4c4: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2eb4c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2eb4c8:
    // 0x2eb4c8: 0x24630003  addiu       $v1, $v1, 0x3
    ctx->pc = 0x2eb4c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
label_2eb4cc:
    // 0x2eb4cc: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x2eb4ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2eb4d0:
    // 0x2eb4d0: 0x24620004  addiu       $v0, $v1, 0x4
    ctx->pc = 0x2eb4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
label_2eb4d4:
    // 0x2eb4d4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2eb4d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_2eb4d8:
    // 0x2eb4d8: 0xc0c81fc  jal         func_3207F0
label_2eb4dc:
    if (ctx->pc == 0x2EB4DCu) {
        ctx->pc = 0x2EB4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB4D8u;
        // 0x2eb4dc: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EB4E0u;
        goto label_2eb4e0;
    }
    ctx->pc = 0x2EB4D8u;
    SET_GPR_U32(ctx, 31, 0x2EB4E0u);
    ctx->pc = 0x2EB4DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EB4D8u;
    // 0x2eb4dc: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x2EB4D8u, 0x2EB4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EB4E0u;
label_2eb4e0:
    // 0x2eb4e0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2eb4e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2eb4e4:
    // 0x2eb4e4: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x2eb4e4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_2eb4e8:
    // 0x2eb4e8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2eb4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2eb4ec:
    // 0x2eb4ec: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x2eb4ecu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_2eb4f0:
    // 0x2eb4f0: 0x8e443108  lw          $a0, 0x3108($s2)
    ctx->pc = 0x2eb4f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12552)));
label_2eb4f4:
    // 0x2eb4f4: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2eb4f4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2eb4f8:
    // 0x2eb4f8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2eb4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2eb4fc:
    // 0x2eb4fc: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2eb4fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2eb500:
    // 0x2eb500: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2eb504:
    if (ctx->pc == 0x2EB504u) {
        ctx->pc = 0x2EB504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB500u;
        // 0x2eb504: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EB508u;
        goto label_2eb508;
    }
    ctx->pc = 0x2EB500u;
    {
        const bool branch_taken_0x2eb500 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EB504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB500u;
        // 0x2eb504: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eb500) {
            ctx->pc = 0x2EB51Cu;
            goto label_2eb51c;
        }
    }
    ctx->pc = 0x2EB508u;
label_2eb508:
    // 0x2eb508: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2eb508u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2eb50c:
    // 0x2eb50c: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2eb50cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2eb510:
    // 0x2eb510: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2eb510u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2eb514:
    // 0x2eb514: 0xa0f809  jalr        $a1
label_2eb518:
    if (ctx->pc == 0x2EB518u) {
        ctx->pc = 0x2EB51Cu;
        goto label_2eb51c;
    }
    ctx->pc = 0x2EB514u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2EB51Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EB514u, 0x2EB51Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EB51Cu;
label_2eb51c:
    // 0x2eb51c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2eb51cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2eb520:
    // 0x2eb520: 0xae443108  sw          $a0, 0x3108($s2)
    ctx->pc = 0x2eb520u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12552), GPR_U32(ctx, 4));
label_2eb524:
    // 0x2eb524: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2eb524u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2eb528:
    // 0x2eb528: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2eb528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2eb52c:
    // 0x2eb52c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2eb52cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2eb530:
    // 0x2eb530: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2eb534:
    if (ctx->pc == 0x2EB534u) {
        ctx->pc = 0x2EB534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB530u;
        // 0x2eb534: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EB538u;
        goto label_2eb538;
    }
    ctx->pc = 0x2EB530u;
    {
        const bool branch_taken_0x2eb530 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EB534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB530u;
        // 0x2eb534: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eb530) {
            ctx->pc = 0x2EB54Cu;
            goto label_2eb54c;
        }
    }
    ctx->pc = 0x2EB538u;
label_2eb538:
    // 0x2eb538: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2eb538u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2eb53c:
    // 0x2eb53c: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2eb53cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2eb540:
    // 0x2eb540: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2eb540u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2eb544:
    // 0x2eb544: 0xa0f809  jalr        $a1
label_2eb548:
    if (ctx->pc == 0x2EB548u) {
        ctx->pc = 0x2EB54Cu;
        goto label_2eb54c;
    }
    ctx->pc = 0x2EB544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2EB54Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EB544u, 0x2EB54Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EB54Cu;
label_2eb54c:
    // 0x2eb54c: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x2eb54cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2eb550:
    // 0x2eb550: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2eb550u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2eb554:
    // 0x2eb554: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x2eb554u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2eb558:
    // 0x2eb558: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x2eb558u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2eb55c:
    // 0x2eb55c: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x2eb55cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2eb560:
    // 0x2eb560: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x2eb560u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2eb564:
    // 0x2eb564: 0xc0b6e8c  jal         func_2DBA30
label_2eb568:
    if (ctx->pc == 0x2EB568u) {
        ctx->pc = 0x2EB568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB564u;
        // 0x2eb568: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EB56Cu;
        goto label_2eb56c;
    }
    ctx->pc = 0x2EB564u;
    SET_GPR_U32(ctx, 31, 0x2EB56Cu);
    ctx->pc = 0x2EB568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EB564u;
    // 0x2eb568: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBA30u, 0x2EB564u, 0x2EB56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EB56Cu;
label_2eb56c:
    // 0x2eb56c: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x2eb56cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2eb570:
    // 0x2eb570: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x2eb570u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2eb574:
    // 0x2eb574: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2eb574u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2eb578:
    // 0x2eb578: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2eb578u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_2eb57c:
    // 0x2eb57c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2eb57cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2eb580:
    // 0x2eb580: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x2eb580u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_2eb584:
    // 0x2eb584: 0xae240000  sw          $a0, 0x0($s1)
    ctx->pc = 0x2eb584u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
label_2eb588:
    // 0x2eb588: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x2eb588u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_2eb58c:
    // 0x2eb58c: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x2eb58cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_2eb590:
    // 0x2eb590: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x2eb590u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_2eb594:
    // 0x2eb594: 0xa0f809  jalr        $a1
label_2eb598:
    if (ctx->pc == 0x2EB598u) {
        ctx->pc = 0x2EB598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB594u;
        // 0x2eb598: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EB59Cu;
        goto label_2eb59c;
    }
    ctx->pc = 0x2EB594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2EB59Cu);
        ctx->pc = 0x2EB598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB594u;
        // 0x2eb598: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EB594u, 0x2EB59Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EB59Cu;
label_2eb59c:
    // 0x2eb59c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2eb59cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2eb5a0:
    // 0x2eb5a0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2eb5a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2eb5a4:
    // 0x2eb5a4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2eb5a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2eb5a8:
    // 0x2eb5a8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x2eb5a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2eb5ac:
    // 0x2eb5ac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2eb5acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2eb5b0:
    // 0x2eb5b0: 0x3e00008  jr          $ra
label_2eb5b4:
    if (ctx->pc == 0x2EB5B4u) {
        ctx->pc = 0x2EB5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB5B0u;
        // 0x2eb5b4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EB5B8u;
        goto label_fallthrough_0x2eb5b0;
    }
    ctx->pc = 0x2EB5B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EB5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB5B0u;
        // 0x2eb5b4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EB5B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2eb5b0:
    ctx->pc = 0x2EB5B8u;
}
