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

// Function: sub_00624A18
// Address: 0x624a18 - 0x624b40
void sub_00624A18_0x624a18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00624A18_0x624a18");
#endif

    ctx->pc = 0x624a18u;

    // 0x624a18: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x624a18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x624a1c: 0xc4e30004  lwc1        $f3, 0x4($a3)
    ctx->pc = 0x624a1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x624a20: 0xc4c40004  lwc1        $f4, 0x4($a2)
    ctx->pc = 0x624a20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x624a24: 0xc4eb0000  lwc1        $f11, 0x0($a3)
    ctx->pc = 0x624a24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
    // 0x624a28: 0x46030a81  sub.s       $f10, $f1, $f3
    ctx->pc = 0x624a28u;
    ctx->f[10] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x624a2c: 0x46012341  sub.s       $f13, $f4, $f1
    ctx->pc = 0x624a2cu;
    ctx->f[13] = FPU_SUB_S(ctx->f[4], ctx->f[1]);
    // 0x624a30: 0xc4890000  lwc1        $f9, 0x0($a0)
    ctx->pc = 0x624a30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x624a34: 0x46041881  sub.s       $f2, $f3, $f4
    ctx->pc = 0x624a34u;
    ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[4]);
    // 0x624a38: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x624a38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x624a3c: 0xc4c50000  lwc1        $f5, 0x0($a2)
    ctx->pc = 0x624a3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x624a40: 0x46032201  sub.s       $f8, $f4, $f3
    ctx->pc = 0x624a40u;
    ctx->f[8] = FPU_SUB_S(ctx->f[4], ctx->f[3]);
    // 0x624a44: 0x460d5b02  mul.s       $f12, $f11, $f13
    ctx->pc = 0x624a44u;
    ctx->f[12] = FPU_MUL_S(ctx->f[11], ctx->f[13]);
    // 0x624a48: 0xc4a70000  lwc1        $f7, 0x0($a1)
    ctx->pc = 0x624a48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x624a4c: 0x46024882  mul.s       $f2, $f9, $f2
    ctx->pc = 0x624a4cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[9], ctx->f[2]);
    // 0x624a50: 0x46010181  sub.s       $f6, $f0, $f1
    ctx->pc = 0x624a50u;
    ctx->f[6] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x624a54: 0x460018c1  sub.s       $f3, $f3, $f0
    ctx->pc = 0x624a54u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
    // 0x624a58: 0x46040101  sub.s       $f4, $f0, $f4
    ctx->pc = 0x624a58u;
    ctx->f[4] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x624a5c: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x624a5cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x624a60: 0x460a2802  mul.s       $f0, $f5, $f10
    ctx->pc = 0x624a60u;
    ctx->f[0] = FPU_MUL_S(ctx->f[5], ctx->f[10]);
    // 0x624a64: 0x460c1080  add.s       $f2, $f2, $f12
    ctx->pc = 0x624a64u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[12]);
    // 0x624a68: 0x46012842  mul.s       $f1, $f5, $f1
    ctx->pc = 0x624a68u;
    ctx->f[1] = FPU_MUL_S(ctx->f[5], ctx->f[1]);
    // 0x624a6c: 0x46065982  mul.s       $f6, $f11, $f6
    ctx->pc = 0x624a6cu;
    ctx->f[6] = FPU_MUL_S(ctx->f[11], ctx->f[6]);
    // 0x624a70: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x624a70u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x624a74: 0x460a3a82  mul.s       $f10, $f7, $f10
    ctx->pc = 0x624a74u;
    ctx->f[10] = FPU_MUL_S(ctx->f[7], ctx->f[10]);
    // 0x624a78: 0x46083a02  mul.s       $f8, $f7, $f8
    ctx->pc = 0x624a78u;
    ctx->f[8] = FPU_MUL_S(ctx->f[7], ctx->f[8]);
    // 0x624a7c: 0x46044802  mul.s       $f0, $f9, $f4
    ctx->pc = 0x624a7cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[9], ctx->f[4]);
    // 0x624a80: 0x46032942  mul.s       $f5, $f5, $f3
    ctx->pc = 0x624a80u;
    ctx->f[5] = FPU_MUL_S(ctx->f[5], ctx->f[3]);
    // 0x624a84: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x624a84u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x624a88: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x624a88u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x624a8c: 0x46054200  add.s       $f8, $f8, $f5
    ctx->pc = 0x624a8cu;
    ctx->f[8] = FPU_ADD_S(ctx->f[8], ctx->f[5]);
    // 0x624a90: 0x460a3180  add.s       $f6, $f6, $f10
    ctx->pc = 0x624a90u;
    ctx->f[6] = FPU_ADD_S(ctx->f[6], ctx->f[10]);
    // 0x624a94: 0x46034a42  mul.s       $f9, $f9, $f3
    ctx->pc = 0x624a94u;
    ctx->f[9] = FPU_MUL_S(ctx->f[9], ctx->f[3]);
    // 0x624a98: 0x460d39c2  mul.s       $f7, $f7, $f13
    ctx->pc = 0x624a98u;
    ctx->f[7] = FPU_MUL_S(ctx->f[7], ctx->f[13]);
    // 0x624a9c: 0x46045ac2  mul.s       $f11, $f11, $f4
    ctx->pc = 0x624a9cu;
    ctx->f[11] = FPU_MUL_S(ctx->f[11], ctx->f[4]);
    // 0x624aa0: 0x46026036  c.le.s      $f12, $f2
    ctx->pc = 0x624aa0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x624aa4: 0x46093180  add.s       $f6, $f6, $f9
    ctx->pc = 0x624aa4u;
    ctx->f[6] = FPU_ADD_S(ctx->f[6], ctx->f[9]);
    // 0x624aa8: 0x46070840  add.s       $f1, $f1, $f7
    ctx->pc = 0x624aa8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[7]);
    // 0x624aac: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x624AACu;
    {
        const bool branch_taken_0x624aac = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x624AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x624AACu;
        // 0x624ab0: 0x460b4200  add.s       $f8, $f8, $f11 (Delay Slot)
        ctx->f[8] = FPU_ADD_S(ctx->f[8], ctx->f[11]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x624aac) {
            ctx->pc = 0x624AE4u;
            goto label_624ae4;
        }
    }
    ctx->pc = 0x624AB4u;
    // 0x624ab4: 0x46016036  c.le.s      $f12, $f1
    ctx->pc = 0x624ab4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x624ab8: 0x0  nop
    ctx->pc = 0x624ab8u;
    // NOP
    // 0x624abc: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x624ABCu;
    {
        const bool branch_taken_0x624abc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x624abc) {
            ctx->pc = 0x624AE4u;
            goto label_624ae4;
        }
    }
    ctx->pc = 0x624AC4u;
    // 0x624ac4: 0x46086036  c.le.s      $f12, $f8
    ctx->pc = 0x624ac4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[8])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x624ac8: 0x0  nop
    ctx->pc = 0x624ac8u;
    // NOP
    // 0x624acc: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x624ACCu;
    {
        const bool branch_taken_0x624acc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x624acc) {
            ctx->pc = 0x624AE4u;
            goto label_624ae4;
        }
    }
    ctx->pc = 0x624AD4u;
    // 0x624ad4: 0x46066036  c.le.s      $f12, $f6
    ctx->pc = 0x624ad4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[6])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x624ad8: 0x0  nop
    ctx->pc = 0x624ad8u;
    // NOP
    // 0x624adc: 0x45010013  bc1t        . + 4 + (0x13 << 2)
    ctx->pc = 0x624ADCu;
    {
        const bool branch_taken_0x624adc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x624adc) {
            ctx->pc = 0x624B2Cu;
            goto label_624b2c;
        }
    }
    ctx->pc = 0x624AE4u;
label_624ae4:
    // 0x624ae4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x624ae4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x624ae8: 0x0  nop
    ctx->pc = 0x624ae8u;
    // NOP
    // 0x624aec: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x624aecu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x624af0: 0x0  nop
    ctx->pc = 0x624af0u;
    // NOP
    // 0x624af4: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x624AF4u;
    {
        const bool branch_taken_0x624af4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x624af4) {
            ctx->pc = 0x624B34u;
            goto label_624b34;
        }
    }
    ctx->pc = 0x624AFCu;
    // 0x624afc: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x624afcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x624b00: 0x0  nop
    ctx->pc = 0x624b00u;
    // NOP
    // 0x624b04: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x624B04u;
    {
        const bool branch_taken_0x624b04 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x624b04) {
            ctx->pc = 0x624B34u;
            goto label_624b34;
        }
    }
    ctx->pc = 0x624B0Cu;
    // 0x624b0c: 0x46004036  c.le.s      $f8, $f0
    ctx->pc = 0x624b0cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[8], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x624b10: 0x0  nop
    ctx->pc = 0x624b10u;
    // NOP
    // 0x624b14: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x624B14u;
    {
        const bool branch_taken_0x624b14 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x624b14) {
            ctx->pc = 0x624B34u;
            goto label_624b34;
        }
    }
    ctx->pc = 0x624B1Cu;
    // 0x624b1c: 0x46003036  c.le.s      $f6, $f0
    ctx->pc = 0x624b1cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[6], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x624b20: 0x0  nop
    ctx->pc = 0x624b20u;
    // NOP
    // 0x624b24: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x624B24u;
    {
        const bool branch_taken_0x624b24 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x624b24) {
            ctx->pc = 0x624B34u;
            goto label_624b34;
        }
    }
    ctx->pc = 0x624B2Cu;
label_624b2c:
    // 0x624b2c: 0x3e00008  jr          $ra
    ctx->pc = 0x624B2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x624B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x624B2Cu;
        // 0x624b30: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x624B2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x624B34u;
label_624b34:
    // 0x624b34: 0x3e00008  jr          $ra
    ctx->pc = 0x624B34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x624B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x624B34u;
        // 0x624b38: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x624B34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x624B3Cu;
    // 0x624b3c: 0x0  nop
    ctx->pc = 0x624b3cu;
    // NOP
}
