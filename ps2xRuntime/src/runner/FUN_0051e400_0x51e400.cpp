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

// Function: FUN_0051e400
// Address: 0x51e400 - 0x51e448
void FUN_0051e400_0x51e400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0051e400_0x51e400");
#endif

    switch (ctx->pc) {
        case 0x51e418u: goto label_51e418;
        default: break;
    }

    ctx->pc = 0x51e400u;

    // 0x51e400: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x51e400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x51e404: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x51e404u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x51e408: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x51e408u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e40c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x51e40cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x51e410: 0xc1d3dba  jal         func_74F6E8
    ctx->pc = 0x51E410u;
    SET_GPR_U32(ctx, 31, 0x51E418u);
    ctx->pc = 0x51E414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51E410u;
    // 0x51e414: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x74F6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74F6E8u, 0x51E410u, 0x51E418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51E418u;
label_51e418:
    // 0x51e418: 0x46140001  sub.s       $f0, $f0, $f20
    ctx->pc = 0x51e418u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x51e41c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x51e41cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x51e420: 0x0  nop
    ctx->pc = 0x51e420u;
    // NOP
    // 0x51e424: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x51e424u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51e428: 0x0  nop
    ctx->pc = 0x51e428u;
    // NOP
    // 0x51e42c: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x51E42Cu;
    {
        const bool branch_taken_0x51e42c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x51E430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51E42Cu;
        // 0x51e430: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51e42c) {
            ctx->pc = 0x51E438u;
            goto label_51e438;
        }
    }
    ctx->pc = 0x51E434u;
    // 0x51e434: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x51e434u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_51e438:
    // 0x51e438: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x51e438u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51e43c: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x51e43cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x51e440: 0x3e00008  jr          $ra
    ctx->pc = 0x51E440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51E444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51E440u;
        // 0x51e444: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51E440u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51E448u;
}
