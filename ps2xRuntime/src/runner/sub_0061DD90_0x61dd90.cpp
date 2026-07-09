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

// Function: sub_0061DD90
// Address: 0x61dd90 - 0x61ddd0
void sub_0061DD90_0x61dd90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0061DD90_0x61dd90");
#endif

    switch (ctx->pc) {
        case 0x61dda4u: goto label_61dda4;
        case 0x61ddb4u: goto label_61ddb4;
        default: break;
    }

    ctx->pc = 0x61dd90u;

    // 0x61dd90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x61dd90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x61dd94: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x61dd94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x61dd98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x61dd98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x61dd9c: 0xc18791c  jal         func_61E470
    ctx->pc = 0x61DD9Cu;
    SET_GPR_U32(ctx, 31, 0x61DDA4u);
    ctx->pc = 0x61DDA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61DD9Cu;
    // 0x61dda0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61E470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61E470u, 0x61DD9Cu, 0x61DDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61DDA4u;
label_61dda4:
    // 0x61dda4: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x61DDA4u;
    {
        const bool branch_taken_0x61dda4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x61dda4) {
            ctx->pc = 0x61DDA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61DDA4u;
            // 0x61dda8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x61DDBCu;
            goto label_61ddbc;
        }
    }
    ctx->pc = 0x61DDACu;
    // 0x61ddac: 0xc18779c  jal         func_61DE70
    ctx->pc = 0x61DDACu;
    SET_GPR_U32(ctx, 31, 0x61DDB4u);
    ctx->pc = 0x61DDB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61DDACu;
    // 0x61ddb0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DE70u, 0x61DDACu, 0x61DDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61DDB4u;
label_61ddb4:
    // 0x61ddb4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x61ddb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61ddb8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x61ddb8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_61ddbc:
    // 0x61ddbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x61ddbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x61ddc0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x61ddc0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x61ddc4: 0x3e00008  jr          $ra
    ctx->pc = 0x61DDC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61DDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61DDC4u;
        // 0x61ddc8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61DDC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61DDCCu;
    // 0x61ddcc: 0x0  nop
    ctx->pc = 0x61ddccu;
    // NOP
}
