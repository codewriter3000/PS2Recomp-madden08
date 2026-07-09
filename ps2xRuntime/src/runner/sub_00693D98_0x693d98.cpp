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

// Function: sub_00693D98
// Address: 0x693d98 - 0x693de8
void sub_00693D98_0x693d98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00693D98_0x693d98");
#endif

    switch (ctx->pc) {
        case 0x693da8u: goto label_693da8;
        case 0x693db8u: goto label_693db8;
        case 0x693dc8u: goto label_693dc8;
        default: break;
    }

    ctx->pc = 0x693d98u;

    // 0x693d98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x693d98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x693d9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x693d9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x693da0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x693DA0u;
    SET_GPR_U32(ctx, 31, 0x693DA8u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x693DA0u, 0x693DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x693DA8u;
label_693da8:
    // 0x693da8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x693da8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x693dac: 0xac22292c  sw          $v0, 0x292C($at)
    ctx->pc = 0x693dacu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x91292Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91292Cu, _value); } while (0);
    // 0x693db0: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x693DB0u;
    SET_GPR_U32(ctx, 31, 0x693DB8u);
    ctx->pc = 0x693DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x693DB0u;
    // 0x693db4: 0x938451bc  lbu         $a0, 0x51BC($gp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 20924)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x693DB0u, 0x693DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x693DB8u;
label_693db8:
    // 0x693db8: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x693db8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x693dbc: 0x9084292c  lbu         $a0, 0x292C($a0)
    ctx->pc = 0x693dbcu;
    SET_GPR_U32(ctx, 4, (uint8_t)FAST_READ8(0x91292Cu));
    // 0x693dc0: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x693DC0u;
    SET_GPR_U32(ctx, 31, 0x693DC8u);
    ctx->pc = 0x693DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x693DC0u;
    // 0x693dc4: 0xaf8251b4  sw          $v0, 0x51B4($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 20916), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x693DC0u, 0x693DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x693DC8u;
label_693dc8:
    // 0x693dc8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x693dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x693dcc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x693dccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x693dd0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x693dd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x693dd4: 0xac222928  sw          $v0, 0x2928($at)
    ctx->pc = 0x693dd4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912928u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912928u, _value); } while (0);
    // 0x693dd8: 0xa383b0e0  sb          $v1, -0x4F20($gp)
    ctx->pc = 0x693dd8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294947040), (uint8_t)GPR_U32(ctx, 3));
    // 0x693ddc: 0x3e00008  jr          $ra
    ctx->pc = 0x693DDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x693DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693DDCu;
        // 0x693de0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x693DDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x693DE4u;
    // 0x693de4: 0x0  nop
    ctx->pc = 0x693de4u;
    // NOP
}
