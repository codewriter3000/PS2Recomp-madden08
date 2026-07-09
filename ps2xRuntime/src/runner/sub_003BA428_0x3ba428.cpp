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

// Function: sub_003BA428
// Address: 0x3ba428 - 0x3ba570
void sub_003BA428_0x3ba428(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003BA428_0x3ba428");
#endif

    switch (ctx->pc) {
        case 0x3ba458u: goto label_3ba458;
        case 0x3ba468u: goto label_3ba468;
        case 0x3ba4a0u: goto label_3ba4a0;
        case 0x3ba4b0u: goto label_3ba4b0;
        case 0x3ba4ccu: goto label_3ba4cc;
        case 0x3ba4fcu: goto label_3ba4fc;
        case 0x3ba518u: goto label_3ba518;
        case 0x3ba544u: goto label_3ba544;
        case 0x3ba560u: goto label_3ba560;
        default: break;
    }

    ctx->pc = 0x3ba428u;

    // 0x3ba428: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3ba428u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3ba42c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3ba42cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3ba430: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3ba430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3ba434: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3ba434u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ba438: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ba438u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ba43c: 0x8e220030  lw          $v0, 0x30($s1)
    ctx->pc = 0x3ba43cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x3ba440: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3BA440u;
    {
        const bool branch_taken_0x3ba440 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3BA444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA440u;
        // 0x3ba444: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ba440) {
            ctx->pc = 0x3BA470u;
            goto label_3ba470;
        }
    }
    ctx->pc = 0x3BA448u;
    // 0x3ba448: 0x8f8243a0  lw          $v0, 0x43A0($gp)
    ctx->pc = 0x3ba448u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17312)));
    // 0x3ba44c: 0x26260018  addiu       $a2, $s1, 0x18
    ctx->pc = 0x3ba44cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x3ba450: 0xc0ec0de  jal         func_3B0378
    ctx->pc = 0x3BA450u;
    SET_GPR_U32(ctx, 31, 0x3BA458u);
    ctx->pc = 0x3BA454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BA450u;
    // 0x3ba454: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0378u, 0x3BA450u, 0x3BA458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BA458u;
label_3ba458:
    // 0x3ba458: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3ba458u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ba45c: 0x8e240030  lw          $a0, 0x30($s1)
    ctx->pc = 0x3ba45cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x3ba460: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3BA460u;
    SET_GPR_U32(ctx, 31, 0x3BA468u);
    ctx->pc = 0x3BA464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BA460u;
    // 0x3ba464: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3BA460u, 0x3BA468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BA468u;
label_3ba468:
    // 0x3ba468: 0xae300030  sw          $s0, 0x30($s1)
    ctx->pc = 0x3ba468u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 16));
    // 0x3ba46c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3ba46cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3ba470:
    // 0x3ba470: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3ba470u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ba474: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ba474u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ba478: 0x3e00008  jr          $ra
    ctx->pc = 0x3BA478u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BA47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA478u;
        // 0x3ba47c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BA478u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BA480u;
    // 0x3ba480: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3ba480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3ba484: 0x8f8243a0  lw          $v0, 0x43A0($gp)
    ctx->pc = 0x3ba484u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17312)));
    // 0x3ba488: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3ba488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3ba48c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3ba48cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3ba490: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ba490u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ba494: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ba494u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ba498: 0xc0ec162  jal         func_3B0588
    ctx->pc = 0x3BA498u;
    SET_GPR_U32(ctx, 31, 0x3BA4A0u);
    ctx->pc = 0x3BA49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BA498u;
    // 0x3ba49c: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0588u, 0x3BA498u, 0x3BA4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BA4A0u;
label_3ba4a0:
    // 0x3ba4a0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3ba4a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ba4a4: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x3ba4a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x3ba4a8: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3BA4A8u;
    SET_GPR_U32(ctx, 31, 0x3BA4B0u);
    ctx->pc = 0x3BA4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BA4A8u;
    // 0x3ba4ac: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3BA4A8u, 0x3BA4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BA4B0u;
label_3ba4b0:
    // 0x3ba4b0: 0xae11002c  sw          $s1, 0x2C($s0)
    ctx->pc = 0x3ba4b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 17));
    // 0x3ba4b4: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3ba4b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3ba4b8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3ba4b8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3ba4bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3ba4bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ba4c0: 0x24a59148  addiu       $a1, $a1, -0x6EB8
    ctx->pc = 0x3ba4c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938952));
    // 0x3ba4c4: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3BA4C4u;
    SET_GPR_U32(ctx, 31, 0x3BA4CCu);
    ctx->pc = 0x3BA4C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BA4C4u;
    // 0x3ba4c8: 0x24c62038  addiu       $a2, $a2, 0x2038 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3BA4C4u, 0x3BA4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BA4CCu;
label_3ba4cc:
    // 0x3ba4cc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3ba4ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3ba4d0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3ba4d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ba4d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ba4d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ba4d8: 0x3e00008  jr          $ra
    ctx->pc = 0x3BA4D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BA4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA4D8u;
        // 0x3ba4dc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BA4D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BA4E0u;
    // 0x3ba4e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ba4e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3ba4e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ba4e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ba4e8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ba4e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3ba4ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ba4ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ba4f0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ba4f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ba4f4: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3BA4F4u;
    SET_GPR_U32(ctx, 31, 0x3BA4FCu);
    ctx->pc = 0x3BA4F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BA4F4u;
    // 0x3ba4f8: 0x8e04003c  lw          $a0, 0x3C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3BA4F4u, 0x3BA4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BA4FCu;
label_3ba4fc:
    // 0x3ba4fc: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3ba4fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3ba500: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3ba500u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3ba504: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x3ba504u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
    // 0x3ba508: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3ba508u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ba50c: 0x24a59158  addiu       $a1, $a1, -0x6EA8
    ctx->pc = 0x3ba50cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938968));
    // 0x3ba510: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3BA510u;
    SET_GPR_U32(ctx, 31, 0x3BA518u);
    ctx->pc = 0x3BA514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BA510u;
    // 0x3ba514: 0x24c62038  addiu       $a2, $a2, 0x2038 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3BA510u, 0x3BA518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BA518u;
label_3ba518:
    // 0x3ba518: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ba518u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ba51c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ba51cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ba520: 0x3e00008  jr          $ra
    ctx->pc = 0x3BA520u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BA524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA520u;
        // 0x3ba524: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BA520u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BA528u;
    // 0x3ba528: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ba528u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3ba52c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ba52cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ba530: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ba530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3ba534: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ba534u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ba538: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ba538u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ba53c: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3BA53Cu;
    SET_GPR_U32(ctx, 31, 0x3BA544u);
    ctx->pc = 0x3BA540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BA53Cu;
    // 0x3ba540: 0x8e04003c  lw          $a0, 0x3C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3BA53Cu, 0x3BA544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BA544u;
label_3ba544:
    // 0x3ba544: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3ba544u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3ba548: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3ba548u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3ba54c: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x3ba54cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
    // 0x3ba550: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3ba550u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ba554: 0x24a59178  addiu       $a1, $a1, -0x6E88
    ctx->pc = 0x3ba554u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939000));
    // 0x3ba558: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3BA558u;
    SET_GPR_U32(ctx, 31, 0x3BA560u);
    ctx->pc = 0x3BA55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BA558u;
    // 0x3ba55c: 0x24c62038  addiu       $a2, $a2, 0x2038 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3BA558u, 0x3BA560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BA560u;
label_3ba560:
    // 0x3ba560: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ba560u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ba564: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ba564u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ba568: 0x3e00008  jr          $ra
    ctx->pc = 0x3BA568u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BA56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA568u;
        // 0x3ba56c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BA568u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BA570u;
}
