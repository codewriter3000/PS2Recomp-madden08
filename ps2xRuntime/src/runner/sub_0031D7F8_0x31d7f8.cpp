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

// Function: sub_0031D7F8
// Address: 0x31d7f8 - 0x31dad8
void sub_0031D7F8_0x31d7f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031D7F8_0x31d7f8");
#endif

    switch (ctx->pc) {
        case 0x31d7f8u: goto label_31d7f8;
        case 0x31d7fcu: goto label_31d7fc;
        case 0x31d800u: goto label_31d800;
        case 0x31d804u: goto label_31d804;
        case 0x31d808u: goto label_31d808;
        case 0x31d80cu: goto label_31d80c;
        case 0x31d810u: goto label_31d810;
        case 0x31d814u: goto label_31d814;
        case 0x31d818u: goto label_31d818;
        case 0x31d81cu: goto label_31d81c;
        case 0x31d820u: goto label_31d820;
        case 0x31d824u: goto label_31d824;
        case 0x31d828u: goto label_31d828;
        case 0x31d82cu: goto label_31d82c;
        case 0x31d830u: goto label_31d830;
        case 0x31d834u: goto label_31d834;
        case 0x31d838u: goto label_31d838;
        case 0x31d83cu: goto label_31d83c;
        case 0x31d840u: goto label_31d840;
        case 0x31d844u: goto label_31d844;
        case 0x31d848u: goto label_31d848;
        case 0x31d84cu: goto label_31d84c;
        case 0x31d850u: goto label_31d850;
        case 0x31d854u: goto label_31d854;
        case 0x31d858u: goto label_31d858;
        case 0x31d85cu: goto label_31d85c;
        case 0x31d860u: goto label_31d860;
        case 0x31d864u: goto label_31d864;
        case 0x31d868u: goto label_31d868;
        case 0x31d86cu: goto label_31d86c;
        case 0x31d870u: goto label_31d870;
        case 0x31d874u: goto label_31d874;
        case 0x31d878u: goto label_31d878;
        case 0x31d87cu: goto label_31d87c;
        case 0x31d880u: goto label_31d880;
        case 0x31d884u: goto label_31d884;
        case 0x31d888u: goto label_31d888;
        case 0x31d88cu: goto label_31d88c;
        case 0x31d890u: goto label_31d890;
        case 0x31d894u: goto label_31d894;
        case 0x31d898u: goto label_31d898;
        case 0x31d89cu: goto label_31d89c;
        case 0x31d8a0u: goto label_31d8a0;
        case 0x31d8a4u: goto label_31d8a4;
        case 0x31d8a8u: goto label_31d8a8;
        case 0x31d8acu: goto label_31d8ac;
        case 0x31d8b0u: goto label_31d8b0;
        case 0x31d8b4u: goto label_31d8b4;
        case 0x31d8b8u: goto label_31d8b8;
        case 0x31d8bcu: goto label_31d8bc;
        case 0x31d8c0u: goto label_31d8c0;
        case 0x31d8c4u: goto label_31d8c4;
        case 0x31d8c8u: goto label_31d8c8;
        case 0x31d8ccu: goto label_31d8cc;
        case 0x31d8d0u: goto label_31d8d0;
        case 0x31d8d4u: goto label_31d8d4;
        case 0x31d8d8u: goto label_31d8d8;
        case 0x31d8dcu: goto label_31d8dc;
        case 0x31d8e0u: goto label_31d8e0;
        case 0x31d8e4u: goto label_31d8e4;
        case 0x31d8e8u: goto label_31d8e8;
        case 0x31d8ecu: goto label_31d8ec;
        case 0x31d8f0u: goto label_31d8f0;
        case 0x31d8f4u: goto label_31d8f4;
        case 0x31d8f8u: goto label_31d8f8;
        case 0x31d8fcu: goto label_31d8fc;
        case 0x31d900u: goto label_31d900;
        case 0x31d904u: goto label_31d904;
        case 0x31d908u: goto label_31d908;
        case 0x31d90cu: goto label_31d90c;
        case 0x31d910u: goto label_31d910;
        case 0x31d914u: goto label_31d914;
        case 0x31d918u: goto label_31d918;
        case 0x31d91cu: goto label_31d91c;
        case 0x31d920u: goto label_31d920;
        case 0x31d924u: goto label_31d924;
        case 0x31d928u: goto label_31d928;
        case 0x31d92cu: goto label_31d92c;
        case 0x31d930u: goto label_31d930;
        case 0x31d934u: goto label_31d934;
        case 0x31d938u: goto label_31d938;
        case 0x31d93cu: goto label_31d93c;
        case 0x31d940u: goto label_31d940;
        case 0x31d944u: goto label_31d944;
        case 0x31d948u: goto label_31d948;
        case 0x31d94cu: goto label_31d94c;
        case 0x31d950u: goto label_31d950;
        case 0x31d954u: goto label_31d954;
        case 0x31d958u: goto label_31d958;
        case 0x31d95cu: goto label_31d95c;
        case 0x31d960u: goto label_31d960;
        case 0x31d964u: goto label_31d964;
        case 0x31d968u: goto label_31d968;
        case 0x31d96cu: goto label_31d96c;
        case 0x31d970u: goto label_31d970;
        case 0x31d974u: goto label_31d974;
        case 0x31d978u: goto label_31d978;
        case 0x31d97cu: goto label_31d97c;
        case 0x31d980u: goto label_31d980;
        case 0x31d984u: goto label_31d984;
        case 0x31d988u: goto label_31d988;
        case 0x31d98cu: goto label_31d98c;
        case 0x31d990u: goto label_31d990;
        case 0x31d994u: goto label_31d994;
        case 0x31d998u: goto label_31d998;
        case 0x31d99cu: goto label_31d99c;
        case 0x31d9a0u: goto label_31d9a0;
        case 0x31d9a4u: goto label_31d9a4;
        case 0x31d9a8u: goto label_31d9a8;
        case 0x31d9acu: goto label_31d9ac;
        case 0x31d9b0u: goto label_31d9b0;
        case 0x31d9b4u: goto label_31d9b4;
        case 0x31d9b8u: goto label_31d9b8;
        case 0x31d9bcu: goto label_31d9bc;
        case 0x31d9c0u: goto label_31d9c0;
        case 0x31d9c4u: goto label_31d9c4;
        case 0x31d9c8u: goto label_31d9c8;
        case 0x31d9ccu: goto label_31d9cc;
        case 0x31d9d0u: goto label_31d9d0;
        case 0x31d9d4u: goto label_31d9d4;
        case 0x31d9d8u: goto label_31d9d8;
        case 0x31d9dcu: goto label_31d9dc;
        case 0x31d9e0u: goto label_31d9e0;
        case 0x31d9e4u: goto label_31d9e4;
        case 0x31d9e8u: goto label_31d9e8;
        case 0x31d9ecu: goto label_31d9ec;
        case 0x31d9f0u: goto label_31d9f0;
        case 0x31d9f4u: goto label_31d9f4;
        case 0x31d9f8u: goto label_31d9f8;
        case 0x31d9fcu: goto label_31d9fc;
        case 0x31da00u: goto label_31da00;
        case 0x31da04u: goto label_31da04;
        case 0x31da08u: goto label_31da08;
        case 0x31da0cu: goto label_31da0c;
        case 0x31da10u: goto label_31da10;
        case 0x31da14u: goto label_31da14;
        case 0x31da18u: goto label_31da18;
        case 0x31da1cu: goto label_31da1c;
        case 0x31da20u: goto label_31da20;
        case 0x31da24u: goto label_31da24;
        case 0x31da28u: goto label_31da28;
        case 0x31da2cu: goto label_31da2c;
        case 0x31da30u: goto label_31da30;
        case 0x31da34u: goto label_31da34;
        case 0x31da38u: goto label_31da38;
        case 0x31da3cu: goto label_31da3c;
        case 0x31da40u: goto label_31da40;
        case 0x31da44u: goto label_31da44;
        case 0x31da48u: goto label_31da48;
        case 0x31da4cu: goto label_31da4c;
        case 0x31da50u: goto label_31da50;
        case 0x31da54u: goto label_31da54;
        case 0x31da58u: goto label_31da58;
        case 0x31da5cu: goto label_31da5c;
        case 0x31da60u: goto label_31da60;
        case 0x31da64u: goto label_31da64;
        case 0x31da68u: goto label_31da68;
        case 0x31da6cu: goto label_31da6c;
        case 0x31da70u: goto label_31da70;
        case 0x31da74u: goto label_31da74;
        case 0x31da78u: goto label_31da78;
        case 0x31da7cu: goto label_31da7c;
        case 0x31da80u: goto label_31da80;
        case 0x31da84u: goto label_31da84;
        case 0x31da88u: goto label_31da88;
        case 0x31da8cu: goto label_31da8c;
        case 0x31da90u: goto label_31da90;
        case 0x31da94u: goto label_31da94;
        case 0x31da98u: goto label_31da98;
        case 0x31da9cu: goto label_31da9c;
        case 0x31daa0u: goto label_31daa0;
        case 0x31daa4u: goto label_31daa4;
        case 0x31daa8u: goto label_31daa8;
        case 0x31daacu: goto label_31daac;
        case 0x31dab0u: goto label_31dab0;
        case 0x31dab4u: goto label_31dab4;
        case 0x31dab8u: goto label_31dab8;
        case 0x31dabcu: goto label_31dabc;
        case 0x31dac0u: goto label_31dac0;
        case 0x31dac4u: goto label_31dac4;
        case 0x31dac8u: goto label_31dac8;
        case 0x31daccu: goto label_31dacc;
        case 0x31dad0u: goto label_31dad0;
        case 0x31dad4u: goto label_31dad4;
        default: break;
    }

    ctx->pc = 0x31d7f8u;

label_31d7f8:
    // 0x31d7f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x31d7f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_31d7fc:
    // 0x31d7fc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x31d7fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_31d800:
    // 0x31d800: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x31d800u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_31d804:
    // 0x31d804: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x31d804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_31d808:
    // 0x31d808: 0x8e052ca4  lw          $a1, 0x2CA4($s0)
    ctx->pc = 0x31d808u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 11428)));
label_31d80c:
    // 0x31d80c: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_31d810:
    if (ctx->pc == 0x31D810u) {
        ctx->pc = 0x31D810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D80Cu;
        // 0x31d810: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D814u;
        goto label_31d814;
    }
    ctx->pc = 0x31D80Cu;
    {
        const bool branch_taken_0x31d80c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x31d80c) {
            ctx->pc = 0x31D810u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31D80Cu;
            // 0x31d810: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31D830u;
            goto label_31d830;
        }
    }
    ctx->pc = 0x31D814u;
label_31d814:
    // 0x31d814: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x31d814u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_31d818:
    // 0x31d818: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x31d818u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_31d81c:
    // 0x31d81c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x31d81cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_31d820:
    // 0x31d820: 0x60f809  jalr        $v1
label_31d824:
    if (ctx->pc == 0x31D824u) {
        ctx->pc = 0x31D824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D820u;
        // 0x31d824: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D828u;
        goto label_31d828;
    }
    ctx->pc = 0x31D820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x31D828u);
        ctx->pc = 0x31D824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D820u;
        // 0x31d824: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31D820u, 0x31D828u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31D828u;
label_31d828:
    // 0x31d828: 0xae002ca4  sw          $zero, 0x2CA4($s0)
    ctx->pc = 0x31d828u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 11428), GPR_U32(ctx, 0));
label_31d82c:
    // 0x31d82c: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x31d82cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_31d830:
    // 0x31d830: 0x8e052ca8  lw          $a1, 0x2CA8($s0)
    ctx->pc = 0x31d830u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 11432)));
label_31d834:
    // 0x31d834: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_31d838:
    if (ctx->pc == 0x31D838u) {
        ctx->pc = 0x31D838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D834u;
        // 0x31d838: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D83Cu;
        goto label_31d83c;
    }
    ctx->pc = 0x31D834u;
    {
        const bool branch_taken_0x31d834 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x31d834) {
            ctx->pc = 0x31D838u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31D834u;
            // 0x31d838: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31D858u;
            goto label_31d858;
        }
    }
    ctx->pc = 0x31D83Cu;
label_31d83c:
    // 0x31d83c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x31d83cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_31d840:
    // 0x31d840: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x31d840u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_31d844:
    // 0x31d844: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x31d844u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_31d848:
    // 0x31d848: 0x60f809  jalr        $v1
label_31d84c:
    if (ctx->pc == 0x31D84Cu) {
        ctx->pc = 0x31D84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D848u;
        // 0x31d84c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D850u;
        goto label_31d850;
    }
    ctx->pc = 0x31D848u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x31D850u);
        ctx->pc = 0x31D84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D848u;
        // 0x31d84c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31D848u, 0x31D850u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31D850u;
label_31d850:
    // 0x31d850: 0xae002ca8  sw          $zero, 0x2CA8($s0)
    ctx->pc = 0x31d850u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 11432), GPR_U32(ctx, 0));
label_31d854:
    // 0x31d854: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x31d854u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_31d858:
    // 0x31d858: 0x8e052cac  lw          $a1, 0x2CAC($s0)
    ctx->pc = 0x31d858u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 11436)));
label_31d85c:
    // 0x31d85c: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_31d860:
    if (ctx->pc == 0x31D860u) {
        ctx->pc = 0x31D860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D85Cu;
        // 0x31d860: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D864u;
        goto label_31d864;
    }
    ctx->pc = 0x31D85Cu;
    {
        const bool branch_taken_0x31d85c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x31d85c) {
            ctx->pc = 0x31D860u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31D85Cu;
            // 0x31d860: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31D880u;
            goto label_31d880;
        }
    }
    ctx->pc = 0x31D864u;
label_31d864:
    // 0x31d864: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x31d864u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_31d868:
    // 0x31d868: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x31d868u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_31d86c:
    // 0x31d86c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x31d86cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_31d870:
    // 0x31d870: 0x60f809  jalr        $v1
label_31d874:
    if (ctx->pc == 0x31D874u) {
        ctx->pc = 0x31D874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D870u;
        // 0x31d874: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D878u;
        goto label_31d878;
    }
    ctx->pc = 0x31D870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x31D878u);
        ctx->pc = 0x31D874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D870u;
        // 0x31d874: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31D870u, 0x31D878u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31D878u;
label_31d878:
    // 0x31d878: 0xae002cac  sw          $zero, 0x2CAC($s0)
    ctx->pc = 0x31d878u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 11436), GPR_U32(ctx, 0));
label_31d87c:
    // 0x31d87c: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x31d87cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_31d880:
    // 0x31d880: 0x8e052cb0  lw          $a1, 0x2CB0($s0)
    ctx->pc = 0x31d880u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 11440)));
label_31d884:
    // 0x31d884: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_31d888:
    if (ctx->pc == 0x31D888u) {
        ctx->pc = 0x31D888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D884u;
        // 0x31d888: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D88Cu;
        goto label_31d88c;
    }
    ctx->pc = 0x31D884u;
    {
        const bool branch_taken_0x31d884 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x31d884) {
            ctx->pc = 0x31D888u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31D884u;
            // 0x31d888: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31D8A8u;
            goto label_31d8a8;
        }
    }
    ctx->pc = 0x31D88Cu;
label_31d88c:
    // 0x31d88c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x31d88cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_31d890:
    // 0x31d890: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x31d890u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_31d894:
    // 0x31d894: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x31d894u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_31d898:
    // 0x31d898: 0x60f809  jalr        $v1
label_31d89c:
    if (ctx->pc == 0x31D89Cu) {
        ctx->pc = 0x31D89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D898u;
        // 0x31d89c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D8A0u;
        goto label_31d8a0;
    }
    ctx->pc = 0x31D898u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x31D8A0u);
        ctx->pc = 0x31D89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D898u;
        // 0x31d89c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31D898u, 0x31D8A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31D8A0u;
label_31d8a0:
    // 0x31d8a0: 0xae002cb0  sw          $zero, 0x2CB0($s0)
    ctx->pc = 0x31d8a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 11440), GPR_U32(ctx, 0));
label_31d8a4:
    // 0x31d8a4: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x31d8a4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_31d8a8:
    // 0x31d8a8: 0x8e052cb4  lw          $a1, 0x2CB4($s0)
    ctx->pc = 0x31d8a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 11444)));
label_31d8ac:
    // 0x31d8ac: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_31d8b0:
    if (ctx->pc == 0x31D8B0u) {
        ctx->pc = 0x31D8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D8ACu;
        // 0x31d8b0: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D8B4u;
        goto label_31d8b4;
    }
    ctx->pc = 0x31D8ACu;
    {
        const bool branch_taken_0x31d8ac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x31d8ac) {
            ctx->pc = 0x31D8B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31D8ACu;
            // 0x31d8b0: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31D8D0u;
            goto label_31d8d0;
        }
    }
    ctx->pc = 0x31D8B4u;
label_31d8b4:
    // 0x31d8b4: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x31d8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_31d8b8:
    // 0x31d8b8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x31d8b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_31d8bc:
    // 0x31d8bc: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x31d8bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_31d8c0:
    // 0x31d8c0: 0x60f809  jalr        $v1
label_31d8c4:
    if (ctx->pc == 0x31D8C4u) {
        ctx->pc = 0x31D8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D8C0u;
        // 0x31d8c4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D8C8u;
        goto label_31d8c8;
    }
    ctx->pc = 0x31D8C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x31D8C8u);
        ctx->pc = 0x31D8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D8C0u;
        // 0x31d8c4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31D8C0u, 0x31D8C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31D8C8u;
label_31d8c8:
    // 0x31d8c8: 0xae002cb4  sw          $zero, 0x2CB4($s0)
    ctx->pc = 0x31d8c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 11444), GPR_U32(ctx, 0));
label_31d8cc:
    // 0x31d8cc: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x31d8ccu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_31d8d0:
    // 0x31d8d0: 0x8e052cb8  lw          $a1, 0x2CB8($s0)
    ctx->pc = 0x31d8d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 11448)));
label_31d8d4:
    // 0x31d8d4: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_31d8d8:
    if (ctx->pc == 0x31D8D8u) {
        ctx->pc = 0x31D8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D8D4u;
        // 0x31d8d8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D8DCu;
        goto label_31d8dc;
    }
    ctx->pc = 0x31D8D4u;
    {
        const bool branch_taken_0x31d8d4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x31d8d4) {
            ctx->pc = 0x31D8D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31D8D4u;
            // 0x31d8d8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31D8F8u;
            goto label_31d8f8;
        }
    }
    ctx->pc = 0x31D8DCu;
label_31d8dc:
    // 0x31d8dc: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x31d8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_31d8e0:
    // 0x31d8e0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x31d8e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_31d8e4:
    // 0x31d8e4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x31d8e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_31d8e8:
    // 0x31d8e8: 0x60f809  jalr        $v1
label_31d8ec:
    if (ctx->pc == 0x31D8ECu) {
        ctx->pc = 0x31D8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D8E8u;
        // 0x31d8ec: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D8F0u;
        goto label_31d8f0;
    }
    ctx->pc = 0x31D8E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x31D8F0u);
        ctx->pc = 0x31D8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D8E8u;
        // 0x31d8ec: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31D8E8u, 0x31D8F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31D8F0u;
label_31d8f0:
    // 0x31d8f0: 0xae002cb8  sw          $zero, 0x2CB8($s0)
    ctx->pc = 0x31d8f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 11448), GPR_U32(ctx, 0));
label_31d8f4:
    // 0x31d8f4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x31d8f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_31d8f8:
    // 0x31d8f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31d8f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_31d8fc:
    // 0x31d8fc: 0x3e00008  jr          $ra
label_31d900:
    if (ctx->pc == 0x31D900u) {
        ctx->pc = 0x31D900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D8FCu;
        // 0x31d900: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D904u;
        goto label_31d904;
    }
    ctx->pc = 0x31D8FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31D900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D8FCu;
        // 0x31d900: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31D8FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31D904u;
label_31d904:
    // 0x31d904: 0x0  nop
    ctx->pc = 0x31d904u;
    // NOP
label_31d908:
    // 0x31d908: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x31d908u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_31d90c:
    // 0x31d90c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x31d90cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_31d910:
    // 0x31d910: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x31d910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_31d914:
    // 0x31d914: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x31d914u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_31d918:
    // 0x31d918: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x31d918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_31d91c:
    // 0x31d91c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x31d91cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_31d920:
    // 0x31d920: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x31d920u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_31d924:
    // 0x31d924: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x31d924u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_31d928:
    // 0x31d928: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x31d928u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
label_31d92c:
    // 0x31d92c: 0x38420020  xori        $v0, $v0, 0x20
    ctx->pc = 0x31d92cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)32);
label_31d930:
    // 0x31d930: 0x14400062  bnez        $v0, . + 4 + (0x62 << 2)
label_31d934:
    if (ctx->pc == 0x31D934u) {
        ctx->pc = 0x31D934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D930u;
        // 0x31d934: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D938u;
        goto label_31d938;
    }
    ctx->pc = 0x31D930u;
    {
        const bool branch_taken_0x31d930 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31D934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D930u;
        // 0x31d934: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d930) {
            ctx->pc = 0x31DABCu;
            goto label_31dabc;
        }
    }
    ctx->pc = 0x31D938u;
label_31d938:
    // 0x31d938: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x31d938u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_31d93c:
    // 0x31d93c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x31d93cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_31d940:
    // 0x31d940: 0x24a5bea8  addiu       $a1, $a1, -0x4158
    ctx->pc = 0x31d940u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950568));
label_31d944:
    // 0x31d944: 0xc1eba04  jal         func_7AE810
label_31d948:
    if (ctx->pc == 0x31D948u) {
        ctx->pc = 0x31D948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D944u;
        // 0x31d948: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D94Cu;
        goto label_31d94c;
    }
    ctx->pc = 0x31D944u;
    SET_GPR_U32(ctx, 31, 0x31D94Cu);
    ctx->pc = 0x31D948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31D944u;
    // 0x31d948: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE810u, 0x31D944u, 0x31D94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31D94Cu;
label_31d94c:
    // 0x31d94c: 0x5440002c  bnel        $v0, $zero, . + 4 + (0x2C << 2)
label_31d950:
    if (ctx->pc == 0x31D950u) {
        ctx->pc = 0x31D950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D94Cu;
        // 0x31d950: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D954u;
        goto label_31d954;
    }
    ctx->pc = 0x31D94Cu;
    {
        const bool branch_taken_0x31d94c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31d94c) {
            ctx->pc = 0x31D950u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31D94Cu;
            // 0x31d950: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31DA00u;
            goto label_31da00;
        }
    }
    ctx->pc = 0x31D954u;
label_31d954:
    // 0x31d954: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x31d954u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31d958:
    // 0x31d958: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x31d958u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_31d95c:
    // 0x31d95c: 0x3083003f  andi        $v1, $a0, 0x3F
    ctx->pc = 0x31d95cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
label_31d960:
    // 0x31d960: 0x10650004  beq         $v1, $a1, . + 4 + (0x4 << 2)
label_31d964:
    if (ctx->pc == 0x31D964u) {
        ctx->pc = 0x31D964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D960u;
        // 0x31d964: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D968u;
        goto label_31d968;
    }
    ctx->pc = 0x31D960u;
    {
        const bool branch_taken_0x31d960 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x31D964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D960u;
        // 0x31d964: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d960) {
            ctx->pc = 0x31D974u;
            goto label_31d974;
        }
    }
    ctx->pc = 0x31D968u;
label_31d968:
    // 0x31d968: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x31d968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_31d96c:
    // 0x31d96c: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
label_31d970:
    if (ctx->pc == 0x31D970u) {
        ctx->pc = 0x31D974u;
        goto label_31d974;
    }
    ctx->pc = 0x31D96Cu;
    {
        const bool branch_taken_0x31d96c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x31d96c) {
            ctx->pc = 0x31D980u;
            goto label_31d980;
        }
    }
    ctx->pc = 0x31D974u;
label_31d974:
    // 0x31d974: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x31d974u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_31d978:
    // 0x31d978: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x31d978u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_31d97c:
    // 0x31d97c: 0xa2300b  movn        $a2, $a1, $v0
    ctx->pc = 0x31d97cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 5));
label_31d980:
    // 0x31d980: 0x10c0004e  beqz        $a2, . + 4 + (0x4E << 2)
label_31d984:
    if (ctx->pc == 0x31D984u) {
        ctx->pc = 0x31D984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D980u;
        // 0x31d984: 0x3c060089  lui         $a2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D988u;
        goto label_31d988;
    }
    ctx->pc = 0x31D980u;
    {
        const bool branch_taken_0x31d980 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x31D984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D980u;
        // 0x31d984: 0x3c060089  lui         $a2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d980) {
            ctx->pc = 0x31DABCu;
            goto label_31dabc;
        }
    }
    ctx->pc = 0x31D988u;
label_31d988:
    // 0x31d988: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31d988u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31d98c:
    // 0x31d98c: 0x94c32cc8  lhu         $v1, 0x2CC8($a2)
    ctx->pc = 0x31d98cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 11464)));
label_31d990:
    // 0x31d990: 0x24c22cc8  addiu       $v0, $a2, 0x2CC8
    ctx->pc = 0x31d990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 11464));
label_31d994:
    // 0x31d994: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x31d994u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_31d998:
    // 0x31d998: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x31d998u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_31d99c:
    // 0x31d99c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x31d99cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_31d9a0:
    // 0x31d9a0: 0xc0c5c68  jal         func_3171A0
label_31d9a4:
    if (ctx->pc == 0x31D9A4u) {
        ctx->pc = 0x31D9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D9A0u;
        // 0x31d9a4: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D9A8u;
        goto label_31d9a8;
    }
    ctx->pc = 0x31D9A0u;
    SET_GPR_U32(ctx, 31, 0x31D9A8u);
    ctx->pc = 0x31D9A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31D9A0u;
    // 0x31d9a4: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x31D9A0u, 0x31D9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31D9A8u;
label_31d9a8:
    // 0x31d9a8: 0x8e46001c  lw          $a2, 0x1C($s2)
    ctx->pc = 0x31d9a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
label_31d9ac:
    // 0x31d9ac: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_31d9b0:
    if (ctx->pc == 0x31D9B0u) {
        ctx->pc = 0x31D9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D9ACu;
        // 0x31d9b0: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D9B4u;
        goto label_31d9b4;
    }
    ctx->pc = 0x31D9ACu;
    {
        const bool branch_taken_0x31d9ac = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x31D9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D9ACu;
        // 0x31d9b0: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d9ac) {
            ctx->pc = 0x31D9CCu;
            goto label_31d9cc;
        }
    }
    ctx->pc = 0x31D9B4u;
label_31d9b4:
    // 0x31d9b4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x31d9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_31d9b8:
    // 0x31d9b8: 0x84440078  lh          $a0, 0x78($v0)
    ctx->pc = 0x31d9b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 120)));
label_31d9bc:
    // 0x31d9bc: 0x8c43007c  lw          $v1, 0x7C($v0)
    ctx->pc = 0x31d9bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 124)));
label_31d9c0:
    // 0x31d9c0: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x31d9c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
label_31d9c4:
    // 0x31d9c4: 0x60f809  jalr        $v1
label_31d9c8:
    if (ctx->pc == 0x31D9C8u) {
        ctx->pc = 0x31D9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D9C4u;
        // 0x31d9c8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D9CCu;
        goto label_31d9cc;
    }
    ctx->pc = 0x31D9C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x31D9CCu);
        ctx->pc = 0x31D9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D9C4u;
        // 0x31d9c8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31D9C4u, 0x31D9CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31D9CCu;
label_31d9cc:
    // 0x31d9cc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x31d9ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_31d9d0:
    // 0x31d9d0: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x31d9d0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_31d9d4:
    // 0x31d9d4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x31d9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_31d9d8:
    // 0x31d9d8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x31d9d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_31d9dc:
    // 0x31d9dc: 0x14600037  bnez        $v1, . + 4 + (0x37 << 2)
label_31d9e0:
    if (ctx->pc == 0x31D9E0u) {
        ctx->pc = 0x31D9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D9DCu;
        // 0x31d9e0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D9E4u;
        goto label_31d9e4;
    }
    ctx->pc = 0x31D9DCu;
    {
        const bool branch_taken_0x31d9dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x31D9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D9DCu;
        // 0x31d9e0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d9dc) {
            ctx->pc = 0x31DABCu;
            goto label_31dabc;
        }
    }
    ctx->pc = 0x31D9E4u;
label_31d9e4:
    // 0x31d9e4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31d9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31d9e8:
    // 0x31d9e8: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x31d9e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_31d9ec:
    // 0x31d9ec: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x31d9ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_31d9f0:
    // 0x31d9f0: 0xa0f809  jalr        $a1
label_31d9f4:
    if (ctx->pc == 0x31D9F4u) {
        ctx->pc = 0x31D9F8u;
        goto label_31d9f8;
    }
    ctx->pc = 0x31D9F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x31D9F8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31D9F0u, 0x31D9F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31D9F8u;
label_31d9f8:
    // 0x31d9f8: 0x10000031  b           . + 4 + (0x31 << 2)
label_31d9fc:
    if (ctx->pc == 0x31D9FCu) {
        ctx->pc = 0x31D9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D9F8u;
        // 0x31d9fc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31DA00u;
        goto label_31da00;
    }
    ctx->pc = 0x31D9F8u;
    {
        const bool branch_taken_0x31d9f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31D9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D9F8u;
        // 0x31d9fc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d9f8) {
            ctx->pc = 0x31DAC0u;
            goto label_31dac0;
        }
    }
    ctx->pc = 0x31DA00u;
label_31da00:
    // 0x31da00: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x31da00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_31da04:
    // 0x31da04: 0x24a5beb8  addiu       $a1, $a1, -0x4148
    ctx->pc = 0x31da04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950584));
label_31da08:
    // 0x31da08: 0xc1eba04  jal         func_7AE810
label_31da0c:
    if (ctx->pc == 0x31DA0Cu) {
        ctx->pc = 0x31DA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DA08u;
        // 0x31da0c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31DA10u;
        goto label_31da10;
    }
    ctx->pc = 0x31DA08u;
    SET_GPR_U32(ctx, 31, 0x31DA10u);
    ctx->pc = 0x31DA0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DA08u;
    // 0x31da0c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE810u, 0x31DA08u, 0x31DA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DA10u;
label_31da10:
    // 0x31da10: 0x5440002b  bnel        $v0, $zero, . + 4 + (0x2B << 2)
label_31da14:
    if (ctx->pc == 0x31DA14u) {
        ctx->pc = 0x31DA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DA10u;
        // 0x31da14: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31DA18u;
        goto label_31da18;
    }
    ctx->pc = 0x31DA10u;
    {
        const bool branch_taken_0x31da10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31da10) {
            ctx->pc = 0x31DA14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31DA10u;
            // 0x31da14: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31DAC0u;
            goto label_31dac0;
        }
    }
    ctx->pc = 0x31DA18u;
label_31da18:
    // 0x31da18: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x31da18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31da1c:
    // 0x31da1c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x31da1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_31da20:
    // 0x31da20: 0x3083003f  andi        $v1, $a0, 0x3F
    ctx->pc = 0x31da20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
label_31da24:
    // 0x31da24: 0x10650004  beq         $v1, $a1, . + 4 + (0x4 << 2)
label_31da28:
    if (ctx->pc == 0x31DA28u) {
        ctx->pc = 0x31DA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DA24u;
        // 0x31da28: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31DA2Cu;
        goto label_31da2c;
    }
    ctx->pc = 0x31DA24u;
    {
        const bool branch_taken_0x31da24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x31DA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DA24u;
        // 0x31da28: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31da24) {
            ctx->pc = 0x31DA38u;
            goto label_31da38;
        }
    }
    ctx->pc = 0x31DA2Cu;
label_31da2c:
    // 0x31da2c: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x31da2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_31da30:
    // 0x31da30: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
label_31da34:
    if (ctx->pc == 0x31DA34u) {
        ctx->pc = 0x31DA38u;
        goto label_31da38;
    }
    ctx->pc = 0x31DA30u;
    {
        const bool branch_taken_0x31da30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x31da30) {
            ctx->pc = 0x31DA44u;
            goto label_31da44;
        }
    }
    ctx->pc = 0x31DA38u;
label_31da38:
    // 0x31da38: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x31da38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_31da3c:
    // 0x31da3c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x31da3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_31da40:
    // 0x31da40: 0xa2300b  movn        $a2, $a1, $v0
    ctx->pc = 0x31da40u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 5));
label_31da44:
    // 0x31da44: 0x10c0001d  beqz        $a2, . + 4 + (0x1D << 2)
label_31da48:
    if (ctx->pc == 0x31DA48u) {
        ctx->pc = 0x31DA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DA44u;
        // 0x31da48: 0x3c060089  lui         $a2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31DA4Cu;
        goto label_31da4c;
    }
    ctx->pc = 0x31DA44u;
    {
        const bool branch_taken_0x31da44 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x31DA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DA44u;
        // 0x31da48: 0x3c060089  lui         $a2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31da44) {
            ctx->pc = 0x31DABCu;
            goto label_31dabc;
        }
    }
    ctx->pc = 0x31DA4Cu;
label_31da4c:
    // 0x31da4c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31da4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31da50:
    // 0x31da50: 0x94c32cc8  lhu         $v1, 0x2CC8($a2)
    ctx->pc = 0x31da50u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 11464)));
label_31da54:
    // 0x31da54: 0x24c22cc8  addiu       $v0, $a2, 0x2CC8
    ctx->pc = 0x31da54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 11464));
label_31da58:
    // 0x31da58: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x31da58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_31da5c:
    // 0x31da5c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x31da5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_31da60:
    // 0x31da60: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x31da60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_31da64:
    // 0x31da64: 0xc0c5c68  jal         func_3171A0
label_31da68:
    if (ctx->pc == 0x31DA68u) {
        ctx->pc = 0x31DA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DA64u;
        // 0x31da68: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31DA6Cu;
        goto label_31da6c;
    }
    ctx->pc = 0x31DA64u;
    SET_GPR_U32(ctx, 31, 0x31DA6Cu);
    ctx->pc = 0x31DA68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31DA64u;
    // 0x31da68: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x31DA64u, 0x31DA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31DA6Cu;
label_31da6c:
    // 0x31da6c: 0x8e46001c  lw          $a2, 0x1C($s2)
    ctx->pc = 0x31da6cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
label_31da70:
    // 0x31da70: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_31da74:
    if (ctx->pc == 0x31DA74u) {
        ctx->pc = 0x31DA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DA70u;
        // 0x31da74: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31DA78u;
        goto label_31da78;
    }
    ctx->pc = 0x31DA70u;
    {
        const bool branch_taken_0x31da70 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x31DA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DA70u;
        // 0x31da74: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31da70) {
            ctx->pc = 0x31DA90u;
            goto label_31da90;
        }
    }
    ctx->pc = 0x31DA78u;
label_31da78:
    // 0x31da78: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x31da78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_31da7c:
    // 0x31da7c: 0x84440090  lh          $a0, 0x90($v0)
    ctx->pc = 0x31da7cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 144)));
label_31da80:
    // 0x31da80: 0x8c430094  lw          $v1, 0x94($v0)
    ctx->pc = 0x31da80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
label_31da84:
    // 0x31da84: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x31da84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
label_31da88:
    // 0x31da88: 0x60f809  jalr        $v1
label_31da8c:
    if (ctx->pc == 0x31DA8Cu) {
        ctx->pc = 0x31DA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DA88u;
        // 0x31da8c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31DA90u;
        goto label_31da90;
    }
    ctx->pc = 0x31DA88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x31DA90u);
        ctx->pc = 0x31DA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DA88u;
        // 0x31da8c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31DA88u, 0x31DA90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31DA90u;
label_31da90:
    // 0x31da90: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x31da90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_31da94:
    // 0x31da94: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x31da94u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_31da98:
    // 0x31da98: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x31da98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_31da9c:
    // 0x31da9c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x31da9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_31daa0:
    // 0x31daa0: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_31daa4:
    if (ctx->pc == 0x31DAA4u) {
        ctx->pc = 0x31DAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DAA0u;
        // 0x31daa4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31DAA8u;
        goto label_31daa8;
    }
    ctx->pc = 0x31DAA0u;
    {
        const bool branch_taken_0x31daa0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x31DAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DAA0u;
        // 0x31daa4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31daa0) {
            ctx->pc = 0x31DABCu;
            goto label_31dabc;
        }
    }
    ctx->pc = 0x31DAA8u;
label_31daa8:
    // 0x31daa8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31daa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31daac:
    // 0x31daac: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x31daacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_31dab0:
    // 0x31dab0: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x31dab0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_31dab4:
    // 0x31dab4: 0xa0f809  jalr        $a1
label_31dab8:
    if (ctx->pc == 0x31DAB8u) {
        ctx->pc = 0x31DABCu;
        goto label_31dabc;
    }
    ctx->pc = 0x31DAB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x31DABCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31DAB4u, 0x31DABCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31DABCu;
label_31dabc:
    // 0x31dabc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x31dabcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_31dac0:
    // 0x31dac0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x31dac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_31dac4:
    // 0x31dac4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x31dac4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_31dac8:
    // 0x31dac8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x31dac8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_31dacc:
    // 0x31dacc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x31daccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_31dad0:
    // 0x31dad0: 0x3e00008  jr          $ra
label_31dad4:
    if (ctx->pc == 0x31DAD4u) {
        ctx->pc = 0x31DAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DAD0u;
        // 0x31dad4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31DAD8u;
        goto label_fallthrough_0x31dad0;
    }
    ctx->pc = 0x31DAD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31DAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31DAD0u;
        // 0x31dad4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31DAD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x31dad0:
    ctx->pc = 0x31DAD8u;
}
