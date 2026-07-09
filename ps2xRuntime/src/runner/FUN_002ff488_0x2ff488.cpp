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

// Function: FUN_002ff488
// Address: 0x2ff488 - 0x2ff558
void FUN_002ff488_0x2ff488(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ff488_0x2ff488");
#endif

    switch (ctx->pc) {
        case 0x2ff488u: goto label_2ff488;
        case 0x2ff48cu: goto label_2ff48c;
        case 0x2ff490u: goto label_2ff490;
        case 0x2ff494u: goto label_2ff494;
        case 0x2ff498u: goto label_2ff498;
        case 0x2ff49cu: goto label_2ff49c;
        case 0x2ff4a0u: goto label_2ff4a0;
        case 0x2ff4a4u: goto label_2ff4a4;
        case 0x2ff4a8u: goto label_2ff4a8;
        case 0x2ff4acu: goto label_2ff4ac;
        case 0x2ff4b0u: goto label_2ff4b0;
        case 0x2ff4b4u: goto label_2ff4b4;
        case 0x2ff4b8u: goto label_2ff4b8;
        case 0x2ff4bcu: goto label_2ff4bc;
        case 0x2ff4c0u: goto label_2ff4c0;
        case 0x2ff4c4u: goto label_2ff4c4;
        case 0x2ff4c8u: goto label_2ff4c8;
        case 0x2ff4ccu: goto label_2ff4cc;
        case 0x2ff4d0u: goto label_2ff4d0;
        case 0x2ff4d4u: goto label_2ff4d4;
        case 0x2ff4d8u: goto label_2ff4d8;
        case 0x2ff4dcu: goto label_2ff4dc;
        case 0x2ff4e0u: goto label_2ff4e0;
        case 0x2ff4e4u: goto label_2ff4e4;
        case 0x2ff4e8u: goto label_2ff4e8;
        case 0x2ff4ecu: goto label_2ff4ec;
        case 0x2ff4f0u: goto label_2ff4f0;
        case 0x2ff4f4u: goto label_2ff4f4;
        case 0x2ff4f8u: goto label_2ff4f8;
        case 0x2ff4fcu: goto label_2ff4fc;
        case 0x2ff500u: goto label_2ff500;
        case 0x2ff504u: goto label_2ff504;
        case 0x2ff508u: goto label_2ff508;
        case 0x2ff50cu: goto label_2ff50c;
        case 0x2ff510u: goto label_2ff510;
        case 0x2ff514u: goto label_2ff514;
        case 0x2ff518u: goto label_2ff518;
        case 0x2ff51cu: goto label_2ff51c;
        case 0x2ff520u: goto label_2ff520;
        case 0x2ff524u: goto label_2ff524;
        case 0x2ff528u: goto label_2ff528;
        case 0x2ff52cu: goto label_2ff52c;
        case 0x2ff530u: goto label_2ff530;
        case 0x2ff534u: goto label_2ff534;
        case 0x2ff538u: goto label_2ff538;
        case 0x2ff53cu: goto label_2ff53c;
        case 0x2ff540u: goto label_2ff540;
        case 0x2ff544u: goto label_2ff544;
        case 0x2ff548u: goto label_2ff548;
        case 0x2ff54cu: goto label_2ff54c;
        case 0x2ff550u: goto label_2ff550;
        case 0x2ff554u: goto label_2ff554;
        default: break;
    }

    ctx->pc = 0x2ff488u;

label_2ff488:
    // 0x2ff488: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2ff488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2ff48c:
    // 0x2ff48c: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2ff48cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2ff490:
    // 0x2ff490: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2ff490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_2ff494:
    // 0x2ff494: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2ff494u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2ff498:
    // 0x2ff498: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ff498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2ff49c:
    // 0x2ff49c: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x2ff49cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_2ff4a0:
    // 0x2ff4a0: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2ff4a4:
    if (ctx->pc == 0x2FF4A4u) {
        ctx->pc = 0x2FF4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF4A0u;
        // 0x2ff4a4: 0x8c910040  lw          $s1, 0x40($a0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF4A8u;
        goto label_2ff4a8;
    }
    ctx->pc = 0x2FF4A0u;
    {
        const bool branch_taken_0x2ff4a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FF4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF4A0u;
        // 0x2ff4a4: 0x8c910040  lw          $s1, 0x40($a0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ff4a0) {
            ctx->pc = 0x2FF510u;
            goto label_2ff510;
        }
    }
    ctx->pc = 0x2FF4A8u;
label_2ff4a8:
    // 0x2ff4a8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2ff4a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2ff4ac:
    // 0x2ff4ac: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2ff4acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2ff4b0:
    // 0x2ff4b0: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2ff4b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2ff4b4:
    // 0x2ff4b4: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2ff4b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2ff4b8:
    // 0x2ff4b8: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2ff4b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2ff4bc:
    // 0x2ff4bc: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2ff4bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2ff4c0:
    // 0x2ff4c0: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x2ff4c0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_2ff4c4:
    // 0x2ff4c4: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2ff4c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2ff4c8:
    // 0x2ff4c8: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2ff4c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2ff4cc:
    // 0x2ff4cc: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2ff4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2ff4d0:
    // 0x2ff4d0: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2ff4d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2ff4d4:
    // 0x2ff4d4: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2ff4d8:
    if (ctx->pc == 0x2FF4D8u) {
        ctx->pc = 0x2FF4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF4D4u;
        // 0x2ff4d8: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF4DCu;
        goto label_2ff4dc;
    }
    ctx->pc = 0x2FF4D4u;
    {
        const bool branch_taken_0x2ff4d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ff4d4) {
            ctx->pc = 0x2FF4D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FF4D4u;
            // 0x2ff4d8: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FF4F0u;
            goto label_2ff4f0;
        }
    }
    ctx->pc = 0x2FF4DCu;
label_2ff4dc:
    // 0x2ff4dc: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2ff4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2ff4e0:
    // 0x2ff4e0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2ff4e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2ff4e4:
    // 0x2ff4e4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2ff4e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2ff4e8:
    // 0x2ff4e8: 0x10000006  b           . + 4 + (0x6 << 2)
label_2ff4ec:
    if (ctx->pc == 0x2FF4ECu) {
        ctx->pc = 0x2FF4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF4E8u;
        // 0x2ff4ec: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF4F0u;
        goto label_2ff4f0;
    }
    ctx->pc = 0x2FF4E8u;
    {
        const bool branch_taken_0x2ff4e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FF4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF4E8u;
        // 0x2ff4ec: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ff4e8) {
            ctx->pc = 0x2FF504u;
            goto label_2ff504;
        }
    }
    ctx->pc = 0x2FF4F0u;
label_2ff4f0:
    // 0x2ff4f0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2ff4f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2ff4f4:
    // 0x2ff4f4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2ff4f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2ff4f8:
    // 0x2ff4f8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2ff4f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2ff4fc:
    // 0x2ff4fc: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2ff4fcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2ff500:
    // 0x2ff500: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2ff500u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2ff504:
    // 0x2ff504: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2ff504u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2ff508:
    // 0x2ff508: 0x1000000e  b           . + 4 + (0xE << 2)
label_2ff50c:
    if (ctx->pc == 0x2FF50Cu) {
        ctx->pc = 0x2FF50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF508u;
        // 0x2ff50c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF510u;
        goto label_2ff510;
    }
    ctx->pc = 0x2FF508u;
    {
        const bool branch_taken_0x2ff508 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FF50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF508u;
        // 0x2ff50c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ff508) {
            ctx->pc = 0x2FF544u;
            goto label_2ff544;
        }
    }
    ctx->pc = 0x2FF510u;
label_2ff510:
    // 0x2ff510: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2ff510u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2ff514:
    // 0x2ff514: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2ff514u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2ff518:
    // 0x2ff518: 0x40f809  jalr        $v0
label_2ff51c:
    if (ctx->pc == 0x2FF51Cu) {
        ctx->pc = 0x2FF51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF518u;
        // 0x2ff51c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF520u;
        goto label_2ff520;
    }
    ctx->pc = 0x2FF518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2FF520u);
        ctx->pc = 0x2FF51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF518u;
        // 0x2ff51c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FF518u, 0x2FF520u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FF520u;
label_2ff520:
    // 0x2ff520: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2ff520u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ff524:
    // 0x2ff524: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2ff524u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2ff528:
    // 0x2ff528: 0xc0ca318  jal         func_328C60
label_2ff52c:
    if (ctx->pc == 0x2FF52Cu) {
        ctx->pc = 0x2FF52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF528u;
        // 0x2ff52c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF530u;
        goto label_2ff530;
    }
    ctx->pc = 0x2FF528u;
    SET_GPR_U32(ctx, 31, 0x2FF530u);
    ctx->pc = 0x2FF52Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF528u;
    // 0x2ff52c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2FF528u, 0x2FF530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF530u;
label_2ff530:
    // 0x2ff530: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2ff530u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2ff534:
    // 0x2ff534: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2ff534u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2ff538:
    // 0x2ff538: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x2ff538u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_2ff53c:
    // 0x2ff53c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2ff53cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2ff540:
    // 0x2ff540: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2ff540u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2ff544:
    // 0x2ff544: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2ff544u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2ff548:
    // 0x2ff548: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ff548u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2ff54c:
    // 0x2ff54c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ff54cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2ff550:
    // 0x2ff550: 0x3e00008  jr          $ra
label_2ff554:
    if (ctx->pc == 0x2FF554u) {
        ctx->pc = 0x2FF554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF550u;
        // 0x2ff554: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF558u;
        goto label_fallthrough_0x2ff550;
    }
    ctx->pc = 0x2FF550u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FF554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF550u;
        // 0x2ff554: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FF550u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2ff550:
    ctx->pc = 0x2FF558u;
}
