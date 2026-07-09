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

// Function: sub_0072E300
// Address: 0x72e300 - 0x72e348
void sub_0072E300_0x72e300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0072E300_0x72e300");
#endif

    switch (ctx->pc) {
        case 0x72e310u: goto label_72e310;
        default: break;
    }

    ctx->pc = 0x72e300u;

    // 0x72e300: 0x3c070040  lui         $a3, 0x40
    ctx->pc = 0x72e300u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)64 << 16));
    // 0x72e304: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x72e304u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72e308: 0x3c080087  lui         $t0, 0x87
    ctx->pc = 0x72e308u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)135 << 16));
    // 0x72e30c: 0x25050c78  addiu       $a1, $t0, 0xC78
    ctx->pc = 0x72e30cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 3192));
label_72e310:
    // 0x72e310: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x72e310u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x72e314: 0xa31021  addu        $v0, $a1, $v1
    ctx->pc = 0x72e314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x72e318: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x72e318u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x72e31c: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x72E31Cu;
    {
        const bool branch_taken_0x72e31c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E31Cu;
        // 0x72e320: 0x651021  addu        $v0, $v1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e31c) {
            ctx->pc = 0x72E33Cu;
            goto label_72e33c;
        }
    }
    ctx->pc = 0x72E324u;
    // 0x72e324: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x72e324u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x72e328: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x72e328u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72e32c: 0x0  nop
    ctx->pc = 0x72e32cu;
    // NOP
    // 0x72e330: 0x4500fff7  bc1f        . + 4 + (-0x9 << 2)
    ctx->pc = 0x72E330u;
    {
        const bool branch_taken_0x72e330 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x72E334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E330u;
        // 0x72e334: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e330) {
            ctx->pc = 0x72E310u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_72e310;
        }
    }
    ctx->pc = 0x72E338u;
    // 0x72e338: 0xe43825  or          $a3, $a3, $a0
    ctx->pc = 0x72e338u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 4));
label_72e33c:
    // 0x72e33c: 0x3e00008  jr          $ra
    ctx->pc = 0x72E33Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72E340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E33Cu;
        // 0x72e340: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72E33Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72E344u;
    // 0x72e344: 0x0  nop
    ctx->pc = 0x72e344u;
    // NOP
}
