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

// Function: FUN_006ece58
// Address: 0x6ece58 - 0x6ecfa8
void FUN_006ece58_0x6ece58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ece58_0x6ece58");
#endif

    switch (ctx->pc) {
        case 0x6ecea8u: goto label_6ecea8;
        case 0x6ecf04u: goto label_6ecf04;
        case 0x6ecf40u: goto label_6ecf40;
        default: break;
    }

    ctx->pc = 0x6ece58u;

    // 0x6ece58: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6ece58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6ece5c: 0x8f89c6b8  lw          $t1, -0x3948($gp)
    ctx->pc = 0x6ece5cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952632)));
    // 0x6ece60: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6ece60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6ece64: 0x24a8000b  addiu       $t0, $a1, 0xB
    ctx->pc = 0x6ece64u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), 11));
    // 0x6ece68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6ece68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6ece6c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6ece6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ece70: 0x3c013f2a  lui         $at, 0x3F2A
    ctx->pc = 0x6ece70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16170 << 16));
    // 0x6ece74: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x6ece74u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x6ece78: 0x44813000  mtc1        $at, $f6
    ctx->pc = 0x6ece78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x6ece7c: 0x2407002c  addiu       $a3, $zero, 0x2C
    ctx->pc = 0x6ece7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x6ece80: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x6ece80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
    // 0x6ece84: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x6ece84u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x6ece88: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x6ece88u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x6ece8c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x6ece8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ece90: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x6ece90u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x6ece94: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x6ece94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x6ece98: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x6ece98u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x6ece9c: 0x3c01c140  lui         $at, 0xC140
    ctx->pc = 0x6ece9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49472 << 16));
    // 0x6ecea0: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x6ecea0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x6ecea4: 0x0  nop
    ctx->pc = 0x6ecea4u;
    // NOP
label_6ecea8:
    // 0x6ecea8: 0x90c30000  lbu         $v1, 0x0($a2)
    ctx->pc = 0x6ecea8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x6eceac: 0x672018  mult        $a0, $v1, $a3
    ctx->pc = 0x6eceacu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x6eceb0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x6eceb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x6eceb4: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x6eceb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x6eceb8: 0x891021  addu        $v0, $a0, $t1
    ctx->pc = 0x6eceb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
    // 0x6ecebc: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x6ecebcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6ecec0: 0x46060842  mul.s       $f1, $f1, $f6
    ctx->pc = 0x6ecec0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[6]);
    // 0x6ecec4: 0xe4610000  swc1        $f1, 0x0($v1)
    ctx->pc = 0x6ecec4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x6ecec8: 0x46040842  mul.s       $f1, $f1, $f4
    ctx->pc = 0x6ecec8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x6ececc: 0x90c20000  lbu         $v0, 0x0($a2)
    ctx->pc = 0x6ececcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x6eced0: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x6eced0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x6eced4: 0x472018  mult        $a0, $v0, $a3
    ctx->pc = 0x6eced4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x6eced8: 0x891021  addu        $v0, $a0, $t1
    ctx->pc = 0x6eced8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
    // 0x6ecedc: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x6ecedcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6ecee0: 0xc8202a  slt         $a0, $a2, $t0
    ctx->pc = 0x6ecee0u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x6ecee4: 0xe4610000  swc1        $f1, 0x0($v1)
    ctx->pc = 0x6ecee4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x6ecee8: 0x46050000  add.s       $f0, $f0, $f5
    ctx->pc = 0x6ecee8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[5]);
    // 0x6eceec: 0x46020029  min.s       $f0, $f0, $f2
    ctx->pc = 0x6eceecu;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[2]);
    // 0x6ecef0: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x6ecef0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x6ecef4: 0x1480ffec  bnez        $a0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x6ECEF4u;
    {
        const bool branch_taken_0x6ecef4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x6ECEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ECEF4u;
        // 0x6ecef8: 0xe4600004  swc1        $f0, 0x4($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ecef4) {
            ctx->pc = 0x6ECEA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6ecea8;
        }
    }
    ctx->pc = 0x6ECEFCu;
    // 0x6ecefc: 0xc1bb2f6  jal         func_6ECBD8
    ctx->pc = 0x6ECEFCu;
    SET_GPR_U32(ctx, 31, 0x6ECF04u);
    ctx->pc = 0x6ECF00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ECEFCu;
    // 0x6ecf00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6ECBD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6ECBD8u, 0x6ECEFCu, 0x6ECF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ECF04u;
label_6ecf04:
    // 0x6ecf04: 0x3c014334  lui         $at, 0x4334
    ctx->pc = 0x6ecf04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17204 << 16));
    // 0x6ecf08: 0x44814000  mtc1        $at, $f8
    ctx->pc = 0x6ecf08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[8], &bits, sizeof(bits)); }
    // 0x6ecf0c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6ecf0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ecf10: 0x3c014140  lui         $at, 0x4140
    ctx->pc = 0x6ecf10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16704 << 16));
    // 0x6ecf14: 0x44813800  mtc1        $at, $f7
    ctx->pc = 0x6ecf14u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x6ecf18: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x6ecf18u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ecf1c: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x6ecf1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x6ecf20: 0x44813000  mtc1        $at, $f6
    ctx->pc = 0x6ecf20u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x6ecf24: 0x3c0143b0  lui         $at, 0x43B0
    ctx->pc = 0x6ecf24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17328 << 16));
    // 0x6ecf28: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x6ecf28u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x6ecf2c: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x6ecf2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
    // 0x6ecf30: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x6ecf30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x6ecf34: 0x3c0142bc  lui         $at, 0x42BC
    ctx->pc = 0x6ecf34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17084 << 16));
    // 0x6ecf38: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x6ecf38u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x6ecf3c: 0x0  nop
    ctx->pc = 0x6ecf3cu;
    // NOP
label_6ecf40:
    // 0x6ecf40: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x6ecf40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6ecf44: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x6ecf44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6ecf48: 0x46080000  add.s       $f0, $f0, $f8
    ctx->pc = 0x6ecf48u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[8]);
    // 0x6ecf4c: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x6ecf4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x6ecf50: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x6ecf50u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x6ecf54: 0x46070840  add.s       $f1, $f1, $f7
    ctx->pc = 0x6ecf54u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[7]);
    // 0x6ecf58: 0x46003036  c.le.s      $f6, $f0
    ctx->pc = 0x6ecf58u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[6], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6ecf5c: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x6ecf5cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x6ecf60: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x6ECF60u;
    {
        const bool branch_taken_0x6ecf60 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6ECF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ECF60u;
        // 0x6ecf64: 0xe4810004  swc1        $f1, 0x4($a0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ecf60) {
            ctx->pc = 0x6ECF6Cu;
            goto label_6ecf6c;
        }
    }
    ctx->pc = 0x6ECF68u;
    // 0x6ecf68: 0x460400a9  min.s       $f2, $f0, $f4
    ctx->pc = 0x6ecf68u;
    ctx->f[2] = std::min(ctx->f[0], ctx->f[4]);
label_6ecf6c:
    // 0x6ecf6c: 0x46012836  c.le.s      $f5, $f1
    ctx->pc = 0x6ecf6cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[5], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6ecf70: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x6ecf70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
    // 0x6ecf74: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6ecf74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6ecf78: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x6ECF78u;
    {
        const bool branch_taken_0x6ecf78 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6ECF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ECF78u;
        // 0x6ecf7c: 0xe4820000  swc1        $f2, 0x0($a0) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ecf78) {
            ctx->pc = 0x6ECF84u;
            goto label_6ecf84;
        }
    }
    ctx->pc = 0x6ECF80u;
    // 0x6ecf80: 0x46030829  min.s       $f0, $f1, $f3
    ctx->pc = 0x6ecf80u;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[3]);
label_6ecf84:
    // 0x6ecf84: 0xe4800004  swc1        $f0, 0x4($a0)
    ctx->pc = 0x6ecf84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x6ecf88: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x6ecf88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x6ecf8c: 0x2862000b  slti        $v0, $v1, 0xB
    ctx->pc = 0x6ecf8cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x6ecf90: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x6ECF90u;
    {
        const bool branch_taken_0x6ecf90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6ECF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ECF90u;
        // 0x6ecf94: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ecf90) {
            ctx->pc = 0x6ECF40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6ecf40;
        }
    }
    ctx->pc = 0x6ECF98u;
    // 0x6ecf98: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6ecf98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ecf9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ecf9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ecfa0: 0x3e00008  jr          $ra
    ctx->pc = 0x6ECFA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6ECFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ECFA0u;
        // 0x6ecfa4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6ECFA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6ECFA8u;
}
