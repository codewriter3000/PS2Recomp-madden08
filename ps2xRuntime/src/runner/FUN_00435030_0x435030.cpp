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

// Function: FUN_00435030
// Address: 0x435030 - 0x435078
void FUN_00435030_0x435030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00435030_0x435030");
#endif

    ctx->pc = 0x435030u;

    // 0x435030: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x435030u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x435034: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x435034u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x435038: 0x24423e30  addiu       $v0, $v0, 0x3E30
    ctx->pc = 0x435038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15920));
    // 0x43503c: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x43503cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x435040: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x435040u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x435044: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x435044u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x435048: 0xe4400024  swc1        $f0, 0x24($v0)
    ctx->pc = 0x435048u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 36), bits); }
    // 0x43504c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x43504cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x435050: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x435050u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x435054: 0xe4600028  swc1        $f0, 0x28($v1)
    ctx->pc = 0x435054u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 40), bits); }
    // 0x435058: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x435058u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x43505c: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x43505cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x435060: 0xe441002c  swc1        $f1, 0x2C($v0)
    ctx->pc = 0x435060u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 44), bits); }
    // 0x435064: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x435064u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x435068: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x435068u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x43506c: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x43506cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x435070: 0x3e00008  jr          $ra
    ctx->pc = 0x435070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x435074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x435070u;
        // 0x435074: 0xac620018  sw          $v0, 0x18($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x435070u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x435078u;
}
