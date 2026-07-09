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

// Function: FUN_0041e230
// Address: 0x41e230 - 0x41e280
void FUN_0041e230_0x41e230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0041e230_0x41e230");
#endif

    switch (ctx->pc) {
        case 0x41e248u: goto label_41e248;
        default: break;
    }

    ctx->pc = 0x41e230u;

    // 0x41e230: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x41e230u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x41e234: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x41e234u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x41e238: 0x94453900  lhu         $a1, 0x3900($v0)
    ctx->pc = 0x41e238u;
    SET_GPR_U32(ctx, 5, (uint16_t)FAST_READ16(0x943900u));
    // 0x41e23c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41e23cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41e240: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x41E240u;
    SET_GPR_U32(ctx, 31, 0x41E248u);
    ctx->pc = 0x41E244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41E240u;
    // 0x41e244: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x41E240u, 0x41E248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E248u;
label_41e248:
    // 0x41e248: 0x3c01c120  lui         $at, 0xC120
    ctx->pc = 0x41e248u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49440 << 16));
    // 0x41e24c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x41e24cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x41e250: 0xc44101b4  lwc1        $f1, 0x1B4($v0)
    ctx->pc = 0x41e250u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x41e254: 0xc44001b0  lwc1        $f0, 0x1B0($v0)
    ctx->pc = 0x41e254u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x41e258: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x41e258u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x41e25c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41e25cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41e260: 0x46000002  mul.s       $f0, $f0, $f0
    ctx->pc = 0x41e260u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[0]);
    // 0x41e264: 0x46010842  mul.s       $f1, $f1, $f1
    ctx->pc = 0x41e264u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[1]);
    // 0x41e268: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x41e268u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x41e26c: 0x0  nop
    ctx->pc = 0x41e26cu;
    // NOP
    // 0x41e270: 0x0  nop
    ctx->pc = 0x41e270u;
    // NOP
    // 0x41e274: 0x46000004  c1          0x4
    ctx->pc = 0x41e274u;
    ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
    // 0x41e278: 0x3e00008  jr          $ra
    ctx->pc = 0x41E278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41E27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41E278u;
        // 0x41e27c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41E278u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41E280u;
}
