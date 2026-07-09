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

// Function: sub_004B1D80
// Address: 0x4b1d80 - 0x4b1f30
void sub_004B1D80_0x4b1d80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004B1D80_0x4b1d80");
#endif

    switch (ctx->pc) {
        case 0x4b1df0u: goto label_4b1df0;
        default: break;
    }

    ctx->pc = 0x4b1d80u;

    // 0x4b1d80: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4b1d80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4b1d84: 0x3c014b00  lui         $at, 0x4B00
    ctx->pc = 0x4b1d84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)19200 << 16));
    // 0x4b1d88: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4b1d88u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4b1d8c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4b1d8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4b1d90: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4b1d90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4b1d94: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x4b1d94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1d98: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4b1d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4b1d9c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x4b1d9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1da0: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x4b1da0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x4b1da4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4b1da4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1da8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4b1da8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4b1dac: 0x92420006  lbu         $v0, 0x6($s2)
    ctx->pc = 0x4b1dacu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 6)));
    // 0x4b1db0: 0x86430008  lh          $v1, 0x8($s2)
    ctx->pc = 0x4b1db0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x4b1db4: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x4b1db4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x4b1db8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4b1db8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4b1dbc: 0x0  nop
    ctx->pc = 0x4b1dbcu;
    // NOP
    // 0x4b1dc0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4b1dc0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4b1dc4: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x4b1dc4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4b1dc8: 0x0  nop
    ctx->pc = 0x4b1dc8u;
    // NOP
    // 0x4b1dcc: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x4b1dccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x4b1dd0: 0x0  nop
    ctx->pc = 0x4b1dd0u;
    // NOP
    // 0x4b1dd4: 0x0  nop
    ctx->pc = 0x4b1dd4u;
    // NOP
    // 0x4b1dd8: 0x46001083  div.s       $f2, $f2, $f0
    ctx->pc = 0x4b1dd8u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = copysignf(INFINITY, ctx->f[2] * 0.0f); } else ctx->f[2] = ctx->f[2] / ctx->f[0];
    // 0x4b1ddc: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x4b1ddcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x4b1de0: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4b1de0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x4b1de4: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x4b1de4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x4b1de8: 0xc1f0e06  jal         func_7C3818
    ctx->pc = 0x4B1DE8u;
    SET_GPR_U32(ctx, 31, 0x4B1DF0u);
    ctx->pc = 0x4B1DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B1DE8u;
    // 0x4b1dec: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3818u, 0x4B1DE8u, 0x4B1DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B1DF0u;
label_4b1df0:
    // 0x4b1df0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4b1df0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4b1df4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4b1df4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4b1df8: 0x2e100001  sltiu       $s0, $s0, 0x1
    ctx->pc = 0x4b1df8u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x4b1dfc: 0x92430001  lbu         $v1, 0x1($s2)
    ctx->pc = 0x4b1dfcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x4b1e00: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x4b1e00u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x4b1e04: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4b1e04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4b1e08: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4b1e08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4b1e0c: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x4b1e0cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x4b1e10: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4B1E10u;
    {
        const bool branch_taken_0x4b1e10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B1E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B1E10u;
        // 0x4b1e14: 0x46020882  mul.s       $f2, $f1, $f2 (Delay Slot)
        ctx->f[2] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b1e10) {
            ctx->pc = 0x4B1E3Cu;
            goto label_4b1e3c;
        }
    }
    ctx->pc = 0x4B1E18u;
    // 0x4b1e18: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x4b1e18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x4b1e1c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4b1e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4b1e20: 0x2442ff30  addiu       $v0, $v0, -0xD0
    ctx->pc = 0x4b1e20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967088));
    // 0x4b1e24: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4b1e24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4b1e28: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4b1e28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4b1e2c: 0x800008  jr          $a0
    ctx->pc = 0x4B1E2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4B1E34u: goto label_4b1e34;
            case 0x4B1E3Cu: goto label_4b1e3c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B1E2Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4B1E34u;
label_4b1e34:
    // 0x4b1e34: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4B1E34u;
    {
        const bool branch_taken_0x4b1e34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B1E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B1E34u;
        // 0x4b1e38: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b1e34) {
            ctx->pc = 0x4B1E40u;
            goto label_4b1e40;
        }
    }
    ctx->pc = 0x4B1E3Cu;
label_4b1e3c:
    // 0x4b1e3c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x4b1e3cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4b1e40:
    // 0x4b1e40: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x4b1e40u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4b1e44: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x4b1e44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x4b1e48: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4b1e48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4b1e4c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4b1e4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4b1e50: 0x26260008  addiu       $a2, $s1, 0x8
    ctx->pc = 0x4b1e50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x4b1e54: 0x452018  mult        $a0, $v0, $a1
    ctx->pc = 0x4b1e54u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x4b1e58: 0x24080038  addiu       $t0, $zero, 0x38
    ctx->pc = 0x4b1e58u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x4b1e5c: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x4b1e5cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x4b1e60: 0x684018  mult        $t0, $v1, $t0
    ctx->pc = 0x4b1e60u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x4b1e64: 0x3c070092  lui         $a3, 0x92
    ctx->pc = 0x4b1e64u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)146 << 16));
    // 0x4b1e68: 0x2629002c  addiu       $t1, $s1, 0x2C
    ctx->pc = 0x4b1e68u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 17), 44));
    // 0x4b1e6c: 0x24e78f28  addiu       $a3, $a3, -0x70D8
    ctx->pc = 0x4b1e6cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294938408));
    // 0x4b1e70: 0x46141042  mul.s       $f1, $f2, $f20
    ctx->pc = 0x4b1e70u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[20]);
    // 0x4b1e74: 0x911021  addu        $v0, $a0, $s1
    ctx->pc = 0x4b1e74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x4b1e78: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x4b1e78u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x4b1e7c: 0xa050000c  sb          $s0, 0xC($v0)
    ctx->pc = 0x4b1e7cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 12), (uint8_t)GPR_U32(ctx, 16));
    // 0x4b1e80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4b1e80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4b1e84: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x4b1e84u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4b1e88: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x4b1e88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4b1e8c: 0x451018  mult        $v0, $v0, $a1
    ctx->pc = 0x4b1e8cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4b1e90: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x4b1e90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x4b1e94: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x4b1e94u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x4b1e98: 0x96230000  lhu         $v1, 0x0($s1)
    ctx->pc = 0x4b1e98u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4b1e9c: 0x82420004  lb          $v0, 0x4($s2)
    ctx->pc = 0x4b1e9cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x4b1ea0: 0x651818  mult        $v1, $v1, $a1
    ctx->pc = 0x4b1ea0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4b1ea4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x4b1ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x4b1ea8: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x4b1ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x4b1eac: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x4b1eacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x4b1eb0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x4b1eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4b1eb4: 0x1231821  addu        $v1, $t1, $v1
    ctx->pc = 0x4b1eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
    // 0x4b1eb8: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x4b1eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x4b1ebc: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x4b1ebcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4b1ec0: 0x451818  mult        $v1, $v0, $a1
    ctx->pc = 0x4b1ec0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4b1ec4: 0x651021  addu        $v0, $v1, $a1
    ctx->pc = 0x4b1ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x4b1ec8: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x4b1ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x4b1ecc: 0xa050000c  sb          $s0, 0xC($v0)
    ctx->pc = 0x4b1eccu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 12), (uint8_t)GPR_U32(ctx, 16));
    // 0x4b1ed0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4b1ed0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4b1ed4: 0x96230000  lhu         $v1, 0x0($s1)
    ctx->pc = 0x4b1ed4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4b1ed8: 0x651018  mult        $v0, $v1, $a1
    ctx->pc = 0x4b1ed8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4b1edc: 0x451821  addu        $v1, $v0, $a1
    ctx->pc = 0x4b1edcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x4b1ee0: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x4b1ee0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x4b1ee4: 0xe4c10000  swc1        $f1, 0x0($a2)
    ctx->pc = 0x4b1ee4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x4b1ee8: 0x96230000  lhu         $v1, 0x0($s1)
    ctx->pc = 0x4b1ee8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4b1eec: 0x82420005  lb          $v0, 0x5($s2)
    ctx->pc = 0x4b1eecu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 5)));
    // 0x4b1ef0: 0x652018  mult        $a0, $v1, $a1
    ctx->pc = 0x4b1ef0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x4b1ef4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4b1ef4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4b1ef8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x4b1ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x4b1efc: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x4b1efcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x4b1f00: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x4b1f00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x4b1f04: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x4b1f04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x4b1f08: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x4b1f08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4b1f0c: 0x1234821  addu        $t1, $t1, $v1
    ctx->pc = 0x4b1f0cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
    // 0x4b1f10: 0xad240000  sw          $a0, 0x0($t1)
    ctx->pc = 0x4b1f10u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 4));
    // 0x4b1f14: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x4b1f14u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4b1f18: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x4b1f18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x4b1f1c: 0xa6220000  sh          $v0, 0x0($s1)
    ctx->pc = 0x4b1f1cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x4b1f20: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4b1f20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4b1f24: 0x3e00008  jr          $ra
    ctx->pc = 0x4B1F24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B1F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B1F24u;
        // 0x4b1f28: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B1F24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B1F2Cu;
    // 0x4b1f2c: 0x0  nop
    ctx->pc = 0x4b1f2cu;
    // NOP
}
