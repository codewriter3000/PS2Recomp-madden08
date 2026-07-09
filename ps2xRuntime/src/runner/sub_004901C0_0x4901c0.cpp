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

// Function: sub_004901C0
// Address: 0x4901c0 - 0x490210
void sub_004901C0_0x4901c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004901C0_0x4901c0");
#endif

    switch (ctx->pc) {
        case 0x4901e0u: goto label_4901e0;
        default: break;
    }

    ctx->pc = 0x4901c0u;

    // 0x4901c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4901c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4901c4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4901c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4901c8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4901c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4901cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4901ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4901d0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4901d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4901d4: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x4901d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x4901d8: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x4901D8u;
    SET_GPR_U32(ctx, 31, 0x4901E0u);
    ctx->pc = 0x4901DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4901D8u;
    // 0x4901dc: 0xc60c001c  lwc1        $f12, 0x1C($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x4901D8u, 0x4901E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4901E0u;
label_4901e0:
    // 0x4901e0: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x4901e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4901e4: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x4901e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4901e8: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x4901e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x4901ec: 0xe6000028  swc1        $f0, 0x28($s0)
    ctx->pc = 0x4901ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
    // 0x4901f0: 0xae020038  sw          $v0, 0x38($s0)
    ctx->pc = 0x4901f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 2));
    // 0x4901f4: 0xe601002c  swc1        $f1, 0x2C($s0)
    ctx->pc = 0x4901f4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 44), bits); }
    // 0x4901f8: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x4901f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x4901fc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4901fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x490200: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x490200u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x490204: 0x3e00008  jr          $ra
    ctx->pc = 0x490204u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x490208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490204u;
        // 0x490208: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x490204u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49020Cu;
    // 0x49020c: 0x0  nop
    ctx->pc = 0x49020cu;
    // NOP
}
