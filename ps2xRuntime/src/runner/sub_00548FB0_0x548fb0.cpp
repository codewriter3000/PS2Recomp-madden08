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

// Function: sub_00548FB0
// Address: 0x548fb0 - 0x549088
void sub_00548FB0_0x548fb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00548FB0_0x548fb0");
#endif

    switch (ctx->pc) {
        case 0x549004u: goto label_549004;
        case 0x549060u: goto label_549060;
        default: break;
    }

    ctx->pc = 0x548fb0u;

    // 0x548fb0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x548fb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x548fb4: 0x2484000a  addiu       $a0, $a0, 0xA
    ctx->pc = 0x548fb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10));
    // 0x548fb8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x548fb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x548fbc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x548fbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x548fc0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x548fc0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x548fc4: 0xe7b60040  swc1        $f22, 0x40($sp)
    ctx->pc = 0x548fc4u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x548fc8: 0x908821  addu        $s1, $a0, $s0
    ctx->pc = 0x548fc8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x548fcc: 0xe7b50038  swc1        $f21, 0x38($sp)
    ctx->pc = 0x548fccu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x548fd0: 0x46006d86  mov.s       $f22, $f13
    ctx->pc = 0x548fd0u;
    ctx->f[22] = FPU_MOV_S(ctx->f[13]);
    // 0x548fd4: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x548fd4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x548fd8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x548fd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x548fdc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x548fdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x548fe0: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x548fe0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x548fe4: 0x3c013c00  lui         $at, 0x3C00
    ctx->pc = 0x548fe4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15360 << 16));
    // 0x548fe8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x548fe8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x548fec: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x548fecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x548ff0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x548ff0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x548ff4: 0x0  nop
    ctx->pc = 0x548ff4u;
    // NOP
    // 0x548ff8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x548ff8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x548ffc: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x548FFCu;
    SET_GPR_U32(ctx, 31, 0x549004u);
    ctx->pc = 0x549000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x548FFCu;
    // 0x549000: 0x46010542  mul.s       $f21, $f0, $f1 (Delay Slot)
    ctx->f[21] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x548FFCu, 0x549004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x549004u;
label_549004:
    // 0x549004: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x549004u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x549008: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x549008u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x54900c: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x54900cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x549010: 0x244243b0  addiu       $v0, $v0, 0x43B0
    ctx->pc = 0x549010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17328));
    // 0x549014: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x549014u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x549018: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x549018u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x54901c: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x54901cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x549020: 0xc6020000  lwc1        $f2, 0x0($s0)
    ctx->pc = 0x549020u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x549024: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x549024u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x549028: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x549028u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x54902c: 0x4614ad40  add.s       $f21, $f21, $f20
    ctx->pc = 0x54902cu;
    ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[20]);
    // 0x549030: 0x46151034  c.lt.s      $f2, $f21
    ctx->pc = 0x549030u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x549034: 0x0  nop
    ctx->pc = 0x549034u;
    // NOP
    // 0x549038: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x549038u;
    {
        const bool branch_taken_0x549038 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x549038) {
            ctx->pc = 0x54903Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x549038u;
            // 0x54903c: 0x46001546  mov.s       $f21, $f2 (Delay Slot)
            ctx->f[21] = FPU_MOV_S(ctx->f[2]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x549040u;
            goto label_549040;
        }
    }
    ctx->pc = 0x549040u;
label_549040:
    // 0x549040: 0x4616a834  c.lt.s      $f21, $f22
    ctx->pc = 0x549040u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x549044: 0x0  nop
    ctx->pc = 0x549044u;
    // NOP
    // 0x549048: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x549048u;
    {
        const bool branch_taken_0x549048 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x549048) {
            ctx->pc = 0x54904Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x549048u;
            // 0x54904c: 0x4600b546  mov.s       $f21, $f22 (Delay Slot)
            ctx->f[21] = FPU_MOV_S(ctx->f[22]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x549050u;
            goto label_549050;
        }
    }
    ctx->pc = 0x549050u;
label_549050:
    // 0x549050: 0x3c014300  lui         $at, 0x4300
    ctx->pc = 0x549050u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17152 << 16));
    // 0x549054: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x549054u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x549058: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x549058u;
    SET_GPR_U32(ctx, 31, 0x549060u);
    ctx->pc = 0x54905Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x549058u;
    // 0x54905c: 0x460cab02  mul.s       $f12, $f21, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[21], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x549058u, 0x549060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x549060u;
label_549060:
    // 0x549060: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x549060u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x549064: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x549064u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x549068: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x549068u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x54906c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x54906cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x549070: 0xc7b60040  lwc1        $f22, 0x40($sp)
    ctx->pc = 0x549070u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x549074: 0xc7b50038  lwc1        $f21, 0x38($sp)
    ctx->pc = 0x549074u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x549078: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x549078u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x54907c: 0x3e00008  jr          $ra
    ctx->pc = 0x54907Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x549080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54907Cu;
        // 0x549080: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54907Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x549084u;
    // 0x549084: 0x0  nop
    ctx->pc = 0x549084u;
    // NOP
}
