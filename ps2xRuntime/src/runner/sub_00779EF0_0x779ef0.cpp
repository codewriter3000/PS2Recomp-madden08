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

// Function: sub_00779EF0
// Address: 0x779ef0 - 0x779fb8
void sub_00779EF0_0x779ef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00779EF0_0x779ef0");
#endif

    switch (ctx->pc) {
        case 0x779f2cu: goto label_779f2c;
        case 0x779f38u: goto label_779f38;
        default: break;
    }

    ctx->pc = 0x779ef0u;

    // 0x779ef0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x779ef0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x779ef4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x779ef4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x779ef8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x779ef8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x779efc: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x779efcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x779f00: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x779f00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x779f04: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x779f04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x779f08: 0xe7a0000c  swc1        $f0, 0xC($sp)
    ctx->pc = 0x779f08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x779f0c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x779f0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x779f10: 0xe7ac0000  swc1        $f12, 0x0($sp)
    ctx->pc = 0x779f10u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x779f14: 0xe7ad0004  swc1        $f13, 0x4($sp)
    ctx->pc = 0x779f14u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x779f18: 0xe7ae0010  swc1        $f14, 0x10($sp)
    ctx->pc = 0x779f18u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x779f1c: 0xe7af0014  swc1        $f15, 0x14($sp)
    ctx->pc = 0x779f1cu;
    { float f = ctx->f[15]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x779f20: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x779f20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x779f24: 0xc1fd060  jal         func_7F4180
    ctx->pc = 0x779F24u;
    SET_GPR_U32(ctx, 31, 0x779F2Cu);
    ctx->pc = 0x779F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x779F24u;
    // 0x779f28: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4180u, 0x779F24u, 0x779F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x779F2Cu;
label_779f2c:
    // 0x779f2c: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x779f2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x779f30: 0xc1fd060  jal         func_7F4180
    ctx->pc = 0x779F30u;
    SET_GPR_U32(ctx, 31, 0x779F38u);
    ctx->pc = 0x779F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x779F30u;
    // 0x779f34: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4180u, 0x779F30u, 0x779F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x779F38u;
label_779f38:
    // 0x779f38: 0xc7a4002c  lwc1        $f4, 0x2C($sp)
    ctx->pc = 0x779f38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x779f3c: 0xc7a5003c  lwc1        $f5, 0x3C($sp)
    ctx->pc = 0x779f3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x779f40: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x779f40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x779f44: 0xc7a30020  lwc1        $f3, 0x20($sp)
    ctx->pc = 0x779f44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x779f48: 0xc7a10034  lwc1        $f1, 0x34($sp)
    ctx->pc = 0x779f48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x779f4c: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x779f4cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x779f50: 0xc7a20024  lwc1        $f2, 0x24($sp)
    ctx->pc = 0x779f50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x779f54: 0x460518c2  mul.s       $f3, $f3, $f5
    ctx->pc = 0x779f54u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[5]);
    // 0x779f58: 0x46040842  mul.s       $f1, $f1, $f4
    ctx->pc = 0x779f58u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x779f5c: 0xc786d5bc  lwc1        $f6, -0x2A44($gp)
    ctx->pc = 0x779f5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294956476)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x779f60: 0x46051082  mul.s       $f2, $f2, $f5
    ctx->pc = 0x779f60u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[5]);
    // 0x779f64: 0xc787d5c0  lwc1        $f7, -0x2A40($gp)
    ctx->pc = 0x779f64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294956480)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x779f68: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x779f68u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x779f6c: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x779f6cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x779f70: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x779f70u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x779f74: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x779f74u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x779f78: 0x46060082  mul.s       $f2, $f0, $f6
    ctx->pc = 0x779f78u;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[6]);
    // 0x779f7c: 0x46023834  c.lt.s      $f7, $f2
    ctx->pc = 0x779f7cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[7], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x779f80: 0x0  nop
    ctx->pc = 0x779f80u;
    // NOP
    // 0x779f84: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x779F84u;
    {
        const bool branch_taken_0x779f84 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x779f84) {
            ctx->pc = 0x779F88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x779F84u;
            // 0x779f88: 0x46003886  mov.s       $f2, $f7 (Delay Slot)
            ctx->f[2] = FPU_MOV_S(ctx->f[7]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x779F8Cu;
            goto label_779f8c;
        }
    }
    ctx->pc = 0x779F8Cu;
label_779f8c:
    // 0x779f8c: 0xc781d5b8  lwc1        $f1, -0x2A48($gp)
    ctx->pc = 0x779f8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294956472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x779f90: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x779f90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
    // 0x779f94: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x779f94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x779f98: 0x46011080  add.s       $f2, $f2, $f1
    ctx->pc = 0x779f98u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x779f9c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x779f9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x779fa0: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x779fa0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x779fa4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x779fa4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x779fa8: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x779fa8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x779fac: 0x3e00008  jr          $ra
    ctx->pc = 0x779FACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x779FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x779FACu;
        // 0x779fb0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x779FACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x779FB4u;
    // 0x779fb4: 0x0  nop
    ctx->pc = 0x779fb4u;
    // NOP
}
