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

// Function: FUN_00476ee0
// Address: 0x476ee0 - 0x477050
void FUN_00476ee0_0x476ee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00476ee0_0x476ee0");
#endif

    switch (ctx->pc) {
        case 0x476f08u: goto label_476f08;
        case 0x476fd4u: goto label_476fd4;
        case 0x477028u: goto label_477028;
        default: break;
    }

    ctx->pc = 0x476ee0u;

    // 0x476ee0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x476ee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x476ee4: 0x8f838308  lw          $v1, -0x7CF8($gp)
    ctx->pc = 0x476ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935304)));
    // 0x476ee8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x476ee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x476eec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x476eecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x476ef0: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x476ef0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x476ef4: 0x9062002b  lbu         $v0, 0x2B($v1)
    ctx->pc = 0x476ef4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 43)));
    // 0x476ef8: 0x1040004f  beqz        $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x476EF8u;
    {
        const bool branch_taken_0x476ef8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x476EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x476EF8u;
        // 0x476efc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x476ef8) {
            ctx->pc = 0x477038u;
            goto label_477038;
        }
    }
    ctx->pc = 0x476F00u;
    // 0x476f00: 0xc12688e  jal         func_49A238
    ctx->pc = 0x476F00u;
    SET_GPR_U32(ctx, 31, 0x476F08u);
    ctx->pc = 0x476F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x476F00u;
    // 0x476f04: 0x90840001  lbu         $a0, 0x1($a0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A238u, 0x476F00u, 0x476F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x476F08u;
label_476f08:
    // 0x476f08: 0x8f838308  lw          $v1, -0x7CF8($gp)
    ctx->pc = 0x476f08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935304)));
    // 0x476f0c: 0x240503ff  addiu       $a1, $zero, 0x3FF
    ctx->pc = 0x476f0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x476f10: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x476f10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x476f14: 0x10850048  beq         $a0, $a1, . + 4 + (0x48 << 2)
    ctx->pc = 0x476F14u;
    {
        const bool branch_taken_0x476f14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x476F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x476F14u;
        // 0x476f18: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x476f14) {
            ctx->pc = 0x477038u;
            goto label_477038;
        }
    }
    ctx->pc = 0x476F1Cu;
    // 0x476f1c: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x476f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x476f20: 0x10450046  beq         $v0, $a1, . + 4 + (0x46 << 2)
    ctx->pc = 0x476F20u;
    {
        const bool branch_taken_0x476f20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x476F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x476F20u;
        // 0x476f24: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x476f20) {
            ctx->pc = 0x47703Cu;
            goto label_47703c;
        }
    }
    ctx->pc = 0x476F28u;
    // 0x476f28: 0x54c40004  bnel        $a2, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x476F28u;
    {
        const bool branch_taken_0x476f28 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 4));
        if (branch_taken_0x476f28) {
            ctx->pc = 0x476F2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x476F28u;
            // 0x476f2c: 0x8c64001c  lw          $a0, 0x1C($v1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x476F3Cu;
            goto label_476f3c;
        }
    }
    ctx->pc = 0x476F30u;
    // 0x476f30: 0x8c64000c  lw          $a0, 0xC($v1)
    ctx->pc = 0x476f30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x476f34: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x476F34u;
    {
        const bool branch_taken_0x476f34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x476F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x476F34u;
        // 0x476f38: 0x8c620004  lw          $v0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x476f34) {
            ctx->pc = 0x476F40u;
            goto label_476f40;
        }
    }
    ctx->pc = 0x476F3Cu;
label_476f3c:
    // 0x476f3c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x476f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_476f40:
    // 0x476f40: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x476F40u;
    {
        const bool branch_taken_0x476f40 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x476F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x476F40u;
        // 0x476f44: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x476f40) {
            ctx->pc = 0x476F5Cu;
            goto label_476f5c;
        }
    }
    ctx->pc = 0x476F48u;
    // 0x476f48: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x476f48u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x476f4c: 0x0  nop
    ctx->pc = 0x476f4cu;
    // NOP
    // 0x476f50: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x476f50u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x476f54: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x476F54u;
    {
        const bool branch_taken_0x476f54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x476f54) {
            ctx->pc = 0x476F74u;
            goto label_476f74;
        }
    }
    ctx->pc = 0x476F5Cu;
label_476f5c:
    // 0x476f5c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x476f5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x476f60: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x476f60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x476f64: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x476f64u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x476f68: 0x0  nop
    ctx->pc = 0x476f68u;
    // NOP
    // 0x476f6c: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x476f6cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x476f70: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x476f70u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
label_476f74:
    // 0x476f74: 0x3c013f2a  lui         $at, 0x3F2A
    ctx->pc = 0x476f74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16170 << 16));
    // 0x476f78: 0x3421c083  ori         $at, $at, 0xC083
    ctx->pc = 0x476f78u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49283);
    // 0x476f7c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x476f7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x476f80: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x476F80u;
    {
        const bool branch_taken_0x476f80 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x476F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x476F80u;
        // 0x476f84: 0x46006042  mul.s       $f1, $f12, $f0 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x476f80) {
            ctx->pc = 0x476F9Cu;
            goto label_476f9c;
        }
    }
    ctx->pc = 0x476F88u;
    // 0x476f88: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x476f88u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x476f8c: 0x0  nop
    ctx->pc = 0x476f8cu;
    // NOP
    // 0x476f90: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x476f90u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x476f94: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x476F94u;
    {
        const bool branch_taken_0x476f94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x476f94) {
            ctx->pc = 0x476FB8u;
            goto label_476fb8;
        }
    }
    ctx->pc = 0x476F9Cu;
label_476f9c:
    // 0x476f9c: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x476f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x476fa0: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x476fa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x476fa4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x476fa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x476fa8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x476fa8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x476fac: 0x0  nop
    ctx->pc = 0x476facu;
    // NOP
    // 0x476fb0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x476fb0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x476fb4: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x476fb4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_476fb8:
    // 0x476fb8: 0x3c013eaa  lui         $at, 0x3EAA
    ctx->pc = 0x476fb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16042 << 16));
    // 0x476fbc: 0x34217efa  ori         $at, $at, 0x7EFA
    ctx->pc = 0x476fbcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32506);
    // 0x476fc0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x476fc0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x476fc4: 0x0  nop
    ctx->pc = 0x476fc4u;
    // NOP
    // 0x476fc8: 0x460c0302  mul.s       $f12, $f0, $f12
    ctx->pc = 0x476fc8u;
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x476fcc: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x476FCCu;
    SET_GPR_U32(ctx, 31, 0x476FD4u);
    ctx->pc = 0x476FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x476FCCu;
    // 0x476fd0: 0x460c0b00  add.s       $f12, $f1, $f12 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[1], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x476FCCu, 0x476FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x476FD4u;
label_476fd4:
    // 0x476fd4: 0x2403003b  addiu       $v1, $zero, 0x3B
    ctx->pc = 0x476fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x476fd8: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x476fd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x476fdc: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x476fdcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x476fe0: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x476fe0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x476fe4: 0x83100a  movz        $v0, $a0, $v1
    ctx->pc = 0x476fe4u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x476fe8: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x476fe8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x476fec: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x476fecu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x476ff0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x476ff0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x476ff4: 0x2442ffc4  addiu       $v0, $v0, -0x3C
    ctx->pc = 0x476ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967236));
    // 0x476ff8: 0x24030027  addiu       $v1, $zero, 0x27
    ctx->pc = 0x476ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x476ffc: 0x451018  mult        $v0, $v0, $a1
    ctx->pc = 0x476ffcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x477000: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x477000u;
    {
        const bool branch_taken_0x477000 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x477000) {
            ctx->pc = 0x477004u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x477000u;
            // 0x477004: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x477008u;
            goto label_477008;
        }
    }
    ctx->pc = 0x477008u;
label_477008:
    // 0x477008: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x477008u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47700c: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x47700cu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x477010: 0x1012  mflo        $v0
    ctx->pc = 0x477010u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x477014: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x477014u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x477018: 0x0  nop
    ctx->pc = 0x477018u;
    // NOP
    // 0x47701c: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x47701cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x477020: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x477020u;
    SET_GPR_U32(ctx, 31, 0x477028u);
    ctx->pc = 0x477024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x477020u;
    // 0x477024: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x477020u, 0x477028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x477028u;
label_477028:
    // 0x477028: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x477028u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x47702c: 0x0  nop
    ctx->pc = 0x47702cu;
    // NOP
    // 0x477030: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x477030u;
    {
        const bool branch_taken_0x477030 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x477030) {
            ctx->pc = 0x477034u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x477030u;
            // 0x477034: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x477038u;
            goto label_477038;
        }
    }
    ctx->pc = 0x477038u;
label_477038:
    // 0x477038: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x477038u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_47703c:
    // 0x47703c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x47703cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x477040: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x477040u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x477044: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x477044u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x477048: 0x3e00008  jr          $ra
    ctx->pc = 0x477048u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47704Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x477048u;
        // 0x47704c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x477048u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x477050u;
}
