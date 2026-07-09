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

// Function: sub_001E97D8
// Address: 0x1e97d8 - 0x1e9830
void sub_001E97D8_0x1e97d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E97D8_0x1e97d8");
#endif

    switch (ctx->pc) {
        case 0x1e97f8u: goto label_1e97f8;
        case 0x1e981cu: goto label_1e981c;
        default: break;
    }

    ctx->pc = 0x1e97d8u;

    // 0x1e97d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e97d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e97dc: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x1e97dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x1e97e0: 0x24840128  addiu       $a0, $a0, 0x128
    ctx->pc = 0x1e97e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 296));
    // 0x1e97e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1e97e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1e97e8: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x1e97e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1e97ec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1e97ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e97f0: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1E97F0u;
    SET_GPR_U32(ctx, 31, 0x1E97F8u);
    ctx->pc = 0x1E97F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E97F0u;
    // 0x1e97f4: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1E97F0u, 0x1E97F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E97F8u;
label_1e97f8:
    // 0x1e97f8: 0x8f84d854  lw          $a0, -0x27AC($gp)
    ctx->pc = 0x1e97f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957140)));
    // 0x1e97fc: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x1e97fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x1e9800: 0xac202e10  sw          $zero, 0x2E10($at)
    ctx->pc = 0x1e9800u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912E10u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912E10u, _value); } while (0);
    // 0x1e9804: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x1e9804u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x1e9808: 0xac202e14  sw          $zero, 0x2E14($at)
    ctx->pc = 0x1e9808u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912E14u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912E14u, _value); } while (0);
    // 0x1e980c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E980Cu;
    {
        const bool branch_taken_0x1e980c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E9810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E980Cu;
        // 0x1e9810: 0xaf8056a8  sw          $zero, 0x56A8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 22184), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e980c) {
            ctx->pc = 0x1E9820u;
            goto label_1e9820;
        }
    }
    ctx->pc = 0x1E9814u;
    // 0x1e9814: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x1E9814u;
    SET_GPR_U32(ctx, 31, 0x1E981Cu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x1E9814u, 0x1E981Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E981Cu;
label_1e981c:
    // 0x1e981c: 0xaf80d854  sw          $zero, -0x27AC($gp)
    ctx->pc = 0x1e981cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957140), GPR_U32(ctx, 0));
label_1e9820:
    // 0x1e9820: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1e9820u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e9824: 0x3e00008  jr          $ra
    ctx->pc = 0x1E9824u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E9828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9824u;
        // 0x1e9828: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E9824u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E982Cu;
    // 0x1e982c: 0x0  nop
    ctx->pc = 0x1e982cu;
    // NOP
}
