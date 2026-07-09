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

// Function: FUN_00678358
// Address: 0x678358 - 0x678400
void FUN_00678358_0x678358(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00678358_0x678358");
#endif

    switch (ctx->pc) {
        case 0x67836cu: goto label_67836c;
        case 0x678380u: goto label_678380;
        case 0x6783a8u: goto label_6783a8;
        case 0x6783c0u: goto label_6783c0;
        case 0x6783d4u: goto label_6783d4;
        case 0x6783e4u: goto label_6783e4;
        case 0x6783ecu: goto label_6783ec;
        default: break;
    }

    ctx->pc = 0x678358u;

    // 0x678358: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x678358u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x67835c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x67835cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x678360: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x678360u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x678364: 0xc19db12  jal         func_676C48
    ctx->pc = 0x678364u;
    SET_GPR_U32(ctx, 31, 0x67836Cu);
    ctx->pc = 0x676C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x676C48u, 0x678364u, 0x67836Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67836Cu;
label_67836c:
    // 0x67836c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x67836cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x678370: 0x1600001c  bnez        $s0, . + 4 + (0x1C << 2)
    ctx->pc = 0x678370u;
    {
        const bool branch_taken_0x678370 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x678370) {
            ctx->pc = 0x6783E4u;
            goto label_6783e4;
        }
    }
    ctx->pc = 0x678378u;
    // 0x678378: 0xc087854  jal         func_21E150
    ctx->pc = 0x678378u;
    SET_GPR_U32(ctx, 31, 0x678380u);
    ctx->pc = 0x67837Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x678378u;
    // 0x67837c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21E150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E150u, 0x678378u, 0x678380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x678380u;
label_678380:
    // 0x678380: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x678380u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x678384: 0x16000017  bnez        $s0, . + 4 + (0x17 << 2)
    ctx->pc = 0x678384u;
    {
        const bool branch_taken_0x678384 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x678388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x678384u;
        // 0x678388: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x678384) {
            ctx->pc = 0x6783E4u;
            goto label_6783e4;
        }
    }
    ctx->pc = 0x67838Cu;
    // 0x67838c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67838cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x678390: 0x24a574d0  addiu       $a1, $a1, 0x74D0
    ctx->pc = 0x678390u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29904));
    // 0x678394: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x678394u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x678398: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x678398u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67839c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x67839cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6783a0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6783A0u;
    SET_GPR_U32(ctx, 31, 0x6783A8u);
    ctx->pc = 0x6783A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6783A0u;
    // 0x6783a4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6783A0u, 0x6783A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6783A8u;
label_6783a8:
    // 0x6783a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6783a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6783ac: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x6783ACu;
    {
        const bool branch_taken_0x6783ac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6783B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6783ACu;
        // 0x6783b0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6783ac) {
            ctx->pc = 0x6783E4u;
            goto label_6783e4;
        }
    }
    ctx->pc = 0x6783B4u;
    // 0x6783b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6783b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6783b8: 0xc069702  jal         func_1A5C08
    ctx->pc = 0x6783B8u;
    SET_GPR_U32(ctx, 31, 0x6783C0u);
    ctx->pc = 0x6783BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6783B8u;
    // 0x6783bc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5C08u, 0x6783B8u, 0x6783C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6783C0u;
label_6783c0:
    // 0x6783c0: 0x3c045450  lui         $a0, 0x5450
    ctx->pc = 0x6783c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21584 << 16));
    // 0x6783c4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x6783c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6783c8: 0x3484464f  ori         $a0, $a0, 0x464F
    ctx->pc = 0x6783c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17999);
    // 0x6783cc: 0xc18dde6  jal         func_637798
    ctx->pc = 0x6783CCu;
    SET_GPR_U32(ctx, 31, 0x6783D4u);
    ctx->pc = 0x6783D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6783CCu;
    // 0x6783d0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x6783CCu, 0x6783D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6783D4u;
label_6783d4:
    // 0x6783d4: 0x3c045457  lui         $a0, 0x5457
    ctx->pc = 0x6783d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21591 << 16));
    // 0x6783d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6783d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6783dc: 0xc18dde6  jal         func_637798
    ctx->pc = 0x6783DCu;
    SET_GPR_U32(ctx, 31, 0x6783E4u);
    ctx->pc = 0x6783E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6783DCu;
    // 0x6783e0: 0x34844e4f  ori         $a0, $a0, 0x4E4F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20047);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x6783DCu, 0x6783E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6783E4u;
label_6783e4:
    // 0x6783e4: 0xc194600  jal         func_651800
    ctx->pc = 0x6783E4u;
    SET_GPR_U32(ctx, 31, 0x6783ECu);
    ctx->pc = 0x6783E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6783E4u;
    // 0x6783e8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651800u, 0x6783E4u, 0x6783ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6783ECu;
label_6783ec:
    // 0x6783ec: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6783ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6783f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6783f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6783f4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6783f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6783f8: 0x3e00008  jr          $ra
    ctx->pc = 0x6783F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6783FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6783F8u;
        // 0x6783fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6783F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x678400u;
}
