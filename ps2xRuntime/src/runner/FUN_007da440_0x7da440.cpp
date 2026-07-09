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

// Function: FUN_007da440
// Address: 0x7da440 - 0x7da4e8
void FUN_007da440_0x7da440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007da440_0x7da440");
#endif

    switch (ctx->pc) {
        case 0x7da46cu: goto label_7da46c;
        case 0x7da480u: goto label_7da480;
        case 0x7da4a4u: goto label_7da4a4;
        case 0x7da4b4u: goto label_7da4b4;
        case 0x7da4c4u: goto label_7da4c4;
        default: break;
    }

    ctx->pc = 0x7da440u;

    // 0x7da440: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7da440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7da444: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7da444u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7da448: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7da448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7da44c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7da44cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7da450: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7da450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7da454: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x7da454u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7da458: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7da458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x7da45c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7da45cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7da460: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7da460u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7da464: 0xc1edaea  jal         func_7B6BA8
    ctx->pc = 0x7DA464u;
    SET_GPR_U32(ctx, 31, 0x7DA46Cu);
    ctx->pc = 0x7DA468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DA464u;
    // 0x7da468: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B6BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6BA8u, 0x7DA464u, 0x7DA46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DA46Cu;
label_7da46c:
    // 0x7da46c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7da46cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7da470: 0x6200015  bltz        $s1, . + 4 + (0x15 << 2)
    ctx->pc = 0x7DA470u;
    {
        const bool branch_taken_0x7da470 = (GPR_S32(ctx, 17) < 0);
        ctx->pc = 0x7DA474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DA470u;
        // 0x7da474: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7da470) {
            ctx->pc = 0x7DA4C8u;
            goto label_7da4c8;
        }
    }
    ctx->pc = 0x7DA478u;
    // 0x7da478: 0xc1ece52  jal         func_7B3948
    ctx->pc = 0x7DA478u;
    SET_GPR_U32(ctx, 31, 0x7DA480u);
    ctx->pc = 0x7DA47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DA478u;
    // 0x7da47c: 0x8f841e58  lw          $a0, 0x1E58($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7768)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3948u, 0x7DA478u, 0x7DA480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DA480u;
label_7da480:
    // 0x7da480: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7da480u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7da484: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x7DA484u;
    {
        const bool branch_taken_0x7da484 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DA488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DA484u;
        // 0x7da488: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7da484) {
            ctx->pc = 0x7DA4BCu;
            goto label_7da4bc;
        }
    }
    ctx->pc = 0x7DA48Cu;
    // 0x7da48c: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x7da48cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x7da490: 0xae110000  sw          $s1, 0x0($s0)
    ctx->pc = 0x7da490u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
    // 0x7da494: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x7da494u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7da498: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7da498u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7da49c: 0xc1f67f4  jal         func_7D9FD0
    ctx->pc = 0x7DA49Cu;
    SET_GPR_U32(ctx, 31, 0x7DA4A4u);
    ctx->pc = 0x7DA4A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DA49Cu;
    // 0x7da4a0: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D9FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D9FD0u, 0x7DA49Cu, 0x7DA4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DA4A4u;
label_7da4a4:
    // 0x7da4a4: 0x8f841e58  lw          $a0, 0x1E58($gp)
    ctx->pc = 0x7da4a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7768)));
    // 0x7da4a8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7da4a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7da4ac: 0xc1ece7c  jal         func_7B39F0
    ctx->pc = 0x7DA4ACu;
    SET_GPR_U32(ctx, 31, 0x7DA4B4u);
    ctx->pc = 0x7DA4B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DA4ACu;
    // 0x7da4b0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B39F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B39F0u, 0x7DA4ACu, 0x7DA4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DA4B4u;
label_7da4b4:
    // 0x7da4b4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7DA4B4u;
    {
        const bool branch_taken_0x7da4b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DA4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DA4B4u;
        // 0x7da4b8: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7da4b4) {
            ctx->pc = 0x7DA4C8u;
            goto label_7da4c8;
        }
    }
    ctx->pc = 0x7DA4BCu;
label_7da4bc:
    // 0x7da4bc: 0xc1edb36  jal         func_7B6CD8
    ctx->pc = 0x7DA4BCu;
    SET_GPR_U32(ctx, 31, 0x7DA4C4u);
    ctx->pc = 0x7DA4C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DA4BCu;
    // 0x7da4c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B6CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6CD8u, 0x7DA4BCu, 0x7DA4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DA4C4u;
label_7da4c4:
    // 0x7da4c4: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x7da4c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7da4c8:
    // 0x7da4c8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7da4c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7da4cc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7da4ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7da4d0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7da4d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7da4d4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7da4d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7da4d8: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7da4d8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7da4dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7da4dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7da4e0: 0x3e00008  jr          $ra
    ctx->pc = 0x7DA4E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DA4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DA4E0u;
        // 0x7da4e4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DA4E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DA4E8u;
}
