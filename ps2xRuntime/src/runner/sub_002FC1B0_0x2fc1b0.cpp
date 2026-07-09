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

// Function: sub_002FC1B0
// Address: 0x2fc1b0 - 0x2fc208
void sub_002FC1B0_0x2fc1b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002FC1B0_0x2fc1b0");
#endif

    switch (ctx->pc) {
        case 0x2fc1f4u: goto label_2fc1f4;
        default: break;
    }

    ctx->pc = 0x2fc1b0u;

    // 0x2fc1b0: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x2fc1b0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc1b4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2fc1b4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2fc1b8: 0x3c014e6e  lui         $at, 0x4E6E
    ctx->pc = 0x2fc1b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)20078 << 16));
    // 0x2fc1bc: 0x34216b28  ori         $at, $at, 0x6B28
    ctx->pc = 0x2fc1bcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)27432);
    // 0x2fc1c0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2fc1c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2fc1c4: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2fc1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
    // 0x2fc1c8: 0x3c01ce6e  lui         $at, 0xCE6E
    ctx->pc = 0x2fc1c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)52846 << 16));
    // 0x2fc1cc: 0x34216b28  ori         $at, $at, 0x6B28
    ctx->pc = 0x2fc1ccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)27432);
    // 0x2fc1d0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x2fc1d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2fc1d4: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x2fc1d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc1d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2fc1d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2fc1dc: 0x8c4543ec  lw          $a1, 0x43EC($v0)
    ctx->pc = 0x2fc1dcu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x9743ECu));
    // 0x2fc1e0: 0xe461000c  swc1        $f1, 0xC($v1)
    ctx->pc = 0x2fc1e0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
    // 0x2fc1e4: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x2fc1e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x2fc1e8: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x2fc1e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x2fc1ec: 0xc0beff6  jal         func_2FBFD8
    ctx->pc = 0x2FC1ECu;
    SET_GPR_U32(ctx, 31, 0x2FC1F4u);
    ctx->pc = 0x2FC1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC1ECu;
    // 0x2fc1f0: 0xe4610008  swc1        $f1, 0x8($v1) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FBFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FBFD8u, 0x2FC1ECu, 0x2FC1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC1F4u;
label_2fc1f4:
    // 0x2fc1f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2fc1f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2fc1f8: 0x3e00008  jr          $ra
    ctx->pc = 0x2FC1F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FC1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC1F8u;
        // 0x2fc1fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FC1F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2FC200u;
    // 0x2fc200: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x2fc200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2fc204: 0x0  nop
    ctx->pc = 0x2fc204u;
    // NOP
}
