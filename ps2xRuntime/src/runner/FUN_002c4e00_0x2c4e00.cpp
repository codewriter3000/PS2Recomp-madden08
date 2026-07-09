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

// Function: FUN_002c4e00
// Address: 0x2c4e00 - 0x2c4e40
void FUN_002c4e00_0x2c4e00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c4e00_0x2c4e00");
#endif

    switch (ctx->pc) {
        case 0x2c4e20u: goto label_2c4e20;
        default: break;
    }

    ctx->pc = 0x2c4e00u;

    // 0x2c4e00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2c4e00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2c4e04: 0x8f8306e8  lw          $v1, 0x6E8($gp)
    ctx->pc = 0x2c4e04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1768)));
    // 0x2c4e08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c4e08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c4e0c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2c4e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2c4e10: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2C4E10u;
    {
        const bool branch_taken_0x2c4e10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C4E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4E10u;
        // 0x2c4e14: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4e10) {
            ctx->pc = 0x2C4E28u;
            goto label_2c4e28;
        }
    }
    ctx->pc = 0x2C4E18u;
    // 0x2c4e18: 0xc0b133c  jal         func_2C4CF0
    ctx->pc = 0x2C4E18u;
    SET_GPR_U32(ctx, 31, 0x2C4E20u);
    ctx->pc = 0x2C4E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4E18u;
    // 0x2c4e1c: 0x244401b0  addiu       $a0, $v0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C4CF0u, 0x2C4E18u, 0x2C4E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4E20u;
label_2c4e20:
    // 0x2c4e20: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2C4E20u;
    {
        const bool branch_taken_0x2c4e20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4E20u;
        // 0x2c4e24: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4e20) {
            ctx->pc = 0x2C4E38u;
            goto label_2c4e38;
        }
    }
    ctx->pc = 0x2C4E28u;
label_2c4e28:
    // 0x2c4e28: 0xe44e01b8  swc1        $f14, 0x1B8($v0)
    ctx->pc = 0x2c4e28u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 440), bits); }
    // 0x2c4e2c: 0xe44c01b0  swc1        $f12, 0x1B0($v0)
    ctx->pc = 0x2c4e2cu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 432), bits); }
    // 0x2c4e30: 0xe44d01b4  swc1        $f13, 0x1B4($v0)
    ctx->pc = 0x2c4e30u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 436), bits); }
    // 0x2c4e34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c4e34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2c4e38:
    // 0x2c4e38: 0x3e00008  jr          $ra
    ctx->pc = 0x2C4E38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C4E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4E38u;
        // 0x2c4e3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C4E38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C4E40u;
}
