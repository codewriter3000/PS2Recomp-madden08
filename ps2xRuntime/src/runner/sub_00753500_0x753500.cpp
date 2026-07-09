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

// Function: sub_00753500
// Address: 0x753500 - 0x753550
void sub_00753500_0x753500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00753500_0x753500");
#endif

    switch (ctx->pc) {
        case 0x753514u: goto label_753514;
        case 0x753520u: goto label_753520;
        case 0x753528u: goto label_753528;
        case 0x753530u: goto label_753530;
        default: break;
    }

    ctx->pc = 0x753500u;

    // 0x753500: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x753500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x753504: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x753504u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x753508: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x753508u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x75350c: 0xc1f7e02  jal         func_7DF808
    ctx->pc = 0x75350Cu;
    SET_GPR_U32(ctx, 31, 0x753514u);
    ctx->pc = 0x753510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75350Cu;
    // 0x753510: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DF808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DF808u, 0x75350Cu, 0x753514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753514u;
label_753514:
    // 0x753514: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x753514u;
    {
        const bool branch_taken_0x753514 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x753514) {
            ctx->pc = 0x753518u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x753514u;
            // 0x753518: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x753540u;
            goto label_753540;
        }
    }
    ctx->pc = 0x75351Cu;
    // 0x75351c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75351cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_753520:
    // 0x753520: 0xc1f7e44  jal         func_7DF910
    ctx->pc = 0x753520u;
    SET_GPR_U32(ctx, 31, 0x753528u);
    ctx->pc = 0x753524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x753520u;
    // 0x753524: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DF910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DF910u, 0x753520u, 0x753528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753528u;
label_753528:
    // 0x753528: 0xc1f7e02  jal         func_7DF808
    ctx->pc = 0x753528u;
    SET_GPR_U32(ctx, 31, 0x753530u);
    ctx->pc = 0x75352Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x753528u;
    // 0x75352c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DF808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DF808u, 0x753528u, 0x753530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753530u;
label_753530:
    // 0x753530: 0x0  nop
    ctx->pc = 0x753530u;
    // NOP
    // 0x753534: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x753534u;
    {
        const bool branch_taken_0x753534 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x753534) {
            ctx->pc = 0x753538u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x753534u;
            // 0x753538: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x753520u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_753520;
        }
    }
    ctx->pc = 0x75353Cu;
    // 0x75353c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x75353cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_753540:
    // 0x753540: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x753540u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x753544: 0x3e00008  jr          $ra
    ctx->pc = 0x753544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x753548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x753544u;
        // 0x753548: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x753544u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75354Cu;
    // 0x75354c: 0x0  nop
    ctx->pc = 0x75354cu;
    // NOP
}
