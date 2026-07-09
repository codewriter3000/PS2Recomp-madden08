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

// Function: sub_00237068
// Address: 0x237068 - 0x2370a8
void sub_00237068_0x237068(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00237068_0x237068");
#endif

    switch (ctx->pc) {
        case 0x23707cu: goto label_23707c;
        default: break;
    }

    ctx->pc = 0x237068u;

    // 0x237068: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x237068u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x23706c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x23706cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x237070: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x237070u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x237074: 0xc08dc3e  jal         func_2370F8
    ctx->pc = 0x237074u;
    SET_GPR_U32(ctx, 31, 0x23707Cu);
    ctx->pc = 0x237078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237074u;
    // 0x237078: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2370F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2370F8u, 0x237074u, 0x23707Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23707Cu;
label_23707c:
    // 0x23707c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x23707cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x237080: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x237080u;
    {
        const bool branch_taken_0x237080 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x237084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237080u;
        // 0x237084: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237080) {
            ctx->pc = 0x237094u;
            goto label_237094;
        }
    }
    ctx->pc = 0x237088u;
    // 0x237088: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x237088u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x23708c: 0x8c5005ec  lw          $s0, 0x5EC($v0)
    ctx->pc = 0x23708cu;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x9405ECu));
    // 0x237090: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x237090u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_237094:
    // 0x237094: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x237094u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x237098: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x237098u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23709c: 0x3e00008  jr          $ra
    ctx->pc = 0x23709Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2370A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23709Cu;
        // 0x2370a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23709Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2370A4u;
    // 0x2370a4: 0x0  nop
    ctx->pc = 0x2370a4u;
    // NOP
}
