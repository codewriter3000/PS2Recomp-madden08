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

// Function: FUN_002c7c00
// Address: 0x2c7c00 - 0x2c7c28
void FUN_002c7c00_0x2c7c00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c7c00_0x2c7c00");
#endif

    switch (ctx->pc) {
        case 0x2c7c00u: goto label_2c7c00;
        case 0x2c7c04u: goto label_2c7c04;
        case 0x2c7c08u: goto label_2c7c08;
        case 0x2c7c0cu: goto label_2c7c0c;
        case 0x2c7c10u: goto label_2c7c10;
        case 0x2c7c14u: goto label_2c7c14;
        case 0x2c7c18u: goto label_2c7c18;
        case 0x2c7c1cu: goto label_2c7c1c;
        case 0x2c7c20u: goto label_2c7c20;
        case 0x2c7c24u: goto label_2c7c24;
        default: break;
    }

    ctx->pc = 0x2c7c00u;

label_2c7c00:
    // 0x2c7c00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2c7c00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2c7c04:
    // 0x2c7c04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c7c04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2c7c08:
    // 0x2c7c08: 0x8c870038  lw          $a3, 0x38($a0)
    ctx->pc = 0x2c7c08u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
label_2c7c0c:
    // 0x2c7c0c: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x2c7c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_2c7c10:
    // 0x2c7c10: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x2c7c10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_2c7c14:
    // 0x2c7c14: 0x40f809  jalr        $v0
label_2c7c18:
    if (ctx->pc == 0x2C7C18u) {
        ctx->pc = 0x2C7C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7C14u;
        // 0x2c7c18: 0x8ce40000  lw          $a0, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C7C1Cu;
        goto label_2c7c1c;
    }
    ctx->pc = 0x2C7C14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2C7C1Cu);
        ctx->pc = 0x2C7C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7C14u;
        // 0x2c7c18: 0x8ce40000  lw          $a0, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C7C14u, 0x2C7C1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2C7C1Cu;
label_2c7c1c:
    // 0x2c7c1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c7c1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2c7c20:
    // 0x2c7c20: 0x3e00008  jr          $ra
label_2c7c24:
    if (ctx->pc == 0x2C7C24u) {
        ctx->pc = 0x2C7C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7C20u;
        // 0x2c7c24: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C7C28u;
        goto label_fallthrough_0x2c7c20;
    }
    ctx->pc = 0x2C7C20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C7C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7C20u;
        // 0x2c7c24: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C7C20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2c7c20:
    ctx->pc = 0x2C7C28u;
}
