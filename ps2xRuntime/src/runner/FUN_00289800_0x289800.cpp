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

// Function: FUN_00289800
// Address: 0x289800 - 0x2898e8
void FUN_00289800_0x289800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00289800_0x289800");
#endif

    switch (ctx->pc) {
        case 0x289830u: goto label_289830;
        case 0x289850u: goto label_289850;
        case 0x28987cu: goto label_28987c;
        case 0x289894u: goto label_289894;
        case 0x2898b4u: goto label_2898b4;
        case 0x2898ccu: goto label_2898cc;
        default: break;
    }

    ctx->pc = 0x289800u;

    // 0x289800: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x289800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x289804: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x289804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x289808: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x289808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x28980c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x28980cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x289810: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x289810u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x289814: 0x3c054154  lui         $a1, 0x4154
    ctx->pc = 0x289814u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16724 << 16));
    // 0x289818: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x289818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x28981c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x28981cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x289820: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x289820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x289824: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x289824u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x289828: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x289828u;
    SET_GPR_U32(ctx, 31, 0x289830u);
    ctx->pc = 0x28982Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x289828u;
    // 0x28982c: 0x34a54650  ori         $a1, $a1, 0x4650 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18000);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x289828u, 0x289830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289830u;
label_289830:
    // 0x289830: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x289830u;
    {
        const bool branch_taken_0x289830 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x289834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289830u;
        // 0x289834: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289830) {
            ctx->pc = 0x2898D0u;
            goto label_2898d0;
        }
    }
    ctx->pc = 0x289838u;
    // 0x289838: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x289838u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28983c: 0x8f87f7bc  lw          $a3, -0x844($gp)
    ctx->pc = 0x28983cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965180)));
    // 0x289840: 0x24a557e8  addiu       $a1, $a1, 0x57E8
    ctx->pc = 0x289840u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22504));
    // 0x289844: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x289844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x289848: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x289848u;
    SET_GPR_U32(ctx, 31, 0x289850u);
    ctx->pc = 0x28984Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x289848u;
    // 0x28984c: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x289848u, 0x289850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289850u;
label_289850:
    // 0x289850: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x289850u;
    {
        const bool branch_taken_0x289850 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x289854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289850u;
        // 0x289854: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289850) {
            ctx->pc = 0x2898BCu;
            goto label_2898bc;
        }
    }
    ctx->pc = 0x289858u;
    // 0x289858: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x289858u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28985c: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x28985cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x289860: 0x8fa90030  lw          $t1, 0x30($sp)
    ctx->pc = 0x289860u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x289864: 0x24a55820  addiu       $a1, $a1, 0x5820
    ctx->pc = 0x289864u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22560));
    // 0x289868: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x289868u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28986c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x28986cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x289870: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x289870u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x289874: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x289874u;
    SET_GPR_U32(ctx, 31, 0x28987Cu);
    ctx->pc = 0x289878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x289874u;
    // 0x289878: 0x27a80034  addiu       $t0, $sp, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x289874u, 0x28987Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28987Cu;
label_28987c:
    // 0x28987c: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x28987Cu;
    {
        const bool branch_taken_0x28987c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x289880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28987Cu;
        // 0x289880: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28987c) {
            ctx->pc = 0x2898BCu;
            goto label_2898bc;
        }
    }
    ctx->pc = 0x289884u;
    // 0x289884: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x289884u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x289888: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x289888u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x28988c: 0xc1a0e66  jal         func_683998
    ctx->pc = 0x28988Cu;
    SET_GPR_U32(ctx, 31, 0x289894u);
    ctx->pc = 0x289890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28988Cu;
    // 0x289890: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683998u, 0x28988Cu, 0x289894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289894u;
label_289894:
    // 0x289894: 0x3c060016  lui         $a2, 0x16
    ctx->pc = 0x289894u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)22 << 16));
    // 0x289898: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x289898u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28989c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x28989cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2898a0: 0x24c65878  addiu       $a2, $a2, 0x5878
    ctx->pc = 0x2898a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 22648));
    // 0x2898a4: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x2898a4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2898a8: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x2898a8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2898ac: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2898ACu;
    SET_GPR_U32(ctx, 31, 0x2898B4u);
    ctx->pc = 0x2898B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2898ACu;
    // 0x2898b0: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2898ACu, 0x2898B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2898B4u;
label_2898b4:
    // 0x2898b4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2898B4u;
    {
        const bool branch_taken_0x2898b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2898B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2898B4u;
        // 0x2898b8: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2898b4) {
            ctx->pc = 0x2898D0u;
            goto label_2898d0;
        }
    }
    ctx->pc = 0x2898BCu;
label_2898bc:
    // 0x2898bc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2898bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2898c0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2898c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2898c4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2898C4u;
    SET_GPR_U32(ctx, 31, 0x2898CCu);
    ctx->pc = 0x2898C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2898C4u;
    // 0x2898c8: 0x24c6cf48  addiu       $a2, $a2, -0x30B8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954824));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2898C4u, 0x2898CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2898CCu;
label_2898cc:
    // 0x2898cc: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x2898ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_2898d0:
    // 0x2898d0: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x2898d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2898d4: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x2898d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2898d8: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x2898d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2898dc: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2898dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2898e0: 0x3e00008  jr          $ra
    ctx->pc = 0x2898E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2898E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2898E0u;
        // 0x2898e4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2898E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2898E8u;
}
