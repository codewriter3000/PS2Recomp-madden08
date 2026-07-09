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

// Function: FUN_00221a48
// Address: 0x221a48 - 0x221a70
void FUN_00221a48_0x221a48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00221a48_0x221a48");
#endif

    switch (ctx->pc) {
        case 0x221a60u: goto label_221a60;
        default: break;
    }

    ctx->pc = 0x221a48u;

    // 0x221a48: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x221a48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x221a4c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x221a4cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x221a50: 0xac440360  sw          $a0, 0x360($v0)
    ctx->pc = 0x221a50u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x940360u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x940360u, _value); } while (0);
    // 0x221a54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x221a54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x221a58: 0xc087ffa  jal         func_21FFE8
    ctx->pc = 0x221A58u;
    SET_GPR_U32(ctx, 31, 0x221A60u);
    ctx->pc = 0x221A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221A58u;
    // 0x221a5c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21FFE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21FFE8u, 0x221A58u, 0x221A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221A60u;
label_221a60:
    // 0x221a60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x221a60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x221a64: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x221a64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221a68: 0x3e00008  jr          $ra
    ctx->pc = 0x221A68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x221A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221A68u;
        // 0x221a6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x221A68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x221A70u;
}
