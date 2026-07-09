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

// Function: sub_0051D070
// Address: 0x51d070 - 0x51d0b8
void sub_0051D070_0x51d070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0051D070_0x51d070");
#endif

    switch (ctx->pc) {
        case 0x51d084u: goto label_51d084;
        case 0x51d0a4u: goto label_51d0a4;
        default: break;
    }

    ctx->pc = 0x51d070u;

    // 0x51d070: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x51d070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x51d074: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x51d074u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x51d078: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x51d078u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x51d07c: 0xc1487be  jal         func_521EF8
    ctx->pc = 0x51D07Cu;
    SET_GPR_U32(ctx, 31, 0x51D084u);
    ctx->pc = 0x51D080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51D07Cu;
    // 0x51d080: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521EF8u, 0x51D07Cu, 0x51D084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51D084u;
label_51d084:
    // 0x51d084: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x51d084u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x51d088: 0x2602007c  addiu       $v0, $s0, 0x7C
    ctx->pc = 0x51d088u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 124));
    // 0x51d08c: 0x260500b4  addiu       $a1, $s0, 0xB4
    ctx->pc = 0x51d08cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 180));
    // 0x51d090: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x51d090u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51d094: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x51d094u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x51d098: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x51d098u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x51d09c: 0xc14df54  jal         func_537D50
    ctx->pc = 0x51D09Cu;
    SET_GPR_U32(ctx, 31, 0x51D0A4u);
    ctx->pc = 0x51D0A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51D09Cu;
    // 0x51d0a0: 0xe600007c  swc1        $f0, 0x7C($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 124), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x51D09Cu, 0x51D0A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51D0A4u;
label_51d0a4:
    // 0x51d0a4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x51d0a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51d0a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x51d0a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x51d0ac: 0x3e00008  jr          $ra
    ctx->pc = 0x51D0ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51D0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51D0ACu;
        // 0x51d0b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51D0ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51D0B4u;
    // 0x51d0b4: 0x0  nop
    ctx->pc = 0x51d0b4u;
    // NOP
}
