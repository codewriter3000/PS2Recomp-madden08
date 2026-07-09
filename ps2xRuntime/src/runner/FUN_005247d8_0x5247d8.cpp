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

// Function: FUN_005247d8
// Address: 0x5247d8 - 0x5248a0
void FUN_005247d8_0x5247d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005247d8_0x5247d8");
#endif

    switch (ctx->pc) {
        case 0x5247ecu: goto label_5247ec;
        default: break;
    }

    ctx->pc = 0x5247d8u;

    // 0x5247d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5247d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5247dc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5247dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5247e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5247e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5247e4: 0xc1493c0  jal         func_524F00
    ctx->pc = 0x5247E4u;
    SET_GPR_U32(ctx, 31, 0x5247ECu);
    ctx->pc = 0x5247E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5247E4u;
    // 0x5247e8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x524F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x524F00u, 0x5247E4u, 0x5247ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5247ECu;
label_5247ec:
    // 0x5247ec: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5247ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5247f0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x5247f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x5247f4: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x5247f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x5247f8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x5247f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x5247fc: 0x10620024  beq         $v1, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x5247FCu;
    {
        const bool branch_taken_0x5247fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x524800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5247FCu;
        // 0x524800: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5247fc) {
            ctx->pc = 0x524890u;
            goto label_524890;
        }
    }
    ctx->pc = 0x524804u;
    // 0x524804: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x524804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x524808: 0x8ca40028  lw          $a0, 0x28($a1)
    ctx->pc = 0x524808u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 40)));
    // 0x52480c: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x52480cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x524810: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x524810u;
    {
        const bool branch_taken_0x524810 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x524814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x524810u;
        // 0x524814: 0x2c500001  sltiu       $s0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x524810) {
            ctx->pc = 0x52482Cu;
            goto label_52482c;
        }
    }
    ctx->pc = 0x524818u;
    // 0x524818: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x524818u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x52481c: 0x0  nop
    ctx->pc = 0x52481cu;
    // NOP
    // 0x524820: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x524820u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x524824: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x524824u;
    {
        const bool branch_taken_0x524824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x524824) {
            ctx->pc = 0x524848u;
            goto label_524848;
        }
    }
    ctx->pc = 0x52482Cu;
label_52482c:
    // 0x52482c: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x52482cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x524830: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x524830u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x524834: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x524834u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x524838: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x524838u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x52483c: 0x0  nop
    ctx->pc = 0x52483cu;
    // NOP
    // 0x524840: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x524840u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x524844: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x524844u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_524848:
    // 0x524848: 0x3c013d75  lui         $at, 0x3D75
    ctx->pc = 0x524848u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15733 << 16));
    // 0x52484c: 0x3421c28e  ori         $at, $at, 0xC28E
    ctx->pc = 0x52484cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49806);
    // 0x524850: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x524850u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x524854: 0xc4a1001c  lwc1        $f1, 0x1C($a1)
    ctx->pc = 0x524854u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x524858: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x524858u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x52485c: 0xc4a20020  lwc1        $f2, 0x20($a1)
    ctx->pc = 0x52485cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x524860: 0x46000868  max.s       $f1, $f1, $f0
    ctx->pc = 0x524860u;
    ctx->f[1] = std::max(ctx->f[1], ctx->f[0]);
    // 0x524864: 0x46020836  c.le.s      $f1, $f2
    ctx->pc = 0x524864u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x524868: 0x0  nop
    ctx->pc = 0x524868u;
    // NOP
    // 0x52486c: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x52486Cu;
    {
        const bool branch_taken_0x52486c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x524870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52486Cu;
        // 0x524870: 0xe4a1001c  swc1        $f1, 0x1C($a1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 28), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x52486c) {
            ctx->pc = 0x52488Cu;
            goto label_52488c;
        }
    }
    ctx->pc = 0x524874u;
    // 0x524874: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x524874u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x524878: 0x0  nop
    ctx->pc = 0x524878u;
    // NOP
    // 0x52487c: 0x46001032  c.eq.s      $f2, $f0
    ctx->pc = 0x52487cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x524880: 0x0  nop
    ctx->pc = 0x524880u;
    // NOP
    // 0x524884: 0x45020001  bc1fl       . + 4 + (0x1 << 2)
    ctx->pc = 0x524884u;
    {
        const bool branch_taken_0x524884 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x524884) {
            ctx->pc = 0x524888u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x524884u;
            // 0x524888: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x52488Cu;
            goto label_52488c;
        }
    }
    ctx->pc = 0x52488Cu;
label_52488c:
    // 0x52488c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x52488cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_524890:
    // 0x524890: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x524890u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x524894: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x524894u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x524898: 0x3e00008  jr          $ra
    ctx->pc = 0x524898u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52489Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x524898u;
        // 0x52489c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x524898u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5248A0u;
}
