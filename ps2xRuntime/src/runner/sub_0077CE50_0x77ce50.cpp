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

// Function: sub_0077CE50
// Address: 0x77ce50 - 0x77d1f8
void sub_0077CE50_0x77ce50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0077CE50_0x77ce50");
#endif

    switch (ctx->pc) {
        case 0x77cf14u: goto label_77cf14;
        case 0x77cf1cu: goto label_77cf1c;
        case 0x77cf34u: goto label_77cf34;
        case 0x77cf48u: goto label_77cf48;
        case 0x77cf98u: goto label_77cf98;
        case 0x77cfe8u: goto label_77cfe8;
        case 0x77d0b0u: goto label_77d0b0;
        case 0x77d158u: goto label_77d158;
        case 0x77d1b4u: goto label_77d1b4;
        default: break;
    }

    ctx->pc = 0x77ce50u;

    // 0x77ce50: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x77ce50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x77ce54: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x77ce54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x77ce58: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x77ce58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x77ce5c: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x77ce5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x77ce60: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x77ce60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
    // 0x77ce64: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x77ce64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
    // 0x77ce68: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x77ce68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
    // 0x77ce6c: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x77ce6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
    // 0x77ce70: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x77ce70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
    // 0x77ce74: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x77ce74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x77ce78: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x77ce78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x77ce7c: 0xe7b70128  swc1        $f23, 0x128($sp)
    ctx->pc = 0x77ce7cu;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 296), bits); }
    // 0x77ce80: 0xe7b60120  swc1        $f22, 0x120($sp)
    ctx->pc = 0x77ce80u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 288), bits); }
    // 0x77ce84: 0xe7b50118  swc1        $f21, 0x118($sp)
    ctx->pc = 0x77ce84u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 280), bits); }
    // 0x77ce88: 0xe7b40110  swc1        $f20, 0x110($sp)
    ctx->pc = 0x77ce88u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
    // 0x77ce8c: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x77ce8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x77ce90: 0xafa50014  sw          $a1, 0x14($sp)
    ctx->pc = 0x77ce90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 5));
    // 0x77ce94: 0xafa80018  sw          $t0, 0x18($sp)
    ctx->pc = 0x77ce94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 8));
    // 0x77ce98: 0xafa9001c  sw          $t1, 0x1C($sp)
    ctx->pc = 0x77ce98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 9));
    // 0x77ce9c: 0xafaa0020  sw          $t2, 0x20($sp)
    ctx->pc = 0x77ce9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 10));
    // 0x77cea0: 0x4c00006  bltz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x77CEA0u;
    {
        const bool branch_taken_0x77cea0 = (GPR_S32(ctx, 6) < 0);
        ctx->pc = 0x77CEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77CEA0u;
        // 0x77cea4: 0xafab0024  sw          $t3, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77cea0) {
            ctx->pc = 0x77CEBCu;
            goto label_77cebc;
        }
    }
    ctx->pc = 0x77CEA8u;
    // 0x77cea8: 0x4486a800  mtc1        $a2, $f21
    ctx->pc = 0x77cea8u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x77ceac: 0x0  nop
    ctx->pc = 0x77ceacu;
    // NOP
    // 0x77ceb0: 0x4680ad60  cvt.s.w     $f21, $f21
    ctx->pc = 0x77ceb0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[21], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
    // 0x77ceb4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x77CEB4u;
    {
        const bool branch_taken_0x77ceb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x77ceb4) {
            ctx->pc = 0x77CED8u;
            goto label_77ced8;
        }
    }
    ctx->pc = 0x77CEBCu;
label_77cebc:
    // 0x77cebc: 0x61842  srl         $v1, $a2, 1
    ctx->pc = 0x77cebcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
    // 0x77cec0: 0x30c20001  andi        $v0, $a2, 0x1
    ctx->pc = 0x77cec0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x77cec4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x77cec4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x77cec8: 0x4482a800  mtc1        $v0, $f21
    ctx->pc = 0x77cec8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x77cecc: 0x0  nop
    ctx->pc = 0x77ceccu;
    // NOP
    // 0x77ced0: 0x4680ad60  cvt.s.w     $f21, $f21
    ctx->pc = 0x77ced0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[21], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
    // 0x77ced4: 0x4615ad40  add.s       $f21, $f21, $f21
    ctx->pc = 0x77ced4u;
    ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[21]);
label_77ced8:
    // 0x77ced8: 0x4e00006  bltz        $a3, . + 4 + (0x6 << 2)
    ctx->pc = 0x77CED8u;
    {
        const bool branch_taken_0x77ced8 = (GPR_S32(ctx, 7) < 0);
        ctx->pc = 0x77CEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77CED8u;
        // 0x77cedc: 0x71842  srl         $v1, $a3, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77ced8) {
            ctx->pc = 0x77CEF4u;
            goto label_77cef4;
        }
    }
    ctx->pc = 0x77CEE0u;
    // 0x77cee0: 0x4487b000  mtc1        $a3, $f22
    ctx->pc = 0x77cee0u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x77cee4: 0x0  nop
    ctx->pc = 0x77cee4u;
    // NOP
    // 0x77cee8: 0x4680b5a0  cvt.s.w     $f22, $f22
    ctx->pc = 0x77cee8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[22], sizeof(tmp)); ctx->f[22] = FPU_CVT_S_W(tmp); }
    // 0x77ceec: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x77CEECu;
    {
        const bool branch_taken_0x77ceec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x77ceec) {
            ctx->pc = 0x77CF0Cu;
            goto label_77cf0c;
        }
    }
    ctx->pc = 0x77CEF4u;
label_77cef4:
    // 0x77cef4: 0x30e20001  andi        $v0, $a3, 0x1
    ctx->pc = 0x77cef4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1);
    // 0x77cef8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x77cef8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x77cefc: 0x4482b000  mtc1        $v0, $f22
    ctx->pc = 0x77cefcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x77cf00: 0x0  nop
    ctx->pc = 0x77cf00u;
    // NOP
    // 0x77cf04: 0x4680b5a0  cvt.s.w     $f22, $f22
    ctx->pc = 0x77cf04u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[22], sizeof(tmp)); ctx->f[22] = FPU_CVT_S_W(tmp); }
    // 0x77cf08: 0x4616b580  add.s       $f22, $f22, $f22
    ctx->pc = 0x77cf08u;
    ctx->f[22] = FPU_ADD_S(ctx->f[22], ctx->f[22]);
label_77cf0c:
    // 0x77cf0c: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x77CF0Cu;
    SET_GPR_U32(ctx, 31, 0x77CF14u);
    ctx->pc = 0x77CF10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77CF0Cu;
    // 0x77cf10: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x77CF0Cu, 0x77CF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77CF14u;
label_77cf14:
    // 0x77cf14: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x77CF14u;
    SET_GPR_U32(ctx, 31, 0x77CF1Cu);
    ctx->pc = 0x77CF18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77CF14u;
    // 0x77cf18: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x77CF14u, 0x77CF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77CF1Cu;
label_77cf1c:
    // 0x77cf1c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x77cf1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x77cf20: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x77cf20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x77cf24: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x77cf24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x77cf28: 0x94500002  lhu         $s0, 0x2($v0)
    ctx->pc = 0x77cf28u;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x77cf2c: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x77CF2Cu;
    SET_GPR_U32(ctx, 31, 0x77CF34u);
    ctx->pc = 0x77CF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77CF2Cu;
    // 0x77cf30: 0x94510000  lhu         $s1, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x77CF2Cu, 0x77CF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77CF34u;
label_77cf34:
    // 0x77cf34: 0x2c420015  sltiu       $v0, $v0, 0x15
    ctx->pc = 0x77cf34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x77cf38: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x77CF38u;
    {
        const bool branch_taken_0x77cf38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x77CF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77CF38u;
        // 0x77cf3c: 0x24120014  addiu       $s2, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77cf38) {
            ctx->pc = 0x77CF4Cu;
            goto label_77cf4c;
        }
    }
    ctx->pc = 0x77CF40u;
    // 0x77cf40: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x77CF40u;
    SET_GPR_U32(ctx, 31, 0x77CF48u);
    ctx->pc = 0x77CF44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77CF40u;
    // 0x77cf44: 0x8fa40018  lw          $a0, 0x18($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x77CF40u, 0x77CF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77CF48u;
label_77cf48:
    // 0x77cf48: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x77cf48u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_77cf4c:
    // 0x77cf4c: 0x24030400  addiu       $v1, $zero, 0x400
    ctx->pc = 0x77cf4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x77cf50: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x77CF50u;
    {
        const bool branch_taken_0x77cf50 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x77cf50) {
            ctx->pc = 0x77CF54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77CF50u;
            // 0x77cf54: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x77CF58u;
            goto label_77cf58;
        }
    }
    ctx->pc = 0x77CF58u;
label_77cf58:
    // 0x77cf58: 0x71001a  div         $zero, $v1, $s1
    ctx->pc = 0x77cf58u;
    { int32_t divisor = GPR_S32(ctx, 17);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x77cf5c: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x77cf5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x77cf60: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x77cf60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x77cf64: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x77cf64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x77cf68: 0x9488000e  lhu         $t0, 0xE($a0)
    ctx->pc = 0x77cf68u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x77cf6c: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x77cf6cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77cf70: 0x1812  mflo        $v1
    ctx->pc = 0x77cf70u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x77cf74: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x77cf74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x77cf78: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x77CF78u;
    {
        const bool branch_taken_0x77cf78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x77CF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77CF78u;
        // 0x77cf7c: 0x94a7000e  lhu         $a3, 0xE($a1) (Delay Slot)
        SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77cf78) {
            ctx->pc = 0x77CFC4u;
            goto label_77cfc4;
        }
    }
    ctx->pc = 0x77CF80u;
    // 0x77cf80: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x77cf80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x77cf84: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x77cf84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x77cf88: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x77cf88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x77cf8c: 0x24040400  addiu       $a0, $zero, 0x400
    ctx->pc = 0x77cf8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x77cf90: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x77cf90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77cf94: 0x0  nop
    ctx->pc = 0x77cf94u;
    // NOP
label_77cf98:
    // 0x77cf98: 0x91001a  div         $zero, $a0, $s1
    ctx->pc = 0x77cf98u;
    { int32_t divisor = GPR_S32(ctx, 17);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x77cf9c: 0x25a20001  addiu       $v0, $t5, 0x1
    ctx->pc = 0x77cf9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x77cfa0: 0x304d00ff  andi        $t5, $v0, 0xFF
    ctx->pc = 0x77cfa0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x77cfa4: 0x52250001  beql        $s1, $a1, . + 4 + (0x1 << 2)
    ctx->pc = 0x77CFA4u;
    {
        const bool branch_taken_0x77cfa4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 5));
        if (branch_taken_0x77cfa4) {
            ctx->pc = 0x77CFA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77CFA4u;
            // 0x77cfa8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x77CFACu;
            goto label_77cfac;
        }
    }
    ctx->pc = 0x77CFACu;
label_77cfac:
    // 0x77cfac: 0x1a61004  sllv        $v0, $a2, $t5
    ctx->pc = 0x77cfacu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), GPR_U32(ctx, 13) & 0x1F));
    // 0x77cfb0: 0x4600ad42  mul.s       $f21, $f21, $f0
    ctx->pc = 0x77cfb0u;
    ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x77cfb4: 0x1812  mflo        $v1
    ctx->pc = 0x77cfb4u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x77cfb8: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x77cfb8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x77cfbc: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x77CFBCu;
    {
        const bool branch_taken_0x77cfbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x77CFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77CFBCu;
        // 0x77cfc0: 0x4600b582  mul.s       $f22, $f22, $f0 (Delay Slot)
        ctx->f[22] = FPU_MUL_S(ctx->f[22], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x77cfbc) {
            ctx->pc = 0x77CF98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_77cf98;
        }
    }
    ctx->pc = 0x77CFC4u;
label_77cfc4:
    // 0x77cfc4: 0x10d1823  subu        $v1, $t0, $t5
    ctx->pc = 0x77cfc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 13)));
    // 0x77cfc8: 0xe0f02d  daddu       $fp, $a3, $zero
    ctx->pc = 0x77cfc8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77cfcc: 0x7e102a  slt         $v0, $v1, $fp
    ctx->pc = 0x77cfccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 30)) ? 1 : 0);
    // 0x77cfd0: 0x62f00b  movn        $fp, $v1, $v0
    ctx->pc = 0x77cfd0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 30, GPR_VEC(ctx, 3));
    // 0x77cfd4: 0x1bc00070  blez        $fp, . + 4 + (0x70 << 2)
    ctx->pc = 0x77CFD4u;
    {
        const bool branch_taken_0x77cfd4 = (GPR_S32(ctx, 30) <= 0);
        ctx->pc = 0x77CFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77CFD4u;
        // 0x77cfd8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77cfd4) {
            ctx->pc = 0x77D198u;
            goto label_77d198;
        }
    }
    ctx->pc = 0x77CFDCu;
    // 0x77cfdc: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x77cfdcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x77cfe0: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x77cfe0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x77cfe4: 0x0  nop
    ctx->pc = 0x77cfe4u;
    // NOP
label_77cfe8:
    // 0x77cfe8: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x77cfe8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x77cfec: 0x44920000  mtc1        $s2, $f0
    ctx->pc = 0x77cfecu;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x77cff0: 0x0  nop
    ctx->pc = 0x77cff0u;
    // NOP
    // 0x77cff4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x77cff4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x77cff8: 0x44900800  mtc1        $s0, $f1
    ctx->pc = 0x77cff8u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x77cffc: 0x0  nop
    ctx->pc = 0x77cffcu;
    // NOP
    // 0x77d000: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x77d000u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x77d004: 0xcd2021  addu        $a0, $a2, $t5
    ctx->pc = 0x77d004u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 13)));
    // 0x77d008: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x77d008u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x77d00c: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x77d00cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x77d010: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x77d010u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x77d014: 0x46150002  mul.s       $f0, $f0, $f21
    ctx->pc = 0x77d014u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x77d018: 0x46160841  sub.s       $f1, $f1, $f22
    ctx->pc = 0x77d018u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[22]);
    // 0x77d01c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x77d01cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x77d020: 0x8c650018  lw          $a1, 0x18($v1)
    ctx->pc = 0x77d020u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x77d024: 0x108042  srl         $s0, $s0, 1
    ctx->pc = 0x77d024u;
    SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
    // 0x77d028: 0x61900  sll         $v1, $a2, 4
    ctx->pc = 0x77d028u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x77d02c: 0x948c0000  lhu         $t4, 0x0($a0)
    ctx->pc = 0x77d02cu;
    SET_GPR_U32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x77d030: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x77d030u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x77d034: 0x46170842  mul.s       $f1, $f1, $f23
    ctx->pc = 0x77d034u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[23]);
    // 0x77d038: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x77d038u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x77d03c: 0x44021000  mfc1        $v0, $f2
    ctx->pc = 0x77d03cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x77d040: 0x8c77000c  lw          $s7, 0xC($v1)
    ctx->pc = 0x77d040u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x77d044: 0x8c96000c  lw          $s6, 0xC($a0)
    ctx->pc = 0x77d044u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x77d048: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x77d048u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x77d04c: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x77d04cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x77d050: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x77d050u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x77d054: 0xafb00030  sw          $s0, 0x30($sp)
    ctx->pc = 0x77d054u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 16));
    // 0x77d058: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x77d058u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x77d05c: 0x112842  srl         $a1, $s1, 1
    ctx->pc = 0x77d05cu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 17), 1));
    // 0x77d060: 0x2221023  subu        $v0, $s1, $v0
    ctx->pc = 0x77d060u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x77d064: 0xafa60028  sw          $a2, 0x28($sp)
    ctx->pc = 0x77d064u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 6));
    // 0x77d068: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x77d068u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x77d06c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x77d06cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d070: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x77d070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x77d074: 0xafa5002c  sw          $a1, 0x2C($sp)
    ctx->pc = 0x77d074u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 5));
    // 0x77d078: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x77d078u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x77d07c: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x77d07cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x77d080: 0x0  nop
    ctx->pc = 0x77d080u;
    // NOP
    // 0x77d084: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x77d084u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x77d088: 0x1240003b  beqz        $s2, . + 4 + (0x3B << 2)
    ctx->pc = 0x77D088u;
    {
        const bool branch_taken_0x77d088 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x77D08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77D088u;
        // 0x77d08c: 0x3095ffff  andi        $s5, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x77d088) {
            ctx->pc = 0x77D178u;
            goto label_77d178;
        }
    }
    ctx->pc = 0x77D090u;
    // 0x77d090: 0x4600a824  .word       0x4600A824                   # cvt.w.s     $f0, $f21 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x77d090u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[21]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x77d094: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x77d094u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x77d098: 0x240e0009  addiu       $t6, $zero, 0x9
    ctx->pc = 0x77d098u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x77d09c: 0x4600b024  .word       0x4600B024                   # cvt.w.s     $f0, $f22 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x77d09cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[22]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x77d0a0: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x77d0a0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x77d0a4: 0x3074ffff  andi        $s4, $v1, 0xFFFF
    ctx->pc = 0x77d0a4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x77d0a8: 0x3053ffff  andi        $s3, $v0, 0xFFFF
    ctx->pc = 0x77d0a8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x77d0ac: 0x0  nop
    ctx->pc = 0x77d0acu;
    // NOP
label_77d0b0:
    // 0x77d0b0: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x77d0b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x77d0b4: 0x701021  addu        $v0, $v1, $s0
    ctx->pc = 0x77d0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x77d0b8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x77d0b8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x77d0bc: 0x2464ff9f  addiu       $a0, $v1, -0x61
    ctx->pc = 0x77d0bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967199));
    // 0x77d0c0: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x77d0c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x77d0c4: 0x2c42001a  sltiu       $v0, $v0, 0x1A
    ctx->pc = 0x77d0c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x77d0c8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x77D0C8u;
    {
        const bool branch_taken_0x77d0c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x77D0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77D0C8u;
        // 0x77d0cc: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77d0c8) {
            ctx->pc = 0x77D0E4u;
            goto label_77d0e4;
        }
    }
    ctx->pc = 0x77D0D0u;
    // 0x77d0d0: 0x2464ffbf  addiu       $a0, $v1, -0x41
    ctx->pc = 0x77d0d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967231));
    // 0x77d0d4: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x77d0d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x77d0d8: 0x2c42001a  sltiu       $v0, $v0, 0x1A
    ctx->pc = 0x77d0d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x77d0dc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x77D0DCu;
    {
        const bool branch_taken_0x77d0dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x77D0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77D0DCu;
        // 0x77d0e0: 0x2462ffd0  addiu       $v0, $v1, -0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77d0dc) {
            ctx->pc = 0x77D0ECu;
            goto label_77d0ec;
        }
    }
    ctx->pc = 0x77D0E4u;
label_77d0e4:
    // 0x77d0e4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x77D0E4u;
    {
        const bool branch_taken_0x77d0e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x77D0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77D0E4u;
        // 0x77d0e8: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77d0e4) {
            ctx->pc = 0x77D0FCu;
            goto label_77d0fc;
        }
    }
    ctx->pc = 0x77D0ECu;
label_77d0ec:
    // 0x77d0ec: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x77d0ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x77d0f0: 0x2463ffea  addiu       $v1, $v1, -0x16
    ctx->pc = 0x77d0f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967274));
    // 0x77d0f4: 0x1c2102b  sltu        $v0, $t6, $v0
    ctx->pc = 0x77d0f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x77d0f8: 0x62280a  movz        $a1, $v1, $v0
    ctx->pc = 0x77d0f8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
label_77d0fc:
    // 0x77d0fc: 0x4a00019  bltz        $a1, . + 4 + (0x19 << 2)
    ctx->pc = 0x77D0FCu;
    {
        const bool branch_taken_0x77d0fc = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x77D100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77D0FCu;
        // 0x77d100: 0x180582d  daddu       $t3, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77d0fc) {
            ctx->pc = 0x77D164u;
            goto label_77d164;
        }
    }
    ctx->pc = 0x77D104u;
    // 0x77d104: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x77d104u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x77d108: 0x0  nop
    ctx->pc = 0x77d108u;
    // NOP
    // 0x77d10c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x77d10cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x77d110: 0x4600a064  .word       0x4600A064                   # cvt.w.s     $f1, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x77d110u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x77d114: 0x44050800  mfc1        $a1, $f1
    ctx->pc = 0x77d114u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x77d118: 0x7fac0040  sq          $t4, 0x40($sp)
    ctx->pc = 0x77d118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 12));
    // 0x77d11c: 0x7fad0050  sq          $t5, 0x50($sp)
    ctx->pc = 0x77d11cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 13));
    // 0x77d120: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x77d120u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d124: 0x46150002  mul.s       $f0, $f0, $f21
    ctx->pc = 0x77d124u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x77d128: 0x7fae0060  sq          $t6, 0x60($sp)
    ctx->pc = 0x77d128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 14));
    // 0x77d12c: 0xafb40000  sw          $s4, 0x0($sp)
    ctx->pc = 0x77d12cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 20));
    // 0x77d130: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x77d130u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d134: 0xafb30008  sw          $s3, 0x8($sp)
    ctx->pc = 0x77d134u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 19));
    // 0x77d138: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x77d138u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d13c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x77d13cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x77d140: 0x44090800  mfc1        $t1, $f1
    ctx->pc = 0x77d140u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 9, bits); }
    // 0x77d144: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x77d144u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x77d148: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x77d148u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d14c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x77d14cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d150: 0xc1dee80  jal         func_77BA00
    ctx->pc = 0x77D150u;
    SET_GPR_U32(ctx, 31, 0x77D158u);
    ctx->pc = 0x77D154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77D150u;
    // 0x77d154: 0x3129ffff  andi        $t1, $t1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x77BA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77BA00u, 0x77D150u, 0x77D158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77D158u;
label_77d158:
    // 0x77d158: 0x7bae0060  lq          $t6, 0x60($sp)
    ctx->pc = 0x77d158u;
    SET_GPR_VEC(ctx, 14, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x77d15c: 0x7bad0050  lq          $t5, 0x50($sp)
    ctx->pc = 0x77d15cu;
    SET_GPR_VEC(ctx, 13, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x77d160: 0x7bac0040  lq          $t4, 0x40($sp)
    ctx->pc = 0x77d160u;
    SET_GPR_VEC(ctx, 12, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_77d164:
    // 0x77d164: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x77d164u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x77d168: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x77d168u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x77d16c: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x77d16cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x77d170: 0x1440ffcf  bnez        $v0, . + 4 + (-0x31 << 2)
    ctx->pc = 0x77D170u;
    {
        const bool branch_taken_0x77d170 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x77D174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77D170u;
        // 0x77d174: 0x4615a500  add.s       $f20, $f20, $f21 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x77d170) {
            ctx->pc = 0x77D0B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_77d0b0;
        }
    }
    ctx->pc = 0x77D178u;
label_77d178:
    // 0x77d178: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x77d178u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x77d17c: 0x4617ad42  mul.s       $f21, $f21, $f23
    ctx->pc = 0x77d17cu;
    ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[23]);
    // 0x77d180: 0x8fb1002c  lw          $s1, 0x2C($sp)
    ctx->pc = 0x77d180u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x77d184: 0x4617b582  mul.s       $f22, $f22, $f23
    ctx->pc = 0x77d184u;
    ctx->f[22] = FPU_MUL_S(ctx->f[22], ctx->f[23]);
    // 0x77d188: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x77d188u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x77d18c: 0xde102a  slt         $v0, $a2, $fp
    ctx->pc = 0x77d18cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 30)) ? 1 : 0);
    // 0x77d190: 0x1440ff95  bnez        $v0, . + 4 + (-0x6B << 2)
    ctx->pc = 0x77D190u;
    {
        const bool branch_taken_0x77d190 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x77D194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77D190u;
        // 0x77d194: 0x8fb00030  lw          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77d190) {
            ctx->pc = 0x77CFE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_77cfe8;
        }
    }
    ctx->pc = 0x77D198u;
label_77d198:
    // 0x77d198: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x77d198u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x77d19c: 0x8fa50024  lw          $a1, 0x24($sp)
    ctx->pc = 0x77d19cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x77d1a0: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x77d1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x77d1a4: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x77d1a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x77d1a8: 0x8fa7001c  lw          $a3, 0x1C($sp)
    ctx->pc = 0x77d1a8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x77d1ac: 0xc1deebc  jal         func_77BAF0
    ctx->pc = 0x77D1ACu;
    SET_GPR_U32(ctx, 31, 0x77D1B4u);
    ctx->pc = 0x77D1B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77D1ACu;
    // 0x77d1b0: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77BAF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77BAF0u, 0x77D1ACu, 0x77D1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77D1B4u;
label_77d1b4:
    // 0x77d1b4: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x77d1b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x77d1b8: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x77d1b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x77d1bc: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x77d1bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x77d1c0: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x77d1c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x77d1c4: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x77d1c4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x77d1c8: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x77d1c8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x77d1cc: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x77d1ccu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x77d1d0: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x77d1d0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x77d1d4: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x77d1d4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x77d1d8: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x77d1d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x77d1dc: 0xc7b70128  lwc1        $f23, 0x128($sp)
    ctx->pc = 0x77d1dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 296)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x77d1e0: 0xc7b60120  lwc1        $f22, 0x120($sp)
    ctx->pc = 0x77d1e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x77d1e4: 0xc7b50118  lwc1        $f21, 0x118($sp)
    ctx->pc = 0x77d1e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x77d1e8: 0xc7b40110  lwc1        $f20, 0x110($sp)
    ctx->pc = 0x77d1e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x77d1ec: 0x3e00008  jr          $ra
    ctx->pc = 0x77D1ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77D1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77D1ECu;
        // 0x77d1f0: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77D1ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77D1F4u;
    // 0x77d1f4: 0x0  nop
    ctx->pc = 0x77d1f4u;
    // NOP
}
