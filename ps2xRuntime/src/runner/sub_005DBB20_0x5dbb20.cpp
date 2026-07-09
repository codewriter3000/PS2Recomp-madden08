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

// Function: sub_005DBB20
// Address: 0x5dbb20 - 0x5dbc80
void sub_005DBB20_0x5dbb20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005DBB20_0x5dbb20");
#endif

    switch (ctx->pc) {
        case 0x5dbb50u: goto label_5dbb50;
        case 0x5dbb60u: goto label_5dbb60;
        case 0x5dbb78u: goto label_5dbb78;
        case 0x5dbb9cu: goto label_5dbb9c;
        default: break;
    }

    ctx->pc = 0x5dbb20u;

    // 0x5dbb20: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5dbb20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5dbb24: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5dbb24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5dbb28: 0xe7b50038  swc1        $f21, 0x38($sp)
    ctx->pc = 0x5dbb28u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x5dbb2c: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x5dbb2cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5dbb30: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x5dbb30u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x5dbb34: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x5dbb34u;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x5dbb38: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5dbb38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5dbb3c: 0x46006d06  mov.s       $f20, $f13
    ctx->pc = 0x5dbb3cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[13]);
    // 0x5dbb40: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5DBB40u;
    {
        const bool branch_taken_0x5dbb40 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DBB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DBB40u;
        // 0x5dbb44: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dbb40) {
            ctx->pc = 0x5DBB58u;
            goto label_5dbb58;
        }
    }
    ctx->pc = 0x5DBB48u;
    // 0x5dbb48: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5DBB48u;
    SET_GPR_U32(ctx, 31, 0x5DBB50u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5DBB48u, 0x5DBB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DBB50u;
label_5dbb50:
    // 0x5dbb50: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5DBB50u;
    {
        const bool branch_taken_0x5dbb50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DBB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DBB50u;
        // 0x5dbb54: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dbb50) {
            ctx->pc = 0x5DBB64u;
            goto label_5dbb64;
        }
    }
    ctx->pc = 0x5DBB58u;
label_5dbb58:
    // 0x5dbb58: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5DBB58u;
    SET_GPR_U32(ctx, 31, 0x5DBB60u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5DBB58u, 0x5DBB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DBB60u;
label_5dbb60:
    // 0x5dbb60: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5dbb60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5dbb64:
    // 0x5dbb64: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5dbb64u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5dbb68: 0x8c8459dc  lw          $a0, 0x59DC($a0)
    ctx->pc = 0x5dbb68u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9059DCu));
    // 0x5dbb6c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5dbb6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dbb70: 0xc11bc4e  jal         func_46F138
    ctx->pc = 0x5DBB70u;
    SET_GPR_U32(ctx, 31, 0x5DBB78u);
    ctx->pc = 0x5DBB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DBB70u;
    // 0x5dbb74: 0x2406000f  addiu       $a2, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F138u, 0x5DBB70u, 0x5DBB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DBB78u;
label_5dbb78:
    // 0x5dbb78: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5DBB78u;
    {
        const bool branch_taken_0x5dbb78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DBB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DBB78u;
        // 0x5dbb7c: 0x8f84826c  lw          $a0, -0x7D94($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dbb78) {
            ctx->pc = 0x5DBB90u;
            goto label_5dbb90;
        }
    }
    ctx->pc = 0x5DBB80u;
    // 0x5dbb80: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x5dbb80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x5dbb84: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5dbb84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5dbb88: 0x0  nop
    ctx->pc = 0x5dbb88u;
    // NOP
    // 0x5dbb8c: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x5dbb8cu;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
label_5dbb90:
    // 0x5dbb90: 0x2e050001  sltiu       $a1, $s0, 0x1
    ctx->pc = 0x5dbb90u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x5dbb94: 0xc11bc4e  jal         func_46F138
    ctx->pc = 0x5DBB94u;
    SET_GPR_U32(ctx, 31, 0x5DBB9Cu);
    ctx->pc = 0x5DBB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DBB94u;
    // 0x5dbb98: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F138u, 0x5DBB94u, 0x5DBB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DBB9Cu;
label_5dbb9c:
    // 0x5dbb9c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5DBB9Cu;
    {
        const bool branch_taken_0x5dbb9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5dbb9c) {
            ctx->pc = 0x5DBBB4u;
            goto label_5dbbb4;
        }
    }
    ctx->pc = 0x5DBBA4u;
    // 0x5dbba4: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x5dbba4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x5dbba8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5dbba8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5dbbac: 0x0  nop
    ctx->pc = 0x5dbbacu;
    // NOP
    // 0x5dbbb0: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x5dbbb0u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
label_5dbbb4:
    // 0x5dbbb4: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x5dbbb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x5dbbb8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5dbbb8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5dbbbc: 0x0  nop
    ctx->pc = 0x5dbbbcu;
    // NOP
    // 0x5dbbc0: 0x46150036  c.le.s      $f0, $f21
    ctx->pc = 0x5dbbc0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5dbbc4: 0x0  nop
    ctx->pc = 0x5dbbc4u;
    // NOP
    // 0x5dbbc8: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x5DBBC8u;
    {
        const bool branch_taken_0x5dbbc8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5DBBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DBBC8u;
        // 0x5dbbcc: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dbbc8) {
            ctx->pc = 0x5DBBE0u;
            goto label_5dbbe0;
        }
    }
    ctx->pc = 0x5DBBD0u;
    // 0x5dbbd0: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x5dbbd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x5dbbd4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5dbbd4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5dbbd8: 0x0  nop
    ctx->pc = 0x5dbbd8u;
    // NOP
    // 0x5dbbdc: 0x4600ab29  min.s       $f12, $f21, $f0
    ctx->pc = 0x5dbbdcu;
    ctx->f[12] = std::min(ctx->f[21], ctx->f[0]);
label_5dbbe0:
    // 0x5dbbe0: 0x5220000c  beql        $s1, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x5DBBE0u;
    {
        const bool branch_taken_0x5dbbe0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x5dbbe0) {
            ctx->pc = 0x5DBBE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DBBE0u;
            // 0x5dbbe4: 0x46146340  add.s       $f13, $f12, $f20 (Delay Slot)
            ctx->f[13] = FPU_ADD_S(ctx->f[12], ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DBC14u;
            goto label_5dbc14;
        }
    }
    ctx->pc = 0x5DBBE8u;
    // 0x5dbbe8: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x5dbbe8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x5dbbec: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5dbbecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5dbbf0: 0x46146341  sub.s       $f13, $f12, $f20
    ctx->pc = 0x5dbbf0u;
    ctx->f[13] = FPU_SUB_S(ctx->f[12], ctx->f[20]);
    // 0x5dbbf4: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x5dbbf4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x5dbbf8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5dbbf8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5dbbfc: 0x46006000  add.s       $f0, $f12, $f0
    ctx->pc = 0x5dbbfcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
    // 0x5dbc00: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5dbc00u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5dbc04: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5dbc04u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5dbc08: 0x46006001  sub.s       $f0, $f12, $f0
    ctx->pc = 0x5dbc08u;
    ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    // 0x5dbc0c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x5DBC0Cu;
    {
        const bool branch_taken_0x5dbc0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DBC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DBC0Cu;
        // 0x5dbc10: 0x46006b68  max.s       $f13, $f13, $f0 (Delay Slot)
        ctx->f[13] = std::max(ctx->f[13], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dbc0c) {
            ctx->pc = 0x5DBC38u;
            goto label_5dbc38;
        }
    }
    ctx->pc = 0x5DBC14u;
label_5dbc14:
    // 0x5dbc14: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x5dbc14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x5dbc18: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5dbc18u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5dbc1c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x5dbc1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x5dbc20: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5dbc20u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5dbc24: 0x46006001  sub.s       $f0, $f12, $f0
    ctx->pc = 0x5dbc24u;
    ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    // 0x5dbc28: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5dbc28u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5dbc2c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5dbc2cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5dbc30: 0x46006000  add.s       $f0, $f12, $f0
    ctx->pc = 0x5dbc30u;
    ctx->f[0] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
    // 0x5dbc34: 0x46006b69  min.s       $f13, $f13, $f0
    ctx->pc = 0x5dbc34u;
    ctx->f[13] = std::min(ctx->f[13], ctx->f[0]);
label_5dbc38:
    // 0x5dbc38: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x5dbc38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x5dbc3c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5dbc3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5dbc40: 0x0  nop
    ctx->pc = 0x5dbc40u;
    // NOP
    // 0x5dbc44: 0x460d0036  c.le.s      $f0, $f13
    ctx->pc = 0x5dbc44u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[13])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5dbc48: 0x0  nop
    ctx->pc = 0x5dbc48u;
    // NOP
    // 0x5dbc4c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x5DBC4Cu;
    {
        const bool branch_taken_0x5dbc4c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5DBC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DBC4Cu;
        // 0x5dbc50: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dbc4c) {
            ctx->pc = 0x5DBC64u;
            goto label_5dbc64;
        }
    }
    ctx->pc = 0x5DBC54u;
    // 0x5dbc54: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x5dbc54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x5dbc58: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5dbc58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5dbc5c: 0x0  nop
    ctx->pc = 0x5dbc5cu;
    // NOP
    // 0x5dbc60: 0x46006829  min.s       $f0, $f13, $f0
    ctx->pc = 0x5dbc60u;
    ctx->f[0] = std::min(ctx->f[13], ctx->f[0]);
label_5dbc64:
    // 0x5dbc64: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5dbc64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5dbc68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5dbc68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5dbc6c: 0xc7b50038  lwc1        $f21, 0x38($sp)
    ctx->pc = 0x5dbc6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5dbc70: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x5dbc70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5dbc74: 0x3e00008  jr          $ra
    ctx->pc = 0x5DBC74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DBC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DBC74u;
        // 0x5dbc78: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DBC74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DBC7Cu;
    // 0x5dbc7c: 0x0  nop
    ctx->pc = 0x5dbc7cu;
    // NOP
}
