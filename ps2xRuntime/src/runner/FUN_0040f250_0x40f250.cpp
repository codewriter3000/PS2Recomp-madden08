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

// Function: FUN_0040f250
// Address: 0x40f250 - 0x40f330
void FUN_0040f250_0x40f250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0040f250_0x40f250");
#endif

    switch (ctx->pc) {
        case 0x40f288u: goto label_40f288;
        case 0x40f2a0u: goto label_40f2a0;
        default: break;
    }

    ctx->pc = 0x40f250u;

    // 0x40f250: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x40f250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x40f254: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x40f254u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x40f258: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x40f258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x40f25c: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x40f25cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x40f260: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x40f260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x40f264: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x40f264u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40f268: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x40f268u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40f26c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x40f26cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40f270: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x40f270u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x40f274: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x40f274u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40f278: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x40f278u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x40f27c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x40f27cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40f280: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x40F280u;
    SET_GPR_U32(ctx, 31, 0x40F288u);
    ctx->pc = 0x40F284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40F280u;
    // 0x40f284: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x40F280u, 0x40F288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40F288u;
label_40f288:
    // 0x40f288: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x40f288u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x40f28c: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x40f28cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x40f290: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x40f290u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40f294: 0x24a53bb0  addiu       $a1, $a1, 0x3BB0
    ctx->pc = 0x40f294u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15280));
    // 0x40f298: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x40F298u;
    SET_GPR_U32(ctx, 31, 0x40F2A0u);
    ctx->pc = 0x40F29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40F298u;
    // 0x40f29c: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x40F298u, 0x40F2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40F2A0u;
label_40f2a0:
    // 0x40f2a0: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x40f2a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x40f2a4: 0x2c62000a  sltiu       $v0, $v1, 0xA
    ctx->pc = 0x40f2a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x40f2a8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x40F2A8u;
    {
        const bool branch_taken_0x40f2a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x40F2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40F2A8u;
        // 0x40f2ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40f2a8) {
            ctx->pc = 0x40F2C4u;
            goto label_40f2c4;
        }
    }
    ctx->pc = 0x40F2B0u;
    // 0x40f2b0: 0x24020013  addiu       $v0, $zero, 0x13
    ctx->pc = 0x40f2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x40f2b4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x40F2B4u;
    {
        const bool branch_taken_0x40f2b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x40F2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40F2B4u;
        // 0x40f2b8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40f2b4) {
            ctx->pc = 0x40F2C4u;
            goto label_40f2c4;
        }
    }
    ctx->pc = 0x40F2BCu;
    // 0x40f2bc: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x40F2BCu;
    {
        const bool branch_taken_0x40f2bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x40F2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40F2BCu;
        // 0x40f2c0: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40f2bc) {
            ctx->pc = 0x40F2CCu;
            goto label_40f2cc;
        }
    }
    ctx->pc = 0x40F2C4u;
label_40f2c4:
    // 0x40f2c4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x40f2c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x40f2c8: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x40f2c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_40f2cc:
    // 0x40f2cc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x40F2CCu;
    {
        const bool branch_taken_0x40f2cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40F2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40F2CCu;
        // 0x40f2d0: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40f2cc) {
            ctx->pc = 0x40F2DCu;
            goto label_40f2dc;
        }
    }
    ctx->pc = 0x40F2D4u;
    // 0x40f2d4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x40F2D4u;
    {
        const bool branch_taken_0x40f2d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40F2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40F2D4u;
        // 0x40f2d8: 0x8c420020  lw          $v0, 0x20($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40f2d4) {
            ctx->pc = 0x40F2E0u;
            goto label_40f2e0;
        }
    }
    ctx->pc = 0x40F2DCu;
label_40f2dc:
    // 0x40f2dc: 0x8c420028  lw          $v0, 0x28($v0)
    ctx->pc = 0x40f2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_40f2e0:
    // 0x40f2e0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x40f2e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x40f2e4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x40f2e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x40f2e8: 0x0  nop
    ctx->pc = 0x40f2e8u;
    // NOP
    // 0x40f2ec: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x40f2ecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x40f2f0: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x40f2f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x40f2f4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x40f2f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x40f2f8: 0x8f8208f0  lw          $v0, 0x8F0($gp)
    ctx->pc = 0x40f2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
    // 0x40f2fc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x40f2fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x40f300: 0xc4410010  lwc1        $f1, 0x10($v0)
    ctx->pc = 0x40f300u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x40f304: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x40f304u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x40f308: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x40f308u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x40f30c: 0x0  nop
    ctx->pc = 0x40f30cu;
    // NOP
    // 0x40f310: 0x0  nop
    ctx->pc = 0x40f310u;
    // NOP
    // 0x40f314: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x40f314u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x40f318: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x40f318u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x40f31c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x40f31cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x40f320: 0xe6210000  swc1        $f1, 0x0($s1)
    ctx->pc = 0x40f320u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x40f324: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x40f324u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x40f328: 0x3e00008  jr          $ra
    ctx->pc = 0x40F328u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40F32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40F328u;
        // 0x40f32c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40F328u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40F330u;
}
