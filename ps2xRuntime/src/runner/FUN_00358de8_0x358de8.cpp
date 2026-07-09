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

// Function: FUN_00358de8
// Address: 0x358de8 - 0x358e2c
void FUN_00358de8_0x358de8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00358de8_0x358de8");
#endif

    switch (ctx->pc) {
        case 0x358de8u: goto label_358de8;
        case 0x358decu: goto label_358dec;
        case 0x358df0u: goto label_358df0;
        case 0x358df4u: goto label_358df4;
        case 0x358df8u: goto label_358df8;
        case 0x358dfcu: goto label_358dfc;
        case 0x358e00u: goto label_358e00;
        case 0x358e04u: goto label_358e04;
        case 0x358e08u: goto label_358e08;
        case 0x358e0cu: goto label_358e0c;
        case 0x358e10u: goto label_358e10;
        case 0x358e14u: goto label_358e14;
        case 0x358e18u: goto label_358e18;
        case 0x358e1cu: goto label_358e1c;
        case 0x358e20u: goto label_358e20;
        case 0x358e24u: goto label_358e24;
        case 0x358e28u: goto label_358e28;
        default: break;
    }

    ctx->pc = 0x358de8u;

label_358de8:
    // 0x358de8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x358de8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_358dec:
    // 0x358dec: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x358decu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_358df0:
    // 0x358df0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x358df0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_358df4:
    // 0x358df4: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x358df4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_358df8:
    // 0x358df8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x358df8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_358dfc:
    // 0x358dfc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x358dfcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_358e00:
    // 0x358e00: 0x8c8900a8  lw          $t1, 0xA8($a0)
    ctx->pc = 0x358e00u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 168)));
label_358e04:
    // 0x358e04: 0x24a5e838  addiu       $a1, $a1, -0x17C8
    ctx->pc = 0x358e04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961208));
label_358e08:
    // 0x358e08: 0x24c6fda0  addiu       $a2, $a2, -0x260
    ctx->pc = 0x358e08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294966688));
label_358e0c:
    // 0x358e0c: 0x8d230004  lw          $v1, 0x4($t1)
    ctx->pc = 0x358e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
label_358e10:
    // 0x358e10: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x358e10u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_358e14:
    // 0x358e14: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x358e14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_358e18:
    // 0x358e18: 0x40f809  jalr        $v0
label_358e1c:
    if (ctx->pc == 0x358E1Cu) {
        ctx->pc = 0x358E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358E18u;
        // 0x358e1c: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358E20u;
        goto label_358e20;
    }
    ctx->pc = 0x358E18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x358E20u);
        ctx->pc = 0x358E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358E18u;
        // 0x358e1c: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x358E18u, 0x358E20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x358E20u;
label_358e20:
    // 0x358e20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x358e20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_358e24:
    // 0x358e24: 0x3e00008  jr          $ra
label_358e28:
    if (ctx->pc == 0x358E28u) {
        ctx->pc = 0x358E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358E24u;
        // 0x358e28: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358E2Cu;
        goto label_fallthrough_0x358e24;
    }
    ctx->pc = 0x358E24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x358E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358E24u;
        // 0x358e28: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x358E24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x358e24:
    ctx->pc = 0x358E2Cu;
}
