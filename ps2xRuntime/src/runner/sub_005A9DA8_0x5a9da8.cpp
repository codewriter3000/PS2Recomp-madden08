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

// Function: sub_005A9DA8
// Address: 0x5a9da8 - 0x5a9e28
void sub_005A9DA8_0x5a9da8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005A9DA8_0x5a9da8");
#endif

    switch (ctx->pc) {
        case 0x5a9e18u: goto label_5a9e18;
        default: break;
    }

    ctx->pc = 0x5a9da8u;

    // 0x5a9da8: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x5a9da8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x5a9dac: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x5a9dacu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5a9db0: 0x34422044  ori         $v0, $v0, 0x2044
    ctx->pc = 0x5a9db0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8260);
    // 0x5a9db4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5a9db4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5a9db8: 0x822818  mult        $a1, $a0, $v0
    ctx->pc = 0x5a9db8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x5a9dbc: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x5a9dbcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x5a9dc0: 0x8ce72828  lw          $a3, 0x2828($a3)
    ctx->pc = 0x5a9dc0u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x912828u));
    // 0x5a9dc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5a9dc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5a9dc8: 0xe54021  addu        $t0, $a3, $a1
    ctx->pc = 0x5a9dc8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x5a9dcc: 0x9502001e  lhu         $v0, 0x1E($t0)
    ctx->pc = 0x5a9dccu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 30)));
    // 0x5a9dd0: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x5a9dd0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5a9dd4: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x5A9DD4u;
    {
        const bool branch_taken_0x5a9dd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A9DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A9DD4u;
        // 0x5a9dd8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a9dd4) {
            ctx->pc = 0x5A9E1Cu;
            goto label_5a9e1c;
        }
    }
    ctx->pc = 0x5A9DDCu;
    // 0x5a9ddc: 0x24e20034  addiu       $v0, $a3, 0x34
    ctx->pc = 0x5a9ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 52));
    // 0x5a9de0: 0x454821  addu        $t1, $v0, $a1
    ctx->pc = 0x5a9de0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x5a9de4: 0x8d230000  lw          $v1, 0x0($t1)
    ctx->pc = 0x5a9de4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x5a9de8: 0x2466ffff  addiu       $a2, $v1, -0x1
    ctx->pc = 0x5a9de8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x5a9dec: 0x4c10003  bgez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x5A9DECu;
    {
        const bool branch_taken_0x5a9dec = (GPR_S32(ctx, 6) >= 0);
        if (branch_taken_0x5a9dec) {
            ctx->pc = 0x5A9DFCu;
            goto label_5a9dfc;
        }
    }
    ctx->pc = 0x5A9DF4u;
    // 0x5a9df4: 0x9502001e  lhu         $v0, 0x1E($t0)
    ctx->pc = 0x5a9df4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 30)));
    // 0x5a9df8: 0x2446ffff  addiu       $a2, $v0, -0x1
    ctx->pc = 0x5a9df8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_5a9dfc:
    // 0x5a9dfc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x5a9dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x5a9e00: 0xe51821  addu        $v1, $a3, $a1
    ctx->pc = 0x5a9e00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x5a9e04: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x5a9e04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x5a9e08: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5a9e08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a9e0c: 0xad220000  sw          $v0, 0x0($t1)
    ctx->pc = 0x5a9e0cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 2));
    // 0x5a9e10: 0xc169d7e  jal         func_5A75F8
    ctx->pc = 0x5A9E10u;
    SET_GPR_U32(ctx, 31, 0x5A9E18u);
    ctx->pc = 0x5A9E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A9E10u;
    // 0x5a9e14: 0x8c650030  lw          $a1, 0x30($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A75F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A75F8u, 0x5A9E10u, 0x5A9E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A9E18u;
label_5a9e18:
    // 0x5a9e18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5a9e18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5a9e1c:
    // 0x5a9e1c: 0x3e00008  jr          $ra
    ctx->pc = 0x5A9E1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A9E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A9E1Cu;
        // 0x5a9e20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A9E1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A9E24u;
    // 0x5a9e24: 0x0  nop
    ctx->pc = 0x5a9e24u;
    // NOP
}
