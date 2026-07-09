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

// Function: FUN_00594000
// Address: 0x594000 - 0x594038
void FUN_00594000_0x594000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00594000_0x594000");
#endif

    switch (ctx->pc) {
        case 0x594024u: goto label_594024;
        default: break;
    }

    ctx->pc = 0x594000u;

    // 0x594000: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x594000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x594004: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x594004u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x594008: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x594008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x59400c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x59400cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x594010: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x594010u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x594014: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x594014u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x594018: 0x26040014  addiu       $a0, $s0, 0x14
    ctx->pc = 0x594018u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x59401c: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x59401Cu;
    SET_GPR_U32(ctx, 31, 0x594024u);
    ctx->pc = 0x594020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59401Cu;
    // 0x594020: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x59401Cu, 0x594024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x594024u;
label_594024:
    // 0x594024: 0xa2000044  sb          $zero, 0x44($s0)
    ctx->pc = 0x594024u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 68), (uint8_t)GPR_U32(ctx, 0));
    // 0x594028: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x594028u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x59402c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59402cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x594030: 0x3e00008  jr          $ra
    ctx->pc = 0x594030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x594034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x594030u;
        // 0x594034: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x594030u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x594038u;
}
