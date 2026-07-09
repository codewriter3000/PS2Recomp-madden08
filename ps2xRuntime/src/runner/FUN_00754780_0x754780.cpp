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

// Function: FUN_00754780
// Address: 0x754780 - 0x754884
void FUN_00754780_0x754780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00754780_0x754780");
#endif

    switch (ctx->pc) {
        case 0x7547b8u: goto label_7547b8;
        case 0x7547d4u: goto label_7547d4;
        default: break;
    }

    ctx->pc = 0x754780u;

    // 0x754780: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x754780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x754784: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x754784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x754788: 0x10a20014  beq         $a1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x754788u;
    {
        const bool branch_taken_0x754788 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x75478Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754788u;
        // 0x75478c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x754788) {
            ctx->pc = 0x7547DCu;
            goto label_7547dc;
        }
    }
    ctx->pc = 0x754790u;
    // 0x754790: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x754790u;
    {
        const bool branch_taken_0x754790 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x754794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754790u;
        // 0x754794: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x754790) {
            ctx->pc = 0x7547B0u;
            goto label_7547b0;
        }
    }
    ctx->pc = 0x754798u;
    // 0x754798: 0x10a2000b  beq         $a1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x754798u;
    {
        const bool branch_taken_0x754798 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x75479Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754798u;
        // 0x75479c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x754798) {
            ctx->pc = 0x7547C8u;
            goto label_7547c8;
        }
    }
    ctx->pc = 0x7547A0u;
    // 0x7547a0: 0x10a20033  beq         $a1, $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x7547A0u;
    {
        const bool branch_taken_0x7547a0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7547A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7547A0u;
        // 0x7547a4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7547a0) {
            ctx->pc = 0x754870u;
            goto label_754870;
        }
    }
    ctx->pc = 0x7547A8u;
    // 0x7547a8: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x7547A8u;
    {
        const bool branch_taken_0x7547a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7547ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7547A8u;
        // 0x7547ac: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7547a8) {
            ctx->pc = 0x75487Cu;
            goto label_75487c;
        }
    }
    ctx->pc = 0x7547B0u;
label_7547b0:
    // 0x7547b0: 0xc1d4f76  jal         func_753DD8
    ctx->pc = 0x7547B0u;
    SET_GPR_U32(ctx, 31, 0x7547B8u);
    ctx->pc = 0x753DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x753DD8u, 0x7547B0u, 0x7547B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7547B8u;
label_7547b8:
    // 0x7547b8: 0x1440002f  bnez        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x7547B8u;
    {
        const bool branch_taken_0x7547b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7547BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7547B8u;
        // 0x7547bc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7547b8) {
            ctx->pc = 0x754878u;
            goto label_754878;
        }
    }
    ctx->pc = 0x7547C0u;
    // 0x7547c0: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x7547C0u;
    {
        const bool branch_taken_0x7547c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7547C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7547C0u;
        // 0x7547c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7547c0) {
            ctx->pc = 0x754878u;
            goto label_754878;
        }
    }
    ctx->pc = 0x7547C8u;
label_7547c8:
    // 0x7547c8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7547c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7547cc: 0xc1d51b2  jal         func_7546C8
    ctx->pc = 0x7547CCu;
    SET_GPR_U32(ctx, 31, 0x7547D4u);
    ctx->pc = 0x7547D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7547CCu;
    // 0x7547d0: 0x24070017  addiu       $a3, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7546C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7546C8u, 0x7547CCu, 0x7547D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7547D4u;
label_7547d4:
    // 0x7547d4: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x7547D4u;
    {
        const bool branch_taken_0x7547d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7547D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7547D4u;
        // 0x7547d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7547d4) {
            ctx->pc = 0x754878u;
            goto label_754878;
        }
    }
    ctx->pc = 0x7547DCu;
label_7547dc:
    // 0x7547dc: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x7547dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x7547e0: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7547E0u;
    {
        const bool branch_taken_0x7547e0 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x7547E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7547E0u;
        // 0x7547e4: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7547e0) {
            ctx->pc = 0x7547FCu;
            goto label_7547fc;
        }
    }
    ctx->pc = 0x7547E8u;
    // 0x7547e8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x7547e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7547ec: 0x0  nop
    ctx->pc = 0x7547ecu;
    // NOP
    // 0x7547f0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7547f0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7547f4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x7547F4u;
    {
        const bool branch_taken_0x7547f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7547F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7547F4u;
        // 0x7547f8: 0x8c820008  lw          $v0, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7547f4) {
            ctx->pc = 0x754818u;
            goto label_754818;
        }
    }
    ctx->pc = 0x7547FCu;
label_7547fc:
    // 0x7547fc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x7547fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x754800: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x754800u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x754804: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x754804u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x754808: 0x0  nop
    ctx->pc = 0x754808u;
    // NOP
    // 0x75480c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x75480cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x754810: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x754810u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x754814: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x754814u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_754818:
    // 0x754818: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x754818u;
    {
        const bool branch_taken_0x754818 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x75481Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754818u;
        // 0x75481c: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x754818) {
            ctx->pc = 0x754834u;
            goto label_754834;
        }
    }
    ctx->pc = 0x754820u;
    // 0x754820: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x754820u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x754824: 0x0  nop
    ctx->pc = 0x754824u;
    // NOP
    // 0x754828: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x754828u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x75482c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x75482Cu;
    {
        const bool branch_taken_0x75482c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x75482c) {
            ctx->pc = 0x75484Cu;
            goto label_75484c;
        }
    }
    ctx->pc = 0x754834u;
label_754834:
    // 0x754834: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x754834u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x754838: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x754838u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x75483c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x75483cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x754840: 0x0  nop
    ctx->pc = 0x754840u;
    // NOP
    // 0x754844: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x754844u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x754848: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x754848u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_75484c:
    // 0x75484c: 0x0  nop
    ctx->pc = 0x75484cu;
    // NOP
    // 0x754850: 0x0  nop
    ctx->pc = 0x754850u;
    // NOP
    // 0x754854: 0x46010043  div.s       $f1, $f0, $f1
    ctx->pc = 0x754854u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[1] = ctx->f[0] / ctx->f[1];
    // 0x754858: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x754858u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x75485c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x75485cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x754860: 0x0  nop
    ctx->pc = 0x754860u;
    // NOP
    // 0x754864: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x754864u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x754868: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x754868u;
    {
        const bool branch_taken_0x754868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75486Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754868u;
        // 0x75486c: 0xe4800028  swc1        $f0, 0x28($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 40), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x754868) {
            ctx->pc = 0x754874u;
            goto label_754874;
        }
    }
    ctx->pc = 0x754870u;
label_754870:
    // 0x754870: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x754870u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_754874:
    // 0x754874: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x754874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_754878:
    // 0x754878: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x754878u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_75487c:
    // 0x75487c: 0x3e00008  jr          $ra
    ctx->pc = 0x75487Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x754880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75487Cu;
        // 0x754880: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75487Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x754884u;
}
