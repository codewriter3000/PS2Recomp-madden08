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

// Function: sub_004E1FB8
// Address: 0x4e1fb8 - 0x4e2008
void sub_004E1FB8_0x4e1fb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004E1FB8_0x4e1fb8");
#endif

    ctx->pc = 0x4e1fb8u;

    // 0x4e1fb8: 0x3c01c045  lui         $at, 0xC045
    ctx->pc = 0x4e1fb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49221 << 16));
    // 0x4e1fbc: 0x34211eb8  ori         $at, $at, 0x1EB8
    ctx->pc = 0x4e1fbcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)7864);
    // 0x4e1fc0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e1fc0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e1fc4: 0x0  nop
    ctx->pc = 0x4e1fc4u;
    // NOP
    // 0x4e1fc8: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x4e1fc8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e1fcc: 0x0  nop
    ctx->pc = 0x4e1fccu;
    // NOP
    // 0x4e1fd0: 0x4501000a  bc1t        . + 4 + (0xA << 2)
    ctx->pc = 0x4E1FD0u;
    {
        const bool branch_taken_0x4e1fd0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E1FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E1FD0u;
        // 0x4e1fd4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e1fd0) {
            ctx->pc = 0x4E1FFCu;
            goto label_4e1ffc;
        }
    }
    ctx->pc = 0x4E1FD8u;
    // 0x4e1fd8: 0x3c014045  lui         $at, 0x4045
    ctx->pc = 0x4e1fd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16453 << 16));
    // 0x4e1fdc: 0x34211eb8  ori         $at, $at, 0x1EB8
    ctx->pc = 0x4e1fdcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)7864);
    // 0x4e1fe0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e1fe0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e1fe4: 0x0  nop
    ctx->pc = 0x4e1fe4u;
    // NOP
    // 0x4e1fe8: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x4e1fe8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e1fec: 0x0  nop
    ctx->pc = 0x4e1fecu;
    // NOP
    // 0x4e1ff0: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4E1FF0u;
    {
        const bool branch_taken_0x4e1ff0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E1FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E1FF0u;
        // 0x4e1ff4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e1ff0) {
            ctx->pc = 0x4E1FFCu;
            goto label_4e1ffc;
        }
    }
    ctx->pc = 0x4E1FF8u;
    // 0x4e1ff8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4e1ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_4e1ffc:
    // 0x4e1ffc: 0x3e00008  jr          $ra
    ctx->pc = 0x4E1FFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E1FFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E2004u;
    // 0x4e2004: 0x0  nop
    ctx->pc = 0x4e2004u;
    // NOP
}
