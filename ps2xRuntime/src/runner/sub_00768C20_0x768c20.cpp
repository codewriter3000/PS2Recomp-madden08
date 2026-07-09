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

// Function: sub_00768C20
// Address: 0x768c20 - 0x768ea8
void sub_00768C20_0x768c20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00768C20_0x768c20");
#endif

    switch (ctx->pc) {
        case 0x768c40u: goto label_768c40;
        case 0x768c4cu: goto label_768c4c;
        default: break;
    }

    ctx->pc = 0x768c20u;

    // 0x768c20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x768c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x768c24: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x768c24u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x768c28: 0xe7b50028  swc1        $f21, 0x28($sp)
    ctx->pc = 0x768c28u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x768c2c: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x768c2cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x768c30: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x768c30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x768c34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x768c34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x768c38: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x768C38u;
    SET_GPR_U32(ctx, 31, 0x768C40u);
    ctx->pc = 0x768C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x768C38u;
    // 0x768c3c: 0x46006d46  mov.s       $f21, $f13 (Delay Slot)
    ctx->f[21] = FPU_MOV_S(ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x768C38u, 0x768C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x768C40u;
label_768c40:
    // 0x768c40: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x768c40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x768c44: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x768C44u;
    SET_GPR_U32(ctx, 31, 0x768C4Cu);
    ctx->pc = 0x768C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x768C44u;
    // 0x768c48: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x768C44u, 0x768C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x768C4Cu;
label_768c4c:
    // 0x768c4c: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x768C4Cu;
    {
        const bool branch_taken_0x768c4c = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x768C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x768C4Cu;
        // 0x768c50: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x768c4c) {
            ctx->pc = 0x768C68u;
            goto label_768c68;
        }
    }
    ctx->pc = 0x768C54u;
    // 0x768c54: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x768c54u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x768c58: 0x0  nop
    ctx->pc = 0x768c58u;
    // NOP
    // 0x768c5c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x768c5cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x768c60: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x768C60u;
    {
        const bool branch_taken_0x768c60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x768C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x768C60u;
        // 0x768c64: 0x4600a0c1  sub.s       $f3, $f20, $f0 (Delay Slot)
        ctx->f[3] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x768c60) {
            ctx->pc = 0x768C88u;
            goto label_768c88;
        }
    }
    ctx->pc = 0x768C68u;
label_768c68:
    // 0x768c68: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x768c68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x768c6c: 0x101842  srl         $v1, $s0, 1
    ctx->pc = 0x768c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
    // 0x768c70: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x768c70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x768c74: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x768c74u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x768c78: 0x0  nop
    ctx->pc = 0x768c78u;
    // NOP
    // 0x768c7c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x768c7cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x768c80: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x768c80u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x768c84: 0x4600a0c1  sub.s       $f3, $f20, $f0
    ctx->pc = 0x768c84u;
    ctx->f[3] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
label_768c88:
    // 0x768c88: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x768C88u;
    {
        const bool branch_taken_0x768c88 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x768C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x768C88u;
        // 0x768c8c: 0x30820001  andi        $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x768c88) {
            ctx->pc = 0x768CA4u;
            goto label_768ca4;
        }
    }
    ctx->pc = 0x768C90u;
    // 0x768c90: 0x44846000  mtc1        $a0, $f12
    ctx->pc = 0x768c90u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x768c94: 0x0  nop
    ctx->pc = 0x768c94u;
    // NOP
    // 0x768c98: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x768c98u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x768c9c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x768C9Cu;
    {
        const bool branch_taken_0x768c9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x768CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x768C9Cu;
        // 0x768ca0: 0x460cab01  sub.s       $f12, $f21, $f12 (Delay Slot)
        ctx->f[12] = FPU_SUB_S(ctx->f[21], ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x768c9c) {
            ctx->pc = 0x768CC0u;
            goto label_768cc0;
        }
    }
    ctx->pc = 0x768CA4u;
label_768ca4:
    // 0x768ca4: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x768ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x768ca8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x768ca8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x768cac: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x768cacu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x768cb0: 0x0  nop
    ctx->pc = 0x768cb0u;
    // NOP
    // 0x768cb4: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x768cb4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x768cb8: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x768cb8u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
    // 0x768cbc: 0x460cab01  sub.s       $f12, $f21, $f12
    ctx->pc = 0x768cbcu;
    ctx->f[12] = FPU_SUB_S(ctx->f[21], ctx->f[12]);
label_768cc0:
    // 0x768cc0: 0x411c0  sll         $v0, $a0, 7
    ctx->pc = 0x768cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 7));
    // 0x768cc4: 0x2022821  addu        $a1, $s0, $v0
    ctx->pc = 0x768cc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x768cc8: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x768cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x768ccc: 0x65182b  sltu        $v1, $v1, $a1
    ctx->pc = 0x768cccu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x768cd0: 0x8f86d238  lw          $a2, -0x2DC8($gp)
    ctx->pc = 0x768cd0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294955576)));
    // 0x768cd4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x768CD4u;
    {
        const bool branch_taken_0x768cd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x768CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x768CD4u;
        // 0x768cd8: 0x460c1900  add.s       $f4, $f3, $f12 (Delay Slot)
        ctx->f[4] = FPU_ADD_S(ctx->f[3], ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x768cd4) {
            ctx->pc = 0x768CE4u;
            goto label_768ce4;
        }
    }
    ctx->pc = 0x768CDCu;
    // 0x768cdc: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x768CDCu;
    {
        const bool branch_taken_0x768cdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x768CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x768CDCu;
        // 0x768ce0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x768cdc) {
            ctx->pc = 0x768D0Cu;
            goto label_768d0c;
        }
    }
    ctx->pc = 0x768CE4u;
label_768ce4:
    // 0x768ce4: 0x30a20001  andi        $v0, $a1, 0x1
    ctx->pc = 0x768ce4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x768ce8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x768CE8u;
    {
        const bool branch_taken_0x768ce8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x768CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x768CE8u;
        // 0x768cec: 0x51042  srl         $v0, $a1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x768ce8) {
            ctx->pc = 0x768D00u;
            goto label_768d00;
        }
    }
    ctx->pc = 0x768CF0u;
    // 0x768cf0: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x768cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x768cf4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x768cf4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x768cf8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x768CF8u;
    {
        const bool branch_taken_0x768cf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x768CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x768CF8u;
        // 0x768cfc: 0x31900  sll         $v1, $v1, 4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x768cf8) {
            ctx->pc = 0x768D0Cu;
            goto label_768d0c;
        }
    }
    ctx->pc = 0x768D00u;
label_768d00:
    // 0x768d00: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x768d00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x768d04: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x768d04u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x768d08: 0x306300f0  andi        $v1, $v1, 0xF0
    ctx->pc = 0x768d08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)240);
label_768d0c:
    // 0x768d0c: 0x24a40001  addiu       $a0, $a1, 0x1
    ctx->pc = 0x768d0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x768d10: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x768d10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x768d14: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x768d14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x768d18: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x768D18u;
    {
        const bool branch_taken_0x768d18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x768D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x768D18u;
        // 0x768d1c: 0x306800ff  andi        $t0, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x768d18) {
            ctx->pc = 0x768D28u;
            goto label_768d28;
        }
    }
    ctx->pc = 0x768D20u;
    // 0x768d20: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x768D20u;
    {
        const bool branch_taken_0x768d20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x768D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x768D20u;
        // 0x768d24: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x768d20) {
            ctx->pc = 0x768D50u;
            goto label_768d50;
        }
    }
    ctx->pc = 0x768D28u;
label_768d28:
    // 0x768d28: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x768d28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x768d2c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x768D2Cu;
    {
        const bool branch_taken_0x768d2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x768D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x768D2Cu;
        // 0x768d30: 0x41042  srl         $v0, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x768d2c) {
            ctx->pc = 0x768D44u;
            goto label_768d44;
        }
    }
    ctx->pc = 0x768D34u;
    // 0x768d34: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x768d34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x768d38: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x768d38u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x768d3c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x768D3Cu;
    {
        const bool branch_taken_0x768d3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x768D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x768D3Cu;
        // 0x768d40: 0x31900  sll         $v1, $v1, 4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x768d3c) {
            ctx->pc = 0x768D50u;
            goto label_768d50;
        }
    }
    ctx->pc = 0x768D44u;
label_768d44:
    // 0x768d44: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x768d44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x768d48: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x768d48u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x768d4c: 0x306300f0  andi        $v1, $v1, 0xF0
    ctx->pc = 0x768d4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)240);
label_768d50:
    // 0x768d50: 0x24a40080  addiu       $a0, $a1, 0x80
    ctx->pc = 0x768d50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 128));
    // 0x768d54: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x768d54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x768d58: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x768d58u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x768d5c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x768D5Cu;
    {
        const bool branch_taken_0x768d5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x768D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x768D5Cu;
        // 0x768d60: 0x306700ff  andi        $a3, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x768d5c) {
            ctx->pc = 0x768D6Cu;
            goto label_768d6c;
        }
    }
    ctx->pc = 0x768D64u;
    // 0x768d64: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x768D64u;
    {
        const bool branch_taken_0x768d64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x768D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x768D64u;
        // 0x768d68: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x768d64) {
            ctx->pc = 0x768D94u;
            goto label_768d94;
        }
    }
    ctx->pc = 0x768D6Cu;
label_768d6c:
    // 0x768d6c: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x768d6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x768d70: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x768D70u;
    {
        const bool branch_taken_0x768d70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x768D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x768D70u;
        // 0x768d74: 0x41042  srl         $v0, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x768d70) {
            ctx->pc = 0x768D88u;
            goto label_768d88;
        }
    }
    ctx->pc = 0x768D78u;
    // 0x768d78: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x768d78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x768d7c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x768d7cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x768d80: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x768D80u;
    {
        const bool branch_taken_0x768d80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x768D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x768D80u;
        // 0x768d84: 0x32100  sll         $a0, $v1, 4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x768d80) {
            ctx->pc = 0x768D94u;
            goto label_768d94;
        }
    }
    ctx->pc = 0x768D88u;
label_768d88:
    // 0x768d88: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x768d88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x768d8c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x768d8cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x768d90: 0x306400f0  andi        $a0, $v1, 0xF0
    ctx->pc = 0x768d90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)240);
label_768d94:
    // 0x768d94: 0x24a30081  addiu       $v1, $a1, 0x81
    ctx->pc = 0x768d94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 129));
    // 0x768d98: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x768d98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x768d9c: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x768d9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x768da0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x768DA0u;
    {
        const bool branch_taken_0x768da0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x768DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x768DA0u;
        // 0x768da4: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x768da0) {
            ctx->pc = 0x768DB0u;
            goto label_768db0;
        }
    }
    ctx->pc = 0x768DA8u;
    // 0x768da8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x768DA8u;
    {
        const bool branch_taken_0x768da8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x768DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x768DA8u;
        // 0x768dac: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x768da8) {
            ctx->pc = 0x768DD8u;
            goto label_768dd8;
        }
    }
    ctx->pc = 0x768DB0u;
label_768db0:
    // 0x768db0: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x768db0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x768db4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x768DB4u;
    {
        const bool branch_taken_0x768db4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x768DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x768DB4u;
        // 0x768db8: 0x31042  srl         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x768db4) {
            ctx->pc = 0x768DCCu;
            goto label_768dcc;
        }
    }
    ctx->pc = 0x768DBCu;
    // 0x768dbc: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x768dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x768dc0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x768dc0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x768dc4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x768DC4u;
    {
        const bool branch_taken_0x768dc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x768DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x768DC4u;
        // 0x768dc8: 0x31900  sll         $v1, $v1, 4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x768dc4) {
            ctx->pc = 0x768DD8u;
            goto label_768dd8;
        }
    }
    ctx->pc = 0x768DCCu;
label_768dcc:
    // 0x768dcc: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x768dccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x768dd0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x768dd0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x768dd4: 0x306300f0  andi        $v1, $v1, 0xF0
    ctx->pc = 0x768dd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)240);
label_768dd8:
    // 0x768dd8: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x768dd8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x768ddc: 0x11000008  beqz        $t0, . + 4 + (0x8 << 2)
    ctx->pc = 0x768DDCu;
    {
        const bool branch_taken_0x768ddc = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x768DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x768DDCu;
        // 0x768de0: 0x306300ff  andi        $v1, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x768ddc) {
            ctx->pc = 0x768E00u;
            goto label_768e00;
        }
    }
    ctx->pc = 0x768DE4u;
    // 0x768de4: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x768de4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x768de8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x768de8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x768dec: 0x44880800  mtc1        $t0, $f1
    ctx->pc = 0x768decu;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x768df0: 0x0  nop
    ctx->pc = 0x768df0u;
    // NOP
    // 0x768df4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x768df4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x768df8: 0x46040001  sub.s       $f0, $f0, $f4
    ctx->pc = 0x768df8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x768dfc: 0x46000882  mul.s       $f2, $f1, $f0
    ctx->pc = 0x768dfcu;
    ctx->f[2] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_768e00:
    // 0x768e00: 0x10e0000a  beqz        $a3, . + 4 + (0xA << 2)
    ctx->pc = 0x768E00u;
    {
        const bool branch_taken_0x768e00 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x768e00) {
            ctx->pc = 0x768E2Cu;
            goto label_768e2c;
        }
    }
    ctx->pc = 0x768E08u;
    // 0x768e08: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x768e08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x768e0c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x768e0cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x768e10: 0x44870800  mtc1        $a3, $f1
    ctx->pc = 0x768e10u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x768e14: 0x0  nop
    ctx->pc = 0x768e14u;
    // NOP
    // 0x768e18: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x768e18u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x768e1c: 0x46001800  add.s       $f0, $f3, $f0
    ctx->pc = 0x768e1cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x768e20: 0x460c0001  sub.s       $f0, $f0, $f12
    ctx->pc = 0x768e20u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[12]);
    // 0x768e24: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x768e24u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x768e28: 0x46011080  add.s       $f2, $f2, $f1
    ctx->pc = 0x768e28u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
label_768e2c:
    // 0x768e2c: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x768E2Cu;
    {
        const bool branch_taken_0x768e2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x768e2c) {
            ctx->pc = 0x768E58u;
            goto label_768e58;
        }
    }
    ctx->pc = 0x768E34u;
    // 0x768e34: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x768e34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x768e38: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x768e38u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x768e3c: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x768e3cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x768e40: 0x0  nop
    ctx->pc = 0x768e40u;
    // NOP
    // 0x768e44: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x768e44u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x768e48: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x768e48u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x768e4c: 0x460c0000  add.s       $f0, $f0, $f12
    ctx->pc = 0x768e4cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[12]);
    // 0x768e50: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x768e50u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x768e54: 0x46011080  add.s       $f2, $f2, $f1
    ctx->pc = 0x768e54u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
label_768e58:
    // 0x768e58: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x768E58u;
    {
        const bool branch_taken_0x768e58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x768e58) {
            ctx->pc = 0x768E74u;
            goto label_768e74;
        }
    }
    ctx->pc = 0x768E60u;
    // 0x768e60: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x768e60u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x768e64: 0x0  nop
    ctx->pc = 0x768e64u;
    // NOP
    // 0x768e68: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x768e68u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x768e6c: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x768e6cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x768e70: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x768e70u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
label_768e74:
    // 0x768e74: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x768e74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x768e78: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x768e78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x768e7c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x768e7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x768e80: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x768e80u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x768e84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x768e84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x768e88: 0xc7b50028  lwc1        $f21, 0x28($sp)
    ctx->pc = 0x768e88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x768e8c: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x768e8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x768e90: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x768e90u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x768e94: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x768e94u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x768e98: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x768e98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x768e9c: 0x3e00008  jr          $ra
    ctx->pc = 0x768E9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x768EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x768E9Cu;
        // 0x768ea0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x768E9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x768EA4u;
    // 0x768ea4: 0x0  nop
    ctx->pc = 0x768ea4u;
    // NOP
}
