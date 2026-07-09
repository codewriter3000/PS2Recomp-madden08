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

// Function: FUN_007f4ad0
// Address: 0x7f4ad0 - 0x7f4b70
void FUN_007f4ad0_0x7f4ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f4ad0_0x7f4ad0");
#endif

    switch (ctx->pc) {
        case 0x7f4b38u: goto label_7f4b38;
        default: break;
    }

    ctx->pc = 0x7f4ad0u;

    // 0x7f4ad0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7f4ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7f4ad4: 0xc7808154  lwc1        $f0, -0x7EAC($gp)
    ctx->pc = 0x7f4ad4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934868)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f4ad8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7f4ad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7f4adc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7f4adcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7f4ae0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f4ae0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f4ae4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7f4ae4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f4ae8: 0xe7b50028  swc1        $f21, 0x28($sp)
    ctx->pc = 0x7f4ae8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x7f4aec: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x7f4aecu;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x7f4af0: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x7f4af0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x7f4af4: 0x3442fffb  ori         $v0, $v0, 0xFFFB
    ctx->pc = 0x7f4af4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65531);
    // 0x7f4af8: 0x46006d46  mov.s       $f21, $f13
    ctx->pc = 0x7f4af8u;
    ctx->f[21] = FPU_MOV_S(ctx->f[13]);
    // 0x7f4afc: 0x46007506  mov.s       $f20, $f14
    ctx->pc = 0x7f4afcu;
    ctx->f[20] = FPU_MOV_S(ctx->f[14]);
    // 0x7f4b00: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x7f4b00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x7f4b04: 0xe61500d4  swc1        $f21, 0xD4($s0)
    ctx->pc = 0x7f4b04u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 212), bits); }
    // 0x7f4b08: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x7f4b08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x7f4b0c: 0xe61400ec  swc1        $f20, 0xEC($s0)
    ctx->pc = 0x7f4b0cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 236), bits); }
    // 0x7f4b10: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7f4b10u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x7f4b14: 0x44040800  mfc1        $a0, $f1
    ctx->pc = 0x7f4b14u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x7f4b18: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x7f4b18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x7f4b1c: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x7f4b1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
    // 0x7f4b20: 0xe60f00f0  swc1        $f15, 0xF0($s0)
    ctx->pc = 0x7f4b20u;
    { float f = ctx->f[15]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 240), bits); }
    // 0x7f4b24: 0x417c2  srl         $v0, $a0, 31
    ctx->pc = 0x7f4b24u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x7f4b28: 0xe60c00d0  swc1        $f12, 0xD0($s0)
    ctx->pc = 0x7f4b28u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 208), bits); }
    // 0x7f4b2c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x7f4b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7f4b30: 0xc1f0eaa  jal         func_7C3AA8
    ctx->pc = 0x7F4B30u;
    SET_GPR_U32(ctx, 31, 0x7F4B38u);
    ctx->pc = 0x7F4B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F4B30u;
    // 0x7f4b34: 0x42043  sra         $a0, $a0, 1 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3AA8u, 0x7F4B30u, 0x7F4B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F4B38u;
label_7f4b38:
    // 0x7f4b38: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x7f4b38u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x7f4b3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f4b3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f4b40: 0x4600a007  neg.s       $f0, $f20
    ctx->pc = 0x7f4b40u;
    ctx->f[0] = FPU_NEG_S(ctx->f[20]);
    // 0x7f4b44: 0xe61400e4  swc1        $f20, 0xE4($s0)
    ctx->pc = 0x7f4b44u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 228), bits); }
    // 0x7f4b48: 0x4615a502  mul.s       $f20, $f20, $f21
    ctx->pc = 0x7f4b48u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[21]);
    // 0x7f4b4c: 0x46150542  mul.s       $f21, $f0, $f21
    ctx->pc = 0x7f4b4cu;
    ctx->f[21] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x7f4b50: 0xe60000e8  swc1        $f0, 0xE8($s0)
    ctx->pc = 0x7f4b50u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 232), bits); }
    // 0x7f4b54: 0xe61400e0  swc1        $f20, 0xE0($s0)
    ctx->pc = 0x7f4b54u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 224), bits); }
    // 0x7f4b58: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x7f4b58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7f4b5c: 0xe61500dc  swc1        $f21, 0xDC($s0)
    ctx->pc = 0x7f4b5cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 220), bits); }
    // 0x7f4b60: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7f4b60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f4b64: 0xc7b50028  lwc1        $f21, 0x28($sp)
    ctx->pc = 0x7f4b64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x7f4b68: 0x3e00008  jr          $ra
    ctx->pc = 0x7F4B68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F4B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F4B68u;
        // 0x7f4b6c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F4B68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F4B70u;
}
