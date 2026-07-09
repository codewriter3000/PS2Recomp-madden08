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

// Function: sub_0036C9D0
// Address: 0x36c9d0 - 0x36ca08
void sub_0036C9D0_0x36c9d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0036C9D0_0x36c9d0");
#endif

    switch (ctx->pc) {
        case 0x36c9e4u: goto label_36c9e4;
        default: break;
    }

    ctx->pc = 0x36c9d0u;

    // 0x36c9d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x36c9d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x36c9d4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x36c9d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x36c9d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36c9d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x36c9dc: 0xc115cd0  jal         func_457340
    ctx->pc = 0x36C9DCu;
    SET_GPR_U32(ctx, 31, 0x36C9E4u);
    ctx->pc = 0x36C9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36C9DCu;
    // 0x36c9e0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x36C9DCu, 0x36C9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36C9E4u;
label_36c9e4:
    // 0x36c9e4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x36c9e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x36c9e8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x36c9e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36c9ec: 0x2463b2b8  addiu       $v1, $v1, -0x4D48
    ctx->pc = 0x36c9ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947512));
    // 0x36c9f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36c9f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x36c9f4: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x36c9f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x36c9f8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x36c9f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x36c9fc: 0x3e00008  jr          $ra
    ctx->pc = 0x36C9FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36CA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C9FCu;
        // 0x36ca00: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36C9FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36CA04u;
    // 0x36ca04: 0x0  nop
    ctx->pc = 0x36ca04u;
    // NOP
}
