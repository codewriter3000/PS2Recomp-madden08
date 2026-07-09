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

// Function: sub_001BBEC0
// Address: 0x1bbec0 - 0x1bbef8
void sub_001BBEC0_0x1bbec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BBEC0_0x1bbec0");
#endif

    switch (ctx->pc) {
        case 0x1bbee8u: goto label_1bbee8;
        default: break;
    }

    ctx->pc = 0x1bbec0u;

    // 0x1bbec0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1bbec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1bbec4: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x1bbec4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbec8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bbec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bbecc: 0x3c054d41  lui         $a1, 0x4D41
    ctx->pc = 0x1bbeccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19777 << 16));
    // 0x1bbed0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1bbed0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1bbed4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bbed4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbed8: 0xa7a20000  sh          $v0, 0x0($sp)
    ctx->pc = 0x1bbed8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1bbedc: 0x34a54554  ori         $a1, $a1, 0x4554
    ctx->pc = 0x1bbedcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17748);
    // 0x1bbee0: 0xc18f208  jal         func_63C820
    ctx->pc = 0x1BBEE0u;
    SET_GPR_U32(ctx, 31, 0x1BBEE8u);
    ctx->pc = 0x1BBEE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBEE0u;
    // 0x1bbee4: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63C820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63C820u, 0x1BBEE0u, 0x1BBEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBEE8u;
label_1bbee8:
    // 0x1bbee8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1bbee8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bbeec: 0x3e00008  jr          $ra
    ctx->pc = 0x1BBEECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BBEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBEECu;
        // 0x1bbef0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BBEECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BBEF4u;
    // 0x1bbef4: 0x0  nop
    ctx->pc = 0x1bbef4u;
    // NOP
}
