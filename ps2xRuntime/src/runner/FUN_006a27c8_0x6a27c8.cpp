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

// Function: FUN_006a27c8
// Address: 0x6a27c8 - 0x6a2870
void FUN_006a27c8_0x6a27c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a27c8_0x6a27c8");
#endif

    switch (ctx->pc) {
        case 0x6a27f4u: goto label_6a27f4;
        case 0x6a2810u: goto label_6a2810;
        case 0x6a2844u: goto label_6a2844;
        case 0x6a2858u: goto label_6a2858;
        default: break;
    }

    ctx->pc = 0x6a27c8u;

    // 0x6a27c8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6a27c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6a27cc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6a27ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6a27d0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6a27d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6a27d4: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x6a27d4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x6a27d8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6a27d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6a27dc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6a27dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a27e0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6a27e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6a27e4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x6a27e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a27e8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6a27e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6a27ec: 0xc1a89c8  jal         func_6A2720
    ctx->pc = 0x6A27ECu;
    SET_GPR_U32(ctx, 31, 0x6A27F4u);
    ctx->pc = 0x6A27F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A27ECu;
    // 0x6a27f0: 0x3610ffff  ori         $s0, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A2720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A2720u, 0x6A27ECu, 0x6A27F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A27F4u;
label_6a27f4:
    // 0x6a27f4: 0x16220004  bne         $s1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6A27F4u;
    {
        const bool branch_taken_0x6a27f4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x6a27f4) {
            ctx->pc = 0x6A2808u;
            goto label_6a2808;
        }
    }
    ctx->pc = 0x6A27FCu;
    // 0x6a27fc: 0x3c104353  lui         $s0, 0x4353
    ctx->pc = 0x6a27fcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17235 << 16));
    // 0x6a2800: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6A2800u;
    {
        const bool branch_taken_0x6a2800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A2804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2800u;
        // 0x6a2804: 0x36104847  ori         $s0, $s0, 0x4847 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)18503);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a2800) {
            ctx->pc = 0x6A2820u;
            goto label_6a2820;
        }
    }
    ctx->pc = 0x6A2808u;
label_6a2808:
    // 0x6a2808: 0xc1a899e  jal         func_6A2678
    ctx->pc = 0x6A2808u;
    SET_GPR_U32(ctx, 31, 0x6A2810u);
    ctx->pc = 0x6A2678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A2678u, 0x6A2808u, 0x6A2810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2810u;
label_6a2810:
    // 0x6a2810: 0x56220003  bnel        $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6A2810u;
    {
        const bool branch_taken_0x6a2810 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x6a2810) {
            ctx->pc = 0x6A2814u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6A2810u;
            // 0x6a2814: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6A2820u;
            goto label_6a2820;
        }
    }
    ctx->pc = 0x6A2818u;
    // 0x6a2818: 0x3c104353  lui         $s0, 0x4353
    ctx->pc = 0x6a2818u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17235 << 16));
    // 0x6a281c: 0x36104147  ori         $s0, $s0, 0x4147
    ctx->pc = 0x6a281cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)16711);
label_6a2820:
    // 0x6a2820: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6a2820u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6a2824: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6a2824u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6a2828: 0x12020006  beq         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6A2828u;
    {
        const bool branch_taken_0x6a2828 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A282Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2828u;
        // 0x6a282c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a2828) {
            ctx->pc = 0x6A2844u;
            goto label_6a2844;
        }
    }
    ctx->pc = 0x6A2830u;
    // 0x6a2830: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6a2830u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6a2834: 0x24a50918  addiu       $a1, $a1, 0x918
    ctx->pc = 0x6a2834u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2328));
    // 0x6a2838: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a2838u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a283c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A283Cu;
    SET_GPR_U32(ctx, 31, 0x6A2844u);
    ctx->pc = 0x6A2840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A283Cu;
    // 0x6a2840: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A283Cu, 0x6A2844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2844u;
label_6a2844:
    // 0x6a2844: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6a2844u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6a2848: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x6a2848u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a284c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6a284cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a2850: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6A2850u;
    SET_GPR_U32(ctx, 31, 0x6A2858u);
    ctx->pc = 0x6A2854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A2850u;
    // 0x6a2854: 0x24a58b20  addiu       $a1, $a1, -0x74E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6A2850u, 0x6A2858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2858u;
label_6a2858:
    // 0x6a2858: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6a2858u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6a285c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6a285cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6a2860: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6a2860u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6a2864: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6a2864u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a2868: 0x3e00008  jr          $ra
    ctx->pc = 0x6A2868u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A286Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2868u;
        // 0x6a286c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A2868u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A2870u;
}
