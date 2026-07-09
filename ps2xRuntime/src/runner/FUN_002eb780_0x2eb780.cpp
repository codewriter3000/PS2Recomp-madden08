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

// Function: FUN_002eb780
// Address: 0x2eb780 - 0x2eb944
void FUN_002eb780_0x2eb780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002eb780_0x2eb780");
#endif

    switch (ctx->pc) {
        case 0x2eb780u: goto label_2eb780;
        case 0x2eb784u: goto label_2eb784;
        case 0x2eb788u: goto label_2eb788;
        case 0x2eb78cu: goto label_2eb78c;
        case 0x2eb790u: goto label_2eb790;
        case 0x2eb794u: goto label_2eb794;
        case 0x2eb798u: goto label_2eb798;
        case 0x2eb79cu: goto label_2eb79c;
        case 0x2eb7a0u: goto label_2eb7a0;
        case 0x2eb7a4u: goto label_2eb7a4;
        case 0x2eb7a8u: goto label_2eb7a8;
        case 0x2eb7acu: goto label_2eb7ac;
        case 0x2eb7b0u: goto label_2eb7b0;
        case 0x2eb7b4u: goto label_2eb7b4;
        case 0x2eb7b8u: goto label_2eb7b8;
        case 0x2eb7bcu: goto label_2eb7bc;
        case 0x2eb7c0u: goto label_2eb7c0;
        case 0x2eb7c4u: goto label_2eb7c4;
        case 0x2eb7c8u: goto label_2eb7c8;
        case 0x2eb7ccu: goto label_2eb7cc;
        case 0x2eb7d0u: goto label_2eb7d0;
        case 0x2eb7d4u: goto label_2eb7d4;
        case 0x2eb7d8u: goto label_2eb7d8;
        case 0x2eb7dcu: goto label_2eb7dc;
        case 0x2eb7e0u: goto label_2eb7e0;
        case 0x2eb7e4u: goto label_2eb7e4;
        case 0x2eb7e8u: goto label_2eb7e8;
        case 0x2eb7ecu: goto label_2eb7ec;
        case 0x2eb7f0u: goto label_2eb7f0;
        case 0x2eb7f4u: goto label_2eb7f4;
        case 0x2eb7f8u: goto label_2eb7f8;
        case 0x2eb7fcu: goto label_2eb7fc;
        case 0x2eb800u: goto label_2eb800;
        case 0x2eb804u: goto label_2eb804;
        case 0x2eb808u: goto label_2eb808;
        case 0x2eb80cu: goto label_2eb80c;
        case 0x2eb810u: goto label_2eb810;
        case 0x2eb814u: goto label_2eb814;
        case 0x2eb818u: goto label_2eb818;
        case 0x2eb81cu: goto label_2eb81c;
        case 0x2eb820u: goto label_2eb820;
        case 0x2eb824u: goto label_2eb824;
        case 0x2eb828u: goto label_2eb828;
        case 0x2eb82cu: goto label_2eb82c;
        case 0x2eb830u: goto label_2eb830;
        case 0x2eb834u: goto label_2eb834;
        case 0x2eb838u: goto label_2eb838;
        case 0x2eb83cu: goto label_2eb83c;
        case 0x2eb840u: goto label_2eb840;
        case 0x2eb844u: goto label_2eb844;
        case 0x2eb848u: goto label_2eb848;
        case 0x2eb84cu: goto label_2eb84c;
        case 0x2eb850u: goto label_2eb850;
        case 0x2eb854u: goto label_2eb854;
        case 0x2eb858u: goto label_2eb858;
        case 0x2eb85cu: goto label_2eb85c;
        case 0x2eb860u: goto label_2eb860;
        case 0x2eb864u: goto label_2eb864;
        case 0x2eb868u: goto label_2eb868;
        case 0x2eb86cu: goto label_2eb86c;
        case 0x2eb870u: goto label_2eb870;
        case 0x2eb874u: goto label_2eb874;
        case 0x2eb878u: goto label_2eb878;
        case 0x2eb87cu: goto label_2eb87c;
        case 0x2eb880u: goto label_2eb880;
        case 0x2eb884u: goto label_2eb884;
        case 0x2eb888u: goto label_2eb888;
        case 0x2eb88cu: goto label_2eb88c;
        case 0x2eb890u: goto label_2eb890;
        case 0x2eb894u: goto label_2eb894;
        case 0x2eb898u: goto label_2eb898;
        case 0x2eb89cu: goto label_2eb89c;
        case 0x2eb8a0u: goto label_2eb8a0;
        case 0x2eb8a4u: goto label_2eb8a4;
        case 0x2eb8a8u: goto label_2eb8a8;
        case 0x2eb8acu: goto label_2eb8ac;
        case 0x2eb8b0u: goto label_2eb8b0;
        case 0x2eb8b4u: goto label_2eb8b4;
        case 0x2eb8b8u: goto label_2eb8b8;
        case 0x2eb8bcu: goto label_2eb8bc;
        case 0x2eb8c0u: goto label_2eb8c0;
        case 0x2eb8c4u: goto label_2eb8c4;
        case 0x2eb8c8u: goto label_2eb8c8;
        case 0x2eb8ccu: goto label_2eb8cc;
        case 0x2eb8d0u: goto label_2eb8d0;
        case 0x2eb8d4u: goto label_2eb8d4;
        case 0x2eb8d8u: goto label_2eb8d8;
        case 0x2eb8dcu: goto label_2eb8dc;
        case 0x2eb8e0u: goto label_2eb8e0;
        case 0x2eb8e4u: goto label_2eb8e4;
        case 0x2eb8e8u: goto label_2eb8e8;
        case 0x2eb8ecu: goto label_2eb8ec;
        case 0x2eb8f0u: goto label_2eb8f0;
        case 0x2eb8f4u: goto label_2eb8f4;
        case 0x2eb8f8u: goto label_2eb8f8;
        case 0x2eb8fcu: goto label_2eb8fc;
        case 0x2eb900u: goto label_2eb900;
        case 0x2eb904u: goto label_2eb904;
        case 0x2eb908u: goto label_2eb908;
        case 0x2eb90cu: goto label_2eb90c;
        case 0x2eb910u: goto label_2eb910;
        case 0x2eb914u: goto label_2eb914;
        case 0x2eb918u: goto label_2eb918;
        case 0x2eb91cu: goto label_2eb91c;
        case 0x2eb920u: goto label_2eb920;
        case 0x2eb924u: goto label_2eb924;
        case 0x2eb928u: goto label_2eb928;
        case 0x2eb92cu: goto label_2eb92c;
        case 0x2eb930u: goto label_2eb930;
        case 0x2eb934u: goto label_2eb934;
        case 0x2eb938u: goto label_2eb938;
        case 0x2eb93cu: goto label_2eb93c;
        case 0x2eb940u: goto label_2eb940;
        default: break;
    }

    ctx->pc = 0x2eb780u;

label_2eb780:
    // 0x2eb780: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2eb780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_2eb784:
    // 0x2eb784: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2eb784u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2eb788:
    // 0x2eb788: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2eb788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_2eb78c:
    // 0x2eb78c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2eb78cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_2eb790:
    // 0x2eb790: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2eb790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_2eb794:
    // 0x2eb794: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2eb794u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2eb798:
    // 0x2eb798: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x2eb798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_2eb79c:
    // 0x2eb79c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x2eb79cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2eb7a0:
    // 0x2eb7a0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2eb7a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_2eb7a4:
    // 0x2eb7a4: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x2eb7a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
label_2eb7a8:
    // 0x2eb7a8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2eb7a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2eb7ac:
    // 0x2eb7ac: 0x34a5fffc  ori         $a1, $a1, 0xFFFC
    ctx->pc = 0x2eb7acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65532);
label_2eb7b0:
    // 0x2eb7b0: 0x8cf02ce0  lw          $s0, 0x2CE0($a3)
    ctx->pc = 0x2eb7b0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11488)));
label_2eb7b4:
    // 0x2eb7b4: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x2eb7b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2eb7b8:
    // 0x2eb7b8: 0x24630003  addiu       $v1, $v1, 0x3
    ctx->pc = 0x2eb7b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
label_2eb7bc:
    // 0x2eb7bc: 0x65a024  and         $s4, $v1, $a1
    ctx->pc = 0x2eb7bcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
label_2eb7c0:
    // 0x2eb7c0: 0x26820004  addiu       $v0, $s4, 0x4
    ctx->pc = 0x2eb7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
label_2eb7c4:
    // 0x2eb7c4: 0x12000022  beqz        $s0, . + 4 + (0x22 << 2)
label_2eb7c8:
    if (ctx->pc == 0x2EB7C8u) {
        ctx->pc = 0x2EB7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB7C4u;
        // 0x2eb7c8: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EB7CCu;
        goto label_2eb7cc;
    }
    ctx->pc = 0x2EB7C4u;
    {
        const bool branch_taken_0x2eb7c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EB7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB7C4u;
        // 0x2eb7c8: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eb7c4) {
            ctx->pc = 0x2EB850u;
            goto label_2eb850;
        }
    }
    ctx->pc = 0x2EB7CCu;
label_2eb7cc:
    // 0x2eb7cc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2eb7ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2eb7d0:
    // 0x2eb7d0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2eb7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2eb7d4:
    // 0x2eb7d4: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x2eb7d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_2eb7d8:
    // 0x2eb7d8: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2eb7d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2eb7dc:
    // 0x2eb7dc: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2eb7dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2eb7e0:
    // 0x2eb7e0: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2eb7e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2eb7e4:
    // 0x2eb7e4: 0xace52ce0  sw          $a1, 0x2CE0($a3)
    ctx->pc = 0x2eb7e4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11488), GPR_U32(ctx, 5));
label_2eb7e8:
    // 0x2eb7e8: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2eb7e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2eb7ec:
    // 0x2eb7ec: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2eb7ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2eb7f0:
    // 0x2eb7f0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2eb7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2eb7f4:
    // 0x2eb7f4: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2eb7f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2eb7f8:
    // 0x2eb7f8: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2eb7fc:
    if (ctx->pc == 0x2EB7FCu) {
        ctx->pc = 0x2EB7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB7F8u;
        // 0x2eb7fc: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EB800u;
        goto label_2eb800;
    }
    ctx->pc = 0x2EB7F8u;
    {
        const bool branch_taken_0x2eb7f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2eb7f8) {
            ctx->pc = 0x2EB7FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EB7F8u;
            // 0x2eb7fc: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EB814u;
            goto label_2eb814;
        }
    }
    ctx->pc = 0x2EB800u;
label_2eb800:
    // 0x2eb800: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2eb800u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2eb804:
    // 0x2eb804: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2eb804u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2eb808:
    // 0x2eb808: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2eb808u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2eb80c:
    // 0x2eb80c: 0x10000006  b           . + 4 + (0x6 << 2)
label_2eb810:
    if (ctx->pc == 0x2EB810u) {
        ctx->pc = 0x2EB810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB80Cu;
        // 0x2eb810: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EB814u;
        goto label_2eb814;
    }
    ctx->pc = 0x2EB80Cu;
    {
        const bool branch_taken_0x2eb80c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EB810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB80Cu;
        // 0x2eb810: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eb80c) {
            ctx->pc = 0x2EB828u;
            goto label_2eb828;
        }
    }
    ctx->pc = 0x2EB814u;
label_2eb814:
    // 0x2eb814: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2eb814u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2eb818:
    // 0x2eb818: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2eb818u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2eb81c:
    // 0x2eb81c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2eb81cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2eb820:
    // 0x2eb820: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2eb820u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2eb824:
    // 0x2eb824: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2eb824u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2eb828:
    // 0x2eb828: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x2eb828u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_2eb82c:
    // 0x2eb82c: 0xc0c9d22  jal         func_327488
label_2eb830:
    if (ctx->pc == 0x2EB830u) {
        ctx->pc = 0x2EB830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB82Cu;
        // 0x2eb830: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EB834u;
        goto label_2eb834;
    }
    ctx->pc = 0x2EB82Cu;
    SET_GPR_U32(ctx, 31, 0x2EB834u);
    ctx->pc = 0x2EB830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EB82Cu;
    // 0x2eb830: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327488u, 0x2EB82Cu, 0x2EB834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EB834u;
label_2eb834:
    // 0x2eb834: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
label_2eb838:
    if (ctx->pc == 0x2EB838u) {
        ctx->pc = 0x2EB838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB834u;
        // 0x2eb838: 0x8e850000  lw          $a1, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EB83Cu;
        goto label_2eb83c;
    }
    ctx->pc = 0x2EB834u;
    {
        const bool branch_taken_0x2eb834 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2eb834) {
            ctx->pc = 0x2EB838u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EB834u;
            // 0x2eb838: 0x8e850000  lw          $a1, 0x0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EB870u;
            goto label_2eb870;
        }
    }
    ctx->pc = 0x2EB83Cu;
label_2eb83c:
    // 0x2eb83c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2eb83cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2eb840:
    // 0x2eb840: 0xc0c7c90  jal         func_31F240
label_2eb844:
    if (ctx->pc == 0x2EB844u) {
        ctx->pc = 0x2EB844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB840u;
        // 0x2eb844: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EB848u;
        goto label_2eb848;
    }
    ctx->pc = 0x2EB840u;
    SET_GPR_U32(ctx, 31, 0x2EB848u);
    ctx->pc = 0x2EB844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EB840u;
    // 0x2eb844: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x2EB840u, 0x2EB848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EB848u;
label_2eb848:
    // 0x2eb848: 0x10000009  b           . + 4 + (0x9 << 2)
label_2eb84c:
    if (ctx->pc == 0x2EB84Cu) {
        ctx->pc = 0x2EB84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB848u;
        // 0x2eb84c: 0x8e850000  lw          $a1, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EB850u;
        goto label_2eb850;
    }
    ctx->pc = 0x2EB848u;
    {
        const bool branch_taken_0x2eb848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EB84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB848u;
        // 0x2eb84c: 0x8e850000  lw          $a1, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eb848) {
            ctx->pc = 0x2EB870u;
            goto label_2eb870;
        }
    }
    ctx->pc = 0x2EB850u;
label_2eb850:
    // 0x2eb850: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2eb850u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2eb854:
    // 0x2eb854: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2eb854u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2eb858:
    // 0x2eb858: 0x40f809  jalr        $v0
label_2eb85c:
    if (ctx->pc == 0x2EB85Cu) {
        ctx->pc = 0x2EB85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB858u;
        // 0x2eb85c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EB860u;
        goto label_2eb860;
    }
    ctx->pc = 0x2EB858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2EB860u);
        ctx->pc = 0x2EB85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB858u;
        // 0x2eb85c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EB858u, 0x2EB860u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EB860u;
label_2eb860:
    // 0x2eb860: 0xc0c4dba  jal         func_3136E8
label_2eb864:
    if (ctx->pc == 0x2EB864u) {
        ctx->pc = 0x2EB864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB860u;
        // 0x2eb864: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EB868u;
        goto label_2eb868;
    }
    ctx->pc = 0x2EB860u;
    SET_GPR_U32(ctx, 31, 0x2EB868u);
    ctx->pc = 0x2EB864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EB860u;
    // 0x2eb864: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3136E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3136E8u, 0x2EB860u, 0x2EB868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EB868u;
label_2eb868:
    // 0x2eb868: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2eb868u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2eb86c:
    // 0x2eb86c: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x2eb86cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_2eb870:
    // 0x2eb870: 0xc0c81fc  jal         func_3207F0
label_2eb874:
    if (ctx->pc == 0x2EB874u) {
        ctx->pc = 0x2EB874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB870u;
        // 0x2eb874: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EB878u;
        goto label_2eb878;
    }
    ctx->pc = 0x2EB870u;
    SET_GPR_U32(ctx, 31, 0x2EB878u);
    ctx->pc = 0x2EB874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EB870u;
    // 0x2eb874: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x2EB870u, 0x2EB878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EB878u;
label_2eb878:
    // 0x2eb878: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2eb878u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2eb87c:
    // 0x2eb87c: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x2eb87cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_2eb880:
    // 0x2eb880: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2eb880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2eb884:
    // 0x2eb884: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x2eb884u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_2eb888:
    // 0x2eb888: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x2eb888u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2eb88c:
    // 0x2eb88c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2eb88cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2eb890:
    // 0x2eb890: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2eb890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2eb894:
    // 0x2eb894: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2eb894u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2eb898:
    // 0x2eb898: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2eb89c:
    if (ctx->pc == 0x2EB89Cu) {
        ctx->pc = 0x2EB89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB898u;
        // 0x2eb89c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EB8A0u;
        goto label_2eb8a0;
    }
    ctx->pc = 0x2EB898u;
    {
        const bool branch_taken_0x2eb898 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EB89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB898u;
        // 0x2eb89c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eb898) {
            ctx->pc = 0x2EB8B4u;
            goto label_2eb8b4;
        }
    }
    ctx->pc = 0x2EB8A0u;
label_2eb8a0:
    // 0x2eb8a0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2eb8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2eb8a4:
    // 0x2eb8a4: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2eb8a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2eb8a8:
    // 0x2eb8a8: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2eb8a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2eb8ac:
    // 0x2eb8ac: 0xa0f809  jalr        $a1
label_2eb8b0:
    if (ctx->pc == 0x2EB8B0u) {
        ctx->pc = 0x2EB8B4u;
        goto label_2eb8b4;
    }
    ctx->pc = 0x2EB8ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2EB8B4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EB8ACu, 0x2EB8B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EB8B4u;
label_2eb8b4:
    // 0x2eb8b4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2eb8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2eb8b8:
    // 0x2eb8b8: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x2eb8b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_2eb8bc:
    // 0x2eb8bc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2eb8bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2eb8c0:
    // 0x2eb8c0: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2eb8c0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2eb8c4:
    // 0x2eb8c4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2eb8c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2eb8c8:
    // 0x2eb8c8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2eb8c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2eb8cc:
    // 0x2eb8cc: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2eb8d0:
    if (ctx->pc == 0x2EB8D0u) {
        ctx->pc = 0x2EB8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB8CCu;
        // 0x2eb8d0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EB8D4u;
        goto label_2eb8d4;
    }
    ctx->pc = 0x2EB8CCu;
    {
        const bool branch_taken_0x2eb8cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EB8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB8CCu;
        // 0x2eb8d0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eb8cc) {
            ctx->pc = 0x2EB8E8u;
            goto label_2eb8e8;
        }
    }
    ctx->pc = 0x2EB8D4u;
label_2eb8d4:
    // 0x2eb8d4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2eb8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2eb8d8:
    // 0x2eb8d8: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2eb8d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2eb8dc:
    // 0x2eb8dc: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2eb8dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2eb8e0:
    // 0x2eb8e0: 0xa0f809  jalr        $a1
label_2eb8e4:
    if (ctx->pc == 0x2EB8E4u) {
        ctx->pc = 0x2EB8E8u;
        goto label_2eb8e8;
    }
    ctx->pc = 0x2EB8E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2EB8E8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EB8E0u, 0x2EB8E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EB8E8u;
label_2eb8e8:
    // 0x2eb8e8: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2eb8e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2eb8ec:
    // 0x2eb8ec: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x2eb8ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2eb8f0:
    // 0x2eb8f0: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2eb8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2eb8f4:
    // 0x2eb8f4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2eb8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2eb8f8:
    // 0x2eb8f8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2eb8f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2eb8fc:
    // 0x2eb8fc: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x2eb8fcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
label_2eb900:
    // 0x2eb900: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x2eb900u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_2eb904:
    // 0x2eb904: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2eb904u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2eb908:
    // 0x2eb908: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2eb908u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2eb90c:
    // 0x2eb90c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2eb90cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2eb910:
    // 0x2eb910: 0x60f809  jalr        $v1
label_2eb914:
    if (ctx->pc == 0x2EB914u) {
        ctx->pc = 0x2EB914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB910u;
        // 0x2eb914: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EB918u;
        goto label_2eb918;
    }
    ctx->pc = 0x2EB910u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2EB918u);
        ctx->pc = 0x2EB914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB910u;
        // 0x2eb914: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EB910u, 0x2EB918u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EB918u;
label_2eb918:
    // 0x2eb918: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2eb918u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2eb91c:
    // 0x2eb91c: 0xc0b8354  jal         func_2E0D50
label_2eb920:
    if (ctx->pc == 0x2EB920u) {
        ctx->pc = 0x2EB920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB91Cu;
        // 0x2eb920: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EB924u;
        goto label_2eb924;
    }
    ctx->pc = 0x2EB91Cu;
    SET_GPR_U32(ctx, 31, 0x2EB924u);
    ctx->pc = 0x2EB920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EB91Cu;
    // 0x2eb920: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E0D50u, 0x2EB91Cu, 0x2EB924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EB924u;
label_2eb924:
    // 0x2eb924: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2eb924u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2eb928:
    // 0x2eb928: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2eb928u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2eb92c:
    // 0x2eb92c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2eb92cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2eb930:
    // 0x2eb930: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2eb930u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2eb934:
    // 0x2eb934: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x2eb934u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2eb938:
    // 0x2eb938: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2eb938u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2eb93c:
    // 0x2eb93c: 0x3e00008  jr          $ra
label_2eb940:
    if (ctx->pc == 0x2EB940u) {
        ctx->pc = 0x2EB940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB93Cu;
        // 0x2eb940: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EB944u;
        goto label_fallthrough_0x2eb93c;
    }
    ctx->pc = 0x2EB93Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EB940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB93Cu;
        // 0x2eb940: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EB93Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2eb93c:
    ctx->pc = 0x2EB944u;
}
