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

// Function: FUN_0067f000
// Address: 0x67f000 - 0x67f038
void FUN_0067f000_0x67f000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0067f000_0x67f000");
#endif

    switch (ctx->pc) {
        case 0x67f018u: goto label_67f018;
        default: break;
    }

    ctx->pc = 0x67f000u;

    // 0x67f000: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x67f000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x67f004: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x67f004u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67f008: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x67f008u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x67f00c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x67f00cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x67f010: 0xc19fbdc  jal         func_67EF70
    ctx->pc = 0x67F010u;
    SET_GPR_U32(ctx, 31, 0x67F018u);
    ctx->pc = 0x67F014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F010u;
    // 0x67f014: 0x8c500004  lw          $s0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67EF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67EF70u, 0x67F010u, 0x67F018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F018u;
label_67f018:
    // 0x67f018: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x67f018u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x67f01c: 0x2403fbff  addiu       $v1, $zero, -0x401
    ctx->pc = 0x67f01cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966271));
    // 0x67f020: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x67f020u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67f024: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x67f024u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x67f028: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x67f028u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x67f02c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x67f02cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x67f030: 0x3e00008  jr          $ra
    ctx->pc = 0x67F030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67F034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67F030u;
        // 0x67f034: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67F030u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67F038u;
}
