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

// Function: FUN_00522bf0
// Address: 0x522bf0 - 0x522c28
void FUN_00522bf0_0x522bf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00522bf0_0x522bf0");
#endif

    switch (ctx->pc) {
        case 0x522c14u: goto label_522c14;
        default: break;
    }

    ctx->pc = 0x522bf0u;

    // 0x522bf0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x522bf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x522bf4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x522bf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x522bf8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x522bf8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x522bfc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x522bfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x522c00: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x522c00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x522c04: 0x26050008  addiu       $a1, $s0, 0x8
    ctx->pc = 0x522c04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x522c08: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x522c08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x522c0c: 0xc14df54  jal         func_537D50
    ctx->pc = 0x522C0Cu;
    SET_GPR_U32(ctx, 31, 0x522C14u);
    ctx->pc = 0x522C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x522C0Cu;
    // 0x522c10: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x522C0Cu, 0x522C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x522C14u;
label_522c14:
    // 0x522c14: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x522c14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x522c18: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x522c18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x522c1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x522c1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x522c20: 0x3e00008  jr          $ra
    ctx->pc = 0x522C20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x522C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x522C20u;
        // 0x522c24: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x522C20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x522C28u;
}
