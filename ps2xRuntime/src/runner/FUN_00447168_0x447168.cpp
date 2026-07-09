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

// Function: FUN_00447168
// Address: 0x447168 - 0x4471a0
void FUN_00447168_0x447168(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00447168_0x447168");
#endif

    switch (ctx->pc) {
        case 0x44718cu: goto label_44718c;
        default: break;
    }

    ctx->pc = 0x447168u;

    // 0x447168: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x447168u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x44716c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x44716cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x447170: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x447170u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x447174: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x447174u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x447178: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x447178u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x44717c: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x44717Cu;
    {
        const bool branch_taken_0x44717c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x44717c) {
            ctx->pc = 0x447180u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x44717Cu;
            // 0x447180: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x447194u;
            goto label_447194;
        }
    }
    ctx->pc = 0x447184u;
    // 0x447184: 0xc111be4  jal         func_446F90
    ctx->pc = 0x447184u;
    SET_GPR_U32(ctx, 31, 0x44718Cu);
    ctx->pc = 0x446F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x446F90u, 0x447184u, 0x44718Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44718Cu;
label_44718c:
    // 0x44718c: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x44718cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x447190: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x447190u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_447194:
    // 0x447194: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x447194u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x447198: 0x3e00008  jr          $ra
    ctx->pc = 0x447198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44719Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447198u;
        // 0x44719c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x447198u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4471A0u;
}
