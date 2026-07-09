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

// Function: sub_008112A8
// Address: 0x8112a8 - 0x8112f0
void sub_008112A8_0x8112a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008112A8_0x8112a8");
#endif

    switch (ctx->pc) {
        case 0x8112ccu: goto label_8112cc;
        default: break;
    }

    ctx->pc = 0x8112a8u;

    // 0x8112a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x8112a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x8112ac: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x8112acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x8112b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x8112b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x8112b4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x8112b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8112b8: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x8112b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x8112bc: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x8112BCu;
    {
        const bool branch_taken_0x8112bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x8112bc) {
            ctx->pc = 0x8112C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8112BCu;
            // 0x8112c0: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8112D0u;
            goto label_8112d0;
        }
    }
    ctx->pc = 0x8112C4u;
    // 0x8112c4: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x8112C4u;
    SET_GPR_U32(ctx, 31, 0x8112CCu);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x8112C4u, 0x8112CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8112CCu;
label_8112cc:
    // 0x8112cc: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x8112ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_8112d0:
    // 0x8112d0: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x8112d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x8112d4: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x8112d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x8112d8: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x8112d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x8112dc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x8112dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8112e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8112e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8112e4: 0x3e00008  jr          $ra
    ctx->pc = 0x8112E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8112E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8112E4u;
        // 0x8112e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8112E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8112ECu;
    // 0x8112ec: 0x0  nop
    ctx->pc = 0x8112ecu;
    // NOP
}
