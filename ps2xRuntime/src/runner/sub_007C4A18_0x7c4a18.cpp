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

// Function: sub_007C4A18
// Address: 0x7c4a18 - 0x7c4a70
void sub_007C4A18_0x7c4a18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C4A18_0x7c4a18");
#endif

    switch (ctx->pc) {
        case 0x7c4a28u: goto label_7c4a28;
        case 0x7c4a60u: goto label_7c4a60;
        default: break;
    }

    ctx->pc = 0x7c4a18u;

    // 0x7c4a18: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7c4a18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7c4a1c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x7c4a1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x7c4a20: 0xc1f12c0  jal         func_7C4B00
    ctx->pc = 0x7C4A20u;
    SET_GPR_U32(ctx, 31, 0x7C4A28u);
    ctx->pc = 0x7C4A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C4A20u;
    // 0x7c4a24: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4B00u, 0x7C4A20u, 0x7C4A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C4A28u;
label_7c4a28:
    // 0x7c4a28: 0xc7a30004  lwc1        $f3, 0x4($sp)
    ctx->pc = 0x7c4a28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x7c4a2c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7c4a2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c4a30: 0xc7a20010  lwc1        $f2, 0x10($sp)
    ctx->pc = 0x7c4a30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7c4a34: 0xe7a30010  swc1        $f3, 0x10($sp)
    ctx->pc = 0x7c4a34u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x7c4a38: 0xc7a30008  lwc1        $f3, 0x8($sp)
    ctx->pc = 0x7c4a38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x7c4a3c: 0xc7a10020  lwc1        $f1, 0x20($sp)
    ctx->pc = 0x7c4a3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7c4a40: 0xe7a30020  swc1        $f3, 0x20($sp)
    ctx->pc = 0x7c4a40u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x7c4a44: 0xc7a30018  lwc1        $f3, 0x18($sp)
    ctx->pc = 0x7c4a44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x7c4a48: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x7c4a48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7c4a4c: 0xe7a20004  swc1        $f2, 0x4($sp)
    ctx->pc = 0x7c4a4cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x7c4a50: 0xe7a10008  swc1        $f1, 0x8($sp)
    ctx->pc = 0x7c4a50u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x7c4a54: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x7c4a54u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x7c4a58: 0xc1f1134  jal         func_7C44D0
    ctx->pc = 0x7C4A58u;
    SET_GPR_U32(ctx, 31, 0x7C4A60u);
    ctx->pc = 0x7C4A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C4A58u;
    // 0x7c4a5c: 0xe7a30024  swc1        $f3, 0x24($sp) (Delay Slot)
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C44D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C44D0u, 0x7C4A58u, 0x7C4A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C4A60u;
label_7c4a60:
    // 0x7c4a60: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x7c4a60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7c4a64: 0x3e00008  jr          $ra
    ctx->pc = 0x7C4A64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C4A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C4A64u;
        // 0x7c4a68: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C4A64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C4A6Cu;
    // 0x7c4a6c: 0x0  nop
    ctx->pc = 0x7c4a6cu;
    // NOP
}
