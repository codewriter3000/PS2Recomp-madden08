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

// Function: FUN_00304f88
// Address: 0x304f88 - 0x304fc8
void FUN_00304f88_0x304f88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00304f88_0x304f88");
#endif

    switch (ctx->pc) {
        case 0x304fa0u: goto label_304fa0;
        case 0x304fb4u: goto label_304fb4;
        default: break;
    }

    ctx->pc = 0x304f88u;

    // 0x304f88: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x304f88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x304f8c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x304f8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x304f90: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x304f90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x304f94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x304f94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x304f98: 0xc0c13a2  jal         func_304E88
    ctx->pc = 0x304F98u;
    SET_GPR_U32(ctx, 31, 0x304FA0u);
    ctx->pc = 0x304F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304F98u;
    // 0x304f9c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x304E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x304E88u, 0x304F98u, 0x304FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304FA0u;
label_304fa0:
    // 0x304fa0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x304fa0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x304fa4: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x304FA4u;
    {
        const bool branch_taken_0x304fa4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x304fa4) {
            ctx->pc = 0x304FA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x304FA4u;
            // 0x304fa8: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x304FB8u;
            goto label_304fb8;
        }
    }
    ctx->pc = 0x304FACu;
    // 0x304fac: 0xc0c166e  jal         func_3059B8
    ctx->pc = 0x304FACu;
    SET_GPR_U32(ctx, 31, 0x304FB4u);
    ctx->pc = 0x304FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304FACu;
    // 0x304fb0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3059B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3059B8u, 0x304FACu, 0x304FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304FB4u;
label_304fb4:
    // 0x304fb4: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x304fb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_304fb8:
    // 0x304fb8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x304fb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x304fbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x304fbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x304fc0: 0x3e00008  jr          $ra
    ctx->pc = 0x304FC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x304FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304FC0u;
        // 0x304fc4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x304FC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x304FC8u;
}
