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

// Function: FUN_00754f10
// Address: 0x754f10 - 0x754f48
void FUN_00754f10_0x754f10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00754f10_0x754f10");
#endif

    switch (ctx->pc) {
        case 0x754f34u: goto label_754f34;
        default: break;
    }

    ctx->pc = 0x754f10u;

    // 0x754f10: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x754f10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x754f14: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x754f14u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x754f18: 0x8c627218  lw          $v0, 0x7218($v1)
    ctx->pc = 0x754f18u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x877218u));
    // 0x754f1c: 0x24647218  addiu       $a0, $v1, 0x7218
    ctx->pc = 0x754f1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 29208));
    // 0x754f20: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x754F20u;
    {
        const bool branch_taken_0x754f20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x754F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754F20u;
        // 0x754f24: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x754f20) {
            ctx->pc = 0x754F34u;
            goto label_754f34;
        }
    }
    ctx->pc = 0x754F28u;
    // 0x754f28: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x754f28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x754f2c: 0xc1d5342  jal         func_754D08
    ctx->pc = 0x754F2Cu;
    SET_GPR_U32(ctx, 31, 0x754F34u);
    ctx->pc = 0x754F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x754F2Cu;
    // 0x754f30: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x754D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x754D08u, 0x754F2Cu, 0x754F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x754F34u;
label_754f34:
    // 0x754f34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x754f34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x754f38: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x754f38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x754f3c: 0xac202d58  sw          $zero, 0x2D58($at)
    ctx->pc = 0x754f3cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912D58u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912D58u, _value); } while (0);
    // 0x754f40: 0x3e00008  jr          $ra
    ctx->pc = 0x754F40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x754F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754F40u;
        // 0x754f44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x754F40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x754F48u;
}
