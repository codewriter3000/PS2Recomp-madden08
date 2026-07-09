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

// Function: sub_001FFBE8
// Address: 0x1ffbe8 - 0x1ffcd8
void sub_001FFBE8_0x1ffbe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FFBE8_0x1ffbe8");
#endif

    switch (ctx->pc) {
        case 0x1ffc1cu: goto label_1ffc1c;
        default: break;
    }

    ctx->pc = 0x1ffbe8u;

    // 0x1ffbe8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1ffbe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1ffbec: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x1ffbecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ffbf0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1ffbf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1ffbf4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ffbf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ffbf8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1ffbf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1ffbfc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1ffbfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ffc00: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1ffc00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ffc04: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1ffc04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1ffc08: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1ffc08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1ffc0c: 0x24a56840  addiu       $a1, $a1, 0x6840
    ctx->pc = 0x1ffc0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26688));
    // 0x1ffc10: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1ffc10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1ffc14: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FFC14u;
    SET_GPR_U32(ctx, 31, 0x1FFC1Cu);
    ctx->pc = 0x1FFC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FFC14u;
    // 0x1ffc18: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FFC14u, 0x1FFC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FFC1Cu;
label_1ffc1c:
    // 0x1ffc1c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ffc1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ffc20: 0x54800027  bnel        $a0, $zero, . + 4 + (0x27 << 2)
    ctx->pc = 0x1FFC20u;
    {
        const bool branch_taken_0x1ffc20 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ffc20) {
            ctx->pc = 0x1FFC24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FFC20u;
            // 0x1ffc24: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FFCC0u;
            goto label_1ffcc0;
        }
    }
    ctx->pc = 0x1FFC28u;
    // 0x1ffc28: 0x12200024  beqz        $s1, . + 4 + (0x24 << 2)
    ctx->pc = 0x1FFC28u;
    {
        const bool branch_taken_0x1ffc28 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FFC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFC28u;
        // 0x1ffc2c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffc28) {
            ctx->pc = 0x1FFCBCu;
            goto label_1ffcbc;
        }
    }
    ctx->pc = 0x1FFC30u;
    // 0x1ffc30: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FFC30u;
    {
        const bool branch_taken_0x1ffc30 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1FFC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFC30u;
        // 0x1ffc34: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffc30) {
            ctx->pc = 0x1FFC4Cu;
            goto label_1ffc4c;
        }
    }
    ctx->pc = 0x1FFC38u;
    // 0x1ffc38: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ffc38u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ffc3c: 0x0  nop
    ctx->pc = 0x1ffc3cu;
    // NOP
    // 0x1ffc40: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ffc40u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1ffc44: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1FFC44u;
    {
        const bool branch_taken_0x1ffc44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FFC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFC44u;
        // 0x1ffc48: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffc44) {
            ctx->pc = 0x1FFC68u;
            goto label_1ffc68;
        }
    }
    ctx->pc = 0x1FFC4Cu;
label_1ffc4c:
    // 0x1ffc4c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1ffc4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1ffc50: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1ffc50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1ffc54: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ffc54u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ffc58: 0x0  nop
    ctx->pc = 0x1ffc58u;
    // NOP
    // 0x1ffc5c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ffc5cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1ffc60: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1ffc60u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x1ffc64: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1ffc64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1ffc68:
    // 0x1ffc68: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FFC68u;
    {
        const bool branch_taken_0x1ffc68 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1FFC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFC68u;
        // 0x1ffc6c: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffc68) {
            ctx->pc = 0x1FFC84u;
            goto label_1ffc84;
        }
    }
    ctx->pc = 0x1FFC70u;
    // 0x1ffc70: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1ffc70u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ffc74: 0x0  nop
    ctx->pc = 0x1ffc74u;
    // NOP
    // 0x1ffc78: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1ffc78u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1ffc7c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1FFC7Cu;
    {
        const bool branch_taken_0x1ffc7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ffc7c) {
            ctx->pc = 0x1FFC9Cu;
            goto label_1ffc9c;
        }
    }
    ctx->pc = 0x1FFC84u;
label_1ffc84:
    // 0x1ffc84: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1ffc84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1ffc88: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1ffc88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1ffc8c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1ffc8cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ffc90: 0x0  nop
    ctx->pc = 0x1ffc90u;
    // NOP
    // 0x1ffc94: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1ffc94u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1ffc98: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1ffc98u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1ffc9c:
    // 0x1ffc9c: 0x0  nop
    ctx->pc = 0x1ffc9cu;
    // NOP
    // 0x1ffca0: 0x0  nop
    ctx->pc = 0x1ffca0u;
    // NOP
    // 0x1ffca4: 0x46010043  div.s       $f1, $f0, $f1
    ctx->pc = 0x1ffca4u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[1] = ctx->f[0] / ctx->f[1];
    // 0x1ffca8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x1ffca8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x1ffcac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1ffcacu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ffcb0: 0x0  nop
    ctx->pc = 0x1ffcb0u;
    // NOP
    // 0x1ffcb4: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1ffcb4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1ffcb8: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x1ffcb8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
label_1ffcbc:
    // 0x1ffcbc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1ffcbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1ffcc0:
    // 0x1ffcc0: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1ffcc0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ffcc4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1ffcc4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ffcc8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1ffcc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ffccc: 0x3e00008  jr          $ra
    ctx->pc = 0x1FFCCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FFCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFCCCu;
        // 0x1ffcd0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FFCCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FFCD4u;
    // 0x1ffcd4: 0x0  nop
    ctx->pc = 0x1ffcd4u;
    // NOP
}
