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

// Function: FUN_00476d70
// Address: 0x476d70 - 0x476ee0
void FUN_00476d70_0x476d70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00476d70_0x476d70");
#endif

    switch (ctx->pc) {
        case 0x476d98u: goto label_476d98;
        case 0x476e64u: goto label_476e64;
        case 0x476eb8u: goto label_476eb8;
        default: break;
    }

    ctx->pc = 0x476d70u;

    // 0x476d70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x476d70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x476d74: 0x8f838308  lw          $v1, -0x7CF8($gp)
    ctx->pc = 0x476d74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935304)));
    // 0x476d78: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x476d78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x476d7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x476d7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x476d80: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x476d80u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x476d84: 0x9062002b  lbu         $v0, 0x2B($v1)
    ctx->pc = 0x476d84u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 43)));
    // 0x476d88: 0x1040004f  beqz        $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x476D88u;
    {
        const bool branch_taken_0x476d88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x476D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x476D88u;
        // 0x476d8c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x476d88) {
            ctx->pc = 0x476EC8u;
            goto label_476ec8;
        }
    }
    ctx->pc = 0x476D90u;
    // 0x476d90: 0xc12688e  jal         func_49A238
    ctx->pc = 0x476D90u;
    SET_GPR_U32(ctx, 31, 0x476D98u);
    ctx->pc = 0x476D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x476D90u;
    // 0x476d94: 0x90840001  lbu         $a0, 0x1($a0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A238u, 0x476D90u, 0x476D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x476D98u;
label_476d98:
    // 0x476d98: 0x8f838308  lw          $v1, -0x7CF8($gp)
    ctx->pc = 0x476d98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935304)));
    // 0x476d9c: 0x240503ff  addiu       $a1, $zero, 0x3FF
    ctx->pc = 0x476d9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x476da0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x476da0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x476da4: 0x10850048  beq         $a0, $a1, . + 4 + (0x48 << 2)
    ctx->pc = 0x476DA4u;
    {
        const bool branch_taken_0x476da4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x476DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x476DA4u;
        // 0x476da8: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x476da4) {
            ctx->pc = 0x476EC8u;
            goto label_476ec8;
        }
    }
    ctx->pc = 0x476DACu;
    // 0x476dac: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x476dacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x476db0: 0x10450046  beq         $v0, $a1, . + 4 + (0x46 << 2)
    ctx->pc = 0x476DB0u;
    {
        const bool branch_taken_0x476db0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x476DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x476DB0u;
        // 0x476db4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x476db0) {
            ctx->pc = 0x476ECCu;
            goto label_476ecc;
        }
    }
    ctx->pc = 0x476DB8u;
    // 0x476db8: 0x54c40004  bnel        $a2, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x476DB8u;
    {
        const bool branch_taken_0x476db8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 4));
        if (branch_taken_0x476db8) {
            ctx->pc = 0x476DBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x476DB8u;
            // 0x476dbc: 0x8c64001c  lw          $a0, 0x1C($v1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x476DCCu;
            goto label_476dcc;
        }
    }
    ctx->pc = 0x476DC0u;
    // 0x476dc0: 0x8c64000c  lw          $a0, 0xC($v1)
    ctx->pc = 0x476dc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x476dc4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x476DC4u;
    {
        const bool branch_taken_0x476dc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x476DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x476DC4u;
        // 0x476dc8: 0x8c620008  lw          $v0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x476dc4) {
            ctx->pc = 0x476DD0u;
            goto label_476dd0;
        }
    }
    ctx->pc = 0x476DCCu;
label_476dcc:
    // 0x476dcc: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x476dccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_476dd0:
    // 0x476dd0: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x476DD0u;
    {
        const bool branch_taken_0x476dd0 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x476DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x476DD0u;
        // 0x476dd4: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x476dd0) {
            ctx->pc = 0x476DECu;
            goto label_476dec;
        }
    }
    ctx->pc = 0x476DD8u;
    // 0x476dd8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x476dd8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x476ddc: 0x0  nop
    ctx->pc = 0x476ddcu;
    // NOP
    // 0x476de0: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x476de0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x476de4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x476DE4u;
    {
        const bool branch_taken_0x476de4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x476de4) {
            ctx->pc = 0x476E04u;
            goto label_476e04;
        }
    }
    ctx->pc = 0x476DECu;
label_476dec:
    // 0x476dec: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x476decu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x476df0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x476df0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x476df4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x476df4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x476df8: 0x0  nop
    ctx->pc = 0x476df8u;
    // NOP
    // 0x476dfc: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x476dfcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x476e00: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x476e00u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
label_476e04:
    // 0x476e04: 0x3c013f2a  lui         $at, 0x3F2A
    ctx->pc = 0x476e04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16170 << 16));
    // 0x476e08: 0x3421c083  ori         $at, $at, 0xC083
    ctx->pc = 0x476e08u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49283);
    // 0x476e0c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x476e0cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x476e10: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x476E10u;
    {
        const bool branch_taken_0x476e10 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x476E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x476E10u;
        // 0x476e14: 0x46006042  mul.s       $f1, $f12, $f0 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x476e10) {
            ctx->pc = 0x476E2Cu;
            goto label_476e2c;
        }
    }
    ctx->pc = 0x476E18u;
    // 0x476e18: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x476e18u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x476e1c: 0x0  nop
    ctx->pc = 0x476e1cu;
    // NOP
    // 0x476e20: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x476e20u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x476e24: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x476E24u;
    {
        const bool branch_taken_0x476e24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x476e24) {
            ctx->pc = 0x476E48u;
            goto label_476e48;
        }
    }
    ctx->pc = 0x476E2Cu;
label_476e2c:
    // 0x476e2c: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x476e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x476e30: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x476e30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x476e34: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x476e34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x476e38: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x476e38u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x476e3c: 0x0  nop
    ctx->pc = 0x476e3cu;
    // NOP
    // 0x476e40: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x476e40u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x476e44: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x476e44u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_476e48:
    // 0x476e48: 0x3c013eaa  lui         $at, 0x3EAA
    ctx->pc = 0x476e48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16042 << 16));
    // 0x476e4c: 0x34217efa  ori         $at, $at, 0x7EFA
    ctx->pc = 0x476e4cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32506);
    // 0x476e50: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x476e50u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x476e54: 0x0  nop
    ctx->pc = 0x476e54u;
    // NOP
    // 0x476e58: 0x460c0302  mul.s       $f12, $f0, $f12
    ctx->pc = 0x476e58u;
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x476e5c: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x476E5Cu;
    SET_GPR_U32(ctx, 31, 0x476E64u);
    ctx->pc = 0x476E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x476E5Cu;
    // 0x476e60: 0x460c0b00  add.s       $f12, $f1, $f12 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[1], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x476E5Cu, 0x476E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x476E64u;
label_476e64:
    // 0x476e64: 0x2403003b  addiu       $v1, $zero, 0x3B
    ctx->pc = 0x476e64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x476e68: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x476e68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x476e6c: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x476e6cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x476e70: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x476e70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x476e74: 0x83100a  movz        $v0, $a0, $v1
    ctx->pc = 0x476e74u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x476e78: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x476e78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x476e7c: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x476e7cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x476e80: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x476e80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x476e84: 0x2442ffc4  addiu       $v0, $v0, -0x3C
    ctx->pc = 0x476e84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967236));
    // 0x476e88: 0x24030027  addiu       $v1, $zero, 0x27
    ctx->pc = 0x476e88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x476e8c: 0x451018  mult        $v0, $v0, $a1
    ctx->pc = 0x476e8cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x476e90: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x476E90u;
    {
        const bool branch_taken_0x476e90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x476e90) {
            ctx->pc = 0x476E94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x476E90u;
            // 0x476e94: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x476E98u;
            goto label_476e98;
        }
    }
    ctx->pc = 0x476E98u;
label_476e98:
    // 0x476e98: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x476e98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x476e9c: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x476e9cu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x476ea0: 0x1012  mflo        $v0
    ctx->pc = 0x476ea0u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x476ea4: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x476ea4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x476ea8: 0x0  nop
    ctx->pc = 0x476ea8u;
    // NOP
    // 0x476eac: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x476eacu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x476eb0: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x476EB0u;
    SET_GPR_U32(ctx, 31, 0x476EB8u);
    ctx->pc = 0x476EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x476EB0u;
    // 0x476eb4: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x476EB0u, 0x476EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x476EB8u;
label_476eb8:
    // 0x476eb8: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x476eb8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x476ebc: 0x0  nop
    ctx->pc = 0x476ebcu;
    // NOP
    // 0x476ec0: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x476EC0u;
    {
        const bool branch_taken_0x476ec0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x476ec0) {
            ctx->pc = 0x476EC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x476EC0u;
            // 0x476ec4: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x476EC8u;
            goto label_476ec8;
        }
    }
    ctx->pc = 0x476EC8u;
label_476ec8:
    // 0x476ec8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x476ec8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_476ecc:
    // 0x476ecc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x476eccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x476ed0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x476ed0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x476ed4: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x476ed4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x476ed8: 0x3e00008  jr          $ra
    ctx->pc = 0x476ED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x476EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x476ED8u;
        // 0x476edc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x476ED8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x476EE0u;
}
