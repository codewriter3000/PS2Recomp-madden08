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

// Function: FUN_00436750
// Address: 0x436750 - 0x4367a0
void FUN_00436750_0x436750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00436750_0x436750");
#endif

    switch (ctx->pc) {
        case 0x436770u: goto label_436770;
        case 0x436778u: goto label_436778;
        default: break;
    }

    ctx->pc = 0x436750u;

    // 0x436750: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x436750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x436754: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x436754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x436758: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x436758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x43675c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x43675cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x436760: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x436760u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x436764: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x436764u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x436768: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x436768u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43676c: 0x0  nop
    ctx->pc = 0x43676cu;
    // NOP
label_436770:
    // 0x436770: 0xc10d9be  jal         func_4366F8
    ctx->pc = 0x436770u;
    SET_GPR_U32(ctx, 31, 0x436778u);
    ctx->pc = 0x436774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x436770u;
    // 0x436774: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4366F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4366F8u, 0x436770u, 0x436778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x436778u;
label_436778:
    // 0x436778: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x436778u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x43677c: 0x2e02000a  sltiu       $v0, $s0, 0xA
    ctx->pc = 0x43677cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x436780: 0x0  nop
    ctx->pc = 0x436780u;
    // NOP
    // 0x436784: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x436784u;
    {
        const bool branch_taken_0x436784 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x436788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436784u;
        // 0x436788: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x436784) {
            ctx->pc = 0x436770u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_436770;
        }
    }
    ctx->pc = 0x43678Cu;
    // 0x43678c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x43678cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x436790: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x436790u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x436794: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x436794u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x436798: 0x3e00008  jr          $ra
    ctx->pc = 0x436798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43679Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436798u;
        // 0x43679c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x436798u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4367A0u;
}
