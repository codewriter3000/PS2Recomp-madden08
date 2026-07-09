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

// Function: FUN_005beff8
// Address: 0x5beff8 - 0x5bf058
void FUN_005beff8_0x5beff8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005beff8_0x5beff8");
#endif

    ctx->pc = 0x5beff8u;

    // 0x5beff8: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x5beff8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x5beffc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5beffcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5bf000: 0x0  nop
    ctx->pc = 0x5bf000u;
    // NOP
    // 0x5bf004: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x5bf004u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5bf008: 0x0  nop
    ctx->pc = 0x5bf008u;
    // NOP
    // 0x5bf00c: 0x45010010  bc1t        . + 4 + (0x10 << 2)
    ctx->pc = 0x5BF00Cu;
    {
        const bool branch_taken_0x5bf00c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5BF010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BF00Cu;
        // 0x5bf010: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bf00c) {
            ctx->pc = 0x5BF050u;
            goto label_5bf050;
        }
    }
    ctx->pc = 0x5BF014u;
    // 0x5bf014: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x5bf014u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x5bf018: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5bf018u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5bf01c: 0x0  nop
    ctx->pc = 0x5bf01cu;
    // NOP
    // 0x5bf020: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x5bf020u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5bf024: 0x0  nop
    ctx->pc = 0x5bf024u;
    // NOP
    // 0x5bf028: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x5BF028u;
    {
        const bool branch_taken_0x5bf028 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5BF02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BF028u;
        // 0x5bf02c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bf028) {
            ctx->pc = 0x5BF050u;
            goto label_5bf050;
        }
    }
    ctx->pc = 0x5BF030u;
    // 0x5bf030: 0x3c01c000  lui         $at, 0xC000
    ctx->pc = 0x5bf030u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49152 << 16));
    // 0x5bf034: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5bf034u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5bf038: 0x0  nop
    ctx->pc = 0x5bf038u;
    // NOP
    // 0x5bf03c: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x5bf03cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5bf040: 0x0  nop
    ctx->pc = 0x5bf040u;
    // NOP
    // 0x5bf044: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x5BF044u;
    {
        const bool branch_taken_0x5bf044 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5BF048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BF044u;
        // 0x5bf048: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bf044) {
            ctx->pc = 0x5BF050u;
            goto label_5bf050;
        }
    }
    ctx->pc = 0x5BF04Cu;
    // 0x5bf04c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x5bf04cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_5bf050:
    // 0x5bf050: 0x3e00008  jr          $ra
    ctx->pc = 0x5BF050u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BF050u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BF058u;
}
