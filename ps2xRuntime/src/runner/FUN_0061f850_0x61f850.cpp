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

// Function: FUN_0061f850
// Address: 0x61f850 - 0x61f880
void FUN_0061f850_0x61f850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0061f850_0x61f850");
#endif

    ctx->pc = 0x61f850u;

    // 0x61f850: 0x8f849cd0  lw          $a0, -0x6330($gp)
    ctx->pc = 0x61f850u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941904)));
    // 0x61f854: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x61F854u;
    {
        const bool branch_taken_0x61f854 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x61F858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61F854u;
        // 0x61f858: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61f854) {
            ctx->pc = 0x61F878u;
            goto label_61f878;
        }
    }
    ctx->pc = 0x61F85Cu;
    // 0x61f85c: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x61f85cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61f860: 0x24438f38  addiu       $v1, $v0, -0x70C8
    ctx->pc = 0x61f860u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938424));
    // 0x61f864: 0xe4418f38  swc1        $f1, -0x70C8($v0)
    ctx->pc = 0x61f864u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4294938424), bits); }
    // 0x61f868: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x61f868u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61f86c: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x61f86cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x61f870: 0xc4810010  lwc1        $f1, 0x10($a0)
    ctx->pc = 0x61f870u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61f874: 0xe4610008  swc1        $f1, 0x8($v1)
    ctx->pc = 0x61f874u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
label_61f878:
    // 0x61f878: 0x3e00008  jr          $ra
    ctx->pc = 0x61F878u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61F878u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61F880u;
}
