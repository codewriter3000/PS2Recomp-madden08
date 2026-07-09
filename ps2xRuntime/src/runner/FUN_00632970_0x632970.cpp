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

// Function: FUN_00632970
// Address: 0x632970 - 0x6329a8
void FUN_00632970_0x632970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00632970_0x632970");
#endif

    switch (ctx->pc) {
        case 0x632970u: goto label_632970;
        case 0x632974u: goto label_632974;
        case 0x632978u: goto label_632978;
        case 0x63297cu: goto label_63297c;
        case 0x632980u: goto label_632980;
        case 0x632984u: goto label_632984;
        case 0x632988u: goto label_632988;
        case 0x63298cu: goto label_63298c;
        case 0x632990u: goto label_632990;
        case 0x632994u: goto label_632994;
        case 0x632998u: goto label_632998;
        case 0x63299cu: goto label_63299c;
        case 0x6329a0u: goto label_6329a0;
        case 0x6329a4u: goto label_6329a4;
        default: break;
    }

    ctx->pc = 0x632970u;

label_632970:
    // 0x632970: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x632970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_632974:
    // 0x632974: 0x8f869e74  lw          $a2, -0x618C($gp)
    ctx->pc = 0x632974u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942324)));
label_632978:
    // 0x632978: 0x10c00008  beqz        $a2, . + 4 + (0x8 << 2)
label_63297c:
    if (ctx->pc == 0x63297Cu) {
        ctx->pc = 0x63297Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x632978u;
        // 0x63297c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x632980u;
        goto label_632980;
    }
    ctx->pc = 0x632978u;
    {
        const bool branch_taken_0x632978 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x63297Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x632978u;
        // 0x63297c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x632978) {
            ctx->pc = 0x63299Cu;
            goto label_63299c;
        }
    }
    ctx->pc = 0x632980u;
label_632980:
    // 0x632980: 0x8cc20018  lw          $v0, 0x18($a2)
    ctx->pc = 0x632980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
label_632984:
    // 0x632984: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x632984u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_632988:
    // 0x632988: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x632988u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_63298c:
    // 0x63298c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x63298cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_632990:
    // 0x632990: 0x60f809  jalr        $v1
label_632994:
    if (ctx->pc == 0x632994u) {
        ctx->pc = 0x632994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x632990u;
        // 0x632994: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x632998u;
        goto label_632998;
    }
    ctx->pc = 0x632990u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x632998u);
        ctx->pc = 0x632994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x632990u;
        // 0x632994: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x632990u, 0x632998u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x632998u;
label_632998:
    // 0x632998: 0xaf809e74  sw          $zero, -0x618C($gp)
    ctx->pc = 0x632998u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942324), GPR_U32(ctx, 0));
label_63299c:
    // 0x63299c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x63299cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6329a0:
    // 0x6329a0: 0x3e00008  jr          $ra
label_6329a4:
    if (ctx->pc == 0x6329A4u) {
        ctx->pc = 0x6329A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6329A0u;
        // 0x6329a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6329A8u;
        goto label_fallthrough_0x6329a0;
    }
    ctx->pc = 0x6329A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6329A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6329A0u;
        // 0x6329a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6329A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x6329a0:
    ctx->pc = 0x6329A8u;
}
