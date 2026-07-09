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

// Function: FUN_0030d7e8
// Address: 0x30d7e8 - 0x30d904
void FUN_0030d7e8_0x30d7e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0030d7e8_0x30d7e8");
#endif

    switch (ctx->pc) {
        case 0x30d7e8u: goto label_30d7e8;
        case 0x30d7ecu: goto label_30d7ec;
        case 0x30d7f0u: goto label_30d7f0;
        case 0x30d7f4u: goto label_30d7f4;
        case 0x30d7f8u: goto label_30d7f8;
        case 0x30d7fcu: goto label_30d7fc;
        case 0x30d800u: goto label_30d800;
        case 0x30d804u: goto label_30d804;
        case 0x30d808u: goto label_30d808;
        case 0x30d80cu: goto label_30d80c;
        case 0x30d810u: goto label_30d810;
        case 0x30d814u: goto label_30d814;
        case 0x30d818u: goto label_30d818;
        case 0x30d81cu: goto label_30d81c;
        case 0x30d820u: goto label_30d820;
        case 0x30d824u: goto label_30d824;
        case 0x30d828u: goto label_30d828;
        case 0x30d82cu: goto label_30d82c;
        case 0x30d830u: goto label_30d830;
        case 0x30d834u: goto label_30d834;
        case 0x30d838u: goto label_30d838;
        case 0x30d83cu: goto label_30d83c;
        case 0x30d840u: goto label_30d840;
        case 0x30d844u: goto label_30d844;
        case 0x30d848u: goto label_30d848;
        case 0x30d84cu: goto label_30d84c;
        case 0x30d850u: goto label_30d850;
        case 0x30d854u: goto label_30d854;
        case 0x30d858u: goto label_30d858;
        case 0x30d85cu: goto label_30d85c;
        case 0x30d860u: goto label_30d860;
        case 0x30d864u: goto label_30d864;
        case 0x30d868u: goto label_30d868;
        case 0x30d86cu: goto label_30d86c;
        case 0x30d870u: goto label_30d870;
        case 0x30d874u: goto label_30d874;
        case 0x30d878u: goto label_30d878;
        case 0x30d87cu: goto label_30d87c;
        case 0x30d880u: goto label_30d880;
        case 0x30d884u: goto label_30d884;
        case 0x30d888u: goto label_30d888;
        case 0x30d88cu: goto label_30d88c;
        case 0x30d890u: goto label_30d890;
        case 0x30d894u: goto label_30d894;
        case 0x30d898u: goto label_30d898;
        case 0x30d89cu: goto label_30d89c;
        case 0x30d8a0u: goto label_30d8a0;
        case 0x30d8a4u: goto label_30d8a4;
        case 0x30d8a8u: goto label_30d8a8;
        case 0x30d8acu: goto label_30d8ac;
        case 0x30d8b0u: goto label_30d8b0;
        case 0x30d8b4u: goto label_30d8b4;
        case 0x30d8b8u: goto label_30d8b8;
        case 0x30d8bcu: goto label_30d8bc;
        case 0x30d8c0u: goto label_30d8c0;
        case 0x30d8c4u: goto label_30d8c4;
        case 0x30d8c8u: goto label_30d8c8;
        case 0x30d8ccu: goto label_30d8cc;
        case 0x30d8d0u: goto label_30d8d0;
        case 0x30d8d4u: goto label_30d8d4;
        case 0x30d8d8u: goto label_30d8d8;
        case 0x30d8dcu: goto label_30d8dc;
        case 0x30d8e0u: goto label_30d8e0;
        case 0x30d8e4u: goto label_30d8e4;
        case 0x30d8e8u: goto label_30d8e8;
        case 0x30d8ecu: goto label_30d8ec;
        case 0x30d8f0u: goto label_30d8f0;
        case 0x30d8f4u: goto label_30d8f4;
        case 0x30d8f8u: goto label_30d8f8;
        case 0x30d8fcu: goto label_30d8fc;
        case 0x30d900u: goto label_30d900;
        default: break;
    }

    ctx->pc = 0x30d7e8u;

label_30d7e8:
    // 0x30d7e8: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x30d7e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_30d7ec:
    // 0x30d7ec: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x30d7ecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_30d7f0:
    // 0x30d7f0: 0x8c433184  lw          $v1, 0x3184($v0)
    ctx->pc = 0x30d7f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12676)));
label_30d7f4:
    // 0x30d7f4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x30d7f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_30d7f8:
    // 0x30d7f8: 0x38c42  srl         $s1, $v1, 17
    ctx->pc = 0x30d7f8u;
    SET_GPR_S32(ctx, 17, (int32_t)SRL32(GPR_U32(ctx, 3), 17));
label_30d7fc:
    // 0x30d7fc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x30d7fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_30d800:
    // 0x30d800: 0x2624ffe0  addiu       $a0, $s1, -0x20
    ctx->pc = 0x30d800u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967264));
label_30d804:
    // 0x30d804: 0x2c82005f  sltiu       $v0, $a0, 0x5F
    ctx->pc = 0x30d804u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)95) ? 1 : 0);
label_30d808:
    // 0x30d808: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_30d80c:
    if (ctx->pc == 0x30D80Cu) {
        ctx->pc = 0x30D80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D808u;
        // 0x30d80c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D810u;
        goto label_30d810;
    }
    ctx->pc = 0x30D808u;
    {
        const bool branch_taken_0x30d808 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x30D80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D808u;
        // 0x30d80c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d808) {
            ctx->pc = 0x30D82Cu;
            goto label_30d82c;
        }
    }
    ctx->pc = 0x30D810u;
label_30d810:
    // 0x30d810: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x30d810u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
label_30d814:
    // 0x30d814: 0x2442fcd9  addiu       $v0, $v0, -0x327
    ctx->pc = 0x30d814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966489));
label_30d818:
    // 0x30d818: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x30d818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_30d81c:
    // 0x30d81c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x30d81cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_30d820:
    // 0x30d820: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x30d820u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
label_30d824:
    // 0x30d824: 0x10000008  b           . + 4 + (0x8 << 2)
label_30d828:
    if (ctx->pc == 0x30D828u) {
        ctx->pc = 0x30D828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D824u;
        // 0x30d828: 0x83880b  movn        $s1, $a0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D82Cu;
        goto label_30d82c;
    }
    ctx->pc = 0x30D824u;
    {
        const bool branch_taken_0x30d824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30D828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D824u;
        // 0x30d828: 0x83880b  movn        $s1, $a0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d824) {
            ctx->pc = 0x30D848u;
            goto label_30d848;
        }
    }
    ctx->pc = 0x30D82Cu;
label_30d82c:
    // 0x30d82c: 0x2a220014  slti        $v0, $s1, 0x14
    ctx->pc = 0x30d82cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)20) ? 1 : 0);
label_30d830:
    // 0x30d830: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_30d834:
    if (ctx->pc == 0x30D834u) {
        ctx->pc = 0x30D834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D830u;
        // 0x30d834: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D838u;
        goto label_30d838;
    }
    ctx->pc = 0x30D830u;
    {
        const bool branch_taken_0x30d830 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x30D834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D830u;
        // 0x30d834: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d830) {
            ctx->pc = 0x30D848u;
            goto label_30d848;
        }
    }
    ctx->pc = 0x30D838u;
label_30d838:
    // 0x30d838: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x30d838u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_30d83c:
    // 0x30d83c: 0x2442a050  addiu       $v0, $v0, -0x5FB0
    ctx->pc = 0x30d83cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942800));
label_30d840:
    // 0x30d840: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30d840u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30d844:
    // 0x30d844: 0x8c710000  lw          $s1, 0x0($v1)
    ctx->pc = 0x30d844u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_30d848:
    // 0x30d848: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30d848u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30d84c:
    // 0x30d84c: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x30d84cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_30d850:
    // 0x30d850: 0x1200001a  beqz        $s0, . + 4 + (0x1A << 2)
label_30d854:
    if (ctx->pc == 0x30D854u) {
        ctx->pc = 0x30D854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D850u;
        // 0x30d854: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D858u;
        goto label_30d858;
    }
    ctx->pc = 0x30D850u;
    {
        const bool branch_taken_0x30d850 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30D854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D850u;
        // 0x30d854: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d850) {
            ctx->pc = 0x30D8BCu;
            goto label_30d8bc;
        }
    }
    ctx->pc = 0x30D858u;
label_30d858:
    // 0x30d858: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30d858u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30d85c:
    // 0x30d85c: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x30d85cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_30d860:
    // 0x30d860: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30d860u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30d864:
    // 0x30d864: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x30d864u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30d868:
    // 0x30d868: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30d868u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30d86c:
    // 0x30d86c: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x30d86cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_30d870:
    // 0x30d870: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x30d870u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_30d874:
    // 0x30d874: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x30d874u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_30d878:
    // 0x30d878: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x30d878u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30d87c:
    // 0x30d87c: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30d87cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30d880:
    // 0x30d880: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30d884:
    if (ctx->pc == 0x30D884u) {
        ctx->pc = 0x30D884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D880u;
        // 0x30d884: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D888u;
        goto label_30d888;
    }
    ctx->pc = 0x30D880u;
    {
        const bool branch_taken_0x30d880 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30d880) {
            ctx->pc = 0x30D884u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30D880u;
            // 0x30d884: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30D89Cu;
            goto label_30d89c;
        }
    }
    ctx->pc = 0x30D888u;
label_30d888:
    // 0x30d888: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30d888u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30d88c:
    // 0x30d88c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30d88cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30d890:
    // 0x30d890: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30d890u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30d894:
    // 0x30d894: 0x10000006  b           . + 4 + (0x6 << 2)
label_30d898:
    if (ctx->pc == 0x30D898u) {
        ctx->pc = 0x30D898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D894u;
        // 0x30d898: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D89Cu;
        goto label_30d89c;
    }
    ctx->pc = 0x30D894u;
    {
        const bool branch_taken_0x30d894 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30D898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D894u;
        // 0x30d898: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d894) {
            ctx->pc = 0x30D8B0u;
            goto label_30d8b0;
        }
    }
    ctx->pc = 0x30D89Cu;
label_30d89c:
    // 0x30d89c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30d89cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30d8a0:
    // 0x30d8a0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30d8a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30d8a4:
    // 0x30d8a4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30d8a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30d8a8:
    // 0x30d8a8: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x30d8a8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_30d8ac:
    // 0x30d8ac: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x30d8acu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_30d8b0:
    // 0x30d8b0: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x30d8b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_30d8b4:
    // 0x30d8b4: 0x1000000e  b           . + 4 + (0xE << 2)
label_30d8b8:
    if (ctx->pc == 0x30D8B8u) {
        ctx->pc = 0x30D8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D8B4u;
        // 0x30d8b8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D8BCu;
        goto label_30d8bc;
    }
    ctx->pc = 0x30D8B4u;
    {
        const bool branch_taken_0x30d8b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30D8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D8B4u;
        // 0x30d8b8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d8b4) {
            ctx->pc = 0x30D8F0u;
            goto label_30d8f0;
        }
    }
    ctx->pc = 0x30D8BCu;
label_30d8bc:
    // 0x30d8bc: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30d8bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30d8c0:
    // 0x30d8c0: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30d8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30d8c4:
    // 0x30d8c4: 0x40f809  jalr        $v0
label_30d8c8:
    if (ctx->pc == 0x30D8C8u) {
        ctx->pc = 0x30D8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D8C4u;
        // 0x30d8c8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D8CCu;
        goto label_30d8cc;
    }
    ctx->pc = 0x30D8C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30D8CCu);
        ctx->pc = 0x30D8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D8C4u;
        // 0x30d8c8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30D8C4u, 0x30D8CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30D8CCu;
label_30d8cc:
    // 0x30d8cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30d8ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30d8d0:
    // 0x30d8d0: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x30d8d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_30d8d4:
    // 0x30d8d4: 0xc0ca318  jal         func_328C60
label_30d8d8:
    if (ctx->pc == 0x30D8D8u) {
        ctx->pc = 0x30D8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D8D4u;
        // 0x30d8d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D8DCu;
        goto label_30d8dc;
    }
    ctx->pc = 0x30D8D4u;
    SET_GPR_U32(ctx, 31, 0x30D8DCu);
    ctx->pc = 0x30D8D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D8D4u;
    // 0x30d8d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30D8D4u, 0x30D8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D8DCu;
label_30d8dc:
    // 0x30d8dc: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30d8dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30d8e0:
    // 0x30d8e0: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x30d8e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_30d8e4:
    // 0x30d8e4: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x30d8e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_30d8e8:
    // 0x30d8e8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x30d8e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30d8ec:
    // 0x30d8ec: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x30d8ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_30d8f0:
    // 0x30d8f0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x30d8f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_30d8f4:
    // 0x30d8f4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x30d8f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_30d8f8:
    // 0x30d8f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x30d8f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_30d8fc:
    // 0x30d8fc: 0x3e00008  jr          $ra
label_30d900:
    if (ctx->pc == 0x30D900u) {
        ctx->pc = 0x30D900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D8FCu;
        // 0x30d900: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D904u;
        goto label_fallthrough_0x30d8fc;
    }
    ctx->pc = 0x30D8FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30D900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D8FCu;
        // 0x30d900: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30D8FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x30d8fc:
    ctx->pc = 0x30D904u;
}
