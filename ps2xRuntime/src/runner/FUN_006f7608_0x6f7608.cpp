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

// Function: FUN_006f7608
// Address: 0x6f7608 - 0x6f7638
void FUN_006f7608_0x6f7608(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f7608_0x6f7608");
#endif

    switch (ctx->pc) {
        case 0x6f7624u: goto label_6f7624;
        default: break;
    }

    ctx->pc = 0x6f7608u;

    // 0x6f7608: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6f7608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6f760c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6f760cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6f7610: 0x8c8429d8  lw          $a0, 0x29D8($a0)
    ctx->pc = 0x6f7610u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9129D8u));
    // 0x6f7614: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6F7614u;
    {
        const bool branch_taken_0x6f7614 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F7618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F7614u;
        // 0x6f7618: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f7614) {
            ctx->pc = 0x6F762Cu;
            goto label_6f762c;
        }
    }
    ctx->pc = 0x6F761Cu;
    // 0x6f761c: 0xc1f2046  jal         func_7C8118
    ctx->pc = 0x6F761Cu;
    SET_GPR_U32(ctx, 31, 0x6F7624u);
    ctx->pc = 0x7C8118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8118u, 0x6F761Cu, 0x6F7624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F7624u;
label_6f7624:
    // 0x6f7624: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6f7624u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6f7628: 0xac2029d8  sw          $zero, 0x29D8($at)
    ctx->pc = 0x6f7628u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9129D8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9129D8u, _value); } while (0);
label_6f762c:
    // 0x6f762c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f762cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f7630: 0x3e00008  jr          $ra
    ctx->pc = 0x6F7630u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F7634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F7630u;
        // 0x6f7634: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F7630u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F7638u;
}
