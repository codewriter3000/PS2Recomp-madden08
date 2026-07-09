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

// Function: FUN_002b1a60
// Address: 0x2b1a60 - 0x2b1ab0
void FUN_002b1a60_0x2b1a60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b1a60_0x2b1a60");
#endif

    switch (ctx->pc) {
        case 0x2b1a8cu: goto label_2b1a8c;
        case 0x2b1aa0u: goto label_2b1aa0;
        default: break;
    }

    ctx->pc = 0x2b1a60u;

    // 0x2b1a60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2b1a60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2b1a64: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x2b1a64u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x2b1a68: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2b1a68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2b1a6c: 0x24c662b8  addiu       $a2, $a2, 0x62B8
    ctx->pc = 0x2b1a6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 25272));
    // 0x2b1a70: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x2b1a70u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x8862BCu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8862BCu, _value); } while (0);
    // 0x2b1a74: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b1a74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b1a78: 0x24a51550  addiu       $a1, $a1, 0x1550
    ctx->pc = 0x2b1a78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5456));
    // 0x2b1a7c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2b1a7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2b1a80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b1a80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1a84: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B1A84u;
    SET_GPR_U32(ctx, 31, 0x2B1A8Cu);
    ctx->pc = 0x2B1A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1A84u;
    // 0x2b1a88: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B1A84u, 0x2B1A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1A8Cu;
label_2b1a8c:
    // 0x2b1a8c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2B1A8Cu;
    {
        const bool branch_taken_0x2b1a8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B1A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1A8Cu;
        // 0x2b1a90: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1a8c) {
            ctx->pc = 0x2B1AA4u;
            goto label_2b1aa4;
        }
    }
    ctx->pc = 0x2B1A94u;
    // 0x2b1a94: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2b1a94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b1a98: 0xc0ac650  jal         func_2B1940
    ctx->pc = 0x2B1A98u;
    SET_GPR_U32(ctx, 31, 0x2B1AA0u);
    ctx->pc = 0x2B1A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1A98u;
    // 0x2b1a9c: 0x8f85022c  lw          $a1, 0x22C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 556)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B1940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B1940u, 0x2B1A98u, 0x2B1AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1AA0u;
label_2b1aa0:
    // 0x2b1aa0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2b1aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2b1aa4:
    // 0x2b1aa4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2b1aa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b1aa8: 0x3e00008  jr          $ra
    ctx->pc = 0x2B1AA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B1AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1AA8u;
        // 0x2b1aac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B1AA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B1AB0u;
}
