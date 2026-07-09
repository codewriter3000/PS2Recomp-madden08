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

// Function: FUN_00410c00
// Address: 0x410c00 - 0x410c28
void FUN_00410c00_0x410c00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00410c00_0x410c00");
#endif

    switch (ctx->pc) {
        case 0x410c1cu: goto label_410c1c;
        default: break;
    }

    ctx->pc = 0x410c00u;

    // 0x410c00: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x410c00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x410c04: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x410c04u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x410c08: 0xac4470b4  sw          $a0, 0x70B4($v0)
    ctx->pc = 0x410c08u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x8870B4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8870B4u, _value); } while (0);
    // 0x410c0c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x410c0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x410c10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x410c10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x410c14: 0xc1bd132  jal         func_6F44C8
    ctx->pc = 0x410C14u;
    SET_GPR_U32(ctx, 31, 0x410C1Cu);
    ctx->pc = 0x410C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410C14u;
    // 0x410c18: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F44C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F44C8u, 0x410C14u, 0x410C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410C1Cu;
label_410c1c:
    // 0x410c1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x410c1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x410c20: 0x3e00008  jr          $ra
    ctx->pc = 0x410C20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x410C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x410C20u;
        // 0x410c24: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x410C20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x410C28u;
}
