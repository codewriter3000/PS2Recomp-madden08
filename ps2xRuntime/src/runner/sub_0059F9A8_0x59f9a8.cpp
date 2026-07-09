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

// Function: sub_0059F9A8
// Address: 0x59f9a8 - 0x59fb10
void sub_0059F9A8_0x59f9a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0059F9A8_0x59f9a8");
#endif

    switch (ctx->pc) {
        case 0x59fa00u: goto label_59fa00;
        case 0x59fa18u: goto label_59fa18;
        case 0x59fa30u: goto label_59fa30;
        case 0x59fa50u: goto label_59fa50;
        case 0x59fa74u: goto label_59fa74;
        default: break;
    }

    ctx->pc = 0x59f9a8u;

    // 0x59f9a8: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x59f9a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x59f9ac: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x59f9acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x59f9b0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x59f9b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x59f9b4: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x59f9b4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59f9b8: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x59f9b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x59f9bc: 0x309500ff  andi        $s5, $a0, 0xFF
    ctx->pc = 0x59f9bcu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x59f9c0: 0x30d6ffff  andi        $s6, $a2, 0xFFFF
    ctx->pc = 0x59f9c0u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x59f9c4: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x59f9c4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x59f9c8: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x59f9c8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x59f9cc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x59f9ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59f9d0: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x59f9d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x59f9d4: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x59f9d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x59f9d8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x59f9d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59f9dc: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x59f9dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x59f9e0: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x59f9e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x59f9e4: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x59f9e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x59f9e8: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x59f9e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x59f9ec: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x59f9ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x59f9f0: 0xe7b600c0  swc1        $f22, 0xC0($sp)
    ctx->pc = 0x59f9f0u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x59f9f4: 0xe7b500b8  swc1        $f21, 0xB8($sp)
    ctx->pc = 0x59f9f4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    // 0x59f9f8: 0xc167ff0  jal         func_59FFC0
    ctx->pc = 0x59F9F8u;
    SET_GPR_U32(ctx, 31, 0x59FA00u);
    ctx->pc = 0x59F9FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59F9F8u;
    // 0x59f9fc: 0xe7b400b0  swc1        $f20, 0xB0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x59FFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59FFC0u, 0x59F9F8u, 0x59FA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59FA00u;
label_59fa00:
    // 0x59fa00: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x59fa00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x59fa04: 0x8c846fa0  lw          $a0, 0x6FA0($a0)
    ctx->pc = 0x59fa04u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906FA0u));
    // 0x59fa08: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x59fa08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59fa0c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x59fa0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59fa10: 0xc16cc7a  jal         func_5B31E8
    ctx->pc = 0x59FA10u;
    SET_GPR_U32(ctx, 31, 0x59FA18u);
    ctx->pc = 0x59FA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59FA10u;
    // 0x59fa14: 0x37a7000c  ori         $a3, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B31E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B31E8u, 0x59FA10u, 0x59FA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59FA18u;
label_59fa18:
    // 0x59fa18: 0x12c0002d  beqz        $s6, . + 4 + (0x2D << 2)
    ctx->pc = 0x59FA18u;
    {
        const bool branch_taken_0x59fa18 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x59FA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59FA18u;
        // 0x59fa1c: 0x241e0002  addiu       $fp, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59fa18) {
            ctx->pc = 0x59FAD0u;
            goto label_59fad0;
        }
    }
    ctx->pc = 0x59FA20u;
    // 0x59fa20: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x59fa20u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x59fa24: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x59fa24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x59fa28: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x59fa28u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x59fa2c: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x59fa2cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_59fa30:
    // 0x59fa30: 0x138100  sll         $s0, $s3, 4
    ctx->pc = 0x59fa30u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
    // 0x59fa34: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x59fa34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x59fa38: 0x8c846fa0  lw          $a0, 0x6FA0($a0)
    ctx->pc = 0x59fa38u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906FA0u));
    // 0x59fa3c: 0x2148821  addu        $s1, $s0, $s4
    ctx->pc = 0x59fa3cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x59fa40: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x59fa40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x59fa44: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x59fa44u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x59fa48: 0xc16c7ea  jal         func_5B1FA8
    ctx->pc = 0x59FA48u;
    SET_GPR_U32(ctx, 31, 0x59FA50u);
    ctx->pc = 0x59FA4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59FA48u;
    // 0x59fa4c: 0x9225000e  lbu         $a1, 0xE($s1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 14)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B1FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B1FA8u, 0x59FA48u, 0x59FA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59FA50u;
label_59fa50:
    // 0x59fa50: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x59fa50u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59fa54: 0x8fa7000c  lw          $a3, 0xC($sp)
    ctx->pc = 0x59fa54u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x59fa58: 0x96290004  lhu         $t1, 0x4($s1)
    ctx->pc = 0x59fa58u;
    SET_GPR_U32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x59fa5c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x59fa5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59fa60: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x59fa60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x59fa64: 0x8c846fa0  lw          $a0, 0x6FA0($a0)
    ctx->pc = 0x59fa64u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906FA0u));
    // 0x59fa68: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x59fa68u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59fa6c: 0xc16c7cc  jal         func_5B1F30
    ctx->pc = 0x59FA6Cu;
    SET_GPR_U32(ctx, 31, 0x59FA74u);
    ctx->pc = 0x59FA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59FA6Cu;
    // 0x59fa70: 0x93a60000  lbu         $a2, 0x0($sp) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B1F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B1F30u, 0x59FA6Cu, 0x59FA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59FA74u;
label_59fa74:
    // 0x59fa74: 0x165e0003  bne         $s2, $fp, . + 4 + (0x3 << 2)
    ctx->pc = 0x59FA74u;
    {
        const bool branch_taken_0x59fa74 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 30));
        ctx->pc = 0x59FA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59FA74u;
        // 0x59fa78: 0x46140500  add.s       $f20, $f0, $f20 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x59fa74) {
            ctx->pc = 0x59FA84u;
            goto label_59fa84;
        }
    }
    ctx->pc = 0x59FA7Cu;
    // 0x59fa7c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x59FA7Cu;
    {
        const bool branch_taken_0x59fa7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59FA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59FA7Cu;
        // 0x59fa80: 0xc7a00008  lwc1        $f0, 0x8($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x59fa7c) {
            ctx->pc = 0x59FA90u;
            goto label_59fa90;
        }
    }
    ctx->pc = 0x59FA84u;
label_59fa84:
    // 0x59fa84: 0x16570004  bne         $s2, $s7, . + 4 + (0x4 << 2)
    ctx->pc = 0x59FA84u;
    {
        const bool branch_taken_0x59fa84 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 23));
        ctx->pc = 0x59FA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59FA84u;
        // 0x59fa88: 0x2142821  addu        $a1, $s0, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59fa84) {
            ctx->pc = 0x59FA98u;
            goto label_59fa98;
        }
    }
    ctx->pc = 0x59FA8Cu;
    // 0x59fa8c: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x59fa8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_59fa90:
    // 0x59fa90: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x59fa90u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x59fa94: 0x2142821  addu        $a1, $s0, $s4
    ctx->pc = 0x59fa94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
label_59fa98:
    // 0x59fa98: 0x4615a528  max.s       $f20, $f20, $f21
    ctx->pc = 0x59fa98u;
    ctx->f[20] = std::max(ctx->f[20], ctx->f[21]);
    // 0x59fa9c: 0x94a3000c  lhu         $v1, 0xC($a1)
    ctx->pc = 0x59fa9cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x59faa0: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x59faa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x59faa4: 0x3053ffff  andi        $s3, $v0, 0xFFFF
    ctx->pc = 0x59faa4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x59faa8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x59faa8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x59faac: 0x0  nop
    ctx->pc = 0x59faacu;
    // NOP
    // 0x59fab0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x59fab0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x59fab4: 0x276202b  sltu        $a0, $s3, $s6
    ctx->pc = 0x59fab4u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x59fab8: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x59fab8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x59fabc: 0x46160000  add.s       $f0, $f0, $f22
    ctx->pc = 0x59fabcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[22]);
    // 0x59fac0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x59fac0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x59fac4: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x59fac4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x59fac8: 0x1480ffd9  bnez        $a0, . + 4 + (-0x27 << 2)
    ctx->pc = 0x59FAC8u;
    {
        const bool branch_taken_0x59fac8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x59FACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59FAC8u;
        // 0x59facc: 0xa4a2000c  sh          $v0, 0xC($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 12), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59fac8) {
            ctx->pc = 0x59FA30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_59fa30;
        }
    }
    ctx->pc = 0x59FAD0u;
label_59fad0:
    // 0x59fad0: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x59fad0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x59fad4: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x59fad4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x59fad8: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x59fad8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x59fadc: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x59fadcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x59fae0: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x59fae0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x59fae4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x59fae4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x59fae8: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x59fae8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x59faec: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x59faecu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x59faf0: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x59faf0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x59faf4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x59faf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x59faf8: 0xc7b600c0  lwc1        $f22, 0xC0($sp)
    ctx->pc = 0x59faf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x59fafc: 0xc7b500b8  lwc1        $f21, 0xB8($sp)
    ctx->pc = 0x59fafcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x59fb00: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x59fb00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x59fb04: 0x3e00008  jr          $ra
    ctx->pc = 0x59FB04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59FB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59FB04u;
        // 0x59fb08: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59FB04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59FB0Cu;
    // 0x59fb0c: 0x0  nop
    ctx->pc = 0x59fb0cu;
    // NOP
}
