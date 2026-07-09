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

// Function: FUN_006336d0
// Address: 0x6336d0 - 0x633708
void FUN_006336d0_0x6336d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006336d0_0x6336d0");
#endif

    switch (ctx->pc) {
        case 0x6336d0u: goto label_6336d0;
        case 0x6336d4u: goto label_6336d4;
        case 0x6336d8u: goto label_6336d8;
        case 0x6336dcu: goto label_6336dc;
        case 0x6336e0u: goto label_6336e0;
        case 0x6336e4u: goto label_6336e4;
        case 0x6336e8u: goto label_6336e8;
        case 0x6336ecu: goto label_6336ec;
        case 0x6336f0u: goto label_6336f0;
        case 0x6336f4u: goto label_6336f4;
        case 0x6336f8u: goto label_6336f8;
        case 0x6336fcu: goto label_6336fc;
        case 0x633700u: goto label_633700;
        case 0x633704u: goto label_633704;
        default: break;
    }

    ctx->pc = 0x6336d0u;

label_6336d0:
    // 0x6336d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6336d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6336d4:
    // 0x6336d4: 0x8f869e80  lw          $a2, -0x6180($gp)
    ctx->pc = 0x6336d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
label_6336d8:
    // 0x6336d8: 0x10c00008  beqz        $a2, . + 4 + (0x8 << 2)
label_6336dc:
    if (ctx->pc == 0x6336DCu) {
        ctx->pc = 0x6336DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6336D8u;
        // 0x6336dc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6336E0u;
        goto label_6336e0;
    }
    ctx->pc = 0x6336D8u;
    {
        const bool branch_taken_0x6336d8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x6336DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6336D8u;
        // 0x6336dc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6336d8) {
            ctx->pc = 0x6336FCu;
            goto label_6336fc;
        }
    }
    ctx->pc = 0x6336E0u;
label_6336e0:
    // 0x6336e0: 0x8cc20028  lw          $v0, 0x28($a2)
    ctx->pc = 0x6336e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 40)));
label_6336e4:
    // 0x6336e4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x6336e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_6336e8:
    // 0x6336e8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x6336e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_6336ec:
    // 0x6336ec: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x6336ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_6336f0:
    // 0x6336f0: 0x60f809  jalr        $v1
label_6336f4:
    if (ctx->pc == 0x6336F4u) {
        ctx->pc = 0x6336F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6336F0u;
        // 0x6336f4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6336F8u;
        goto label_6336f8;
    }
    ctx->pc = 0x6336F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x6336F8u);
        ctx->pc = 0x6336F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6336F0u;
        // 0x6336f4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6336F0u, 0x6336F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6336F8u;
label_6336f8:
    // 0x6336f8: 0xaf809e80  sw          $zero, -0x6180($gp)
    ctx->pc = 0x6336f8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942336), GPR_U32(ctx, 0));
label_6336fc:
    // 0x6336fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6336fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_633700:
    // 0x633700: 0x3e00008  jr          $ra
label_633704:
    if (ctx->pc == 0x633704u) {
        ctx->pc = 0x633704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x633700u;
        // 0x633704: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x633708u;
        goto label_fallthrough_0x633700;
    }
    ctx->pc = 0x633700u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x633704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x633700u;
        // 0x633704: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x633700u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x633700:
    ctx->pc = 0x633708u;
}
