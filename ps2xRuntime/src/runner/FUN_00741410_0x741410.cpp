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

// Function: FUN_00741410
// Address: 0x741410 - 0x741450
void FUN_00741410_0x741410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00741410_0x741410");
#endif

    ctx->pc = 0x741410u;

    // 0x741410: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x741410u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x741414: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x741414u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x741418: 0xc4800010  lwc1        $f0, 0x10($a0)
    ctx->pc = 0x741418u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x74141c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x74141cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x741420: 0x0  nop
    ctx->pc = 0x741420u;
    // NOP
    // 0x741424: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x741424u;
    {
        const bool branch_taken_0x741424 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x741428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741424u;
        // 0x741428: 0x34a58000  ori         $a1, $a1, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x741424) {
            ctx->pc = 0x741448u;
            goto label_741448;
        }
    }
    ctx->pc = 0x74142Cu;
    // 0x74142c: 0x8c830044  lw          $v1, 0x44($a0)
    ctx->pc = 0x74142cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x741430: 0x3c050031  lui         $a1, 0x31
    ctx->pc = 0x741430u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)49 << 16));
    // 0x741434: 0x3c02001b  lui         $v0, 0x1B
    ctx->pc = 0x741434u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27 << 16));
    // 0x741438: 0x34a58000  ori         $a1, $a1, 0x8000
    ctx->pc = 0x741438u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)32768);
    // 0x74143c: 0x30630010  andi        $v1, $v1, 0x10
    ctx->pc = 0x74143cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x741440: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x741440u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x741444: 0x43280b  movn        $a1, $v0, $v1
    ctx->pc = 0x741444u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
label_741448:
    // 0x741448: 0x3e00008  jr          $ra
    ctx->pc = 0x741448u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74144Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741448u;
        // 0x74144c: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x741448u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x741450u;
}
