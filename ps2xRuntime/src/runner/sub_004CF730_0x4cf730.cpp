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

// Function: sub_004CF730
// Address: 0x4cf730 - 0x4cf780
void sub_004CF730_0x4cf730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004CF730_0x4cf730");
#endif

    ctx->pc = 0x4cf730u;

    // 0x4cf730: 0x10800010  beqz        $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4CF730u;
    {
        const bool branch_taken_0x4cf730 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x4cf730) {
            ctx->pc = 0x4CF774u;
            goto label_4cf774;
        }
    }
    ctx->pc = 0x4CF738u;
    // 0x4cf738: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x4cf738u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4cf73c: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x4cf73cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x4cf740: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x4cf740u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x4cf744: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4cf744u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4cf748: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4cf748u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4cf74c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4cf74cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4cf750: 0x0  nop
    ctx->pc = 0x4cf750u;
    // NOP
    // 0x4cf754: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4CF754u;
    {
        const bool branch_taken_0x4cf754 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4cf754) {
            ctx->pc = 0x4CF758u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CF754u;
            // 0x4cf758: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CF75Cu;
            goto label_4cf75c;
        }
    }
    ctx->pc = 0x4CF75Cu;
label_4cf75c:
    // 0x4cf75c: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x4cf75cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4cf760: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4cf760u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4cf764: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4cf764u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4cf768: 0x0  nop
    ctx->pc = 0x4cf768u;
    // NOP
    // 0x4cf76c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4CF76Cu;
    {
        const bool branch_taken_0x4cf76c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4cf76c) {
            ctx->pc = 0x4CF770u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CF76Cu;
            // 0x4cf770: 0xac800004  sw          $zero, 0x4($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CF774u;
            goto label_4cf774;
        }
    }
    ctx->pc = 0x4CF774u;
label_4cf774:
    // 0x4cf774: 0x3e00008  jr          $ra
    ctx->pc = 0x4CF774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4CF774u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4CF77Cu;
    // 0x4cf77c: 0x0  nop
    ctx->pc = 0x4cf77cu;
    // NOP
}
