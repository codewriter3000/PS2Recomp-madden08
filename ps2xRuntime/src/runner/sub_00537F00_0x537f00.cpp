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

// Function: sub_00537F00
// Address: 0x537f00 - 0x537f58
void sub_00537F00_0x537f00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00537F00_0x537f00");
#endif

    switch (ctx->pc) {
        case 0x537f2cu: goto label_537f2c;
        case 0x537f40u: goto label_537f40;
        default: break;
    }

    ctx->pc = 0x537f00u;

    // 0x537f00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x537f00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x537f04: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x537f04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x537f08: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x537f08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x537f0c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x537f0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x537f10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x537f10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x537f14: 0x261101b0  addiu       $s1, $s0, 0x1B0
    ctx->pc = 0x537f14u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x537f18: 0x26040290  addiu       $a0, $s0, 0x290
    ctx->pc = 0x537f18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 656));
    // 0x537f1c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x537f1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x537f20: 0x8e0601c8  lw          $a2, 0x1C8($s0)
    ctx->pc = 0x537f20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x537f24: 0xc14df72  jal         func_537DC8
    ctx->pc = 0x537F24u;
    SET_GPR_U32(ctx, 31, 0x537F2Cu);
    ctx->pc = 0x537F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x537F24u;
    // 0x537f28: 0xc60c0310  lwc1        $f12, 0x310($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 784)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x537DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537DC8u, 0x537F24u, 0x537F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x537F2Cu;
label_537f2c:
    // 0x537f2c: 0xc60c0310  lwc1        $f12, 0x310($s0)
    ctx->pc = 0x537f2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 784)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x537f30: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x537f30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x537f34: 0x8e0601c8  lw          $a2, 0x1C8($s0)
    ctx->pc = 0x537f34u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x537f38: 0xc14df92  jal         func_537E48
    ctx->pc = 0x537F38u;
    SET_GPR_U32(ctx, 31, 0x537F40u);
    ctx->pc = 0x537F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x537F38u;
    // 0x537f3c: 0x260402d0  addiu       $a0, $s0, 0x2D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537E48u, 0x537F38u, 0x537F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x537F40u;
label_537f40:
    // 0x537f40: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x537f40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x537f44: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x537f44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x537f48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x537f48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x537f4c: 0x3e00008  jr          $ra
    ctx->pc = 0x537F4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x537F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x537F4Cu;
        // 0x537f50: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x537F4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x537F54u;
    // 0x537f54: 0x0  nop
    ctx->pc = 0x537f54u;
    // NOP
}
