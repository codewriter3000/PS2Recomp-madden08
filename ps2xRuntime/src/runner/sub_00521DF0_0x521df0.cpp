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

// Function: sub_00521DF0
// Address: 0x521df0 - 0x521e38
void sub_00521DF0_0x521df0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00521DF0_0x521df0");
#endif

    switch (ctx->pc) {
        case 0x521df0u: goto label_521df0;
        case 0x521df4u: goto label_521df4;
        case 0x521df8u: goto label_521df8;
        case 0x521dfcu: goto label_521dfc;
        case 0x521e00u: goto label_521e00;
        case 0x521e04u: goto label_521e04;
        case 0x521e08u: goto label_521e08;
        case 0x521e0cu: goto label_521e0c;
        case 0x521e10u: goto label_521e10;
        case 0x521e14u: goto label_521e14;
        case 0x521e18u: goto label_521e18;
        case 0x521e1cu: goto label_521e1c;
        case 0x521e20u: goto label_521e20;
        case 0x521e24u: goto label_521e24;
        case 0x521e28u: goto label_521e28;
        case 0x521e2cu: goto label_521e2c;
        case 0x521e30u: goto label_521e30;
        case 0x521e34u: goto label_521e34;
        default: break;
    }

    ctx->pc = 0x521df0u;

label_521df0:
    // 0x521df0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x521df0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_521df4:
    // 0x521df4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x521df4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_521df8:
    // 0x521df8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x521df8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_521dfc:
    // 0x521dfc: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x521dfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_521e00:
    // 0x521e00: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x521e00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_521e04:
    // 0x521e04: 0x8ca200a4  lw          $v0, 0xA4($a1)
    ctx->pc = 0x521e04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 164)));
label_521e08:
    // 0x521e08: 0x2463bbc0  addiu       $v1, $v1, -0x4440
    ctx->pc = 0x521e08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949824));
label_521e0c:
    // 0x521e0c: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x521e0cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_521e10:
    // 0x521e10: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x521e10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_521e14:
    // 0x521e14: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x521e14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_521e18:
    // 0x521e18: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_521e1c:
    if (ctx->pc == 0x521E1Cu) {
        ctx->pc = 0x521E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521E18u;
        // 0x521e1c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x521E20u;
        goto label_521e20;
    }
    ctx->pc = 0x521E18u;
    {
        const bool branch_taken_0x521e18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x521E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521E18u;
        // 0x521e1c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x521e18) {
            ctx->pc = 0x521E2Cu;
            goto label_521e2c;
        }
    }
    ctx->pc = 0x521E20u;
label_521e20:
    // 0x521e20: 0x40f809  jalr        $v0
label_521e24:
    if (ctx->pc == 0x521E24u) {
        ctx->pc = 0x521E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521E20u;
        // 0x521e24: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x521E28u;
        goto label_521e28;
    }
    ctx->pc = 0x521E20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x521E28u);
        ctx->pc = 0x521E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521E20u;
        // 0x521e24: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x521E20u, 0x521E28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x521E28u;
label_521e28:
    // 0x521e28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x521e28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_521e2c:
    // 0x521e2c: 0x3e00008  jr          $ra
label_521e30:
    if (ctx->pc == 0x521E30u) {
        ctx->pc = 0x521E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521E2Cu;
        // 0x521e30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x521E34u;
        goto label_521e34;
    }
    ctx->pc = 0x521E2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x521E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521E2Cu;
        // 0x521e30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x521E2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x521E34u;
label_521e34:
    // 0x521e34: 0x0  nop
    ctx->pc = 0x521e34u;
    // NOP
}
