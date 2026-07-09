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

// Function: sub_007CF8A8
// Address: 0x7cf8a8 - 0x7cf8e8
void sub_007CF8A8_0x7cf8a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007CF8A8_0x7cf8a8");
#endif

    switch (ctx->pc) {
        case 0x7cf8c8u: goto label_7cf8c8;
        default: break;
    }

    ctx->pc = 0x7cf8a8u;

    // 0x7cf8a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7cf8a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7cf8ac: 0x30c700ff  andi        $a3, $a2, 0xFF
    ctx->pc = 0x7cf8acu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x7cf8b0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7cf8b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7cf8b4: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x7cf8b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7cf8b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7cf8b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7cf8bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7cf8bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cf8c0: 0xc1f3ea0  jal         func_7CFA80
    ctx->pc = 0x7CF8C0u;
    SET_GPR_U32(ctx, 31, 0x7CF8C8u);
    ctx->pc = 0x7CF8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CF8C0u;
    // 0x7cf8c4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CFA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CFA80u, 0x7CF8C0u, 0x7CF8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CF8C8u;
label_7cf8c8:
    // 0x7cf8c8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7cf8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7cf8cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7cf8ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7cf8d0: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x7cf8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x7cf8d4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x7cf8d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x7cf8d8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7cf8d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7cf8dc: 0x3e00008  jr          $ra
    ctx->pc = 0x7CF8DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CF8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF8DCu;
        // 0x7cf8e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CF8DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CF8E4u;
    // 0x7cf8e4: 0x0  nop
    ctx->pc = 0x7cf8e4u;
    // NOP
}
