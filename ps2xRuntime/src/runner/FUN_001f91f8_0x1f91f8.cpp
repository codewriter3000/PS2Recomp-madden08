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

// Function: FUN_001f91f8
// Address: 0x1f91f8 - 0x1f9248
void FUN_001f91f8_0x1f91f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001f91f8_0x1f91f8");
#endif

    switch (ctx->pc) {
        case 0x1f9224u: goto label_1f9224;
        default: break;
    }

    ctx->pc = 0x1f91f8u;

    // 0x1f91f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1f91f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1f91fc: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f91fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f9200: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1f9200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1f9204: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x1f9204u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9208: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1f9208u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1f920c: 0x24a51df0  addiu       $a1, $a1, 0x1DF0
    ctx->pc = 0x1f920cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7664));
    // 0x1f9210: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1f9210u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1f9214: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1f9214u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9218: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f9218u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f921c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F921Cu;
    SET_GPR_U32(ctx, 31, 0x1F9224u);
    ctx->pc = 0x1F9220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F921Cu;
    // 0x1f9220: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F921Cu, 0x1F9224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9224u;
label_1f9224:
    // 0x1f9224: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F9224u;
    {
        const bool branch_taken_0x1f9224 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F9228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9224u;
        // 0x1f9228: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9224) {
            ctx->pc = 0x1F9238u;
            goto label_1f9238;
        }
    }
    ctx->pc = 0x1F922Cu;
    // 0x1f922c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1f922cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f9230: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x1f9230u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x1f9234: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1f9234u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1f9238:
    // 0x1f9238: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1f9238u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f923c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1f923cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f9240: 0x3e00008  jr          $ra
    ctx->pc = 0x1F9240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F9244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9240u;
        // 0x1f9244: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F9240u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F9248u;
}
