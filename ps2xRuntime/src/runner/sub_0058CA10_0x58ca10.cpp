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

// Function: sub_0058CA10
// Address: 0x58ca10 - 0x58ca50
void sub_0058CA10_0x58ca10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0058CA10_0x58ca10");
#endif

    switch (ctx->pc) {
        case 0x58ca24u: goto label_58ca24;
        default: break;
    }

    ctx->pc = 0x58ca10u;

    // 0x58ca10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x58ca10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x58ca14: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x58ca14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x58ca18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58ca18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58ca1c: 0xc1fce1c  jal         func_7F3870
    ctx->pc = 0x58CA1Cu;
    SET_GPR_U32(ctx, 31, 0x58CA24u);
    ctx->pc = 0x58CA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58CA1Cu;
    // 0x58ca20: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3870u, 0x58CA1Cu, 0x58CA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58CA24u;
label_58ca24:
    // 0x58ca24: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x58ca24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x58ca28: 0x3c013b43  lui         $at, 0x3B43
    ctx->pc = 0x58ca28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15171 << 16));
    // 0x58ca2c: 0x342164f6  ori         $at, $at, 0x64F6
    ctx->pc = 0x58ca2cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)25846);
    // 0x58ca30: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x58ca30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x58ca34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58ca34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58ca38: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x58ca38u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x58ca3c: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x58ca3cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x58ca40: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x58ca40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x58ca44: 0x3e00008  jr          $ra
    ctx->pc = 0x58CA44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58CA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58CA44u;
        // 0x58ca48: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58CA44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58CA4Cu;
    // 0x58ca4c: 0x0  nop
    ctx->pc = 0x58ca4cu;
    // NOP
}
