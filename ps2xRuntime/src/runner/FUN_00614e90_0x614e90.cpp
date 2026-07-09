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

// Function: FUN_00614e90
// Address: 0x614e90 - 0x614f48
void FUN_00614e90_0x614e90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00614e90_0x614e90");
#endif

    switch (ctx->pc) {
        case 0x614ee4u: goto label_614ee4;
        case 0x614ef8u: goto label_614ef8;
        case 0x614f08u: goto label_614f08;
        case 0x614f28u: goto label_614f28;
        default: break;
    }

    ctx->pc = 0x614e90u;

    // 0x614e90: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x614e90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x614e94: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x614e94u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x614e98: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x614e98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x614e9c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x614e9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x614ea0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x614ea0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x614ea4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x614ea4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x614ea8: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x614ea8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x614eac: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x614eacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x614eb0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x614eb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x614eb4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x614eb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x614eb8: 0xc66201d8  lwc1        $f2, 0x1D8($s3)
    ctx->pc = 0x614eb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x614ebc: 0xc66001dc  lwc1        $f0, 0x1DC($s3)
    ctx->pc = 0x614ebcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 476)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x614ec0: 0xc66101e0  lwc1        $f1, 0x1E0($s3)
    ctx->pc = 0x614ec0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 480)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x614ec4: 0xe7a20000  swc1        $f2, 0x0($sp)
    ctx->pc = 0x614ec4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x614ec8: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x614ec8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x614ecc: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x614ECCu;
    {
        const bool branch_taken_0x614ecc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x614ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x614ECCu;
        // 0x614ed0: 0xe7a10008  swc1        $f1, 0x8($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x614ecc) {
            ctx->pc = 0x614EE4u;
            goto label_614ee4;
        }
    }
    ctx->pc = 0x614ED4u;
    // 0x614ed4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x614ed4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x614ed8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x614ed8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x614edc: 0xc1fce2c  jal         func_7F38B0
    ctx->pc = 0x614EDCu;
    SET_GPR_U32(ctx, 31, 0x614EE4u);
    ctx->pc = 0x614EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x614EDCu;
    // 0x614ee0: 0x3c060080  lui         $a2, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)128 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F38B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F38B0u, 0x614EDCu, 0x614EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x614EE4u;
label_614ee4:
    // 0x614ee4: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x614ee4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x614ee8: 0x269001b0  addiu       $s0, $s4, 0x1B0
    ctx->pc = 0x614ee8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    // 0x614eec: 0xc7ad0000  lwc1        $f13, 0x0($sp)
    ctx->pc = 0x614eecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x614ef0: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x614EF0u;
    SET_GPR_U32(ctx, 31, 0x614EF8u);
    ctx->pc = 0x614EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x614EF0u;
    // 0x614ef4: 0x267101b0  addiu       $s1, $s3, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x614EF0u, 0x614EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x614EF8u;
label_614ef8:
    // 0x614ef8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x614ef8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x614efc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x614efcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x614f00: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x614F00u;
    SET_GPR_U32(ctx, 31, 0x614F08u);
    ctx->pc = 0x614F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x614F00u;
    // 0x614f04: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x614F00u, 0x614F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x614F08u;
label_614f08:
    // 0x614f08: 0xc68c01cc  lwc1        $f12, 0x1CC($s4)
    ctx->pc = 0x614f08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x614f0c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x614f0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x614f10: 0xc66d01cc  lwc1        $f13, 0x1CC($s3)
    ctx->pc = 0x614f10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x614f14: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x614f14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x614f18: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x614f18u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x614f1c: 0x46000386  mov.s       $f14, $f0
    ctx->pc = 0x614f1cu;
    ctx->f[14] = FPU_MOV_S(ctx->f[0]);
    // 0x614f20: 0xc18a83a  jal         func_62A0E8
    ctx->pc = 0x614F20u;
    SET_GPR_U32(ctx, 31, 0x614F28u);
    ctx->pc = 0x614F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x614F20u;
    // 0x614f24: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62A0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62A0E8u, 0x614F20u, 0x614F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x614F28u;
label_614f28:
    // 0x614f28: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x614f28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x614f2c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x614f2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x614f30: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x614f30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x614f34: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x614f34u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x614f38: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x614f38u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x614f3c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x614f3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x614f40: 0x3e00008  jr          $ra
    ctx->pc = 0x614F40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x614F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x614F40u;
        // 0x614f44: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x614F40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x614F48u;
}
