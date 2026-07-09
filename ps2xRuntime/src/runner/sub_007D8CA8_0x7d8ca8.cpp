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

// Function: sub_007D8CA8
// Address: 0x7d8ca8 - 0x7d8cf8
void sub_007D8CA8_0x7d8ca8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D8CA8_0x7d8ca8");
#endif

    switch (ctx->pc) {
        case 0x7d8cdcu: goto label_7d8cdc;
        default: break;
    }

    ctx->pc = 0x7d8ca8u;

    // 0x7d8ca8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7d8ca8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7d8cac: 0x93821e10  lbu         $v0, 0x1E10($gp)
    ctx->pc = 0x7d8cacu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7696)));
    // 0x7d8cb0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7d8cb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7d8cb4: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x7d8cb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d8cb8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x7d8cb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x7d8cbc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7D8CBCu;
    {
        const bool branch_taken_0x7d8cbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D8CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8CBCu;
        // 0x7d8cc0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d8cbc) {
            ctx->pc = 0x7D8CE4u;
            goto label_7d8ce4;
        }
    }
    ctx->pc = 0x7D8CC4u;
    // 0x7d8cc4: 0x3c08007d  lui         $t0, 0x7D
    ctx->pc = 0x7d8cc4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)125 << 16));
    // 0x7d8cc8: 0x8f8459d4  lw          $a0, 0x59D4($gp)
    ctx->pc = 0x7d8cc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22996)));
    // 0x7d8ccc: 0x250841f8  addiu       $t0, $t0, 0x41F8
    ctx->pc = 0x7d8cccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16888));
    // 0x7d8cd0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7d8cd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d8cd4: 0xc1ecf8c  jal         func_7B3E30
    ctx->pc = 0x7D8CD4u;
    SET_GPR_U32(ctx, 31, 0x7D8CDCu);
    ctx->pc = 0x7D8CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D8CD4u;
    // 0x7d8cd8: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3E30u, 0x7D8CD4u, 0x7D8CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D8CDCu;
label_7d8cdc:
    // 0x7d8cdc: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x7d8cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d8ce0: 0x3182b  sltu        $v1, $zero, $v1
    ctx->pc = 0x7d8ce0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_7d8ce4:
    // 0x7d8ce4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7d8ce4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7d8ce8: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x7d8ce8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d8cec: 0x3e00008  jr          $ra
    ctx->pc = 0x7D8CECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D8CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8CECu;
        // 0x7d8cf0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D8CECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D8CF4u;
    // 0x7d8cf4: 0x0  nop
    ctx->pc = 0x7d8cf4u;
    // NOP
}
