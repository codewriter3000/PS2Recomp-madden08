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

// Function: sub_0051FE10
// Address: 0x51fe10 - 0x51fe68
void sub_0051FE10_0x51fe10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0051FE10_0x51fe10");
#endif

    switch (ctx->pc) {
        case 0x51fe2cu: goto label_51fe2c;
        case 0x51fe38u: goto label_51fe38;
        case 0x51fe44u: goto label_51fe44;
        case 0x51fe50u: goto label_51fe50;
        default: break;
    }

    ctx->pc = 0x51fe10u;

    // 0x51fe10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x51fe10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x51fe14: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x51fe14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x51fe18: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x51fe18u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x51fe1c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x51fe1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51fe20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x51fe20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x51fe24: 0xc147a9c  jal         func_51EA70
    ctx->pc = 0x51FE24u;
    SET_GPR_U32(ctx, 31, 0x51FE2Cu);
    ctx->pc = 0x51FE28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51FE24u;
    // 0x51fe28: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x51EA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51EA70u, 0x51FE24u, 0x51FE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51FE2Cu;
label_51fe2c:
    // 0x51fe2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x51fe2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51fe30: 0xc14877c  jal         func_521DF0
    ctx->pc = 0x51FE30u;
    SET_GPR_U32(ctx, 31, 0x51FE38u);
    ctx->pc = 0x51FE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51FE30u;
    // 0x51fe34: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x521DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521DF0u, 0x51FE30u, 0x51FE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51FE38u;
label_51fe38:
    // 0x51fe38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x51fe38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51fe3c: 0xc147acc  jal         func_51EB30
    ctx->pc = 0x51FE3Cu;
    SET_GPR_U32(ctx, 31, 0x51FE44u);
    ctx->pc = 0x51FE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51FE3Cu;
    // 0x51fe40: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x51EB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51EB30u, 0x51FE3Cu, 0x51FE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51FE44u;
label_51fe44:
    // 0x51fe44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x51fe44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51fe48: 0xc147b6c  jal         func_51EDB0
    ctx->pc = 0x51FE48u;
    SET_GPR_U32(ctx, 31, 0x51FE50u);
    ctx->pc = 0x51FE4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51FE48u;
    // 0x51fe4c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x51EDB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51EDB0u, 0x51FE48u, 0x51FE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51FE50u;
label_51fe50:
    // 0x51fe50: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x51fe50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51fe54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x51fe54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x51fe58: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x51fe58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x51fe5c: 0x3e00008  jr          $ra
    ctx->pc = 0x51FE5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51FE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51FE5Cu;
        // 0x51fe60: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51FE5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51FE64u;
    // 0x51fe64: 0x0  nop
    ctx->pc = 0x51fe64u;
    // NOP
}
