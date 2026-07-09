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

// Function: FUN_0051f418
// Address: 0x51f418 - 0x51f450
void FUN_0051f418_0x51f418(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0051f418_0x51f418");
#endif

    ctx->pc = 0x51f418u;

    // 0x51f418: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x51f418u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x51f41c: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x51F41Cu;
    {
        const bool branch_taken_0x51f41c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x51F420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51F41Cu;
        // 0x51f420: 0xc4a00000  lwc1        $f0, 0x0($a1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x51f41c) {
            ctx->pc = 0x51F438u;
            goto label_51f438;
        }
    }
    ctx->pc = 0x51F424u;
    // 0x51f424: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x51f424u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x51f428: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x51f428u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x51f42c: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x51f42cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51f430: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x51F430u;
    {
        const bool branch_taken_0x51f430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51F434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51F430u;
        // 0x51f434: 0x46000847  neg.s       $f1, $f1 (Delay Slot)
        ctx->f[1] = FPU_NEG_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x51f430) {
            ctx->pc = 0x51F440u;
            goto label_51f440;
        }
    }
    ctx->pc = 0x51F438u;
label_51f438:
    // 0x51f438: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x51f438u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x51f43c: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x51f43cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_51f440:
    // 0x51f440: 0xe4810004  swc1        $f1, 0x4($a0)
    ctx->pc = 0x51f440u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x51f444: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x51f444u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51f448: 0x3e00008  jr          $ra
    ctx->pc = 0x51F448u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51F44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51F448u;
        // 0x51f44c: 0xe4800008  swc1        $f0, 0x8($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51F448u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51F450u;
}
