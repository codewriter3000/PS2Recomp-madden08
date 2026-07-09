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

// Function: FUN_00573fd0
// Address: 0x573fd0 - 0x574008
void FUN_00573fd0_0x573fd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00573fd0_0x573fd0");
#endif

    switch (ctx->pc) {
        case 0x573fd0u: goto label_573fd0;
        case 0x573fd4u: goto label_573fd4;
        case 0x573fd8u: goto label_573fd8;
        case 0x573fdcu: goto label_573fdc;
        case 0x573fe0u: goto label_573fe0;
        case 0x573fe4u: goto label_573fe4;
        case 0x573fe8u: goto label_573fe8;
        case 0x573fecu: goto label_573fec;
        case 0x573ff0u: goto label_573ff0;
        case 0x573ff4u: goto label_573ff4;
        case 0x573ff8u: goto label_573ff8;
        case 0x573ffcu: goto label_573ffc;
        case 0x574000u: goto label_574000;
        case 0x574004u: goto label_574004;
        default: break;
    }

    ctx->pc = 0x573fd0u;

label_573fd0:
    // 0x573fd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x573fd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_573fd4:
    // 0x573fd4: 0x8f8692d4  lw          $a2, -0x6D2C($gp)
    ctx->pc = 0x573fd4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939348)));
label_573fd8:
    // 0x573fd8: 0x10c00008  beqz        $a2, . + 4 + (0x8 << 2)
label_573fdc:
    if (ctx->pc == 0x573FDCu) {
        ctx->pc = 0x573FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x573FD8u;
        // 0x573fdc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x573FE0u;
        goto label_573fe0;
    }
    ctx->pc = 0x573FD8u;
    {
        const bool branch_taken_0x573fd8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x573FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x573FD8u;
        // 0x573fdc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x573fd8) {
            ctx->pc = 0x573FFCu;
            goto label_573ffc;
        }
    }
    ctx->pc = 0x573FE0u;
label_573fe0:
    // 0x573fe0: 0x8cc20bb0  lw          $v0, 0xBB0($a2)
    ctx->pc = 0x573fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 2992)));
label_573fe4:
    // 0x573fe4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x573fe4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_573fe8:
    // 0x573fe8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x573fe8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_573fec:
    // 0x573fec: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x573fecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_573ff0:
    // 0x573ff0: 0x60f809  jalr        $v1
label_573ff4:
    if (ctx->pc == 0x573FF4u) {
        ctx->pc = 0x573FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x573FF0u;
        // 0x573ff4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x573FF8u;
        goto label_573ff8;
    }
    ctx->pc = 0x573FF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x573FF8u);
        ctx->pc = 0x573FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x573FF0u;
        // 0x573ff4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x573FF0u, 0x573FF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x573FF8u;
label_573ff8:
    // 0x573ff8: 0xaf8092d4  sw          $zero, -0x6D2C($gp)
    ctx->pc = 0x573ff8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939348), GPR_U32(ctx, 0));
label_573ffc:
    // 0x573ffc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x573ffcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_574000:
    // 0x574000: 0x3e00008  jr          $ra
label_574004:
    if (ctx->pc == 0x574004u) {
        ctx->pc = 0x574004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x574000u;
        // 0x574004: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x574008u;
        goto label_fallthrough_0x574000;
    }
    ctx->pc = 0x574000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x574004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x574000u;
        // 0x574004: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x574000u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x574000:
    ctx->pc = 0x574008u;
}
