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

// Function: FUN_00333dd8
// Address: 0x333dd8 - 0x333e20
void FUN_00333dd8_0x333dd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00333dd8_0x333dd8");
#endif

    switch (ctx->pc) {
        case 0x333dd8u: goto label_333dd8;
        case 0x333ddcu: goto label_333ddc;
        case 0x333de0u: goto label_333de0;
        case 0x333de4u: goto label_333de4;
        case 0x333de8u: goto label_333de8;
        case 0x333decu: goto label_333dec;
        case 0x333df0u: goto label_333df0;
        case 0x333df4u: goto label_333df4;
        case 0x333df8u: goto label_333df8;
        case 0x333dfcu: goto label_333dfc;
        case 0x333e00u: goto label_333e00;
        case 0x333e04u: goto label_333e04;
        case 0x333e08u: goto label_333e08;
        case 0x333e0cu: goto label_333e0c;
        case 0x333e10u: goto label_333e10;
        case 0x333e14u: goto label_333e14;
        case 0x333e18u: goto label_333e18;
        case 0x333e1cu: goto label_333e1c;
        default: break;
    }

    ctx->pc = 0x333dd8u;

label_333dd8:
    // 0x333dd8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x333dd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_333ddc:
    // 0x333ddc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x333ddcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_333de0:
    // 0x333de0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x333de0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_333de4:
    // 0x333de4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x333de4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_333de8:
    // 0x333de8: 0x8e02008c  lw          $v0, 0x8C($s0)
    ctx->pc = 0x333de8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 140)));
label_333dec:
    // 0x333dec: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
label_333df0:
    if (ctx->pc == 0x333DF0u) {
        ctx->pc = 0x333DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333DECu;
        // 0x333df0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x333DF4u;
        goto label_333df4;
    }
    ctx->pc = 0x333DECu;
    {
        const bool branch_taken_0x333dec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x333dec) {
            ctx->pc = 0x333DF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x333DECu;
            // 0x333df0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x333E14u;
            goto label_333e14;
        }
    }
    ctx->pc = 0x333DF4u;
label_333df4:
    // 0x333df4: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x333df4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_333df8:
    // 0x333df8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x333df8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_333dfc:
    // 0x333dfc: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x333dfcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_333e00:
    // 0x333e00: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x333e00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_333e04:
    // 0x333e04: 0x60f809  jalr        $v1
label_333e08:
    if (ctx->pc == 0x333E08u) {
        ctx->pc = 0x333E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333E04u;
        // 0x333e08: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x333E0Cu;
        goto label_333e0c;
    }
    ctx->pc = 0x333E04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x333E0Cu);
        ctx->pc = 0x333E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333E04u;
        // 0x333e08: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x333E04u, 0x333E0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x333E0Cu;
label_333e0c:
    // 0x333e0c: 0xae00008c  sw          $zero, 0x8C($s0)
    ctx->pc = 0x333e0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 140), GPR_U32(ctx, 0));
label_333e10:
    // 0x333e10: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x333e10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_333e14:
    // 0x333e14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x333e14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_333e18:
    // 0x333e18: 0x3e00008  jr          $ra
label_333e1c:
    if (ctx->pc == 0x333E1Cu) {
        ctx->pc = 0x333E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333E18u;
        // 0x333e1c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x333E20u;
        goto label_fallthrough_0x333e18;
    }
    ctx->pc = 0x333E18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x333E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333E18u;
        // 0x333e1c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x333E18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x333e18:
    ctx->pc = 0x333E20u;
}
