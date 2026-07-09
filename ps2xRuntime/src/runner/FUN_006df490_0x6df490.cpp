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

// Function: FUN_006df490
// Address: 0x6df490 - 0x6df588
void FUN_006df490_0x6df490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006df490_0x6df490");
#endif

    switch (ctx->pc) {
        case 0x6df4acu: goto label_6df4ac;
        case 0x6df4e8u: goto label_6df4e8;
        case 0x6df504u: goto label_6df504;
        case 0x6df520u: goto label_6df520;
        case 0x6df53cu: goto label_6df53c;
        case 0x6df558u: goto label_6df558;
        case 0x6df574u: goto label_6df574;
        default: break;
    }

    ctx->pc = 0x6df490u;

    // 0x6df490: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6df490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6df494: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6df494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6df498: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6df498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6df49c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6df49cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6df4a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6df4a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6df4a4: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x6DF4A4u;
    SET_GPR_U32(ctx, 31, 0x6DF4ACu);
    ctx->pc = 0x6DF4A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DF4A4u;
    // 0x6df4a8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x6DF4A4u, 0x6DF4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DF4ACu;
label_6df4ac:
    // 0x6df4ac: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6df4acu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6df4b0: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x6df4b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x6df4b4: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x6DF4B4u;
    {
        const bool branch_taken_0x6df4b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DF4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DF4B4u;
        // 0x6df4b8: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6df4b4) {
            ctx->pc = 0x6DF574u;
            goto label_6df574;
        }
    }
    ctx->pc = 0x6DF4BCu;
    // 0x6df4bc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6df4bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6df4c0: 0x2442c210  addiu       $v0, $v0, -0x3DF0
    ctx->pc = 0x6df4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951440));
    // 0x6df4c4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6df4c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6df4c8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6df4c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6df4cc: 0x800008  jr          $a0
    ctx->pc = 0x6DF4CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6DF4D4u: goto label_6df4d4;
            case 0x6DF4F0u: goto label_6df4f0;
            case 0x6DF50Cu: goto label_6df50c;
            case 0x6DF528u: goto label_6df528;
            case 0x6DF544u: goto label_6df544;
            case 0x6DF560u: goto label_6df560;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DF4CCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6DF4D4u;
label_6df4d4:
    // 0x6df4d4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6df4d4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6df4d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6df4d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6df4dc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6df4dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6df4e0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6DF4E0u;
    SET_GPR_U32(ctx, 31, 0x6DF4E8u);
    ctx->pc = 0x6DF4E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DF4E0u;
    // 0x6df4e4: 0x24c699d0  addiu       $a2, $a2, -0x6630 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6DF4E0u, 0x6DF4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DF4E8u;
label_6df4e8:
    // 0x6df4e8: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x6DF4E8u;
    {
        const bool branch_taken_0x6df4e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DF4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DF4E8u;
        // 0x6df4ec: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6df4e8) {
            ctx->pc = 0x6DF578u;
            goto label_6df578;
        }
    }
    ctx->pc = 0x6DF4F0u;
label_6df4f0:
    // 0x6df4f0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6df4f0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6df4f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6df4f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6df4f8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6df4f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6df4fc: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6DF4FCu;
    SET_GPR_U32(ctx, 31, 0x6DF504u);
    ctx->pc = 0x6DF500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DF4FCu;
    // 0x6df500: 0x24c699e8  addiu       $a2, $a2, -0x6618 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6DF4FCu, 0x6DF504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DF504u;
label_6df504:
    // 0x6df504: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x6DF504u;
    {
        const bool branch_taken_0x6df504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DF508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DF504u;
        // 0x6df508: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6df504) {
            ctx->pc = 0x6DF578u;
            goto label_6df578;
        }
    }
    ctx->pc = 0x6DF50Cu;
label_6df50c:
    // 0x6df50c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6df50cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6df510: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6df510u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6df514: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6df514u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6df518: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6DF518u;
    SET_GPR_U32(ctx, 31, 0x6DF520u);
    ctx->pc = 0x6DF51Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DF518u;
    // 0x6df51c: 0x24c699f0  addiu       $a2, $a2, -0x6610 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6DF518u, 0x6DF520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DF520u;
label_6df520:
    // 0x6df520: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x6DF520u;
    {
        const bool branch_taken_0x6df520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DF524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DF520u;
        // 0x6df524: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6df520) {
            ctx->pc = 0x6DF578u;
            goto label_6df578;
        }
    }
    ctx->pc = 0x6DF528u;
label_6df528:
    // 0x6df528: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6df528u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6df52c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6df52cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6df530: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6df530u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6df534: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6DF534u;
    SET_GPR_U32(ctx, 31, 0x6DF53Cu);
    ctx->pc = 0x6DF538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DF534u;
    // 0x6df538: 0x24c699f8  addiu       $a2, $a2, -0x6608 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6DF534u, 0x6DF53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DF53Cu;
label_6df53c:
    // 0x6df53c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x6DF53Cu;
    {
        const bool branch_taken_0x6df53c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DF540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DF53Cu;
        // 0x6df540: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6df53c) {
            ctx->pc = 0x6DF578u;
            goto label_6df578;
        }
    }
    ctx->pc = 0x6DF544u;
label_6df544:
    // 0x6df544: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6df544u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6df548: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6df548u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6df54c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6df54cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6df550: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6DF550u;
    SET_GPR_U32(ctx, 31, 0x6DF558u);
    ctx->pc = 0x6DF554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DF550u;
    // 0x6df554: 0x24c69a00  addiu       $a2, $a2, -0x6600 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6DF550u, 0x6DF558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DF558u;
label_6df558:
    // 0x6df558: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6DF558u;
    {
        const bool branch_taken_0x6df558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DF55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DF558u;
        // 0x6df55c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6df558) {
            ctx->pc = 0x6DF578u;
            goto label_6df578;
        }
    }
    ctx->pc = 0x6DF560u;
label_6df560:
    // 0x6df560: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6df560u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6df564: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6df564u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6df568: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6df568u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6df56c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6DF56Cu;
    SET_GPR_U32(ctx, 31, 0x6DF574u);
    ctx->pc = 0x6DF570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DF56Cu;
    // 0x6df570: 0x24c69a08  addiu       $a2, $a2, -0x65F8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6DF56Cu, 0x6DF574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DF574u;
label_6df574:
    // 0x6df574: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6df574u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6df578:
    // 0x6df578: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6df578u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6df57c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6df57cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6df580: 0x3e00008  jr          $ra
    ctx->pc = 0x6DF580u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DF584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DF580u;
        // 0x6df584: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DF580u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DF588u;
}
