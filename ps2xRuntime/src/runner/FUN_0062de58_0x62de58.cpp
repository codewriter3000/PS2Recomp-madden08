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

// Function: FUN_0062de58
// Address: 0x62de58 - 0x62df64
void FUN_0062de58_0x62de58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0062de58_0x62de58");
#endif

    switch (ctx->pc) {
        case 0x62dea8u: goto label_62dea8;
        case 0x62deb0u: goto label_62deb0;
        case 0x62deb8u: goto label_62deb8;
        case 0x62dec8u: goto label_62dec8;
        case 0x62dee8u: goto label_62dee8;
        case 0x62def4u: goto label_62def4;
        default: break;
    }

    ctx->pc = 0x62de58u;

    // 0x62de58: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x62de58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x62de5c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x62de5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x62de60: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x62de60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x62de64: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x62de64u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62de68: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x62de68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x62de6c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x62de6cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62de70: 0xe7b50098  swc1        $f21, 0x98($sp)
    ctx->pc = 0x62de70u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    // 0x62de74: 0x3c150010  lui         $s5, 0x10
    ctx->pc = 0x62de74u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)16 << 16));
    // 0x62de78: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x62de78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x62de7c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x62de7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x62de80: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x62de80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x62de84: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x62de84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x62de88: 0xe7b40090  swc1        $f20, 0x90($sp)
    ctx->pc = 0x62de88u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x62de8c: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x62de8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x62de90: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x62de90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x62de94: 0xc4a001b4  lwc1        $f0, 0x1B4($a1)
    ctx->pc = 0x62de94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62de98: 0xc4a101b0  lwc1        $f1, 0x1B0($a1)
    ctx->pc = 0x62de98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62de9c: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x62de9cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x62dea0: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x62dea0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x62dea4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x62dea4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_62dea8:
    // 0x62dea8: 0x26530001  addiu       $s3, $s2, 0x1
    ctx->pc = 0x62dea8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x62deac: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x62deacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_62deb0:
    // 0x62deb0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x62DEB0u;
    SET_GPR_U32(ctx, 31, 0x62DEB8u);
    ctx->pc = 0x62DEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62DEB0u;
    // 0x62deb4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x62DEB0u, 0x62DEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62DEB8u;
label_62deb8:
    // 0x62deb8: 0x245001b0  addiu       $s0, $v0, 0x1B0
    ctx->pc = 0x62deb8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
    // 0x62debc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x62debcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62dec0: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x62DEC0u;
    SET_GPR_U32(ctx, 31, 0x62DEC8u);
    ctx->pc = 0x62DEC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62DEC0u;
    // 0x62dec4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x62DEC0u, 0x62DEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62DEC8u;
label_62dec8:
    // 0x62dec8: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x62dec8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x62decc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x62deccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62ded0: 0x4615a034  c.lt.s      $f20, $f21
    ctx->pc = 0x62ded0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62ded4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x62ded4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x62ded8: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x62DED8u;
    {
        const bool branch_taken_0x62ded8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62DEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62DED8u;
        // 0x62dedc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62ded8) {
            ctx->pc = 0x62DF14u;
            goto label_62df14;
        }
    }
    ctx->pc = 0x62DEE0u;
    // 0x62dee0: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x62DEE0u;
    SET_GPR_U32(ctx, 31, 0x62DEE8u);
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x62DEE0u, 0x62DEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62DEE8u;
label_62dee8:
    // 0x62dee8: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x62dee8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x62deec: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x62DEECu;
    SET_GPR_U32(ctx, 31, 0x62DEF4u);
    ctx->pc = 0x62DEF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62DEECu;
    // 0x62def0: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x62DEECu, 0x62DEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62DEF4u;
label_62def4:
    // 0x62def4: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x62def4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x62def8: 0x4614a841  sub.s       $f1, $f21, $f20
    ctx->pc = 0x62def8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[21], ctx->f[20]);
    // 0x62defc: 0x214c3  sra         $v0, $v0, 19
    ctx->pc = 0x62defcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 19));
    // 0x62df00: 0x3042001c  andi        $v0, $v0, 0x1C
    ctx->pc = 0x62df00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)28);
    // 0x62df04: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x62df04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x62df08: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x62df08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62df0c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x62df0cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x62df10: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x62df10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_62df14:
    // 0x62df14: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x62df14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x62df18: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x62df18u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x62df1c: 0x2e23000b  sltiu       $v1, $s1, 0xB
    ctx->pc = 0x62df1cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x62df20: 0x1460ffe3  bnez        $v1, . + 4 + (-0x1D << 2)
    ctx->pc = 0x62DF20u;
    {
        const bool branch_taken_0x62df20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x62DF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62DF20u;
        // 0x62df24: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62df20) {
            ctx->pc = 0x62DEB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_62deb0;
        }
    }
    ctx->pc = 0x62DF28u;
    // 0x62df28: 0x327200ff  andi        $s2, $s3, 0xFF
    ctx->pc = 0x62df28u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x62df2c: 0x2e420002  sltiu       $v0, $s2, 0x2
    ctx->pc = 0x62df2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x62df30: 0x1440ffdd  bnez        $v0, . + 4 + (-0x23 << 2)
    ctx->pc = 0x62DF30u;
    {
        const bool branch_taken_0x62df30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x62DF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62DF30u;
        // 0x62df34: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62df30) {
            ctx->pc = 0x62DEA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_62dea8;
        }
    }
    ctx->pc = 0x62DF38u;
    // 0x62df38: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x62df38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x62df3c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x62df3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x62df40: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x62df40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x62df44: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x62df44u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x62df48: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x62df48u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x62df4c: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x62df4cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x62df50: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x62df50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x62df54: 0xc7b50098  lwc1        $f21, 0x98($sp)
    ctx->pc = 0x62df54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x62df58: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x62df58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x62df5c: 0x3e00008  jr          $ra
    ctx->pc = 0x62DF5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x62DF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62DF5Cu;
        // 0x62df60: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x62DF5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x62DF64u;
}
