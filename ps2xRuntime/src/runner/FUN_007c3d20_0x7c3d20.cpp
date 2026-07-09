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

// Function: FUN_007c3d20
// Address: 0x7c3d20 - 0x7c3df0
void FUN_007c3d20_0x7c3d20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c3d20_0x7c3d20");
#endif

    switch (ctx->pc) {
        case 0x7c3ddcu: goto label_7c3ddc;
        default: break;
    }

    ctx->pc = 0x7c3d20u;

    // 0x7c3d20: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x7c3d20u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7c3d24: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7c3d24u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7c3d28: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7c3d28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7c3d2c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x7c3d2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c3d30: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x7c3d30u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7c3d34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c3d34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c3d38: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x7C3D38u;
    {
        const bool branch_taken_0x7c3d38 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7C3D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C3D38u;
        // 0x7c3d3c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c3d38) {
            ctx->pc = 0x7C3D50u;
            goto label_7c3d50;
        }
    }
    ctx->pc = 0x7C3D40u;
    // 0x7c3d40: 0x3c080004  lui         $t0, 0x4
    ctx->pc = 0x7c3d40u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)4 << 16));
    // 0x7c3d44: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x7c3d44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c3d48: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x7C3D48u;
    {
        const bool branch_taken_0x7c3d48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C3D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C3D48u;
        // 0x7c3d4c: 0x35080003  ori         $t0, $t0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c3d48) {
            ctx->pc = 0x7C3DD4u;
            goto label_7c3dd4;
        }
    }
    ctx->pc = 0x7C3D50u;
label_7c3d50:
    // 0x7c3d50: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7c3d50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7c3d54: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7c3d54u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7c3d58: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x7c3d58u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7c3d5c: 0x0  nop
    ctx->pc = 0x7c3d5cu;
    // NOP
    // 0x7c3d60: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x7C3D60u;
    {
        const bool branch_taken_0x7c3d60 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7C3D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C3D60u;
        // 0x7c3d64: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c3d60) {
            ctx->pc = 0x7C3D74u;
            goto label_7c3d74;
        }
    }
    ctx->pc = 0x7C3D68u;
    // 0x7c3d68: 0x3c080004  lui         $t0, 0x4
    ctx->pc = 0x7c3d68u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)4 << 16));
    // 0x7c3d6c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x7C3D6Cu;
    {
        const bool branch_taken_0x7c3d6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C3D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C3D6Cu;
        // 0x7c3d70: 0x35080003  ori         $t0, $t0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c3d6c) {
            ctx->pc = 0x7C3DD4u;
            goto label_7c3dd4;
        }
    }
    ctx->pc = 0x7C3D74u;
label_7c3d74:
    // 0x7c3d74: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x7c3d74u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x7c3d78: 0xa71023  subu        $v0, $a1, $a3
    ctx->pc = 0x7c3d78u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x7c3d7c: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x7c3d7cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x7c3d80: 0x3c030100  lui         $v1, 0x100
    ctx->pc = 0x7c3d80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)256 << 16));
    // 0x7c3d84: 0x443024  and         $a2, $v0, $a0
    ctx->pc = 0x7c3d84u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x7c3d88: 0x661823  subu        $v1, $v1, $a2
    ctx->pc = 0x7c3d88u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x7c3d8c: 0x66102a  slt         $v0, $v1, $a2
    ctx->pc = 0x7c3d8cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x7c3d90: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7C3D90u;
    {
        const bool branch_taken_0x7c3d90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c3d90) {
            ctx->pc = 0x7C3DB8u;
            goto label_7c3db8;
        }
    }
    ctx->pc = 0x7C3D98u;
    // 0x7c3d98: 0x460c0301  sub.s       $f12, $f0, $f12
    ctx->pc = 0x7c3d98u;
    ctx->f[12] = FPU_SUB_S(ctx->f[0], ctx->f[12]);
    // 0x7c3d9c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x7c3d9cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7c3da0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7c3da0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7c3da4: 0x460c0002  mul.s       $f0, $f0, $f12
    ctx->pc = 0x7c3da4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x7c3da8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7c3da8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x7c3dac: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x7c3dacu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x7c3db0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x7C3DB0u;
    {
        const bool branch_taken_0x7c3db0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C3DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C3DB0u;
        // 0x7c3db4: 0xa21021  addu        $v0, $a1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c3db0) {
            ctx->pc = 0x7C3DD0u;
            goto label_7c3dd0;
        }
    }
    ctx->pc = 0x7C3DB8u;
label_7c3db8:
    // 0x7c3db8: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x7c3db8u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7c3dbc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7c3dbcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7c3dc0: 0x460c0002  mul.s       $f0, $f0, $f12
    ctx->pc = 0x7c3dc0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x7c3dc4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7c3dc4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x7c3dc8: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x7c3dc8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x7c3dcc: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x7c3dccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
label_7c3dd0:
    // 0x7c3dd0: 0x448024  and         $s0, $v0, $a0
    ctx->pc = 0x7c3dd0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
label_7c3dd4:
    // 0x7c3dd4: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7C3DD4u;
    SET_GPR_U32(ctx, 31, 0x7C3DDCu);
    ctx->pc = 0x7C3DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C3DD4u;
    // 0x7c3dd8: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7C3DD4u, 0x7C3DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C3DDCu;
label_7c3ddc:
    // 0x7c3ddc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7c3ddcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c3de0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c3de0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c3de4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7c3de4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7c3de8: 0x3e00008  jr          $ra
    ctx->pc = 0x7C3DE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C3DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C3DE8u;
        // 0x7c3dec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C3DE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C3DF0u;
}
