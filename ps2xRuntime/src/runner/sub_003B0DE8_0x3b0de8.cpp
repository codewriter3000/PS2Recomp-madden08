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

// Function: sub_003B0DE8
// Address: 0x3b0de8 - 0x3b0e20
void sub_003B0DE8_0x3b0de8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003B0DE8_0x3b0de8");
#endif

    switch (ctx->pc) {
        case 0x3b0de8u: goto label_3b0de8;
        case 0x3b0decu: goto label_3b0dec;
        case 0x3b0df0u: goto label_3b0df0;
        case 0x3b0df4u: goto label_3b0df4;
        case 0x3b0df8u: goto label_3b0df8;
        case 0x3b0dfcu: goto label_3b0dfc;
        case 0x3b0e00u: goto label_3b0e00;
        case 0x3b0e04u: goto label_3b0e04;
        case 0x3b0e08u: goto label_3b0e08;
        case 0x3b0e0cu: goto label_3b0e0c;
        case 0x3b0e10u: goto label_3b0e10;
        case 0x3b0e14u: goto label_3b0e14;
        case 0x3b0e18u: goto label_3b0e18;
        case 0x3b0e1cu: goto label_3b0e1c;
        default: break;
    }

    ctx->pc = 0x3b0de8u;

label_3b0de8:
    // 0x3b0de8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b0de8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3b0dec:
    // 0x3b0dec: 0x8f865c24  lw          $a2, 0x5C24($gp)
    ctx->pc = 0x3b0decu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23588)));
label_3b0df0:
    // 0x3b0df0: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_3b0df4:
    if (ctx->pc == 0x3B0DF4u) {
        ctx->pc = 0x3B0DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0DF0u;
        // 0x3b0df4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0DF8u;
        goto label_3b0df8;
    }
    ctx->pc = 0x3B0DF0u;
    {
        const bool branch_taken_0x3b0df0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B0DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0DF0u;
        // 0x3b0df4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b0df0) {
            ctx->pc = 0x3B0E10u;
            goto label_3b0e10;
        }
    }
    ctx->pc = 0x3B0DF8u;
label_3b0df8:
    // 0x3b0df8: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3b0df8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3b0dfc:
    // 0x3b0dfc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x3b0dfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3b0e00:
    // 0x3b0e00: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3b0e00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3b0e04:
    // 0x3b0e04: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3b0e04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3b0e08:
    // 0x3b0e08: 0x60f809  jalr        $v1
label_3b0e0c:
    if (ctx->pc == 0x3B0E0Cu) {
        ctx->pc = 0x3B0E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0E08u;
        // 0x3b0e0c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0E10u;
        goto label_3b0e10;
    }
    ctx->pc = 0x3B0E08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B0E10u);
        ctx->pc = 0x3B0E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0E08u;
        // 0x3b0e0c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B0E08u, 0x3B0E10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B0E10u;
label_3b0e10:
    // 0x3b0e10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b0e10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b0e14:
    // 0x3b0e14: 0x3e00008  jr          $ra
label_3b0e18:
    if (ctx->pc == 0x3B0E18u) {
        ctx->pc = 0x3B0E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0E14u;
        // 0x3b0e18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0E1Cu;
        goto label_3b0e1c;
    }
    ctx->pc = 0x3B0E14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B0E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0E14u;
        // 0x3b0e18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B0E14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B0E1Cu;
label_3b0e1c:
    // 0x3b0e1c: 0x0  nop
    ctx->pc = 0x3b0e1cu;
    // NOP
}
