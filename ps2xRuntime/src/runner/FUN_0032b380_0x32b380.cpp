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

// Function: FUN_0032b380
// Address: 0x32b380 - 0x32b3c0
void FUN_0032b380_0x32b380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0032b380_0x32b380");
#endif

    switch (ctx->pc) {
        case 0x32b398u: goto label_32b398;
        case 0x32b3acu: goto label_32b3ac;
        default: break;
    }

    ctx->pc = 0x32b380u;

    // 0x32b380: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x32b380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x32b384: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x32b384u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x32b388: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x32b388u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b38c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32b38cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32b390: 0xc0b589c  jal         func_2D6270
    ctx->pc = 0x32B390u;
    SET_GPR_U32(ctx, 31, 0x32B398u);
    ctx->pc = 0x32B394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B390u;
    // 0x32b394: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D6270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D6270u, 0x32B390u, 0x32B398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B398u;
label_32b398:
    // 0x32b398: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x32b398u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x32b39c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x32B39Cu;
    {
        const bool branch_taken_0x32b39c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x32b39c) {
            ctx->pc = 0x32B3A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32B39Cu;
            // 0x32b3a0: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32B3B0u;
            goto label_32b3b0;
        }
    }
    ctx->pc = 0x32B3A4u;
    // 0x32b3a4: 0xc0cb8a6  jal         func_32E298
    ctx->pc = 0x32B3A4u;
    SET_GPR_U32(ctx, 31, 0x32B3ACu);
    ctx->pc = 0x32B3A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B3A4u;
    // 0x32b3a8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32E298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32E298u, 0x32B3A4u, 0x32B3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B3ACu;
label_32b3ac:
    // 0x32b3ac: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x32b3acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_32b3b0:
    // 0x32b3b0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x32b3b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32b3b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32b3b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32b3b8: 0x3e00008  jr          $ra
    ctx->pc = 0x32B3B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32B3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B3B8u;
        // 0x32b3bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32B3B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32B3C0u;
}
