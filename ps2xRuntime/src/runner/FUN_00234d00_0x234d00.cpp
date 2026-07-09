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

// Function: FUN_00234d00
// Address: 0x234d00 - 0x234d40
void FUN_00234d00_0x234d00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00234d00_0x234d00");
#endif

    switch (ctx->pc) {
        case 0x234d2cu: goto label_234d2c;
        default: break;
    }

    ctx->pc = 0x234d00u;

    // 0x234d00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x234d00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x234d04: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x234d04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x234d08: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x234d08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234d0c: 0x2e02000f  sltiu       $v0, $s0, 0xF
    ctx->pc = 0x234d0cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x234d10: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x234D10u;
    {
        const bool branch_taken_0x234d10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x234D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234D10u;
        // 0x234d14: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234d10) {
            ctx->pc = 0x234D30u;
            goto label_234d30;
        }
    }
    ctx->pc = 0x234D18u;
    // 0x234d18: 0x8f82dd08  lw          $v0, -0x22F8($gp)
    ctx->pc = 0x234d18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958344)));
    // 0x234d1c: 0x52020004  beql        $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x234D1Cu;
    {
        const bool branch_taken_0x234d1c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x234d1c) {
            ctx->pc = 0x234D20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x234D1Cu;
            // 0x234d20: 0xaf90dd08  sw          $s0, -0x22F8($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294958344), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x234D30u;
            goto label_234d30;
        }
    }
    ctx->pc = 0x234D24u;
    // 0x234d24: 0xc08d350  jal         func_234D40
    ctx->pc = 0x234D24u;
    SET_GPR_U32(ctx, 31, 0x234D2Cu);
    ctx->pc = 0x234D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234D24u;
    // 0x234d28: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234D40u, 0x234D24u, 0x234D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234D2Cu;
label_234d2c:
    // 0x234d2c: 0xaf90dd08  sw          $s0, -0x22F8($gp)
    ctx->pc = 0x234d2cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294958344), GPR_U32(ctx, 16));
label_234d30:
    // 0x234d30: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x234d30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x234d34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x234d34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x234d38: 0x3e00008  jr          $ra
    ctx->pc = 0x234D38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x234D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234D38u;
        // 0x234d3c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x234D38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x234D40u;
}
