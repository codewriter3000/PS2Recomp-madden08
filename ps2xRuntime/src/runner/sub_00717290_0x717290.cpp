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

// Function: sub_00717290
// Address: 0x717290 - 0x7172c8
void sub_00717290_0x717290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00717290_0x717290");
#endif

    switch (ctx->pc) {
        case 0x7172b0u: goto label_7172b0;
        default: break;
    }

    ctx->pc = 0x717290u;

    // 0x717290: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x717290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x717294: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x717294u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x717298: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x717298u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71729c: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x71729Cu;
    {
        const bool branch_taken_0x71729c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7172A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71729Cu;
        // 0x7172a0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71729c) {
            ctx->pc = 0x7172B4u;
            goto label_7172b4;
        }
    }
    ctx->pc = 0x7172A4u;
    // 0x7172a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7172a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7172a8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7172A8u;
    SET_GPR_U32(ctx, 31, 0x7172B0u);
    ctx->pc = 0x7172ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7172A8u;
    // 0x7172ac: 0x24060078  addiu       $a2, $zero, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7172A8u, 0x7172B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7172B0u;
label_7172b0:
    // 0x7172b0: 0xa2000078  sb          $zero, 0x78($s0)
    ctx->pc = 0x7172b0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 120), (uint8_t)GPR_U32(ctx, 0));
label_7172b4:
    // 0x7172b4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7172b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7172b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7172b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7172bc: 0x3e00008  jr          $ra
    ctx->pc = 0x7172BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7172C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7172BCu;
        // 0x7172c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7172BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7172C4u;
    // 0x7172c4: 0x0  nop
    ctx->pc = 0x7172c4u;
    // NOP
}
