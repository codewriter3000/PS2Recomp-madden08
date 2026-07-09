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

// Function: FUN_00358e30
// Address: 0x358e30 - 0x358e74
void FUN_00358e30_0x358e30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00358e30_0x358e30");
#endif

    switch (ctx->pc) {
        case 0x358e30u: goto label_358e30;
        case 0x358e34u: goto label_358e34;
        case 0x358e38u: goto label_358e38;
        case 0x358e3cu: goto label_358e3c;
        case 0x358e40u: goto label_358e40;
        case 0x358e44u: goto label_358e44;
        case 0x358e48u: goto label_358e48;
        case 0x358e4cu: goto label_358e4c;
        case 0x358e50u: goto label_358e50;
        case 0x358e54u: goto label_358e54;
        case 0x358e58u: goto label_358e58;
        case 0x358e5cu: goto label_358e5c;
        case 0x358e60u: goto label_358e60;
        case 0x358e64u: goto label_358e64;
        case 0x358e68u: goto label_358e68;
        case 0x358e6cu: goto label_358e6c;
        case 0x358e70u: goto label_358e70;
        default: break;
    }

    ctx->pc = 0x358e30u;

label_358e30:
    // 0x358e30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x358e30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_358e34:
    // 0x358e34: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x358e34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_358e38:
    // 0x358e38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x358e38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_358e3c:
    // 0x358e3c: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x358e3cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_358e40:
    // 0x358e40: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x358e40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_358e44:
    // 0x358e44: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x358e44u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_358e48:
    // 0x358e48: 0x8c8900a8  lw          $t1, 0xA8($a0)
    ctx->pc = 0x358e48u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 168)));
label_358e4c:
    // 0x358e4c: 0x24a5e848  addiu       $a1, $a1, -0x17B8
    ctx->pc = 0x358e4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961224));
label_358e50:
    // 0x358e50: 0x24c6fda0  addiu       $a2, $a2, -0x260
    ctx->pc = 0x358e50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294966688));
label_358e54:
    // 0x358e54: 0x8d230004  lw          $v1, 0x4($t1)
    ctx->pc = 0x358e54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
label_358e58:
    // 0x358e58: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x358e58u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_358e5c:
    // 0x358e5c: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x358e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_358e60:
    // 0x358e60: 0x40f809  jalr        $v0
label_358e64:
    if (ctx->pc == 0x358E64u) {
        ctx->pc = 0x358E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358E60u;
        // 0x358e64: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358E68u;
        goto label_358e68;
    }
    ctx->pc = 0x358E60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x358E68u);
        ctx->pc = 0x358E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358E60u;
        // 0x358e64: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x358E60u, 0x358E68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x358E68u;
label_358e68:
    // 0x358e68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x358e68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_358e6c:
    // 0x358e6c: 0x3e00008  jr          $ra
label_358e70:
    if (ctx->pc == 0x358E70u) {
        ctx->pc = 0x358E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358E6Cu;
        // 0x358e70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358E74u;
        goto label_fallthrough_0x358e6c;
    }
    ctx->pc = 0x358E6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x358E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358E6Cu;
        // 0x358e70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x358E6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x358e6c:
    ctx->pc = 0x358E74u;
}
