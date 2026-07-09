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

// Function: FUN_00754990
// Address: 0x754990 - 0x754a94
void FUN_00754990_0x754990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00754990_0x754990");
#endif

    switch (ctx->pc) {
        case 0x7549c8u: goto label_7549c8;
        case 0x7549e4u: goto label_7549e4;
        default: break;
    }

    ctx->pc = 0x754990u;

    // 0x754990: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x754990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x754994: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x754994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x754998: 0x10a20014  beq         $a1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x754998u;
    {
        const bool branch_taken_0x754998 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x75499Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754998u;
        // 0x75499c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x754998) {
            ctx->pc = 0x7549ECu;
            goto label_7549ec;
        }
    }
    ctx->pc = 0x7549A0u;
    // 0x7549a0: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x7549A0u;
    {
        const bool branch_taken_0x7549a0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7549A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7549A0u;
        // 0x7549a4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7549a0) {
            ctx->pc = 0x7549C0u;
            goto label_7549c0;
        }
    }
    ctx->pc = 0x7549A8u;
    // 0x7549a8: 0x10a2000b  beq         $a1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7549A8u;
    {
        const bool branch_taken_0x7549a8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7549ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7549A8u;
        // 0x7549ac: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7549a8) {
            ctx->pc = 0x7549D8u;
            goto label_7549d8;
        }
    }
    ctx->pc = 0x7549B0u;
    // 0x7549b0: 0x10a20033  beq         $a1, $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x7549B0u;
    {
        const bool branch_taken_0x7549b0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7549B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7549B0u;
        // 0x7549b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7549b0) {
            ctx->pc = 0x754A80u;
            goto label_754a80;
        }
    }
    ctx->pc = 0x7549B8u;
    // 0x7549b8: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x7549B8u;
    {
        const bool branch_taken_0x7549b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7549BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7549B8u;
        // 0x7549bc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7549b8) {
            ctx->pc = 0x754A8Cu;
            goto label_754a8c;
        }
    }
    ctx->pc = 0x7549C0u;
label_7549c0:
    // 0x7549c0: 0xc1d4f76  jal         func_753DD8
    ctx->pc = 0x7549C0u;
    SET_GPR_U32(ctx, 31, 0x7549C8u);
    ctx->pc = 0x753DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x753DD8u, 0x7549C0u, 0x7549C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7549C8u;
label_7549c8:
    // 0x7549c8: 0x1440002f  bnez        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x7549C8u;
    {
        const bool branch_taken_0x7549c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7549CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7549C8u;
        // 0x7549cc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7549c8) {
            ctx->pc = 0x754A88u;
            goto label_754a88;
        }
    }
    ctx->pc = 0x7549D0u;
    // 0x7549d0: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x7549D0u;
    {
        const bool branch_taken_0x7549d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7549D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7549D0u;
        // 0x7549d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7549d0) {
            ctx->pc = 0x754A88u;
            goto label_754a88;
        }
    }
    ctx->pc = 0x7549D8u;
label_7549d8:
    // 0x7549d8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x7549d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7549dc: 0xc1d51b2  jal         func_7546C8
    ctx->pc = 0x7549DCu;
    SET_GPR_U32(ctx, 31, 0x7549E4u);
    ctx->pc = 0x7549E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7549DCu;
    // 0x7549e0: 0x24070016  addiu       $a3, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7546C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7546C8u, 0x7549DCu, 0x7549E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7549E4u;
label_7549e4:
    // 0x7549e4: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x7549E4u;
    {
        const bool branch_taken_0x7549e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7549E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7549E4u;
        // 0x7549e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7549e4) {
            ctx->pc = 0x754A88u;
            goto label_754a88;
        }
    }
    ctx->pc = 0x7549ECu;
label_7549ec:
    // 0x7549ec: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x7549ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x7549f0: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7549F0u;
    {
        const bool branch_taken_0x7549f0 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x7549F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7549F0u;
        // 0x7549f4: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7549f0) {
            ctx->pc = 0x754A0Cu;
            goto label_754a0c;
        }
    }
    ctx->pc = 0x7549F8u;
    // 0x7549f8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x7549f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7549fc: 0x0  nop
    ctx->pc = 0x7549fcu;
    // NOP
    // 0x754a00: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x754a00u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x754a04: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x754A04u;
    {
        const bool branch_taken_0x754a04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x754A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754A04u;
        // 0x754a08: 0x8c820008  lw          $v0, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x754a04) {
            ctx->pc = 0x754A28u;
            goto label_754a28;
        }
    }
    ctx->pc = 0x754A0Cu;
label_754a0c:
    // 0x754a0c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x754a0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x754a10: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x754a10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x754a14: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x754a14u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x754a18: 0x0  nop
    ctx->pc = 0x754a18u;
    // NOP
    // 0x754a1c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x754a1cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x754a20: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x754a20u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x754a24: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x754a24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_754a28:
    // 0x754a28: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x754A28u;
    {
        const bool branch_taken_0x754a28 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x754A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754A28u;
        // 0x754a2c: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x754a28) {
            ctx->pc = 0x754A44u;
            goto label_754a44;
        }
    }
    ctx->pc = 0x754A30u;
    // 0x754a30: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x754a30u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x754a34: 0x0  nop
    ctx->pc = 0x754a34u;
    // NOP
    // 0x754a38: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x754a38u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x754a3c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x754A3Cu;
    {
        const bool branch_taken_0x754a3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x754a3c) {
            ctx->pc = 0x754A5Cu;
            goto label_754a5c;
        }
    }
    ctx->pc = 0x754A44u;
label_754a44:
    // 0x754a44: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x754a44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x754a48: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x754a48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x754a4c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x754a4cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x754a50: 0x0  nop
    ctx->pc = 0x754a50u;
    // NOP
    // 0x754a54: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x754a54u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x754a58: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x754a58u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_754a5c:
    // 0x754a5c: 0x0  nop
    ctx->pc = 0x754a5cu;
    // NOP
    // 0x754a60: 0x0  nop
    ctx->pc = 0x754a60u;
    // NOP
    // 0x754a64: 0x46010043  div.s       $f1, $f0, $f1
    ctx->pc = 0x754a64u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[1] = ctx->f[0] / ctx->f[1];
    // 0x754a68: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x754a68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x754a6c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x754a6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x754a70: 0x0  nop
    ctx->pc = 0x754a70u;
    // NOP
    // 0x754a74: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x754a74u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x754a78: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x754A78u;
    {
        const bool branch_taken_0x754a78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x754A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754A78u;
        // 0x754a7c: 0xe4800028  swc1        $f0, 0x28($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 40), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x754a78) {
            ctx->pc = 0x754A84u;
            goto label_754a84;
        }
    }
    ctx->pc = 0x754A80u;
label_754a80:
    // 0x754a80: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x754a80u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_754a84:
    // 0x754a84: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x754a84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_754a88:
    // 0x754a88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x754a88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_754a8c:
    // 0x754a8c: 0x3e00008  jr          $ra
    ctx->pc = 0x754A8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x754A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754A8Cu;
        // 0x754a90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x754A8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x754A94u;
}
