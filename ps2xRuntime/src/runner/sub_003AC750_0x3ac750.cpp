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

// Function: sub_003AC750
// Address: 0x3ac750 - 0x3ac7d0
void sub_003AC750_0x3ac750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003AC750_0x3ac750");
#endif

    switch (ctx->pc) {
        case 0x3ac764u: goto label_3ac764;
        case 0x3ac778u: goto label_3ac778;
        case 0x3ac784u: goto label_3ac784;
        case 0x3ac78cu: goto label_3ac78c;
        case 0x3ac794u: goto label_3ac794;
        case 0x3ac79cu: goto label_3ac79c;
        case 0x3ac7b0u: goto label_3ac7b0;
        case 0x3ac7c0u: goto label_3ac7c0;
        default: break;
    }

    ctx->pc = 0x3ac750u;

    // 0x3ac750: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ac750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3ac754: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ac754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3ac758: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ac758u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ac75c: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3AC75Cu;
    SET_GPR_U32(ctx, 31, 0x3AC764u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3AC75Cu, 0x3AC764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC764u;
label_3ac764:
    // 0x3ac764: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3ac764u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ac768: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x3ac768u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x3ac76c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ac76cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ac770: 0xc115ce6  jal         func_457398
    ctx->pc = 0x3AC770u;
    SET_GPR_U32(ctx, 31, 0x3AC778u);
    ctx->pc = 0x3AC774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AC770u;
    // 0x3ac774: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3AC770u, 0x3AC778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC778u;
label_3ac778:
    // 0x3ac778: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3ac778u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ac77c: 0xc0eb136  jal         func_3AC4D8
    ctx->pc = 0x3AC77Cu;
    SET_GPR_U32(ctx, 31, 0x3AC784u);
    ctx->pc = 0x3AC780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AC77Cu;
    // 0x3ac780: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AC4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AC4D8u, 0x3AC77Cu, 0x3AC784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC784u;
label_3ac784:
    // 0x3ac784: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x3AC784u;
    {
        const bool branch_taken_0x3ac784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AC788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC784u;
        // 0x3ac788: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ac784) {
            ctx->pc = 0x3AC7C0u;
            goto label_3ac7c0;
        }
    }
    ctx->pc = 0x3AC78Cu;
label_3ac78c:
    // 0x3ac78c: 0xc1e1316  jal         func_784C58
    ctx->pc = 0x3AC78Cu;
    SET_GPR_U32(ctx, 31, 0x3AC794u);
    ctx->pc = 0x784C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x784C58u, 0x3AC78Cu, 0x3AC794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC794u;
label_3ac794:
    // 0x3ac794: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3AC794u;
    SET_GPR_U32(ctx, 31, 0x3AC79Cu);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3AC794u, 0x3AC79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC79Cu;
label_3ac79c:
    // 0x3ac79c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3ac79cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ac7a0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3ac7a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ac7a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ac7a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ac7a8: 0xc115d26  jal         func_457498
    ctx->pc = 0x3AC7A8u;
    SET_GPR_U32(ctx, 31, 0x3AC7B0u);
    ctx->pc = 0x3AC7ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AC7A8u;
    // 0x3ac7ac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457498u, 0x3AC7A8u, 0x3AC7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC7B0u;
label_3ac7b0:
    // 0x3ac7b0: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x3AC7B0u;
    {
        const bool branch_taken_0x3ac7b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ac7b0) {
            ctx->pc = 0x3AC78Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ac78c;
        }
    }
    ctx->pc = 0x3AC7B8u;
    // 0x3ac7b8: 0xc1e1408  jal         func_785020
    ctx->pc = 0x3AC7B8u;
    SET_GPR_U32(ctx, 31, 0x3AC7C0u);
    ctx->pc = 0x785020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x785020u, 0x3AC7B8u, 0x3AC7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC7C0u;
label_3ac7c0:
    // 0x3ac7c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ac7c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ac7c4: 0x3e00008  jr          $ra
    ctx->pc = 0x3AC7C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AC7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC7C4u;
        // 0x3ac7c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AC7C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AC7CCu;
    // 0x3ac7cc: 0x0  nop
    ctx->pc = 0x3ac7ccu;
    // NOP
}
