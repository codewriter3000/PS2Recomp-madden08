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

// Function: sub_00678850
// Address: 0x678850 - 0x678890
void sub_00678850_0x678850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00678850_0x678850");
#endif

    switch (ctx->pc) {
        case 0x678864u: goto label_678864;
        default: break;
    }

    ctx->pc = 0x678850u;

    // 0x678850: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x678850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x678854: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x678854u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x678858: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x678858u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x67885c: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x67885Cu;
    SET_GPR_U32(ctx, 31, 0x678864u);
    ctx->pc = 0x678860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67885Cu;
    // 0x678860: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x67885Cu, 0x678864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x678864u;
label_678864:
    // 0x678864: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x678864u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x678868: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x678868u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x67886c: 0x24637a88  addiu       $v1, $v1, 0x7A88
    ctx->pc = 0x67886cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 31368));
    // 0x678870: 0x3c050093  lui         $a1, 0x93
    ctx->pc = 0x678870u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)147 << 16));
    // 0x678874: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x678874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x678878: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x678878u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67887c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x67887cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x678880: 0xaca42fe8  sw          $a0, 0x2FE8($a1)
    ctx->pc = 0x678880u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x932FE8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932FE8u, _value); } while (0);
    // 0x678884: 0x3e00008  jr          $ra
    ctx->pc = 0x678884u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x678888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x678884u;
        // 0x678888: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x678884u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67888Cu;
    // 0x67888c: 0x0  nop
    ctx->pc = 0x67888cu;
    // NOP
}
