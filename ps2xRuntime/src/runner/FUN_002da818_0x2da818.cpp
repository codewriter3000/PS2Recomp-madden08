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

// Function: FUN_002da818
// Address: 0x2da818 - 0x2da9d0
void FUN_002da818_0x2da818(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002da818_0x2da818");
#endif

    switch (ctx->pc) {
        case 0x2da818u: goto label_2da818;
        case 0x2da81cu: goto label_2da81c;
        case 0x2da820u: goto label_2da820;
        case 0x2da824u: goto label_2da824;
        case 0x2da828u: goto label_2da828;
        case 0x2da82cu: goto label_2da82c;
        case 0x2da830u: goto label_2da830;
        case 0x2da834u: goto label_2da834;
        case 0x2da838u: goto label_2da838;
        case 0x2da83cu: goto label_2da83c;
        case 0x2da840u: goto label_2da840;
        case 0x2da844u: goto label_2da844;
        case 0x2da848u: goto label_2da848;
        case 0x2da84cu: goto label_2da84c;
        case 0x2da850u: goto label_2da850;
        case 0x2da854u: goto label_2da854;
        case 0x2da858u: goto label_2da858;
        case 0x2da85cu: goto label_2da85c;
        case 0x2da860u: goto label_2da860;
        case 0x2da864u: goto label_2da864;
        case 0x2da868u: goto label_2da868;
        case 0x2da86cu: goto label_2da86c;
        case 0x2da870u: goto label_2da870;
        case 0x2da874u: goto label_2da874;
        case 0x2da878u: goto label_2da878;
        case 0x2da87cu: goto label_2da87c;
        case 0x2da880u: goto label_2da880;
        case 0x2da884u: goto label_2da884;
        case 0x2da888u: goto label_2da888;
        case 0x2da88cu: goto label_2da88c;
        case 0x2da890u: goto label_2da890;
        case 0x2da894u: goto label_2da894;
        case 0x2da898u: goto label_2da898;
        case 0x2da89cu: goto label_2da89c;
        case 0x2da8a0u: goto label_2da8a0;
        case 0x2da8a4u: goto label_2da8a4;
        case 0x2da8a8u: goto label_2da8a8;
        case 0x2da8acu: goto label_2da8ac;
        case 0x2da8b0u: goto label_2da8b0;
        case 0x2da8b4u: goto label_2da8b4;
        case 0x2da8b8u: goto label_2da8b8;
        case 0x2da8bcu: goto label_2da8bc;
        case 0x2da8c0u: goto label_2da8c0;
        case 0x2da8c4u: goto label_2da8c4;
        case 0x2da8c8u: goto label_2da8c8;
        case 0x2da8ccu: goto label_2da8cc;
        case 0x2da8d0u: goto label_2da8d0;
        case 0x2da8d4u: goto label_2da8d4;
        case 0x2da8d8u: goto label_2da8d8;
        case 0x2da8dcu: goto label_2da8dc;
        case 0x2da8e0u: goto label_2da8e0;
        case 0x2da8e4u: goto label_2da8e4;
        case 0x2da8e8u: goto label_2da8e8;
        case 0x2da8ecu: goto label_2da8ec;
        case 0x2da8f0u: goto label_2da8f0;
        case 0x2da8f4u: goto label_2da8f4;
        case 0x2da8f8u: goto label_2da8f8;
        case 0x2da8fcu: goto label_2da8fc;
        case 0x2da900u: goto label_2da900;
        case 0x2da904u: goto label_2da904;
        case 0x2da908u: goto label_2da908;
        case 0x2da90cu: goto label_2da90c;
        case 0x2da910u: goto label_2da910;
        case 0x2da914u: goto label_2da914;
        case 0x2da918u: goto label_2da918;
        case 0x2da91cu: goto label_2da91c;
        case 0x2da920u: goto label_2da920;
        case 0x2da924u: goto label_2da924;
        case 0x2da928u: goto label_2da928;
        case 0x2da92cu: goto label_2da92c;
        case 0x2da930u: goto label_2da930;
        case 0x2da934u: goto label_2da934;
        case 0x2da938u: goto label_2da938;
        case 0x2da93cu: goto label_2da93c;
        case 0x2da940u: goto label_2da940;
        case 0x2da944u: goto label_2da944;
        case 0x2da948u: goto label_2da948;
        case 0x2da94cu: goto label_2da94c;
        case 0x2da950u: goto label_2da950;
        case 0x2da954u: goto label_2da954;
        case 0x2da958u: goto label_2da958;
        case 0x2da95cu: goto label_2da95c;
        case 0x2da960u: goto label_2da960;
        case 0x2da964u: goto label_2da964;
        case 0x2da968u: goto label_2da968;
        case 0x2da96cu: goto label_2da96c;
        case 0x2da970u: goto label_2da970;
        case 0x2da974u: goto label_2da974;
        case 0x2da978u: goto label_2da978;
        case 0x2da97cu: goto label_2da97c;
        case 0x2da980u: goto label_2da980;
        case 0x2da984u: goto label_2da984;
        case 0x2da988u: goto label_2da988;
        case 0x2da98cu: goto label_2da98c;
        case 0x2da990u: goto label_2da990;
        case 0x2da994u: goto label_2da994;
        case 0x2da998u: goto label_2da998;
        case 0x2da99cu: goto label_2da99c;
        case 0x2da9a0u: goto label_2da9a0;
        case 0x2da9a4u: goto label_2da9a4;
        case 0x2da9a8u: goto label_2da9a8;
        case 0x2da9acu: goto label_2da9ac;
        case 0x2da9b0u: goto label_2da9b0;
        case 0x2da9b4u: goto label_2da9b4;
        case 0x2da9b8u: goto label_2da9b8;
        case 0x2da9bcu: goto label_2da9bc;
        case 0x2da9c0u: goto label_2da9c0;
        case 0x2da9c4u: goto label_2da9c4;
        case 0x2da9c8u: goto label_2da9c8;
        case 0x2da9ccu: goto label_2da9cc;
        default: break;
    }

    ctx->pc = 0x2da818u;

label_2da818:
    // 0x2da818: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2da818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_2da81c:
    // 0x2da81c: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2da81cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2da820:
    // 0x2da820: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2da820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_2da824:
    // 0x2da824: 0x8cf02ce0  lw          $s0, 0x2CE0($a3)
    ctx->pc = 0x2da824u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11488)));
label_2da828:
    // 0x2da828: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2da828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_2da82c:
    // 0x2da82c: 0x12000022  beqz        $s0, . + 4 + (0x22 << 2)
label_2da830:
    if (ctx->pc == 0x2DA830u) {
        ctx->pc = 0x2DA830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA82Cu;
        // 0x2da830: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA834u;
        goto label_2da834;
    }
    ctx->pc = 0x2DA82Cu;
    {
        const bool branch_taken_0x2da82c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DA830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA82Cu;
        // 0x2da830: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da82c) {
            ctx->pc = 0x2DA8B8u;
            goto label_2da8b8;
        }
    }
    ctx->pc = 0x2DA834u;
label_2da834:
    // 0x2da834: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2da834u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2da838:
    // 0x2da838: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2da838u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2da83c:
    // 0x2da83c: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x2da83cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_2da840:
    // 0x2da840: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2da840u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2da844:
    // 0x2da844: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2da844u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2da848:
    // 0x2da848: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2da848u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2da84c:
    // 0x2da84c: 0xace52ce0  sw          $a1, 0x2CE0($a3)
    ctx->pc = 0x2da84cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11488), GPR_U32(ctx, 5));
label_2da850:
    // 0x2da850: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2da850u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2da854:
    // 0x2da854: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2da854u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2da858:
    // 0x2da858: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2da858u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2da85c:
    // 0x2da85c: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2da85cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2da860:
    // 0x2da860: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2da864:
    if (ctx->pc == 0x2DA864u) {
        ctx->pc = 0x2DA864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA860u;
        // 0x2da864: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA868u;
        goto label_2da868;
    }
    ctx->pc = 0x2DA860u;
    {
        const bool branch_taken_0x2da860 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2da860) {
            ctx->pc = 0x2DA864u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DA860u;
            // 0x2da864: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DA87Cu;
            goto label_2da87c;
        }
    }
    ctx->pc = 0x2DA868u;
label_2da868:
    // 0x2da868: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2da868u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2da86c:
    // 0x2da86c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2da86cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2da870:
    // 0x2da870: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2da870u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2da874:
    // 0x2da874: 0x10000006  b           . + 4 + (0x6 << 2)
label_2da878:
    if (ctx->pc == 0x2DA878u) {
        ctx->pc = 0x2DA878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA874u;
        // 0x2da878: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA87Cu;
        goto label_2da87c;
    }
    ctx->pc = 0x2DA874u;
    {
        const bool branch_taken_0x2da874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DA878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA874u;
        // 0x2da878: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da874) {
            ctx->pc = 0x2DA890u;
            goto label_2da890;
        }
    }
    ctx->pc = 0x2DA87Cu;
label_2da87c:
    // 0x2da87c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2da87cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2da880:
    // 0x2da880: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2da880u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2da884:
    // 0x2da884: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2da884u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2da888:
    // 0x2da888: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2da888u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2da88c:
    // 0x2da88c: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2da88cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2da890:
    // 0x2da890: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x2da890u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_2da894:
    // 0x2da894: 0xc0c9d22  jal         func_327488
label_2da898:
    if (ctx->pc == 0x2DA898u) {
        ctx->pc = 0x2DA898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA894u;
        // 0x2da898: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA89Cu;
        goto label_2da89c;
    }
    ctx->pc = 0x2DA894u;
    SET_GPR_U32(ctx, 31, 0x2DA89Cu);
    ctx->pc = 0x2DA898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DA894u;
    // 0x2da898: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327488u, 0x2DA894u, 0x2DA89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DA89Cu;
label_2da89c:
    // 0x2da89c: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_2da8a0:
    if (ctx->pc == 0x2DA8A0u) {
        ctx->pc = 0x2DA8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA89Cu;
        // 0x2da8a0: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA8A4u;
        goto label_2da8a4;
    }
    ctx->pc = 0x2DA89Cu;
    {
        const bool branch_taken_0x2da89c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DA8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA89Cu;
        // 0x2da8a0: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da89c) {
            ctx->pc = 0x2DA8D8u;
            goto label_2da8d8;
        }
    }
    ctx->pc = 0x2DA8A4u;
label_2da8a4:
    // 0x2da8a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2da8a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2da8a8:
    // 0x2da8a8: 0xc0c7c90  jal         func_31F240
label_2da8ac:
    if (ctx->pc == 0x2DA8ACu) {
        ctx->pc = 0x2DA8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA8A8u;
        // 0x2da8ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA8B0u;
        goto label_2da8b0;
    }
    ctx->pc = 0x2DA8A8u;
    SET_GPR_U32(ctx, 31, 0x2DA8B0u);
    ctx->pc = 0x2DA8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DA8A8u;
    // 0x2da8ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x2DA8A8u, 0x2DA8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DA8B0u;
label_2da8b0:
    // 0x2da8b0: 0x10000009  b           . + 4 + (0x9 << 2)
label_2da8b4:
    if (ctx->pc == 0x2DA8B4u) {
        ctx->pc = 0x2DA8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA8B0u;
        // 0x2da8b4: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA8B8u;
        goto label_2da8b8;
    }
    ctx->pc = 0x2DA8B0u;
    {
        const bool branch_taken_0x2da8b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DA8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA8B0u;
        // 0x2da8b4: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da8b0) {
            ctx->pc = 0x2DA8D8u;
            goto label_2da8d8;
        }
    }
    ctx->pc = 0x2DA8B8u;
label_2da8b8:
    // 0x2da8b8: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2da8b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2da8bc:
    // 0x2da8bc: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2da8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2da8c0:
    // 0x2da8c0: 0x40f809  jalr        $v0
label_2da8c4:
    if (ctx->pc == 0x2DA8C4u) {
        ctx->pc = 0x2DA8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA8C0u;
        // 0x2da8c4: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA8C8u;
        goto label_2da8c8;
    }
    ctx->pc = 0x2DA8C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2DA8C8u);
        ctx->pc = 0x2DA8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA8C0u;
        // 0x2da8c4: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DA8C0u, 0x2DA8C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DA8C8u;
label_2da8c8:
    // 0x2da8c8: 0xc0c4dba  jal         func_3136E8
label_2da8cc:
    if (ctx->pc == 0x2DA8CCu) {
        ctx->pc = 0x2DA8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA8C8u;
        // 0x2da8cc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA8D0u;
        goto label_2da8d0;
    }
    ctx->pc = 0x2DA8C8u;
    SET_GPR_U32(ctx, 31, 0x2DA8D0u);
    ctx->pc = 0x2DA8CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DA8C8u;
    // 0x2da8cc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3136E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3136E8u, 0x2DA8C8u, 0x2DA8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DA8D0u;
label_2da8d0:
    // 0x2da8d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2da8d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2da8d4:
    // 0x2da8d4: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2da8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2da8d8:
    // 0x2da8d8: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x2da8d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_2da8dc:
    // 0x2da8dc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2da8dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2da8e0:
    // 0x2da8e0: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x2da8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_2da8e4:
    // 0x2da8e4: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x2da8e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_2da8e8:
    // 0x2da8e8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2da8e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2da8ec:
    // 0x2da8ec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2da8ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2da8f0:
    // 0x2da8f0: 0x8c64fffc  lw          $a0, -0x4($v1)
    ctx->pc = 0x2da8f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2da8f4:
    // 0x2da8f4: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x2da8f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2da8f8:
    // 0x2da8f8: 0x30a3003f  andi        $v1, $a1, 0x3F
    ctx->pc = 0x2da8f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)63);
label_2da8fc:
    // 0x2da8fc: 0x10660004  beq         $v1, $a2, . + 4 + (0x4 << 2)
label_2da900:
    if (ctx->pc == 0x2DA900u) {
        ctx->pc = 0x2DA900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA8FCu;
        // 0x2da900: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA904u;
        goto label_2da904;
    }
    ctx->pc = 0x2DA8FCu;
    {
        const bool branch_taken_0x2da8fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        ctx->pc = 0x2DA900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA8FCu;
        // 0x2da900: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da8fc) {
            ctx->pc = 0x2DA910u;
            goto label_2da910;
        }
    }
    ctx->pc = 0x2DA904u;
label_2da904:
    // 0x2da904: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x2da904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_2da908:
    // 0x2da908: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
label_2da90c:
    if (ctx->pc == 0x2DA90Cu) {
        ctx->pc = 0x2DA910u;
        goto label_2da910;
    }
    ctx->pc = 0x2DA908u;
    {
        const bool branch_taken_0x2da908 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2da908) {
            ctx->pc = 0x2DA91Cu;
            goto label_2da91c;
        }
    }
    ctx->pc = 0x2DA910u;
label_2da910:
    // 0x2da910: 0x30a28000  andi        $v0, $a1, 0x8000
    ctx->pc = 0x2da910u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32768);
label_2da914:
    // 0x2da914: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2da914u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2da918:
    // 0x2da918: 0xc2380b  movn        $a3, $a2, $v0
    ctx->pc = 0x2da918u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 6));
label_2da91c:
    // 0x2da91c: 0x10e00026  beqz        $a3, . + 4 + (0x26 << 2)
label_2da920:
    if (ctx->pc == 0x2DA920u) {
        ctx->pc = 0x2DA920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA91Cu;
        // 0x2da920: 0x3c060089  lui         $a2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA924u;
        goto label_2da924;
    }
    ctx->pc = 0x2DA91Cu;
    {
        const bool branch_taken_0x2da91c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DA920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA91Cu;
        // 0x2da920: 0x3c060089  lui         $a2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da91c) {
            ctx->pc = 0x2DA9B8u;
            goto label_2da9b8;
        }
    }
    ctx->pc = 0x2DA924u;
label_2da924:
    // 0x2da924: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2da924u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2da928:
    // 0x2da928: 0x94c32cc8  lhu         $v1, 0x2CC8($a2)
    ctx->pc = 0x2da928u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 11464)));
label_2da92c:
    // 0x2da92c: 0x24c22cc8  addiu       $v0, $a2, 0x2CC8
    ctx->pc = 0x2da92cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 11464));
label_2da930:
    // 0x2da930: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2da930u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_2da934:
    // 0x2da934: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2da934u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2da938:
    // 0x2da938: 0xc0c5c68  jal         func_3171A0
label_2da93c:
    if (ctx->pc == 0x2DA93Cu) {
        ctx->pc = 0x2DA93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA938u;
        // 0x2da93c: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA940u;
        goto label_2da940;
    }
    ctx->pc = 0x2DA938u;
    SET_GPR_U32(ctx, 31, 0x2DA940u);
    ctx->pc = 0x2DA93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DA938u;
    // 0x2da93c: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2DA938u, 0x2DA940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DA940u;
label_2da940:
    // 0x2da940: 0xc0b7916  jal         func_2DE458
label_2da944:
    if (ctx->pc == 0x2DA944u) {
        ctx->pc = 0x2DA944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA940u;
        // 0x2da944: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA948u;
        goto label_2da948;
    }
    ctx->pc = 0x2DA940u;
    SET_GPR_U32(ctx, 31, 0x2DA948u);
    ctx->pc = 0x2DA944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DA940u;
    // 0x2da944: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DE458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DE458u, 0x2DA940u, 0x2DA948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DA948u;
label_2da948:
    // 0x2da948: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2da948u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2da94c:
    // 0x2da94c: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x2da94cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_2da950:
    // 0x2da950: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2da950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2da954:
    // 0x2da954: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x2da954u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_2da958:
    // 0x2da958: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x2da958u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2da95c:
    // 0x2da95c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2da95cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2da960:
    // 0x2da960: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2da960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2da964:
    // 0x2da964: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2da964u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2da968:
    // 0x2da968: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2da96c:
    if (ctx->pc == 0x2DA96Cu) {
        ctx->pc = 0x2DA96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA968u;
        // 0x2da96c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA970u;
        goto label_2da970;
    }
    ctx->pc = 0x2DA968u;
    {
        const bool branch_taken_0x2da968 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DA96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA968u;
        // 0x2da96c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da968) {
            ctx->pc = 0x2DA984u;
            goto label_2da984;
        }
    }
    ctx->pc = 0x2DA970u;
label_2da970:
    // 0x2da970: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2da970u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2da974:
    // 0x2da974: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2da974u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2da978:
    // 0x2da978: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2da978u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2da97c:
    // 0x2da97c: 0xa0f809  jalr        $a1
label_2da980:
    if (ctx->pc == 0x2DA980u) {
        ctx->pc = 0x2DA984u;
        goto label_2da984;
    }
    ctx->pc = 0x2DA97Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2DA984u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DA97Cu, 0x2DA984u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DA984u;
label_2da984:
    // 0x2da984: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2da984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2da988:
    // 0x2da988: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x2da988u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_2da98c:
    // 0x2da98c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2da98cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2da990:
    // 0x2da990: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2da990u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2da994:
    // 0x2da994: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2da994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2da998:
    // 0x2da998: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2da998u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2da99c:
    // 0x2da99c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2da9a0:
    if (ctx->pc == 0x2DA9A0u) {
        ctx->pc = 0x2DA9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA99Cu;
        // 0x2da9a0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA9A4u;
        goto label_2da9a4;
    }
    ctx->pc = 0x2DA99Cu;
    {
        const bool branch_taken_0x2da99c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DA9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA99Cu;
        // 0x2da9a0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da99c) {
            ctx->pc = 0x2DA9B8u;
            goto label_2da9b8;
        }
    }
    ctx->pc = 0x2DA9A4u;
label_2da9a4:
    // 0x2da9a4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2da9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2da9a8:
    // 0x2da9a8: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2da9a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2da9ac:
    // 0x2da9ac: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2da9acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2da9b0:
    // 0x2da9b0: 0xa0f809  jalr        $a1
label_2da9b4:
    if (ctx->pc == 0x2DA9B4u) {
        ctx->pc = 0x2DA9B8u;
        goto label_2da9b8;
    }
    ctx->pc = 0x2DA9B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2DA9B8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DA9B0u, 0x2DA9B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DA9B8u;
label_2da9b8:
    // 0x2da9b8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2da9b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2da9bc:
    // 0x2da9bc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2da9bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2da9c0:
    // 0x2da9c0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2da9c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2da9c4:
    // 0x2da9c4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2da9c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2da9c8:
    // 0x2da9c8: 0x3e00008  jr          $ra
label_2da9cc:
    if (ctx->pc == 0x2DA9CCu) {
        ctx->pc = 0x2DA9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA9C8u;
        // 0x2da9cc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA9D0u;
        goto label_fallthrough_0x2da9c8;
    }
    ctx->pc = 0x2DA9C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DA9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA9C8u;
        // 0x2da9cc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DA9C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2da9c8:
    ctx->pc = 0x2DA9D0u;
}
