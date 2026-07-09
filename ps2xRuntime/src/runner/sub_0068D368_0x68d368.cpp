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

// Function: sub_0068D368
// Address: 0x68d368 - 0x68d3a8
void sub_0068D368_0x68d368(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0068D368_0x68d368");
#endif

    switch (ctx->pc) {
        case 0x68d390u: goto label_68d390;
        case 0x68d398u: goto label_68d398;
        default: break;
    }

    ctx->pc = 0x68d368u;

    // 0x68d368: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x68d368u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x68d36c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x68d36cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x68d370: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x68d370u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x68d374: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x68d374u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68d378: 0x2442b620  addiu       $v0, $v0, -0x49E0
    ctx->pc = 0x68d378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948384));
    // 0x68d37c: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x68d37cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68d380: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x68d380u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x68d384: 0xac430018  sw          $v1, 0x18($v0)
    ctx->pc = 0x68d384u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x86B638u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x86B638u, _value); } while (0);
    // 0x68d388: 0xc1a316c  jal         func_68C5B0
    ctx->pc = 0x68D388u;
    SET_GPR_U32(ctx, 31, 0x68D390u);
    ctx->pc = 0x68D38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68D388u;
    // 0x68d38c: 0xac400010  sw          $zero, 0x10($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68C5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68C5B0u, 0x68D388u, 0x68D390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D390u;
label_68d390:
    // 0x68d390: 0xc1a3496  jal         func_68D258
    ctx->pc = 0x68D390u;
    SET_GPR_U32(ctx, 31, 0x68D398u);
    ctx->pc = 0x68D394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68D390u;
    // 0x68d394: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68D258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68D258u, 0x68D390u, 0x68D398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D398u;
label_68d398:
    // 0x68d398: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68d398u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68d39c: 0x3e00008  jr          $ra
    ctx->pc = 0x68D39Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68D3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68D39Cu;
        // 0x68d3a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68D39Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68D3A4u;
    // 0x68d3a4: 0x0  nop
    ctx->pc = 0x68d3a4u;
    // NOP
}
