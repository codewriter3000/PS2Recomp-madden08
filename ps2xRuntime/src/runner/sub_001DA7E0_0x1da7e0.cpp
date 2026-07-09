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

// Function: sub_001DA7E0
// Address: 0x1da7e0 - 0x1da950
void sub_001DA7E0_0x1da7e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DA7E0_0x1da7e0");
#endif

    switch (ctx->pc) {
        case 0x1da7e0u: goto label_1da7e0;
        case 0x1da7e4u: goto label_1da7e4;
        case 0x1da7e8u: goto label_1da7e8;
        case 0x1da7ecu: goto label_1da7ec;
        case 0x1da7f0u: goto label_1da7f0;
        case 0x1da7f4u: goto label_1da7f4;
        case 0x1da7f8u: goto label_1da7f8;
        case 0x1da7fcu: goto label_1da7fc;
        case 0x1da800u: goto label_1da800;
        case 0x1da804u: goto label_1da804;
        case 0x1da808u: goto label_1da808;
        case 0x1da80cu: goto label_1da80c;
        case 0x1da810u: goto label_1da810;
        case 0x1da814u: goto label_1da814;
        case 0x1da818u: goto label_1da818;
        case 0x1da81cu: goto label_1da81c;
        case 0x1da820u: goto label_1da820;
        case 0x1da824u: goto label_1da824;
        case 0x1da828u: goto label_1da828;
        case 0x1da82cu: goto label_1da82c;
        case 0x1da830u: goto label_1da830;
        case 0x1da834u: goto label_1da834;
        case 0x1da838u: goto label_1da838;
        case 0x1da83cu: goto label_1da83c;
        case 0x1da840u: goto label_1da840;
        case 0x1da844u: goto label_1da844;
        case 0x1da848u: goto label_1da848;
        case 0x1da84cu: goto label_1da84c;
        case 0x1da850u: goto label_1da850;
        case 0x1da854u: goto label_1da854;
        case 0x1da858u: goto label_1da858;
        case 0x1da85cu: goto label_1da85c;
        case 0x1da860u: goto label_1da860;
        case 0x1da864u: goto label_1da864;
        case 0x1da868u: goto label_1da868;
        case 0x1da86cu: goto label_1da86c;
        case 0x1da870u: goto label_1da870;
        case 0x1da874u: goto label_1da874;
        case 0x1da878u: goto label_1da878;
        case 0x1da87cu: goto label_1da87c;
        case 0x1da880u: goto label_1da880;
        case 0x1da884u: goto label_1da884;
        case 0x1da888u: goto label_1da888;
        case 0x1da88cu: goto label_1da88c;
        case 0x1da890u: goto label_1da890;
        case 0x1da894u: goto label_1da894;
        case 0x1da898u: goto label_1da898;
        case 0x1da89cu: goto label_1da89c;
        case 0x1da8a0u: goto label_1da8a0;
        case 0x1da8a4u: goto label_1da8a4;
        case 0x1da8a8u: goto label_1da8a8;
        case 0x1da8acu: goto label_1da8ac;
        case 0x1da8b0u: goto label_1da8b0;
        case 0x1da8b4u: goto label_1da8b4;
        case 0x1da8b8u: goto label_1da8b8;
        case 0x1da8bcu: goto label_1da8bc;
        case 0x1da8c0u: goto label_1da8c0;
        case 0x1da8c4u: goto label_1da8c4;
        case 0x1da8c8u: goto label_1da8c8;
        case 0x1da8ccu: goto label_1da8cc;
        case 0x1da8d0u: goto label_1da8d0;
        case 0x1da8d4u: goto label_1da8d4;
        case 0x1da8d8u: goto label_1da8d8;
        case 0x1da8dcu: goto label_1da8dc;
        case 0x1da8e0u: goto label_1da8e0;
        case 0x1da8e4u: goto label_1da8e4;
        case 0x1da8e8u: goto label_1da8e8;
        case 0x1da8ecu: goto label_1da8ec;
        case 0x1da8f0u: goto label_1da8f0;
        case 0x1da8f4u: goto label_1da8f4;
        case 0x1da8f8u: goto label_1da8f8;
        case 0x1da8fcu: goto label_1da8fc;
        case 0x1da900u: goto label_1da900;
        case 0x1da904u: goto label_1da904;
        case 0x1da908u: goto label_1da908;
        case 0x1da90cu: goto label_1da90c;
        case 0x1da910u: goto label_1da910;
        case 0x1da914u: goto label_1da914;
        case 0x1da918u: goto label_1da918;
        case 0x1da91cu: goto label_1da91c;
        case 0x1da920u: goto label_1da920;
        case 0x1da924u: goto label_1da924;
        case 0x1da928u: goto label_1da928;
        case 0x1da92cu: goto label_1da92c;
        case 0x1da930u: goto label_1da930;
        case 0x1da934u: goto label_1da934;
        case 0x1da938u: goto label_1da938;
        case 0x1da93cu: goto label_1da93c;
        case 0x1da940u: goto label_1da940;
        case 0x1da944u: goto label_1da944;
        case 0x1da948u: goto label_1da948;
        case 0x1da94cu: goto label_1da94c;
        default: break;
    }

    ctx->pc = 0x1da7e0u;

label_1da7e0:
    // 0x1da7e0: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x1da7e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1da7e4:
    // 0x1da7e4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1da7e4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1da7e8:
    // 0x1da7e8: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x1da7e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1da7ec:
    // 0x1da7ec: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1da7ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
label_1da7f0:
    // 0x1da7f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1da7f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1da7f4:
    // 0x1da7f4: 0x24a581a8  addiu       $a1, $a1, -0x7E58
    ctx->pc = 0x1da7f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934952));
label_1da7f8:
    // 0x1da7f8: 0xc1ff91c  jal         func_7FE470
label_1da7fc:
    if (ctx->pc == 0x1DA7FCu) {
        ctx->pc = 0x1DA7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA7F8u;
        // 0x1da7fc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA800u;
        goto label_1da800;
    }
    ctx->pc = 0x1DA7F8u;
    SET_GPR_U32(ctx, 31, 0x1DA800u);
    ctx->pc = 0x1DA7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA7F8u;
    // 0x1da7fc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DA7F8u, 0x1DA800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA800u;
label_1da800:
    // 0x1da800: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1da800u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1da804:
    // 0x1da804: 0x3e00008  jr          $ra
label_1da808:
    if (ctx->pc == 0x1DA808u) {
        ctx->pc = 0x1DA808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA804u;
        // 0x1da808: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA80Cu;
        goto label_1da80c;
    }
    ctx->pc = 0x1DA804u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DA808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA804u;
        // 0x1da808: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DA804u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DA80Cu;
label_1da80c:
    // 0x1da80c: 0x0  nop
    ctx->pc = 0x1da80cu;
    // NOP
label_1da810:
    // 0x1da810: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1da810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_1da814:
    // 0x1da814: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1da814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1da818:
    // 0x1da818: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1da818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_1da81c:
    // 0x1da81c: 0x10c20047  beq         $a2, $v0, . + 4 + (0x47 << 2)
label_1da820:
    if (ctx->pc == 0x1DA820u) {
        ctx->pc = 0x1DA820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA81Cu;
        // 0x1da820: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA824u;
        goto label_1da824;
    }
    ctx->pc = 0x1DA81Cu;
    {
        const bool branch_taken_0x1da81c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DA820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA81Cu;
        // 0x1da820: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da81c) {
            ctx->pc = 0x1DA93Cu;
            goto label_1da93c;
        }
    }
    ctx->pc = 0x1DA824u;
label_1da824:
    // 0x1da824: 0x28c20002  slti        $v0, $a2, 0x2
    ctx->pc = 0x1da824u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
label_1da828:
    // 0x1da828: 0x14400045  bnez        $v0, . + 4 + (0x45 << 2)
label_1da82c:
    if (ctx->pc == 0x1DA82Cu) {
        ctx->pc = 0x1DA82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA828u;
        // 0x1da82c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA830u;
        goto label_1da830;
    }
    ctx->pc = 0x1DA828u;
    {
        const bool branch_taken_0x1da828 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DA82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA828u;
        // 0x1da82c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da828) {
            ctx->pc = 0x1DA940u;
            goto label_1da940;
        }
    }
    ctx->pc = 0x1DA830u;
label_1da830:
    // 0x1da830: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1da830u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1da834:
    // 0x1da834: 0x10c20042  beq         $a2, $v0, . + 4 + (0x42 << 2)
label_1da838:
    if (ctx->pc == 0x1DA838u) {
        ctx->pc = 0x1DA838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA834u;
        // 0x1da838: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA83Cu;
        goto label_1da83c;
    }
    ctx->pc = 0x1DA834u;
    {
        const bool branch_taken_0x1da834 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DA838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA834u;
        // 0x1da838: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da834) {
            ctx->pc = 0x1DA940u;
            goto label_1da940;
        }
    }
    ctx->pc = 0x1DA83Cu;
label_1da83c:
    // 0x1da83c: 0x14c20041  bne         $a2, $v0, . + 4 + (0x41 << 2)
label_1da840:
    if (ctx->pc == 0x1DA840u) {
        ctx->pc = 0x1DA840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA83Cu;
        // 0x1da840: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA844u;
        goto label_1da844;
    }
    ctx->pc = 0x1DA83Cu;
    {
        const bool branch_taken_0x1da83c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DA840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA83Cu;
        // 0x1da840: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da83c) {
            ctx->pc = 0x1DA944u;
            goto label_1da944;
        }
    }
    ctx->pc = 0x1DA844u;
label_1da844:
    // 0x1da844: 0x3c025453  lui         $v0, 0x5453
    ctx->pc = 0x1da844u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21587 << 16));
label_1da848:
    // 0x1da848: 0x34425249  ori         $v0, $v0, 0x5249
    ctx->pc = 0x1da848u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21065);
label_1da84c:
    // 0x1da84c: 0x14a2003d  bne         $a1, $v0, . + 4 + (0x3D << 2)
label_1da850:
    if (ctx->pc == 0x1DA850u) {
        ctx->pc = 0x1DA850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA84Cu;
        // 0x1da850: 0x8f82d804  lw          $v0, -0x27FC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957060)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA854u;
        goto label_1da854;
    }
    ctx->pc = 0x1DA84Cu;
    {
        const bool branch_taken_0x1da84c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DA850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA84Cu;
        // 0x1da850: 0x8f82d804  lw          $v0, -0x27FC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957060)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da84c) {
            ctx->pc = 0x1DA944u;
            goto label_1da944;
        }
    }
    ctx->pc = 0x1DA854u;
label_1da854:
    // 0x1da854: 0x1040003b  beqz        $v0, . + 4 + (0x3B << 2)
label_1da858:
    if (ctx->pc == 0x1DA858u) {
        ctx->pc = 0x1DA858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA854u;
        // 0x1da858: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA85Cu;
        goto label_1da85c;
    }
    ctx->pc = 0x1DA854u;
    {
        const bool branch_taken_0x1da854 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA854u;
        // 0x1da858: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da854) {
            ctx->pc = 0x1DA944u;
            goto label_1da944;
        }
    }
    ctx->pc = 0x1DA85Cu;
label_1da85c:
    // 0x1da85c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1da85cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_1da860:
    // 0x1da860: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1da860u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_1da864:
    // 0x1da864: 0x3c075453  lui         $a3, 0x5453
    ctx->pc = 0x1da864u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)21587 << 16));
label_1da868:
    // 0x1da868: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1da868u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_1da86c:
    // 0x1da86c: 0x24a50728  addiu       $a1, $a1, 0x728
    ctx->pc = 0x1da86cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1832));
label_1da870:
    // 0x1da870: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1da870u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_1da874:
    // 0x1da874: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1da874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1da878:
    // 0x1da878: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1da878u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
label_1da87c:
    // 0x1da87c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1da87cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1da880:
    // 0x1da880: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x1da880u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
label_1da884:
    // 0x1da884: 0xc1ff91c  jal         func_7FE470
label_1da888:
    if (ctx->pc == 0x1DA888u) {
        ctx->pc = 0x1DA888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA884u;
        // 0x1da888: 0x34e75249  ori         $a3, $a3, 0x5249 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)21065);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA88Cu;
        goto label_1da88c;
    }
    ctx->pc = 0x1DA884u;
    SET_GPR_U32(ctx, 31, 0x1DA88Cu);
    ctx->pc = 0x1DA888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA884u;
    // 0x1da888: 0x34e75249  ori         $a3, $a3, 0x5249 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)21065);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DA884u, 0x1DA88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA88Cu;
label_1da88c:
    // 0x1da88c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1da88cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1da890:
    // 0x1da890: 0x14600013  bnez        $v1, . + 4 + (0x13 << 2)
label_1da894:
    if (ctx->pc == 0x1DA894u) {
        ctx->pc = 0x1DA894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA890u;
        // 0x1da894: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA898u;
        goto label_1da898;
    }
    ctx->pc = 0x1DA890u;
    {
        const bool branch_taken_0x1da890 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DA894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA890u;
        // 0x1da894: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da890) {
            ctx->pc = 0x1DA8E0u;
            goto label_1da8e0;
        }
    }
    ctx->pc = 0x1DA898u;
label_1da898:
    // 0x1da898: 0x3c100012  lui         $s0, 0x12
    ctx->pc = 0x1da898u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)18 << 16));
label_1da89c:
    // 0x1da89c: 0x0  nop
    ctx->pc = 0x1da89cu;
    // NOP
label_1da8a0:
    // 0x1da8a0: 0x26050750  addiu       $a1, $s0, 0x750
    ctx->pc = 0x1da8a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1872));
label_1da8a4:
    // 0x1da8a4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1da8a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1da8a8:
    // 0x1da8a8: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x1da8a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_1da8ac:
    // 0x1da8ac: 0x27a80014  addiu       $t0, $sp, 0x14
    ctx->pc = 0x1da8acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
label_1da8b0:
    // 0x1da8b0: 0xc1ff91c  jal         func_7FE470
label_1da8b4:
    if (ctx->pc == 0x1DA8B4u) {
        ctx->pc = 0x1DA8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA8B0u;
        // 0x1da8b4: 0x27a90018  addiu       $t1, $sp, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA8B8u;
        goto label_1da8b8;
    }
    ctx->pc = 0x1DA8B0u;
    SET_GPR_U32(ctx, 31, 0x1DA8B8u);
    ctx->pc = 0x1DA8B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA8B0u;
    // 0x1da8b4: 0x27a90018  addiu       $t1, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DA8B0u, 0x1DA8B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA8B8u;
label_1da8b8:
    // 0x1da8b8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1da8b8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1da8bc:
    // 0x1da8bc: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
label_1da8c0:
    if (ctx->pc == 0x1DA8C0u) {
        ctx->pc = 0x1DA8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA8BCu;
        // 0x1da8c0: 0x8f82d804  lw          $v0, -0x27FC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957060)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA8C4u;
        goto label_1da8c4;
    }
    ctx->pc = 0x1DA8BCu;
    {
        const bool branch_taken_0x1da8bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DA8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA8BCu;
        // 0x1da8c0: 0x8f82d804  lw          $v0, -0x27FC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957060)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da8bc) {
            ctx->pc = 0x1DA8E0u;
            goto label_1da8e0;
        }
    }
    ctx->pc = 0x1DA8C4u;
label_1da8c4:
    // 0x1da8c4: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x1da8c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_1da8c8:
    // 0x1da8c8: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x1da8c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_1da8cc:
    // 0x1da8cc: 0x40f809  jalr        $v0
label_1da8d0:
    if (ctx->pc == 0x1DA8D0u) {
        ctx->pc = 0x1DA8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA8CCu;
        // 0x1da8d0: 0x8fa60018  lw          $a2, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA8D4u;
        goto label_1da8d4;
    }
    ctx->pc = 0x1DA8CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1DA8D4u);
        ctx->pc = 0x1DA8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA8CCu;
        // 0x1da8d0: 0x8fa60018  lw          $a2, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DA8CCu, 0x1DA8D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1DA8D4u;
label_1da8d4:
    // 0x1da8d4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1da8d4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1da8d8:
    // 0x1da8d8: 0x1060fff1  beqz        $v1, . + 4 + (-0xF << 2)
label_1da8dc:
    if (ctx->pc == 0x1DA8DCu) {
        ctx->pc = 0x1DA8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA8D8u;
        // 0x1da8dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA8E0u;
        goto label_1da8e0;
    }
    ctx->pc = 0x1DA8D8u;
    {
        const bool branch_taken_0x1da8d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA8D8u;
        // 0x1da8dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da8d8) {
            ctx->pc = 0x1DA8A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1da8a0;
        }
    }
    ctx->pc = 0x1DA8E0u;
label_1da8e0:
    // 0x1da8e0: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
label_1da8e4:
    if (ctx->pc == 0x1DA8E4u) {
        ctx->pc = 0x1DA8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA8E0u;
        // 0x1da8e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA8E8u;
        goto label_1da8e8;
    }
    ctx->pc = 0x1DA8E0u;
    {
        const bool branch_taken_0x1da8e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA8E0u;
        // 0x1da8e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da8e0) {
            ctx->pc = 0x1DA904u;
            goto label_1da904;
        }
    }
    ctx->pc = 0x1DA8E8u;
label_1da8e8:
    // 0x1da8e8: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1da8e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_1da8ec:
    // 0x1da8ec: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
label_1da8f0:
    if (ctx->pc == 0x1DA8F0u) {
        ctx->pc = 0x1DA8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA8ECu;
        // 0x1da8f0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA8F4u;
        goto label_1da8f4;
    }
    ctx->pc = 0x1DA8ECu;
    {
        const bool branch_taken_0x1da8ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DA8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA8ECu;
        // 0x1da8f0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da8ec) {
            ctx->pc = 0x1DA904u;
            goto label_1da904;
        }
    }
    ctx->pc = 0x1DA8F4u;
label_1da8f4:
    // 0x1da8f4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
label_1da8f8:
    if (ctx->pc == 0x1DA8F8u) {
        ctx->pc = 0x1DA8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA8F4u;
        // 0x1da8f8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA8FCu;
        goto label_1da8fc;
    }
    ctx->pc = 0x1DA8F4u;
    {
        const bool branch_taken_0x1da8f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DA8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA8F4u;
        // 0x1da8f8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da8f4) {
            ctx->pc = 0x1DA904u;
            goto label_1da904;
        }
    }
    ctx->pc = 0x1DA8FCu;
label_1da8fc:
    // 0x1da8fc: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
label_1da900:
    if (ctx->pc == 0x1DA900u) {
        ctx->pc = 0x1DA900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA8FCu;
        // 0x1da900: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA904u;
        goto label_1da904;
    }
    ctx->pc = 0x1DA8FCu;
    {
        const bool branch_taken_0x1da8fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DA900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA8FCu;
        // 0x1da900: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da8fc) {
            ctx->pc = 0x1DA90Cu;
            goto label_1da90c;
        }
    }
    ctx->pc = 0x1DA904u;
label_1da904:
    // 0x1da904: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1da904u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1da908:
    // 0x1da908: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1da908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1da90c:
    // 0x1da90c: 0x14820007  bne         $a0, $v0, . + 4 + (0x7 << 2)
label_1da910:
    if (ctx->pc == 0x1DA910u) {
        ctx->pc = 0x1DA910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA90Cu;
        // 0x1da910: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA914u;
        goto label_1da914;
    }
    ctx->pc = 0x1DA90Cu;
    {
        const bool branch_taken_0x1da90c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DA910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA90Cu;
        // 0x1da910: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da90c) {
            ctx->pc = 0x1DA92Cu;
            goto label_1da92c;
        }
    }
    ctx->pc = 0x1DA914u;
label_1da914:
    // 0x1da914: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_1da918:
    if (ctx->pc == 0x1DA918u) {
        ctx->pc = 0x1DA918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA914u;
        // 0x1da918: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA91Cu;
        goto label_1da91c;
    }
    ctx->pc = 0x1DA914u;
    {
        const bool branch_taken_0x1da914 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA914u;
        // 0x1da918: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da914) {
            ctx->pc = 0x1DA940u;
            goto label_1da940;
        }
    }
    ctx->pc = 0x1DA91Cu;
label_1da91c:
    // 0x1da91c: 0xc1ff972  jal         func_7FE5C8
label_1da920:
    if (ctx->pc == 0x1DA920u) {
        ctx->pc = 0x1DA920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA91Cu;
        // 0x1da920: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA924u;
        goto label_1da924;
    }
    ctx->pc = 0x1DA91Cu;
    SET_GPR_U32(ctx, 31, 0x1DA924u);
    ctx->pc = 0x1DA920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA91Cu;
    // 0x1da920: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1DA91Cu, 0x1DA924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA924u;
label_1da924:
    // 0x1da924: 0x10000006  b           . + 4 + (0x6 << 2)
label_1da928:
    if (ctx->pc == 0x1DA928u) {
        ctx->pc = 0x1DA928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA924u;
        // 0x1da928: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA92Cu;
        goto label_1da92c;
    }
    ctx->pc = 0x1DA924u;
    {
        const bool branch_taken_0x1da924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA924u;
        // 0x1da928: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da924) {
            ctx->pc = 0x1DA940u;
            goto label_1da940;
        }
    }
    ctx->pc = 0x1DA92Cu;
label_1da92c:
    // 0x1da92c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_1da930:
    if (ctx->pc == 0x1DA930u) {
        ctx->pc = 0x1DA930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA92Cu;
        // 0x1da930: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA934u;
        goto label_1da934;
    }
    ctx->pc = 0x1DA92Cu;
    {
        const bool branch_taken_0x1da92c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA92Cu;
        // 0x1da930: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da92c) {
            ctx->pc = 0x1DA940u;
            goto label_1da940;
        }
    }
    ctx->pc = 0x1DA934u;
label_1da934:
    // 0x1da934: 0xc1ff972  jal         func_7FE5C8
label_1da938:
    if (ctx->pc == 0x1DA938u) {
        ctx->pc = 0x1DA938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA934u;
        // 0x1da938: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA93Cu;
        goto label_1da93c;
    }
    ctx->pc = 0x1DA934u;
    SET_GPR_U32(ctx, 31, 0x1DA93Cu);
    ctx->pc = 0x1DA938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA934u;
    // 0x1da938: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1DA934u, 0x1DA93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA93Cu;
label_1da93c:
    // 0x1da93c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1da93cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1da940:
    // 0x1da940: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1da940u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1da944:
    // 0x1da944: 0x3e00008  jr          $ra
label_1da948:
    if (ctx->pc == 0x1DA948u) {
        ctx->pc = 0x1DA948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA944u;
        // 0x1da948: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA94Cu;
        goto label_1da94c;
    }
    ctx->pc = 0x1DA944u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DA948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA944u;
        // 0x1da948: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DA944u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DA94Cu;
label_1da94c:
    // 0x1da94c: 0x0  nop
    ctx->pc = 0x1da94cu;
    // NOP
}
