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

// Function: FUN_0054c160
// Address: 0x54c160 - 0x54c1fc
void FUN_0054c160_0x54c160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0054c160_0x54c160");
#endif

    switch (ctx->pc) {
        case 0x54c190u: goto label_54c190;
        case 0x54c19cu: goto label_54c19c;
        case 0x54c1a4u: goto label_54c1a4;
        case 0x54c1c0u: goto label_54c1c0;
        case 0x54c1dcu: goto label_54c1dc;
        default: break;
    }

    ctx->pc = 0x54c160u;

    // 0x54c160: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x54c160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x54c164: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x54c164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x54c168: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x54c168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x54c16c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x54c16cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54c170: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x54c170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x54c174: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x54c174u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54c178: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x54c178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x54c17c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x54c17cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54c180: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x54c180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x54c184: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x54c184u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x54c188: 0xc14df20  jal         func_537C80
    ctx->pc = 0x54C188u;
    SET_GPR_U32(ctx, 31, 0x54C190u);
    ctx->pc = 0x54C18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54C188u;
    // 0x54c18c: 0x26440028  addiu       $a0, $s2, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x54C188u, 0x54C190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54C190u;
label_54c190:
    // 0x54c190: 0x26640028  addiu       $a0, $s3, 0x28
    ctx->pc = 0x54c190u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 40));
    // 0x54c194: 0xc14df20  jal         func_537C80
    ctx->pc = 0x54C194u;
    SET_GPR_U32(ctx, 31, 0x54C19Cu);
    ctx->pc = 0x54C198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54C194u;
    // 0x54c198: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x54C194u, 0x54C19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54C19Cu;
label_54c19c:
    // 0x54c19c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x54C19Cu;
    SET_GPR_U32(ctx, 31, 0x54C1A4u);
    ctx->pc = 0x54C1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54C19Cu;
    // 0x54c1a0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x54C19Cu, 0x54C1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54C1A4u;
label_54c1a4:
    // 0x54c1a4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x54c1a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x54c1a8: 0x5443000d  bnel        $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x54C1A8u;
    {
        const bool branch_taken_0x54c1a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x54c1a8) {
            ctx->pc = 0x54C1ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x54C1A8u;
            // 0x54c1ac: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x54C1E0u;
            goto label_54c1e0;
        }
    }
    ctx->pc = 0x54C1B0u;
    // 0x54c1b0: 0x16800005  bnez        $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x54C1B0u;
    {
        const bool branch_taken_0x54c1b0 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x54C1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54C1B0u;
        // 0x54c1b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54c1b0) {
            ctx->pc = 0x54C1C8u;
            goto label_54c1c8;
        }
    }
    ctx->pc = 0x54C1B8u;
    // 0x54c1b8: 0xc154342  jal         func_550D08
    ctx->pc = 0x54C1B8u;
    SET_GPR_U32(ctx, 31, 0x54C1C0u);
    ctx->pc = 0x54C1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54C1B8u;
    // 0x54c1bc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x550D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x550D08u, 0x54C1B8u, 0x54C1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54C1C0u;
label_54c1c0:
    // 0x54c1c0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x54C1C0u;
    {
        const bool branch_taken_0x54c1c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54C1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54C1C0u;
        // 0x54c1c4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54c1c0) {
            ctx->pc = 0x54C1E0u;
            goto label_54c1e0;
        }
    }
    ctx->pc = 0x54C1C8u;
label_54c1c8:
    // 0x54c1c8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x54c1c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54c1cc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x54c1ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54c1d0: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x54c1d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54c1d4: 0xc15437c  jal         func_550DF0
    ctx->pc = 0x54C1D4u;
    SET_GPR_U32(ctx, 31, 0x54C1DCu);
    ctx->pc = 0x54C1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54C1D4u;
    // 0x54c1d8: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x550DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x550DF0u, 0x54C1D4u, 0x54C1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54C1DCu;
label_54c1dc:
    // 0x54c1dc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x54c1dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_54c1e0:
    // 0x54c1e0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x54c1e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x54c1e4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x54c1e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x54c1e8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x54c1e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54c1ec: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x54c1ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x54c1f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x54c1f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x54c1f4: 0x3e00008  jr          $ra
    ctx->pc = 0x54C1F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54C1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54C1F4u;
        // 0x54c1f8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54C1F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54C1FCu;
}
