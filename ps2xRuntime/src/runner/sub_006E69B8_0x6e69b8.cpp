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

// Function: sub_006E69B8
// Address: 0x6e69b8 - 0x6e69f0
void sub_006E69B8_0x6e69b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E69B8_0x6e69b8");
#endif

    switch (ctx->pc) {
        case 0x6e69d8u: goto label_6e69d8;
        default: break;
    }

    ctx->pc = 0x6e69b8u;

    // 0x6e69b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6e69b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6e69bc: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x6e69bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x6e69c0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6e69c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6e69c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6e69c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6e69c8: 0x858021  addu        $s0, $a0, $a1
    ctx->pc = 0x6e69c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x6e69cc: 0x30c500ff  andi        $a1, $a2, 0xFF
    ctx->pc = 0x6e69ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x6e69d0: 0xc1b9a64  jal         func_6E6990
    ctx->pc = 0x6E69D0u;
    SET_GPR_U32(ctx, 31, 0x6E69D8u);
    ctx->pc = 0x6E69D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E69D0u;
    // 0x6e69d4: 0x92040000  lbu         $a0, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E6990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E6990u, 0x6E69D0u, 0x6E69D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E69D8u;
label_6e69d8:
    // 0x6e69d8: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x6e69d8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x6e69dc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6e69dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e69e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e69e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e69e4: 0x3e00008  jr          $ra
    ctx->pc = 0x6E69E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E69E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E69E4u;
        // 0x6e69e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E69E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E69ECu;
    // 0x6e69ec: 0x0  nop
    ctx->pc = 0x6e69ecu;
    // NOP
}
