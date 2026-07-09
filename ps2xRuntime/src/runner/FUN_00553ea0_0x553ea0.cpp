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

// Function: FUN_00553ea0
// Address: 0x553ea0 - 0x553ed8
void FUN_00553ea0_0x553ea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00553ea0_0x553ea0");
#endif

    switch (ctx->pc) {
        case 0x553eb4u: goto label_553eb4;
        default: break;
    }

    ctx->pc = 0x553ea0u;

    // 0x553ea0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x553ea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x553ea4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x553ea4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x553ea8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x553ea8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x553eac: 0xc154cd2  jal         func_553348
    ctx->pc = 0x553EACu;
    SET_GPR_U32(ctx, 31, 0x553EB4u);
    ctx->pc = 0x553EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x553EACu;
    // 0x553eb0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x553348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x553348u, 0x553EACu, 0x553EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x553EB4u;
label_553eb4:
    // 0x553eb4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x553EB4u;
    {
        const bool branch_taken_0x553eb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x553EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x553EB4u;
        // 0x553eb8: 0x8f828f80  lw          $v0, -0x7080($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938496)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x553eb4) {
            ctx->pc = 0x553EC4u;
            goto label_553ec4;
        }
    }
    ctx->pc = 0x553EBCu;
    // 0x553ebc: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x553ebcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x553ec0: 0x2802b  sltu        $s0, $zero, $v0
    ctx->pc = 0x553ec0u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_553ec4:
    // 0x553ec4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x553ec4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x553ec8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x553ec8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x553ecc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x553eccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x553ed0: 0x3e00008  jr          $ra
    ctx->pc = 0x553ED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x553ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x553ED0u;
        // 0x553ed4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x553ED0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x553ED8u;
}
