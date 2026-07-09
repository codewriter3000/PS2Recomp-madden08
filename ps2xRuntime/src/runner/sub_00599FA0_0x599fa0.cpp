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

// Function: sub_00599FA0
// Address: 0x599fa0 - 0x599fe8
void sub_00599FA0_0x599fa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00599FA0_0x599fa0");
#endif

    switch (ctx->pc) {
        case 0x599fd8u: goto label_599fd8;
        default: break;
    }

    ctx->pc = 0x599fa0u;

    // 0x599fa0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x599fa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x599fa4: 0x8f839758  lw          $v1, -0x68A8($gp)
    ctx->pc = 0x599fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940504)));
    // 0x599fa8: 0x3c01bdcc  lui         $at, 0xBDCC
    ctx->pc = 0x599fa8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48588 << 16));
    // 0x599fac: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x599facu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x599fb0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x599fb0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x599fb4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x599fb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x599fb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x599fb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x599fbc: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x599fbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x599fc0: 0xe46000b8  swc1        $f0, 0xB8($v1)
    ctx->pc = 0x599fc0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 184), bits); }
    // 0x599fc4: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x599fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x599fc8: 0x8c426ecc  lw          $v0, 0x6ECC($v0)
    ctx->pc = 0x599fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x906ECCu));
    // 0x599fcc: 0xe44000b8  swc1        $f0, 0xB8($v0)
    ctx->pc = 0x599fccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 184), bits); }
    // 0x599fd0: 0xc11db34  jal         func_476CD0
    ctx->pc = 0x599FD0u;
    SET_GPR_U32(ctx, 31, 0x599FD8u);
    ctx->pc = 0x599FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x599FD0u;
    // 0x599fd4: 0xa3859760  sb          $a1, -0x68A0($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294940512), (uint8_t)GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476CD0u, 0x599FD0u, 0x599FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x599FD8u;
label_599fd8:
    // 0x599fd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x599fd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x599fdc: 0x3e00008  jr          $ra
    ctx->pc = 0x599FDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x599FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x599FDCu;
        // 0x599fe0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x599FDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x599FE4u;
    // 0x599fe4: 0x0  nop
    ctx->pc = 0x599fe4u;
    // NOP
}
