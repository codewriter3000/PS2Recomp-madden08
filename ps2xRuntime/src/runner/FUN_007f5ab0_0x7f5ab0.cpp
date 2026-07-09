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

// Function: FUN_007f5ab0
// Address: 0x7f5ab0 - 0x7f5b08
void FUN_007f5ab0_0x7f5ab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f5ab0_0x7f5ab0");
#endif

    switch (ctx->pc) {
        case 0x7f5ad0u: goto label_7f5ad0;
        case 0x7f5adcu: goto label_7f5adc;
        case 0x7f5ae8u: goto label_7f5ae8;
        case 0x7f5af0u: goto label_7f5af0;
        default: break;
    }

    ctx->pc = 0x7f5ab0u;

    // 0x7f5ab0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7f5ab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7f5ab4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7f5ab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7f5ab8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7f5ab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7f5abc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7f5abcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f5ac0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7f5ac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7f5ac4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f5ac4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f5ac8: 0xc1efc6c  jal         func_7BF1B0
    ctx->pc = 0x7F5AC8u;
    SET_GPR_U32(ctx, 31, 0x7F5AD0u);
    ctx->pc = 0x7F5ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F5AC8u;
    // 0x7f5acc: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF1B0u, 0x7F5AC8u, 0x7F5AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F5AD0u;
label_7f5ad0:
    // 0x7f5ad0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7f5ad0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f5ad4: 0xc1efc68  jal         func_7BF1A0
    ctx->pc = 0x7F5AD4u;
    SET_GPR_U32(ctx, 31, 0x7F5ADCu);
    ctx->pc = 0x7F5AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F5AD4u;
    // 0x7f5ad8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF1A0u, 0x7F5AD4u, 0x7F5ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F5ADCu;
label_7f5adc:
    // 0x7f5adc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7f5adcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f5ae0: 0xc207886  jal         func_81E218
    ctx->pc = 0x7F5AE0u;
    SET_GPR_U32(ctx, 31, 0x7F5AE8u);
    ctx->pc = 0x7F5AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F5AE0u;
    // 0x7f5ae4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81E218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81E218u, 0x7F5AE0u, 0x7F5AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F5AE8u;
label_7f5ae8:
    // 0x7f5ae8: 0xc1efc68  jal         func_7BF1A0
    ctx->pc = 0x7F5AE8u;
    SET_GPR_U32(ctx, 31, 0x7F5AF0u);
    ctx->pc = 0x7F5AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F5AE8u;
    // 0x7f5aec: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF1A0u, 0x7F5AE8u, 0x7F5AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F5AF0u;
label_7f5af0:
    // 0x7f5af0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7f5af0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7f5af4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7f5af4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f5af8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7f5af8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f5afc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f5afcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f5b00: 0x3e00008  jr          $ra
    ctx->pc = 0x7F5B00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F5B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F5B00u;
        // 0x7f5b04: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F5B00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F5B08u;
}
