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

// Function: sub_00728DD0
// Address: 0x728dd0 - 0x728ed0
void sub_00728DD0_0x728dd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00728DD0_0x728dd0");
#endif

    switch (ctx->pc) {
        case 0x728e28u: goto label_728e28;
        case 0x728e30u: goto label_728e30;
        case 0x728e3cu: goto label_728e3c;
        case 0x728e60u: goto label_728e60;
        case 0x728e80u: goto label_728e80;
        default: break;
    }

    ctx->pc = 0x728dd0u;

    // 0x728dd0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x728dd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x728dd4: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x728dd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x728dd8: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x728dd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x728ddc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x728ddcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x728de0: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x728de0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x728de4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x728de4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x728de8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x728de8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x728dec: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x728decu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x728df0: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x728df0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x728df4: 0xe7b40090  swc1        $f20, 0x90($sp)
    ctx->pc = 0x728df4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x728df8: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x728df8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x728dfc: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x728dfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x728e00: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x728e00u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x728e04: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x728e04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x728e08: 0xc64001b0  lwc1        $f0, 0x1B0($s2)
    ctx->pc = 0x728e08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x728e0c: 0xc64101b4  lwc1        $f1, 0x1B4($s2)
    ctx->pc = 0x728e0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x728e10: 0x92420001  lbu         $v0, 0x1($s2)
    ctx->pc = 0x728e10u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x728e14: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x728e14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x728e18: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x728e18u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x728e1c: 0x38540001  xori        $s4, $v0, 0x1
    ctx->pc = 0x728e1cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x728e20: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x728e20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x728e24: 0x0  nop
    ctx->pc = 0x728e24u;
    // NOP
label_728e28:
    // 0x728e28: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x728E28u;
    SET_GPR_U32(ctx, 31, 0x728E30u);
    ctx->pc = 0x728E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x728E28u;
    // 0x728e2c: 0x3225ffff  andi        $a1, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x728E28u, 0x728E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x728E30u;
label_728e30:
    // 0x728e30: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x728e30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x728e34: 0xc181888  jal         func_606220
    ctx->pc = 0x728E34u;
    SET_GPR_U32(ctx, 31, 0x728E3Cu);
    ctx->pc = 0x728E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x728E34u;
    // 0x728e38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606220u, 0x728E34u, 0x728E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x728E3Cu;
label_728e3c:
    // 0x728e3c: 0x54400014  bnel        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x728E3Cu;
    {
        const bool branch_taken_0x728e3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x728e3c) {
            ctx->pc = 0x728E40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x728E3Cu;
            // 0x728e40: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x728E90u;
            goto label_728e90;
        }
    }
    ctx->pc = 0x728E44u;
    // 0x728e44: 0xc60001b0  lwc1        $f0, 0x1B0($s0)
    ctx->pc = 0x728e44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x728e48: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x728e48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x728e4c: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x728e4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x728e50: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x728e50u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x728e54: 0xc60101b4  lwc1        $f1, 0x1B4($s0)
    ctx->pc = 0x728e54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x728e58: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x728E58u;
    SET_GPR_U32(ctx, 31, 0x728E60u);
    ctx->pc = 0x728E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x728E58u;
    // 0x728e5c: 0xe7a10014  swc1        $f1, 0x14($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x728E58u, 0x728E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x728E60u;
label_728e60:
    // 0x728e60: 0x4614a042  mul.s       $f1, $f20, $f20
    ctx->pc = 0x728e60u;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[20]);
    // 0x728e64: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x728e64u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x728e68: 0x0  nop
    ctx->pc = 0x728e68u;
    // NOP
    // 0x728e6c: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x728E6Cu;
    {
        const bool branch_taken_0x728e6c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x728E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728E6Cu;
        // 0x728e70: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x728e6c) {
            ctx->pc = 0x728E8Cu;
            goto label_728e8c;
        }
    }
    ctx->pc = 0x728E74u;
    // 0x728e74: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x728e74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x728e78: 0xc18bbd8  jal         func_62EF60
    ctx->pc = 0x728E78u;
    SET_GPR_U32(ctx, 31, 0x728E80u);
    ctx->pc = 0x728E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x728E78u;
    // 0x728e7c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EF60u, 0x728E78u, 0x728E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x728E80u;
label_728e80:
    // 0x728e80: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x728E80u;
    {
        const bool branch_taken_0x728e80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x728E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728E80u;
        // 0x728e84: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x728e80) {
            ctx->pc = 0x728E8Cu;
            goto label_728e8c;
        }
    }
    ctx->pc = 0x728E88u;
    // 0x728e88: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x728e88u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_728e8c:
    // 0x728e8c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x728e8cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_728e90:
    // 0x728e90: 0x2e22000b  sltiu       $v0, $s1, 0xB
    ctx->pc = 0x728e90u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x728e94: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x728E94u;
    {
        const bool branch_taken_0x728e94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x728E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728E94u;
        // 0x728e98: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x728e94) {
            ctx->pc = 0x728E28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_728e28;
        }
    }
    ctx->pc = 0x728E9Cu;
    // 0x728e9c: 0x275102b  sltu        $v0, $s3, $s5
    ctx->pc = 0x728e9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x728ea0: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x728ea0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x728ea4: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x728ea4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x728ea8: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x728ea8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x728eac: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x728eacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x728eb0: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x728eb0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x728eb4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x728eb4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x728eb8: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x728eb8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x728ebc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x728ebcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x728ec0: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x728ec0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x728ec4: 0x3e00008  jr          $ra
    ctx->pc = 0x728EC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x728EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x728EC4u;
        // 0x728ec8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x728EC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x728ECCu;
    // 0x728ecc: 0x0  nop
    ctx->pc = 0x728eccu;
    // NOP
}
