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

// Function: FUN_0054b030
// Address: 0x54b030 - 0x54b068
void FUN_0054b030_0x54b030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0054b030_0x54b030");
#endif

    ctx->pc = 0x54b030u;

    // 0x54b030: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x54b030u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x54b034: 0xc48101b4  lwc1        $f1, 0x1B4($a0)
    ctx->pc = 0x54b034u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x54b038: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x54b038u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x54b03c: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x54b03cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x54b040: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x54b040u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x54b044: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x54b044u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x54b048: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x54b048u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x54b04c: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x54b04cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x54b050: 0x0  nop
    ctx->pc = 0x54b050u;
    // NOP
    // 0x54b054: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x54B054u;
    {
        const bool branch_taken_0x54b054 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x54B058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54B054u;
        // 0x54b058: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54b054) {
            ctx->pc = 0x54B060u;
            goto label_54b060;
        }
    }
    ctx->pc = 0x54B05Cu;
    // 0x54b05c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x54b05cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_54b060:
    // 0x54b060: 0x3e00008  jr          $ra
    ctx->pc = 0x54B060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54B060u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54B068u;
}
