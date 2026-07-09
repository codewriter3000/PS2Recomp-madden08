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

// Function: FUN_007af8b0
// Address: 0x7af8b0 - 0x7af8f8
void FUN_007af8b0_0x7af8b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007af8b0_0x7af8b0");
#endif

    switch (ctx->pc) {
        case 0x7af8e4u: goto label_7af8e4;
        default: break;
    }

    ctx->pc = 0x7af8b0u;

    // 0x7af8b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7af8b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7af8b4: 0x93821a6d  lbu         $v0, 0x1A6D($gp)
    ctx->pc = 0x7af8b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 6765)));
    // 0x7af8b8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7af8b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7af8bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7af8bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7af8c0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7AF8C0u;
    {
        const bool branch_taken_0x7af8c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7AF8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AF8C0u;
        // 0x7af8c4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7af8c0) {
            ctx->pc = 0x7AF8D4u;
            goto label_7af8d4;
        }
    }
    ctx->pc = 0x7AF8C8u;
    // 0x7af8c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7af8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7af8cc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7AF8CCu;
    {
        const bool branch_taken_0x7af8cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AF8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AF8CCu;
        // 0x7af8d0: 0xa3821a6d  sb          $v0, 0x1A6D($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 6765), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7af8cc) {
            ctx->pc = 0x7AF8DCu;
            goto label_7af8dc;
        }
    }
    ctx->pc = 0x7AF8D4u;
label_7af8d4:
    // 0x7af8d4: 0x3c100012  lui         $s0, 0x12
    ctx->pc = 0x7af8d4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)18 << 16));
    // 0x7af8d8: 0x36100001  ori         $s0, $s0, 0x1
    ctx->pc = 0x7af8d8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)1);
label_7af8dc:
    // 0x7af8dc: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7AF8DCu;
    SET_GPR_U32(ctx, 31, 0x7AF8E4u);
    ctx->pc = 0x7AF8E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AF8DCu;
    // 0x7af8e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7AF8DCu, 0x7AF8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AF8E4u;
label_7af8e4:
    // 0x7af8e4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7af8e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7af8e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7af8e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7af8ec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7af8ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7af8f0: 0x3e00008  jr          $ra
    ctx->pc = 0x7AF8F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AF8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AF8F0u;
        // 0x7af8f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AF8F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AF8F8u;
}
