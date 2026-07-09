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

// Function: FUN_0030d530
// Address: 0x30d530 - 0x30d720
void FUN_0030d530_0x30d530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0030d530_0x30d530");
#endif

    switch (ctx->pc) {
        case 0x30d530u: goto label_30d530;
        case 0x30d534u: goto label_30d534;
        case 0x30d538u: goto label_30d538;
        case 0x30d53cu: goto label_30d53c;
        case 0x30d540u: goto label_30d540;
        case 0x30d544u: goto label_30d544;
        case 0x30d548u: goto label_30d548;
        case 0x30d54cu: goto label_30d54c;
        case 0x30d550u: goto label_30d550;
        case 0x30d554u: goto label_30d554;
        case 0x30d558u: goto label_30d558;
        case 0x30d55cu: goto label_30d55c;
        case 0x30d560u: goto label_30d560;
        case 0x30d564u: goto label_30d564;
        case 0x30d568u: goto label_30d568;
        case 0x30d56cu: goto label_30d56c;
        case 0x30d570u: goto label_30d570;
        case 0x30d574u: goto label_30d574;
        case 0x30d578u: goto label_30d578;
        case 0x30d57cu: goto label_30d57c;
        case 0x30d580u: goto label_30d580;
        case 0x30d584u: goto label_30d584;
        case 0x30d588u: goto label_30d588;
        case 0x30d58cu: goto label_30d58c;
        case 0x30d590u: goto label_30d590;
        case 0x30d594u: goto label_30d594;
        case 0x30d598u: goto label_30d598;
        case 0x30d59cu: goto label_30d59c;
        case 0x30d5a0u: goto label_30d5a0;
        case 0x30d5a4u: goto label_30d5a4;
        case 0x30d5a8u: goto label_30d5a8;
        case 0x30d5acu: goto label_30d5ac;
        case 0x30d5b0u: goto label_30d5b0;
        case 0x30d5b4u: goto label_30d5b4;
        case 0x30d5b8u: goto label_30d5b8;
        case 0x30d5bcu: goto label_30d5bc;
        case 0x30d5c0u: goto label_30d5c0;
        case 0x30d5c4u: goto label_30d5c4;
        case 0x30d5c8u: goto label_30d5c8;
        case 0x30d5ccu: goto label_30d5cc;
        case 0x30d5d0u: goto label_30d5d0;
        case 0x30d5d4u: goto label_30d5d4;
        case 0x30d5d8u: goto label_30d5d8;
        case 0x30d5dcu: goto label_30d5dc;
        case 0x30d5e0u: goto label_30d5e0;
        case 0x30d5e4u: goto label_30d5e4;
        case 0x30d5e8u: goto label_30d5e8;
        case 0x30d5ecu: goto label_30d5ec;
        case 0x30d5f0u: goto label_30d5f0;
        case 0x30d5f4u: goto label_30d5f4;
        case 0x30d5f8u: goto label_30d5f8;
        case 0x30d5fcu: goto label_30d5fc;
        case 0x30d600u: goto label_30d600;
        case 0x30d604u: goto label_30d604;
        case 0x30d608u: goto label_30d608;
        case 0x30d60cu: goto label_30d60c;
        case 0x30d610u: goto label_30d610;
        case 0x30d614u: goto label_30d614;
        case 0x30d618u: goto label_30d618;
        case 0x30d61cu: goto label_30d61c;
        case 0x30d620u: goto label_30d620;
        case 0x30d624u: goto label_30d624;
        case 0x30d628u: goto label_30d628;
        case 0x30d62cu: goto label_30d62c;
        case 0x30d630u: goto label_30d630;
        case 0x30d634u: goto label_30d634;
        case 0x30d638u: goto label_30d638;
        case 0x30d63cu: goto label_30d63c;
        case 0x30d640u: goto label_30d640;
        case 0x30d644u: goto label_30d644;
        case 0x30d648u: goto label_30d648;
        case 0x30d64cu: goto label_30d64c;
        case 0x30d650u: goto label_30d650;
        case 0x30d654u: goto label_30d654;
        case 0x30d658u: goto label_30d658;
        case 0x30d65cu: goto label_30d65c;
        case 0x30d660u: goto label_30d660;
        case 0x30d664u: goto label_30d664;
        case 0x30d668u: goto label_30d668;
        case 0x30d66cu: goto label_30d66c;
        case 0x30d670u: goto label_30d670;
        case 0x30d674u: goto label_30d674;
        case 0x30d678u: goto label_30d678;
        case 0x30d67cu: goto label_30d67c;
        case 0x30d680u: goto label_30d680;
        case 0x30d684u: goto label_30d684;
        case 0x30d688u: goto label_30d688;
        case 0x30d68cu: goto label_30d68c;
        case 0x30d690u: goto label_30d690;
        case 0x30d694u: goto label_30d694;
        case 0x30d698u: goto label_30d698;
        case 0x30d69cu: goto label_30d69c;
        case 0x30d6a0u: goto label_30d6a0;
        case 0x30d6a4u: goto label_30d6a4;
        case 0x30d6a8u: goto label_30d6a8;
        case 0x30d6acu: goto label_30d6ac;
        case 0x30d6b0u: goto label_30d6b0;
        case 0x30d6b4u: goto label_30d6b4;
        case 0x30d6b8u: goto label_30d6b8;
        case 0x30d6bcu: goto label_30d6bc;
        case 0x30d6c0u: goto label_30d6c0;
        case 0x30d6c4u: goto label_30d6c4;
        case 0x30d6c8u: goto label_30d6c8;
        case 0x30d6ccu: goto label_30d6cc;
        case 0x30d6d0u: goto label_30d6d0;
        case 0x30d6d4u: goto label_30d6d4;
        case 0x30d6d8u: goto label_30d6d8;
        case 0x30d6dcu: goto label_30d6dc;
        case 0x30d6e0u: goto label_30d6e0;
        case 0x30d6e4u: goto label_30d6e4;
        case 0x30d6e8u: goto label_30d6e8;
        case 0x30d6ecu: goto label_30d6ec;
        case 0x30d6f0u: goto label_30d6f0;
        case 0x30d6f4u: goto label_30d6f4;
        case 0x30d6f8u: goto label_30d6f8;
        case 0x30d6fcu: goto label_30d6fc;
        case 0x30d700u: goto label_30d700;
        case 0x30d704u: goto label_30d704;
        case 0x30d708u: goto label_30d708;
        case 0x30d70cu: goto label_30d70c;
        case 0x30d710u: goto label_30d710;
        case 0x30d714u: goto label_30d714;
        case 0x30d718u: goto label_30d718;
        case 0x30d71cu: goto label_30d71c;
        default: break;
    }

    ctx->pc = 0x30d530u;

label_30d530:
    // 0x30d530: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x30d530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_30d534:
    // 0x30d534: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x30d534u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_30d538:
    // 0x30d538: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x30d538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_30d53c:
    // 0x30d53c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x30d53cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_30d540:
    // 0x30d540: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x30d540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_30d544:
    // 0x30d544: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x30d544u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_30d548:
    // 0x30d548: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x30d548u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_30d54c:
    // 0x30d54c: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x30d54cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_30d550:
    // 0x30d550: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x30d550u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_30d554:
    // 0x30d554: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x30d554u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_30d558:
    // 0x30d558: 0x8c46003c  lw          $a2, 0x3C($v0)
    ctx->pc = 0x30d558u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_30d55c:
    // 0x30d55c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x30d55cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_30d560:
    // 0x30d560: 0x30c20003  andi        $v0, $a2, 0x3
    ctx->pc = 0x30d560u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)3);
label_30d564:
    // 0x30d564: 0x1445003f  bne         $v0, $a1, . + 4 + (0x3F << 2)
label_30d568:
    if (ctx->pc == 0x30D568u) {
        ctx->pc = 0x30D568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D564u;
        // 0x30d568: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D56Cu;
        goto label_30d56c;
    }
    ctx->pc = 0x30D564u;
    {
        const bool branch_taken_0x30d564 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x30D568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D564u;
        // 0x30d568: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d564) {
            ctx->pc = 0x30D664u;
            goto label_30d664;
        }
    }
    ctx->pc = 0x30D56Cu;
label_30d56c:
    // 0x30d56c: 0x68442  srl         $s0, $a2, 17
    ctx->pc = 0x30d56cu;
    SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 6), 17));
label_30d570:
    // 0x30d570: 0x2605ffe0  addiu       $a1, $s0, -0x20
    ctx->pc = 0x30d570u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967264));
label_30d574:
    // 0x30d574: 0x2ca2005f  sltiu       $v0, $a1, 0x5F
    ctx->pc = 0x30d574u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)95) ? 1 : 0);
label_30d578:
    // 0x30d578: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_30d57c:
    if (ctx->pc == 0x30D57Cu) {
        ctx->pc = 0x30D57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D578u;
        // 0x30d57c: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D580u;
        goto label_30d580;
    }
    ctx->pc = 0x30D578u;
    {
        const bool branch_taken_0x30d578 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x30D57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D578u;
        // 0x30d57c: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d578) {
            ctx->pc = 0x30D598u;
            goto label_30d598;
        }
    }
    ctx->pc = 0x30D580u;
label_30d580:
    // 0x30d580: 0x2442fcd9  addiu       $v0, $v0, -0x327
    ctx->pc = 0x30d580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966489));
label_30d584:
    // 0x30d584: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x30d584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_30d588:
    // 0x30d588: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x30d588u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_30d58c:
    // 0x30d58c: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x30d58cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
label_30d590:
    // 0x30d590: 0x10000008  b           . + 4 + (0x8 << 2)
label_30d594:
    if (ctx->pc == 0x30D594u) {
        ctx->pc = 0x30D594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D590u;
        // 0x30d594: 0xa3800b  movn        $s0, $a1, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D598u;
        goto label_30d598;
    }
    ctx->pc = 0x30D590u;
    {
        const bool branch_taken_0x30d590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30D594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D590u;
        // 0x30d594: 0xa3800b  movn        $s0, $a1, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d590) {
            ctx->pc = 0x30D5B4u;
            goto label_30d5b4;
        }
    }
    ctx->pc = 0x30D598u;
label_30d598:
    // 0x30d598: 0x2a020014  slti        $v0, $s0, 0x14
    ctx->pc = 0x30d598u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)20) ? 1 : 0);
label_30d59c:
    // 0x30d59c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_30d5a0:
    if (ctx->pc == 0x30D5A0u) {
        ctx->pc = 0x30D5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D59Cu;
        // 0x30d5a0: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D5A4u;
        goto label_30d5a4;
    }
    ctx->pc = 0x30D59Cu;
    {
        const bool branch_taken_0x30d59c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x30D5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D59Cu;
        // 0x30d5a0: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d59c) {
            ctx->pc = 0x30D5B4u;
            goto label_30d5b4;
        }
    }
    ctx->pc = 0x30D5A4u;
label_30d5a4:
    // 0x30d5a4: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x30d5a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_30d5a8:
    // 0x30d5a8: 0x2442a050  addiu       $v0, $v0, -0x5FB0
    ctx->pc = 0x30d5a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942800));
label_30d5ac:
    // 0x30d5ac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30d5acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30d5b0:
    // 0x30d5b0: 0x8c700000  lw          $s0, 0x0($v1)
    ctx->pc = 0x30d5b0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_30d5b4:
    // 0x30d5b4: 0xc0c5b7a  jal         func_316DE8
label_30d5b8:
    if (ctx->pc == 0x30D5B8u) {
        ctx->pc = 0x30D5BCu;
        goto label_30d5bc;
    }
    ctx->pc = 0x30D5B4u;
    SET_GPR_U32(ctx, 31, 0x30D5BCu);
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x30D5B4u, 0x30D5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D5BCu;
label_30d5bc:
    // 0x30d5bc: 0x2021026  xor         $v0, $s0, $v0
    ctx->pc = 0x30d5bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
label_30d5c0:
    // 0x30d5c0: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30d5c0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30d5c4:
    // 0x30d5c4: 0x8cf02cbc  lw          $s0, 0x2CBC($a3)
    ctx->pc = 0x30d5c4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11452)));
label_30d5c8:
    // 0x30d5c8: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_30d5cc:
    if (ctx->pc == 0x30D5CCu) {
        ctx->pc = 0x30D5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D5C8u;
        // 0x30d5cc: 0x2c510001  sltiu       $s1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D5D0u;
        goto label_30d5d0;
    }
    ctx->pc = 0x30D5C8u;
    {
        const bool branch_taken_0x30d5c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30D5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D5C8u;
        // 0x30d5cc: 0x2c510001  sltiu       $s1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d5c8) {
            ctx->pc = 0x30D638u;
            goto label_30d638;
        }
    }
    ctx->pc = 0x30D5D0u;
label_30d5d0:
    // 0x30d5d0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30d5d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30d5d4:
    // 0x30d5d4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30d5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30d5d8:
    // 0x30d5d8: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x30d5d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_30d5dc:
    // 0x30d5dc: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30d5dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30d5e0:
    // 0x30d5e0: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x30d5e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30d5e4:
    // 0x30d5e4: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30d5e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30d5e8:
    // 0x30d5e8: 0xace52cbc  sw          $a1, 0x2CBC($a3)
    ctx->pc = 0x30d5e8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11452), GPR_U32(ctx, 5));
label_30d5ec:
    // 0x30d5ec: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x30d5ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_30d5f0:
    // 0x30d5f0: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x30d5f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_30d5f4:
    // 0x30d5f4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x30d5f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30d5f8:
    // 0x30d5f8: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30d5f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30d5fc:
    // 0x30d5fc: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30d600:
    if (ctx->pc == 0x30D600u) {
        ctx->pc = 0x30D600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D5FCu;
        // 0x30d600: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D604u;
        goto label_30d604;
    }
    ctx->pc = 0x30D5FCu;
    {
        const bool branch_taken_0x30d5fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30d5fc) {
            ctx->pc = 0x30D600u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30D5FCu;
            // 0x30d600: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30D618u;
            goto label_30d618;
        }
    }
    ctx->pc = 0x30D604u;
label_30d604:
    // 0x30d604: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30d604u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30d608:
    // 0x30d608: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30d608u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30d60c:
    // 0x30d60c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30d60cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30d610:
    // 0x30d610: 0x10000006  b           . + 4 + (0x6 << 2)
label_30d614:
    if (ctx->pc == 0x30D614u) {
        ctx->pc = 0x30D614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D610u;
        // 0x30d614: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D618u;
        goto label_30d618;
    }
    ctx->pc = 0x30D610u;
    {
        const bool branch_taken_0x30d610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30D614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D610u;
        // 0x30d614: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d610) {
            ctx->pc = 0x30D62Cu;
            goto label_30d62c;
        }
    }
    ctx->pc = 0x30D618u;
label_30d618:
    // 0x30d618: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30d618u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30d61c:
    // 0x30d61c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30d61cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30d620:
    // 0x30d620: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30d620u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30d624:
    // 0x30d624: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x30d624u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_30d628:
    // 0x30d628: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x30d628u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_30d62c:
    // 0x30d62c: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x30d62cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_30d630:
    // 0x30d630: 0x10000036  b           . + 4 + (0x36 << 2)
label_30d634:
    if (ctx->pc == 0x30D634u) {
        ctx->pc = 0x30D634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D630u;
        // 0x30d634: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D638u;
        goto label_30d638;
    }
    ctx->pc = 0x30D630u;
    {
        const bool branch_taken_0x30d630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30D634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D630u;
        // 0x30d634: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d630) {
            ctx->pc = 0x30D70Cu;
            goto label_30d70c;
        }
    }
    ctx->pc = 0x30D638u;
label_30d638:
    // 0x30d638: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30d638u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30d63c:
    // 0x30d63c: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30d63cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30d640:
    // 0x30d640: 0x40f809  jalr        $v0
label_30d644:
    if (ctx->pc == 0x30D644u) {
        ctx->pc = 0x30D644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D640u;
        // 0x30d644: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D648u;
        goto label_30d648;
    }
    ctx->pc = 0x30D640u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30D648u);
        ctx->pc = 0x30D644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D640u;
        // 0x30d644: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30D640u, 0x30D648u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30D648u;
label_30d648:
    // 0x30d648: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30d648u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30d64c:
    // 0x30d64c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x30d64cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_30d650:
    // 0x30d650: 0xc0ca318  jal         func_328C60
label_30d654:
    if (ctx->pc == 0x30D654u) {
        ctx->pc = 0x30D654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D650u;
        // 0x30d654: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D658u;
        goto label_30d658;
    }
    ctx->pc = 0x30D650u;
    SET_GPR_U32(ctx, 31, 0x30D658u);
    ctx->pc = 0x30D654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D650u;
    // 0x30d654: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30D650u, 0x30D658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D658u;
label_30d658:
    // 0x30d658: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30d658u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30d65c:
    // 0x30d65c: 0x10000028  b           . + 4 + (0x28 << 2)
label_30d660:
    if (ctx->pc == 0x30D660u) {
        ctx->pc = 0x30D660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D65Cu;
        // 0x30d660: 0xae110008  sw          $s1, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D664u;
        goto label_30d664;
    }
    ctx->pc = 0x30D65Cu;
    {
        const bool branch_taken_0x30d65c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30D660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D65Cu;
        // 0x30d660: 0xae110008  sw          $s1, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d65c) {
            ctx->pc = 0x30D700u;
            goto label_30d700;
        }
    }
    ctx->pc = 0x30D664u;
label_30d664:
    // 0x30d664: 0x3c080089  lui         $t0, 0x89
    ctx->pc = 0x30d664u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
label_30d668:
    // 0x30d668: 0x8d062cbc  lw          $a2, 0x2CBC($t0)
    ctx->pc = 0x30d668u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11452)));
label_30d66c:
    // 0x30d66c: 0x10c0001a  beqz        $a2, . + 4 + (0x1A << 2)
label_30d670:
    if (ctx->pc == 0x30D670u) {
        ctx->pc = 0x30D670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D66Cu;
        // 0x30d670: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D674u;
        goto label_30d674;
    }
    ctx->pc = 0x30D66Cu;
    {
        const bool branch_taken_0x30d66c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x30D670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D66Cu;
        // 0x30d670: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d66c) {
            ctx->pc = 0x30D6D8u;
            goto label_30d6d8;
        }
    }
    ctx->pc = 0x30D674u;
label_30d674:
    // 0x30d674: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x30d674u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30d678:
    // 0x30d678: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x30d678u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_30d67c:
    // 0x30d67c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30d67cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30d680:
    // 0x30d680: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x30d680u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30d684:
    // 0x30d684: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30d684u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30d688:
    // 0x30d688: 0xad052cbc  sw          $a1, 0x2CBC($t0)
    ctx->pc = 0x30d688u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 11452), GPR_U32(ctx, 5));
label_30d68c:
    // 0x30d68c: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x30d68cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_30d690:
    // 0x30d690: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x30d690u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_30d694:
    // 0x30d694: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x30d694u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_30d698:
    // 0x30d698: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30d698u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30d69c:
    // 0x30d69c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30d6a0:
    if (ctx->pc == 0x30D6A0u) {
        ctx->pc = 0x30D6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D69Cu;
        // 0x30d6a0: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D6A4u;
        goto label_30d6a4;
    }
    ctx->pc = 0x30D69Cu;
    {
        const bool branch_taken_0x30d69c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30d69c) {
            ctx->pc = 0x30D6A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30D69Cu;
            // 0x30d6a0: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30D6B8u;
            goto label_30d6b8;
        }
    }
    ctx->pc = 0x30D6A4u;
label_30d6a4:
    // 0x30d6a4: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30d6a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30d6a8:
    // 0x30d6a8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30d6a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30d6ac:
    // 0x30d6ac: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30d6acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30d6b0:
    // 0x30d6b0: 0x10000006  b           . + 4 + (0x6 << 2)
label_30d6b4:
    if (ctx->pc == 0x30D6B4u) {
        ctx->pc = 0x30D6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D6B0u;
        // 0x30d6b4: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D6B8u;
        goto label_30d6b8;
    }
    ctx->pc = 0x30D6B0u;
    {
        const bool branch_taken_0x30d6b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30D6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D6B0u;
        // 0x30d6b4: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d6b0) {
            ctx->pc = 0x30D6CCu;
            goto label_30d6cc;
        }
    }
    ctx->pc = 0x30D6B8u;
label_30d6b8:
    // 0x30d6b8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30d6b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30d6bc:
    // 0x30d6bc: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30d6bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30d6c0:
    // 0x30d6c0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30d6c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30d6c4:
    // 0x30d6c4: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x30d6c4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_30d6c8:
    // 0x30d6c8: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x30d6c8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_30d6cc:
    // 0x30d6cc: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x30d6ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_30d6d0:
    // 0x30d6d0: 0x1000000e  b           . + 4 + (0xE << 2)
label_30d6d4:
    if (ctx->pc == 0x30D6D4u) {
        ctx->pc = 0x30D6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D6D0u;
        // 0x30d6d4: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D6D8u;
        goto label_30d6d8;
    }
    ctx->pc = 0x30D6D0u;
    {
        const bool branch_taken_0x30d6d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30D6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D6D0u;
        // 0x30d6d4: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d6d0) {
            ctx->pc = 0x30D70Cu;
            goto label_30d70c;
        }
    }
    ctx->pc = 0x30D6D8u;
label_30d6d8:
    // 0x30d6d8: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30d6d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30d6dc:
    // 0x30d6dc: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30d6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30d6e0:
    // 0x30d6e0: 0x40f809  jalr        $v0
label_30d6e4:
    if (ctx->pc == 0x30D6E4u) {
        ctx->pc = 0x30D6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D6E0u;
        // 0x30d6e4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D6E8u;
        goto label_30d6e8;
    }
    ctx->pc = 0x30D6E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30D6E8u);
        ctx->pc = 0x30D6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D6E0u;
        // 0x30d6e4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30D6E0u, 0x30D6E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30D6E8u;
label_30d6e8:
    // 0x30d6e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30d6e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30d6ec:
    // 0x30d6ec: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x30d6ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_30d6f0:
    // 0x30d6f0: 0xc0ca318  jal         func_328C60
label_30d6f4:
    if (ctx->pc == 0x30D6F4u) {
        ctx->pc = 0x30D6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D6F0u;
        // 0x30d6f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D6F8u;
        goto label_30d6f8;
    }
    ctx->pc = 0x30D6F0u;
    SET_GPR_U32(ctx, 31, 0x30D6F8u);
    ctx->pc = 0x30D6F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D6F0u;
    // 0x30d6f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30D6F0u, 0x30D6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D6F8u;
label_30d6f8:
    // 0x30d6f8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30d6f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30d6fc:
    // 0x30d6fc: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x30d6fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_30d700:
    // 0x30d700: 0x24637d88  addiu       $v1, $v1, 0x7D88
    ctx->pc = 0x30d700u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32136));
label_30d704:
    // 0x30d704: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x30d704u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30d708:
    // 0x30d708: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x30d708u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_30d70c:
    // 0x30d70c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x30d70cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_30d710:
    // 0x30d710: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x30d710u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_30d714:
    // 0x30d714: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x30d714u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_30d718:
    // 0x30d718: 0x3e00008  jr          $ra
label_30d71c:
    if (ctx->pc == 0x30D71Cu) {
        ctx->pc = 0x30D71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D718u;
        // 0x30d71c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D720u;
        goto label_fallthrough_0x30d718;
    }
    ctx->pc = 0x30D718u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30D71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D718u;
        // 0x30d71c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30D718u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x30d718:
    ctx->pc = 0x30D720u;
}
