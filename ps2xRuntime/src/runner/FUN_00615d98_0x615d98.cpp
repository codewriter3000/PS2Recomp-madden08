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

// Function: FUN_00615d98
// Address: 0x615d98 - 0x615f80
void FUN_00615d98_0x615d98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00615d98_0x615d98");
#endif

    switch (ctx->pc) {
        case 0x615eb8u: goto label_615eb8;
        default: break;
    }

    ctx->pc = 0x615d98u;

    // 0x615d98: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x615d98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x615d9c: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x615d9cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x615da0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x615da0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x615da4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x615da4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x615da8: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x615da8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x615dac: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x615dacu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x615db0: 0x84c20ba0  lh          $v0, 0xBA0($a2)
    ctx->pc = 0x615db0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 2976)));
    // 0x615db4: 0x84a70ba0  lh          $a3, 0xBA0($a1)
    ctx->pc = 0x615db4u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 2976)));
    // 0x615db8: 0x284200b4  slti        $v0, $v0, 0xB4
    ctx->pc = 0x615db8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)180) ? 1 : 0);
    // 0x615dbc: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x615DBCu;
    {
        const bool branch_taken_0x615dbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x615DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615DBCu;
        // 0x615dc0: 0x94c60ba0  lhu         $a2, 0xBA0($a2) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 2976)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x615dbc) {
            ctx->pc = 0x615DC8u;
            goto label_615dc8;
        }
    }
    ctx->pc = 0x615DC4u;
    // 0x615dc4: 0x240600b4  addiu       $a2, $zero, 0xB4
    ctx->pc = 0x615dc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
label_615dc8:
    // 0x615dc8: 0x2402008c  addiu       $v0, $zero, 0x8C
    ctx->pc = 0x615dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
    // 0x615dcc: 0x2404008d  addiu       $a0, $zero, 0x8D
    ctx->pc = 0x615dccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 141));
    // 0x615dd0: 0x47102b  sltu        $v0, $v0, $a3
    ctx->pc = 0x615dd0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x615dd4: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x615dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x615dd8: 0x82380a  movz        $a3, $a0, $v0
    ctx->pc = 0x615dd8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 4));
    // 0x615ddc: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x615ddcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x615de0: 0xe31818  mult        $v1, $a3, $v1
    ctx->pc = 0x615de0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x615de4: 0x2409ffda  addiu       $t1, $zero, -0x26
    ctx->pc = 0x615de4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967258));
    // 0x615de8: 0x2408002c  addiu       $t0, $zero, 0x2C
    ctx->pc = 0x615de8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x615dec: 0x61400  sll         $v0, $a2, 16
    ctx->pc = 0x615decu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x615df0: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x615df0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x615df4: 0x3c014334  lui         $at, 0x4334
    ctx->pc = 0x615df4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17204 << 16));
    // 0x615df8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x615df8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x615dfc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x615dfcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x615e00: 0x0  nop
    ctx->pc = 0x615e00u;
    // NOP
    // 0x615e04: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x615e04u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x615e08: 0x3c013f26  lui         $at, 0x3F26
    ctx->pc = 0x615e08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16166 << 16));
    // 0x615e0c: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x615e0cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x615e10: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x615e10u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x615e14: 0x65001b  divu        $zero, $v1, $a1
    ctx->pc = 0x615e14u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x615e18: 0x3c01424c  lui         $at, 0x424C
    ctx->pc = 0x615e18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16972 << 16));
    // 0x615e1c: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x615e1cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x615e20: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x615e20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x615e24: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x615e24u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x615e28: 0x44813000  mtc1        $at, $f6
    ctx->pc = 0x615e28u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x615e2c: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x615E2Cu;
    {
        const bool branch_taken_0x615e2c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x615e2c) {
            ctx->pc = 0x615E30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x615E2Cu;
            // 0x615e30: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x615E34u;
            goto label_615e34;
        }
    }
    ctx->pc = 0x615E34u;
label_615e34:
    // 0x615e34: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x615e34u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x615e38: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x615e38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x615e3c: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x615e3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x615e40: 0x3c013eb3  lui         $at, 0x3EB3
    ctx->pc = 0x615e40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16051 << 16));
    // 0x615e44: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x615e44u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x615e48: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x615e48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x615e4c: 0x3c01437f  lui         $at, 0x437F
    ctx->pc = 0x615e4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17279 << 16));
    // 0x615e50: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x615e50u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x615e54: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x615e54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x615e58: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x615e58u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x615e5c: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x615e5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x615e60: 0x24060028  addiu       $a2, $zero, 0x28
    ctx->pc = 0x615e60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x615e64: 0x3407ffff  ori         $a3, $zero, 0xFFFF
    ctx->pc = 0x615e64u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x615e68: 0x0  nop
    ctx->pc = 0x615e68u;
    // NOP
    // 0x615e6c: 0x0  nop
    ctx->pc = 0x615e6cu;
    // NOP
    // 0x615e70: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x615e70u;
    if (ctx->f[3] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[3];
    // 0x615e74: 0x46010500  add.s       $f20, $f0, $f1
    ctx->pc = 0x615e74u;
    ctx->f[20] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x615e78: 0x1812  mflo        $v1
    ctx->pc = 0x615e78u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x615e7c: 0x2463ffc9  addiu       $v1, $v1, -0x37
    ctx->pc = 0x615e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967241));
    // 0x615e80: 0x691818  mult        $v1, $v1, $t1
    ctx->pc = 0x615e80u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x615e84: 0x68001a  div         $zero, $v1, $t0
    ctx->pc = 0x615e84u;
    { int32_t divisor = GPR_S32(ctx, 8);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x615e88: 0x1812  mflo        $v1
    ctx->pc = 0x615e88u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x615e8c: 0x24630028  addiu       $v1, $v1, 0x28
    ctx->pc = 0x615e8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 40));
    // 0x615e90: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x615e90u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x615e94: 0x0  nop
    ctx->pc = 0x615e94u;
    // NOP
    // 0x615e98: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x615e98u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x615e9c: 0x46060002  mul.s       $f0, $f0, $f6
    ctx->pc = 0x615e9cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[6]);
    // 0x615ea0: 0x46050000  add.s       $f0, $f0, $f5
    ctx->pc = 0x615ea0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[5]);
    // 0x615ea4: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x615ea4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x615ea8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x615ea8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x615eac: 0xe6010008  swc1        $f1, 0x8($s0)
    ctx->pc = 0x615eacu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x615eb0: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x615EB0u;
    SET_GPR_U32(ctx, 31, 0x615EB8u);
    ctx->pc = 0x615EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x615EB0u;
    // 0x615eb4: 0x8d45031c  lw          $a1, 0x31C($t2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x615EB0u, 0x615EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x615EB8u;
label_615eb8:
    // 0x615eb8: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x615eb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x615ebc: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x615EBCu;
    {
        const bool branch_taken_0x615ebc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x615EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615EBCu;
        // 0x615ec0: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x615ebc) {
            ctx->pc = 0x615ECCu;
            goto label_615ecc;
        }
    }
    ctx->pc = 0x615EC4u;
    // 0x615ec4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x615EC4u;
    {
        const bool branch_taken_0x615ec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x615EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615EC4u;
        // 0x615ec8: 0x24030005  addiu       $v1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x615ec4) {
            ctx->pc = 0x615ED4u;
            goto label_615ed4;
        }
    }
    ctx->pc = 0x615ECCu;
label_615ecc:
    // 0x615ecc: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x615eccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x615ed0: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x615ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_615ed4:
    // 0x615ed4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x615ed4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x615ed8: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x615ed8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x615edc: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x615edcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x615ee0: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x615EE0u;
    {
        const bool branch_taken_0x615ee0 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x615EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615EE0u;
        // 0x615ee4: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x615ee0) {
            ctx->pc = 0x615EFCu;
            goto label_615efc;
        }
    }
    ctx->pc = 0x615EE8u;
    // 0x615ee8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x615ee8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x615eec: 0x0  nop
    ctx->pc = 0x615eecu;
    // NOP
    // 0x615ef0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x615ef0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x615ef4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x615EF4u;
    {
        const bool branch_taken_0x615ef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x615EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615EF4u;
        // 0x615ef8: 0x46140002  mul.s       $f0, $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x615ef4) {
            ctx->pc = 0x615F18u;
            goto label_615f18;
        }
    }
    ctx->pc = 0x615EFCu;
label_615efc:
    // 0x615efc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x615efcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x615f00: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x615f00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x615f04: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x615f04u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x615f08: 0x0  nop
    ctx->pc = 0x615f08u;
    // NOP
    // 0x615f0c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x615f0cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x615f10: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x615f10u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x615f14: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x615f14u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
label_615f18:
    // 0x615f18: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x615f18u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x615f1c: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x615f1cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x615f20: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x615f20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x615f24: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x615F24u;
    {
        const bool branch_taken_0x615f24 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x615F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615F24u;
        // 0x615f28: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x615f24) {
            ctx->pc = 0x615F40u;
            goto label_615f40;
        }
    }
    ctx->pc = 0x615F2Cu;
    // 0x615f2c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x615f2cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x615f30: 0x0  nop
    ctx->pc = 0x615f30u;
    // NOP
    // 0x615f34: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x615f34u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x615f38: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x615F38u;
    {
        const bool branch_taken_0x615f38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x615F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615F38u;
        // 0x615f3c: 0x46140002  mul.s       $f0, $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x615f38) {
            ctx->pc = 0x615F60u;
            goto label_615f60;
        }
    }
    ctx->pc = 0x615F40u;
label_615f40:
    // 0x615f40: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x615f40u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x615f44: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x615f44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x615f48: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x615f48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x615f4c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x615f4cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x615f50: 0x0  nop
    ctx->pc = 0x615f50u;
    // NOP
    // 0x615f54: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x615f54u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x615f58: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x615f58u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x615f5c: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x615f5cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
label_615f60:
    // 0x615f60: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x615f60u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x615f64: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x615f64u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x615f68: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x615f68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x615f6c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x615f6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x615f70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x615f70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x615f74: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x615f74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x615f78: 0x3e00008  jr          $ra
    ctx->pc = 0x615F78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x615F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x615F78u;
        // 0x615f7c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x615F78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x615F80u;
}
