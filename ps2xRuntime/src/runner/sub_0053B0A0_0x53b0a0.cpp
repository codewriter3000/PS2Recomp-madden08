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

// Function: sub_0053B0A0
// Address: 0x53b0a0 - 0x53b0e0
void sub_0053B0A0_0x53b0a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0053B0A0_0x53b0a0");
#endif

    switch (ctx->pc) {
        case 0x53b0b0u: goto label_53b0b0;
        case 0x53b0b8u: goto label_53b0b8;
        default: break;
    }

    ctx->pc = 0x53b0a0u;

    // 0x53b0a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x53b0a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x53b0a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x53b0a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x53b0a8: 0xc14ebce  jal         func_53AF38
    ctx->pc = 0x53B0A8u;
    SET_GPR_U32(ctx, 31, 0x53B0B0u);
    ctx->pc = 0x53AF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53AF38u, 0x53B0A8u, 0x53B0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53B0B0u;
label_53b0b0:
    // 0x53b0b0: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x53B0B0u;
    SET_GPR_U32(ctx, 31, 0x53B0B8u);
    ctx->pc = 0x53B0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53B0B0u;
    // 0x53b0b4: 0x8f844fe8  lw          $a0, 0x4FE8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20456)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x53B0B0u, 0x53B0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53B0B8u;
label_53b0b8:
    // 0x53b0b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53b0b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53b0bc: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x53b0bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x53b0c0: 0xac202758  sw          $zero, 0x2758($at)
    ctx->pc = 0x53b0c0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912758u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912758u, _value); } while (0);
    // 0x53b0c4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x53b0c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x53b0c8: 0xa020275c  sb          $zero, 0x275C($at)
    ctx->pc = 0x53b0c8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x91275Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x91275Cu, _value); } while (0);
    // 0x53b0cc: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x53b0ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x53b0d0: 0xa020275d  sb          $zero, 0x275D($at)
    ctx->pc = 0x53b0d0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x91275Du, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x91275Du, _value); } while (0);
    // 0x53b0d4: 0x3e00008  jr          $ra
    ctx->pc = 0x53B0D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53B0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53B0D4u;
        // 0x53b0d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53B0D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53B0DCu;
    // 0x53b0dc: 0x0  nop
    ctx->pc = 0x53b0dcu;
    // NOP
}
