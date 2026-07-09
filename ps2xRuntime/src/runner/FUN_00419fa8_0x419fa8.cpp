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

// Function: FUN_00419fa8
// Address: 0x419fa8 - 0x41a048
void FUN_00419fa8_0x419fa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00419fa8_0x419fa8");
#endif

    switch (ctx->pc) {
        case 0x419fbcu: goto label_419fbc;
        case 0x419fdcu: goto label_419fdc;
        case 0x419fecu: goto label_419fec;
        case 0x41a018u: goto label_41a018;
        case 0x41a024u: goto label_41a024;
        case 0x41a034u: goto label_41a034;
        default: break;
    }

    ctx->pc = 0x419fa8u;

    // 0x419fa8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x419fa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x419fac: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x419facu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x419fb0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x419fb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x419fb4: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x419FB4u;
    SET_GPR_U32(ctx, 31, 0x419FBCu);
    ctx->pc = 0x419FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419FB4u;
    // 0x419fb8: 0xe7b40030  swc1        $f20, 0x30($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x419FB4u, 0x419FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419FBCu;
label_419fbc:
    // 0x419fbc: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x419fbcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x419fc0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x419fc0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x419fc4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x419fc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x419fc8: 0xe7b40008  swc1        $f20, 0x8($sp)
    ctx->pc = 0x419fc8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x419fcc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x419fccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x419fd0: 0xe7b40004  swc1        $f20, 0x4($sp)
    ctx->pc = 0x419fd0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x419fd4: 0xc14755a  jal         func_51D568
    ctx->pc = 0x419FD4u;
    SET_GPR_U32(ctx, 31, 0x419FDCu);
    ctx->pc = 0x419FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419FD4u;
    // 0x419fd8: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D568u, 0x419FD4u, 0x419FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419FDCu;
label_419fdc:
    // 0x419fdc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x419fdcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x419fe0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x419fe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x419fe4: 0xc147406  jal         func_51D018
    ctx->pc = 0x419FE4u;
    SET_GPR_U32(ctx, 31, 0x419FECu);
    ctx->pc = 0x419FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419FE4u;
    // 0x419fe8: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D018u, 0x419FE4u, 0x419FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419FECu;
label_419fec:
    // 0x419fec: 0x3c01c0a0  lui         $at, 0xC0A0
    ctx->pc = 0x419fecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49312 << 16));
    // 0x419ff0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x419ff0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x419ff4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x419ff4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x419ff8: 0x3c013fb9  lui         $at, 0x3FB9
    ctx->pc = 0x419ff8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16313 << 16));
    // 0x419ffc: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x419ffcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x41a000: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x41a000u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41a004: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x41a004u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41a008: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x41a008u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x41a00c: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x41a00cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x41a010: 0xc147514  jal         func_51D450
    ctx->pc = 0x41A010u;
    SET_GPR_U32(ctx, 31, 0x41A018u);
    ctx->pc = 0x41A014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A010u;
    // 0x41a014: 0xe7a00008  swc1        $f0, 0x8($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D450u, 0x41A010u, 0x41A018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A018u;
label_41a018:
    // 0x41a018: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x41a018u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41a01c: 0xc1476b8  jal         func_51DAE0
    ctx->pc = 0x41A01Cu;
    SET_GPR_U32(ctx, 31, 0x41A024u);
    ctx->pc = 0x41A020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A01Cu;
    // 0x41a020: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DAE0u, 0x41A01Cu, 0x41A024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A024u;
label_41a024:
    // 0x41a024: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41a024u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41a028: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x41a028u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41a02c: 0xc105d78  jal         func_4175E0
    ctx->pc = 0x41A02Cu;
    SET_GPR_U32(ctx, 31, 0x41A034u);
    ctx->pc = 0x41A030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A02Cu;
    // 0x41a030: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4175E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4175E0u, 0x41A02Cu, 0x41A034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A034u;
label_41a034:
    // 0x41a034: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x41a034u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x41a038: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x41a038u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x41a03c: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x41a03cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x41a040: 0x3e00008  jr          $ra
    ctx->pc = 0x41A040u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41A044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41A040u;
        // 0x41a044: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41A040u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41A048u;
}
