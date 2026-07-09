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

// Function: FUN_00522f98
// Address: 0x522f98 - 0x522fd0
void FUN_00522f98_0x522f98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00522f98_0x522f98");
#endif

    switch (ctx->pc) {
        case 0x522fb4u: goto label_522fb4;
        default: break;
    }

    ctx->pc = 0x522f98u;

    // 0x522f98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x522f98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x522f9c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x522f9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x522fa0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x522fa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x522fa4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x522fa4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x522fa8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x522fa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x522fac: 0xc148c42  jal         func_523108
    ctx->pc = 0x522FACu;
    SET_GPR_U32(ctx, 31, 0x522FB4u);
    ctx->pc = 0x522FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x522FACu;
    // 0x522fb0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x523108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x523108u, 0x522FACu, 0x522FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x522FB4u;
label_522fb4:
    // 0x522fb4: 0x8e020094  lw          $v0, 0x94($s0)
    ctx->pc = 0x522fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 148)));
    // 0x522fb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x522fb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x522fbc: 0x38420008  xori        $v0, $v0, 0x8
    ctx->pc = 0x522fbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)8);
    // 0x522fc0: 0xae020094  sw          $v0, 0x94($s0)
    ctx->pc = 0x522fc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 148), GPR_U32(ctx, 2));
    // 0x522fc4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x522fc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x522fc8: 0x3e00008  jr          $ra
    ctx->pc = 0x522FC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x522FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x522FC8u;
        // 0x522fcc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x522FC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x522FD0u;
}
