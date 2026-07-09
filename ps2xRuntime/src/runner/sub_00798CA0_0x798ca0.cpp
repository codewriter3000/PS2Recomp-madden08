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

// Function: sub_00798CA0
// Address: 0x798ca0 - 0x798dc8
void sub_00798CA0_0x798ca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00798CA0_0x798ca0");
#endif

    switch (ctx->pc) {
        case 0x798cecu: goto label_798cec;
        case 0x798d10u: goto label_798d10;
        case 0x798d1cu: goto label_798d1c;
        case 0x798d88u: goto label_798d88;
        case 0x798da4u: goto label_798da4;
        case 0x798dacu: goto label_798dac;
        default: break;
    }

    ctx->pc = 0x798ca0u;

    // 0x798ca0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x798ca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x798ca4: 0x2402005c  addiu       $v0, $zero, 0x5C
    ctx->pc = 0x798ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    // 0x798ca8: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x798ca8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x798cac: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x798cacu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x798cb0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x798cb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x798cb4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x798cb4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x798cb8: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x798cb8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x798cbc: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x798cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x798cc0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x798cc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x798cc4: 0x8c620a34  lw          $v0, 0xA34($v1)
    ctx->pc = 0x798cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x950A34u));
    // 0x798cc8: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x798cc8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x798ccc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x798cccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x798cd0: 0x4500002f  bc1f        . + 4 + (0x2F << 2)
    ctx->pc = 0x798CD0u;
    {
        const bool branch_taken_0x798cd0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x798CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798CD0u;
        // 0x798cd4: 0x448021  addu        $s0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x798cd0) {
            ctx->pc = 0x798D90u;
            goto label_798d90;
        }
    }
    ctx->pc = 0x798CD8u;
    // 0x798cd8: 0x8e020054  lw          $v0, 0x54($s0)
    ctx->pc = 0x798cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x798cdc: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x798CDCu;
    {
        const bool branch_taken_0x798cdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x798CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798CDCu;
        // 0x798ce0: 0x3c030095  lui         $v1, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x798cdc) {
            ctx->pc = 0x798D20u;
            goto label_798d20;
        }
    }
    ctx->pc = 0x798CE4u;
    // 0x798ce4: 0xc1e4c2c  jal         func_7930B0
    ctx->pc = 0x798CE4u;
    SET_GPR_U32(ctx, 31, 0x798CECu);
    ctx->pc = 0x798CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x798CE4u;
    // 0x798ce8: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7930B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7930B0u, 0x798CE4u, 0x798CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x798CECu;
label_798cec:
    // 0x798cec: 0xae020054  sw          $v0, 0x54($s0)
    ctx->pc = 0x798cecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 2));
    // 0x798cf0: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x798cf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x798cf4: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x798cf4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x798cf8: 0x8e020054  lw          $v0, 0x54($s0)
    ctx->pc = 0x798cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x798cfc: 0xa4440018  sh          $a0, 0x18($v0)
    ctx->pc = 0x798cfcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 24), (uint16_t)GPR_U32(ctx, 4));
    // 0x798d00: 0x8e030054  lw          $v1, 0x54($s0)
    ctx->pc = 0x798d00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x798d04: 0xa060001a  sb          $zero, 0x1A($v1)
    ctx->pc = 0x798d04u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 26), (uint8_t)GPR_U32(ctx, 0));
    // 0x798d08: 0xc1e715e  jal         func_79C578
    ctx->pc = 0x798D08u;
    SET_GPR_U32(ctx, 31, 0x798D10u);
    ctx->pc = 0x798D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x798D08u;
    // 0x798d0c: 0x8e040054  lw          $a0, 0x54($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79C578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79C578u, 0x798D08u, 0x798D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x798D10u;
label_798d10:
    // 0x798d10: 0x8e050054  lw          $a1, 0x54($s0)
    ctx->pc = 0x798d10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x798d14: 0xc1e6f34  jal         func_79BCD0
    ctx->pc = 0x798D14u;
    SET_GPR_U32(ctx, 31, 0x798D1Cu);
    ctx->pc = 0x798D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x798D14u;
    // 0x798d18: 0x26040040  addiu       $a0, $s0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79BCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79BCD0u, 0x798D14u, 0x798D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x798D1Cu;
label_798d1c:
    // 0x798d1c: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x798d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
label_798d20:
    // 0x798d20: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x798d20u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x798d24: 0x246301f8  addiu       $v1, $v1, 0x1F8
    ctx->pc = 0x798d24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 504));
    // 0x798d28: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x798d28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x798d2c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x798d2cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x798d30: 0x94640026  lhu         $a0, 0x26($v1)
    ctx->pc = 0x798d30u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 38)));
    // 0x798d34: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x798d34u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x798d38: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x798d38u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x798d3c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x798d3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x798d40: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x798d40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x798d44: 0x4600a302  mul.s       $f12, $f20, $f0
    ctx->pc = 0x798d44u;
    ctx->f[12] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x798d48: 0x46016034  c.lt.s      $f12, $f1
    ctx->pc = 0x798d48u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x798d4c: 0x0  nop
    ctx->pc = 0x798d4cu;
    // NOP
    // 0x798d50: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x798D50u;
    {
        const bool branch_taken_0x798d50 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x798D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798D50u;
        // 0x798d54: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x798d50) {
            ctx->pc = 0x798D60u;
            goto label_798d60;
        }
    }
    ctx->pc = 0x798D58u;
    // 0x798d58: 0x3c01bf00  lui         $at, 0xBF00
    ctx->pc = 0x798d58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48896 << 16));
    // 0x798d5c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x798d5cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_798d60:
    // 0x798d60: 0x460c1080  add.s       $f2, $f2, $f12
    ctx->pc = 0x798d60u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[12]);
    // 0x798d64: 0x46001124  .word       0x46001124                   # cvt.w.s     $f4, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x798d64u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x798d68: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x798d68u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x798d6c: 0x211c0  sll         $v0, $v0, 7
    ctx->pc = 0x798d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 7));
    // 0x798d70: 0x24030100  addiu       $v1, $zero, 0x100
    ctx->pc = 0x798d70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x798d74: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x798d74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x798d78: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x798d78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x798d7c: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x798d7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x798d80: 0xc1e716a  jal         func_79C5A8
    ctx->pc = 0x798D80u;
    SET_GPR_U32(ctx, 31, 0x798D88u);
    ctx->pc = 0x798D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x798D80u;
    // 0x798d84: 0x8e040054  lw          $a0, 0x54($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79C5A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79C5A8u, 0x798D80u, 0x798D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x798D88u;
label_798d88:
    // 0x798d88: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x798D88u;
    {
        const bool branch_taken_0x798d88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x798D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798D88u;
        // 0x798d8c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x798d88) {
            ctx->pc = 0x798DB4u;
            goto label_798db4;
        }
    }
    ctx->pc = 0x798D90u;
label_798d90:
    // 0x798d90: 0x8e050054  lw          $a1, 0x54($s0)
    ctx->pc = 0x798d90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x798d94: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x798D94u;
    {
        const bool branch_taken_0x798d94 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x798d94) {
            ctx->pc = 0x798D98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x798D94u;
            // 0x798d98: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x798DB4u;
            goto label_798db4;
        }
    }
    ctx->pc = 0x798D9Cu;
    // 0x798d9c: 0xc1e6f4e  jal         func_79BD38
    ctx->pc = 0x798D9Cu;
    SET_GPR_U32(ctx, 31, 0x798DA4u);
    ctx->pc = 0x798DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x798D9Cu;
    // 0x798da0: 0x26040040  addiu       $a0, $s0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79BD38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79BD38u, 0x798D9Cu, 0x798DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x798DA4u;
label_798da4:
    // 0x798da4: 0xc1e4cba  jal         func_7932E8
    ctx->pc = 0x798DA4u;
    SET_GPR_U32(ctx, 31, 0x798DACu);
    ctx->pc = 0x798DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x798DA4u;
    // 0x798da8: 0x8e040054  lw          $a0, 0x54($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7932E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7932E8u, 0x798DA4u, 0x798DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x798DACu;
label_798dac:
    // 0x798dac: 0xae000054  sw          $zero, 0x54($s0)
    ctx->pc = 0x798dacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 0));
    // 0x798db0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x798db0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_798db4:
    // 0x798db4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x798db4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x798db8: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x798db8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x798dbc: 0x3e00008  jr          $ra
    ctx->pc = 0x798DBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x798DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798DBCu;
        // 0x798dc0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x798DBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x798DC4u;
    // 0x798dc4: 0x0  nop
    ctx->pc = 0x798dc4u;
    // NOP
}
