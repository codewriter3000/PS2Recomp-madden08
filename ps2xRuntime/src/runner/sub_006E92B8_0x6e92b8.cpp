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

// Function: sub_006E92B8
// Address: 0x6e92b8 - 0x6e9308
void sub_006E92B8_0x6e92b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E92B8_0x6e92b8");
#endif

    switch (ctx->pc) {
        case 0x6e92ccu: goto label_6e92cc;
        case 0x6e92e8u: goto label_6e92e8;
        case 0x6e92f0u: goto label_6e92f0;
        case 0x6e92f8u: goto label_6e92f8;
        default: break;
    }

    ctx->pc = 0x6e92b8u;

    // 0x6e92b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6e92b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6e92bc: 0x8f84c600  lw          $a0, -0x3A00($gp)
    ctx->pc = 0x6e92bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952448)));
    // 0x6e92c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6e92c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6e92c4: 0xc16340a  jal         func_58D028
    ctx->pc = 0x6E92C4u;
    SET_GPR_U32(ctx, 31, 0x6E92CCu);
    ctx->pc = 0x58D028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58D028u, 0x6E92C4u, 0x6E92CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E92CCu;
label_6e92cc:
    // 0x6e92cc: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6e92ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6e92d0: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x6e92d0u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6e92d4: 0x3c014185  lui         $at, 0x4185
    ctx->pc = 0x6e92d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16773 << 16));
    // 0x6e92d8: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x6e92d8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x6e92dc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x6e92dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6e92e0: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x6E92E0u;
    SET_GPR_U32(ctx, 31, 0x6E92E8u);
    ctx->pc = 0x6E92E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E92E0u;
    // 0x6e92e4: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x6E92E0u, 0x6E92E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E92E8u;
label_6e92e8:
    // 0x6e92e8: 0xc19f5ae  jal         func_67D6B8
    ctx->pc = 0x6E92E8u;
    SET_GPR_U32(ctx, 31, 0x6E92F0u);
    ctx->pc = 0x6E92ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E92E8u;
    // 0x6e92ec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67D6B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67D6B8u, 0x6E92E8u, 0x6E92F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E92F0u;
label_6e92f0:
    // 0x6e92f0: 0xc1ba780  jal         func_6E9E00
    ctx->pc = 0x6E92F0u;
    SET_GPR_U32(ctx, 31, 0x6E92F8u);
    ctx->pc = 0x6E92F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E92F0u;
    // 0x6e92f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9E00u, 0x6E92F0u, 0x6E92F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E92F8u;
label_6e92f8:
    // 0x6e92f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e92f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e92fc: 0x3e00008  jr          $ra
    ctx->pc = 0x6E92FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E9300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E92FCu;
        // 0x6e9300: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E92FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E9304u;
    // 0x6e9304: 0x0  nop
    ctx->pc = 0x6e9304u;
    // NOP
}
