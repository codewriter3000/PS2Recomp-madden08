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

// Function: sub_0041E198
// Address: 0x41e198 - 0x41e230
void sub_0041E198_0x41e198(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0041E198_0x41e198");
#endif

    switch (ctx->pc) {
        case 0x41e1c4u: goto label_41e1c4;
        case 0x41e1dcu: goto label_41e1dc;
        case 0x41e1f8u: goto label_41e1f8;
        case 0x41e214u: goto label_41e214;
        default: break;
    }

    ctx->pc = 0x41e198u;

    // 0x41e198: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x41e198u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x41e19c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x41e19cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41e1a0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x41e1a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x41e1a4: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x41e1a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x41e1a8: 0xe7b50048  swc1        $f21, 0x48($sp)
    ctx->pc = 0x41e1a8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x41e1ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x41e1acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41e1b0: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x41e1b0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x41e1b4: 0x46006d46  mov.s       $f21, $f13
    ctx->pc = 0x41e1b4u;
    ctx->f[21] = FPU_MOV_S(ctx->f[13]);
    // 0x41e1b8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x41e1b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x41e1bc: 0xc147406  jal         func_51D018
    ctx->pc = 0x41E1BCu;
    SET_GPR_U32(ctx, 31, 0x41E1C4u);
    ctx->pc = 0x41E1C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41E1BCu;
    // 0x41e1c0: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D018u, 0x41E1BCu, 0x41E1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E1C4u;
label_41e1c4:
    // 0x41e1c4: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x41e1c4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x41e1c8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x41e1c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41e1cc: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x41e1ccu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x41e1d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x41e1d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41e1d4: 0xc147514  jal         func_51D450
    ctx->pc = 0x41E1D4u;
    SET_GPR_U32(ctx, 31, 0x41E1DCu);
    ctx->pc = 0x41E1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41E1D4u;
    // 0x41e1d8: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D450u, 0x41E1D4u, 0x41E1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E1DCu;
label_41e1dc:
    // 0x41e1dc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x41e1dcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41e1e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x41e1e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41e1e4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x41e1e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41e1e8: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x41e1e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x41e1ec: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x41e1ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x41e1f0: 0xc14755a  jal         func_51D568
    ctx->pc = 0x41E1F0u;
    SET_GPR_U32(ctx, 31, 0x41E1F8u);
    ctx->pc = 0x41E1F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41E1F0u;
    // 0x41e1f4: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D568u, 0x41E1F0u, 0x41E1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E1F8u;
label_41e1f8:
    // 0x41e1f8: 0x3c02ffc0  lui         $v0, 0xFFC0
    ctx->pc = 0x41e1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65472 << 16));
    // 0x41e1fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x41e1fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41e200: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x41e200u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x41e204: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x41e204u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x41e208: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x41e208u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x41e20c: 0xc148036  jal         func_5200D8
    ctx->pc = 0x41E20Cu;
    SET_GPR_U32(ctx, 31, 0x41E214u);
    ctx->pc = 0x41E210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41E20Cu;
    // 0x41e210: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5200D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5200D8u, 0x41E20Cu, 0x41E214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E214u;
label_41e214:
    // 0x41e214: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x41e214u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x41e218: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x41e218u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x41e21c: 0xc7b50048  lwc1        $f21, 0x48($sp)
    ctx->pc = 0x41e21cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x41e220: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x41e220u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x41e224: 0x3e00008  jr          $ra
    ctx->pc = 0x41E224u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41E228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41E224u;
        // 0x41e228: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41E224u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41E22Cu;
    // 0x41e22c: 0x0  nop
    ctx->pc = 0x41e22cu;
    // NOP
}
