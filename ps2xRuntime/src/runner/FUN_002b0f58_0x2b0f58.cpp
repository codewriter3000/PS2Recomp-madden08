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

// Function: FUN_002b0f58
// Address: 0x2b0f58 - 0x2b0f98
void FUN_002b0f58_0x2b0f58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b0f58_0x2b0f58");
#endif

    switch (ctx->pc) {
        case 0x2b0f88u: goto label_2b0f88;
        default: break;
    }

    ctx->pc = 0x2b0f58u;

    // 0x2b0f58: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2b0f58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2b0f5c: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x2b0f5cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x2b0f60: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2b0f60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2b0f64: 0x24c66278  addiu       $a2, $a2, 0x6278
    ctx->pc = 0x2b0f64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 25208));
    // 0x2b0f68: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x2b0f68u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x88627Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x88627Cu, _value); } while (0);
    // 0x2b0f6c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x2b0f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x2b0f70: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b0f70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b0f74: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2b0f74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2b0f78: 0x24a51550  addiu       $a1, $a1, 0x1550
    ctx->pc = 0x2b0f78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5456));
    // 0x2b0f7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b0f7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0f80: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B0F80u;
    SET_GPR_U32(ctx, 31, 0x2B0F88u);
    ctx->pc = 0x2B0F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0F80u;
    // 0x2b0f84: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B0F80u, 0x2B0F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0F88u;
label_2b0f88:
    // 0x2b0f88: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2b0f88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b0f8c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2b0f8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b0f90: 0x3e00008  jr          $ra
    ctx->pc = 0x2B0F90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B0F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0F90u;
        // 0x2b0f94: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B0F90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B0F98u;
}
