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

// Function: FUN_00435948
// Address: 0x435948 - 0x435998
void FUN_00435948_0x435948(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00435948_0x435948");
#endif

    switch (ctx->pc) {
        case 0x435968u: goto label_435968;
        case 0x435970u: goto label_435970;
        default: break;
    }

    ctx->pc = 0x435948u;

    // 0x435948: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x435948u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x43594c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x43594cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x435950: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x435950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x435954: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x435954u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x435958: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x435958u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x43595c: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x43595cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x435960: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x435960u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x435964: 0x0  nop
    ctx->pc = 0x435964u;
    // NOP
label_435968:
    // 0x435968: 0xc10d64c  jal         func_435930
    ctx->pc = 0x435968u;
    SET_GPR_U32(ctx, 31, 0x435970u);
    ctx->pc = 0x43596Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x435968u;
    // 0x43596c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x435930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x435930u, 0x435968u, 0x435970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x435970u;
label_435970:
    // 0x435970: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x435970u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x435974: 0x2e020005  sltiu       $v0, $s0, 0x5
    ctx->pc = 0x435974u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x435978: 0x0  nop
    ctx->pc = 0x435978u;
    // NOP
    // 0x43597c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x43597Cu;
    {
        const bool branch_taken_0x43597c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x435980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43597Cu;
        // 0x435980: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43597c) {
            ctx->pc = 0x435968u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_435968;
        }
    }
    ctx->pc = 0x435984u;
    // 0x435984: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x435984u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x435988: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x435988u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x43598c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43598cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x435990: 0x3e00008  jr          $ra
    ctx->pc = 0x435990u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x435994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x435990u;
        // 0x435994: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x435990u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x435998u;
}
