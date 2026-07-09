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

// Function: sub_0057C7D0
// Address: 0x57c7d0 - 0x57c998
void sub_0057C7D0_0x57c7d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057C7D0_0x57c7d0");
#endif

    switch (ctx->pc) {
        case 0x57c7f0u: goto label_57c7f0;
        case 0x57c7f8u: goto label_57c7f8;
        case 0x57c868u: goto label_57c868;
        case 0x57c8f0u: goto label_57c8f0;
        case 0x57c96cu: goto label_57c96c;
        case 0x57c97cu: goto label_57c97c;
        default: break;
    }

    ctx->pc = 0x57c7d0u;

    // 0x57c7d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x57c7d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x57c7d4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x57c7d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x57c7d8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x57c7d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x57c7dc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x57c7dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57c7e0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x57c7e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x57c7e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57c7e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57c7e8: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x57C7E8u;
    SET_GPR_U32(ctx, 31, 0x57C7F0u);
    ctx->pc = 0x57C7ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57C7E8u;
    // 0x57c7ec: 0x24110094  addiu       $s1, $zero, 0x94 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
    ctx->in_delay_slot = false;
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x57C7E8u, 0x57C7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57C7F0u;
label_57c7f0:
    // 0x57c7f0: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x57C7F0u;
    SET_GPR_U32(ctx, 31, 0x57C7F8u);
    ctx->pc = 0x57C7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57C7F0u;
    // 0x57c7f4: 0x8c500038  lw          $s0, 0x38($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x57C7F0u, 0x57C7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57C7F8u;
label_57c7f8:
    // 0x57c7f8: 0xc4410024  lwc1        $f1, 0x24($v0)
    ctx->pc = 0x57c7f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x57c7fc: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x57c7fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x57c800: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x57c800u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x57c804: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x57c804u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x57c808: 0x0  nop
    ctx->pc = 0x57c808u;
    // NOP
    // 0x57c80c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x57c80cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x57c810: 0x0  nop
    ctx->pc = 0x57c810u;
    // NOP
    // 0x57c814: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x57C814u;
    {
        const bool branch_taken_0x57c814 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x57C818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57C814u;
        // 0x57c818: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57c814) {
            ctx->pc = 0x57C860u;
            goto label_57c860;
        }
    }
    ctx->pc = 0x57C81Cu;
    // 0x57c81c: 0x1202000e  beq         $s0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x57C81Cu;
    {
        const bool branch_taken_0x57c81c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x57C820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57C81Cu;
        // 0x57c820: 0x2e020004  sltiu       $v0, $s0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x57c81c) {
            ctx->pc = 0x57C858u;
            goto label_57c858;
        }
    }
    ctx->pc = 0x57C824u;
    // 0x57c824: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x57C824u;
    {
        const bool branch_taken_0x57c824 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57C828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57C824u;
        // 0x57c828: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57c824) {
            ctx->pc = 0x57C83Cu;
            goto label_57c83c;
        }
    }
    ctx->pc = 0x57C82Cu;
    // 0x57c82c: 0x12020008  beq         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x57C82Cu;
    {
        const bool branch_taken_0x57c82c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x57C830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57C82Cu;
        // 0x57c830: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57c82c) {
            ctx->pc = 0x57C850u;
            goto label_57c850;
        }
    }
    ctx->pc = 0x57C834u;
    // 0x57c834: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x57C834u;
    {
        const bool branch_taken_0x57c834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x57c834) {
            ctx->pc = 0x57C914u;
            goto label_57c914;
        }
    }
    ctx->pc = 0x57C83Cu;
label_57c83c:
    // 0x57c83c: 0x2e020006  sltiu       $v0, $s0, 0x6
    ctx->pc = 0x57c83cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x57c840: 0x10400034  beqz        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x57C840u;
    {
        const bool branch_taken_0x57c840 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57C844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57C840u;
        // 0x57c844: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57c840) {
            ctx->pc = 0x57C914u;
            goto label_57c914;
        }
    }
    ctx->pc = 0x57C848u;
    // 0x57c848: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x57C848u;
    {
        const bool branch_taken_0x57c848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x57C84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57C848u;
        // 0x57c84c: 0x241100a6  addiu       $s1, $zero, 0xA6 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 166));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57c848) {
            ctx->pc = 0x57C914u;
            goto label_57c914;
        }
    }
    ctx->pc = 0x57C850u;
label_57c850:
    // 0x57c850: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x57C850u;
    {
        const bool branch_taken_0x57c850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x57C854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57C850u;
        // 0x57c854: 0x241100a4  addiu       $s1, $zero, 0xA4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 164));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57c850) {
            ctx->pc = 0x57C910u;
            goto label_57c910;
        }
    }
    ctx->pc = 0x57C858u;
label_57c858:
    // 0x57c858: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x57C858u;
    {
        const bool branch_taken_0x57c858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x57C85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57C858u;
        // 0x57c85c: 0x241100a5  addiu       $s1, $zero, 0xA5 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 165));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57c858) {
            ctx->pc = 0x57C910u;
            goto label_57c910;
        }
    }
    ctx->pc = 0x57C860u;
label_57c860:
    // 0x57c860: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x57C860u;
    SET_GPR_U32(ctx, 31, 0x57C868u);
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x57C860u, 0x57C868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57C868u;
label_57c868:
    // 0x57c868: 0xc440003c  lwc1        $f0, 0x3C($v0)
    ctx->pc = 0x57c868u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x57c86c: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x57c86cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x57c870: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x57c870u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x57c874: 0x0  nop
    ctx->pc = 0x57c874u;
    // NOP
    // 0x57c878: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x57c878u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x57c87c: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x57c87cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x57c880: 0x44032000  mfc1        $v1, $f4
    ctx->pc = 0x57c880u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x57c884: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x57c884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x57c888: 0x12020014  beq         $s0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x57C888u;
    {
        const bool branch_taken_0x57c888 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x57C88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57C888u;
        // 0x57c88c: 0x2e020004  sltiu       $v0, $s0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x57c888) {
            ctx->pc = 0x57C8DCu;
            goto label_57c8dc;
        }
    }
    ctx->pc = 0x57C890u;
    // 0x57c890: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x57C890u;
    {
        const bool branch_taken_0x57c890 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57C894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57C890u;
        // 0x57c894: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57c890) {
            ctx->pc = 0x57C8A8u;
            goto label_57c8a8;
        }
    }
    ctx->pc = 0x57C898u;
    // 0x57c898: 0x1202000a  beq         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x57C898u;
    {
        const bool branch_taken_0x57c898 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x57C89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57C898u;
        // 0x57c89c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57c898) {
            ctx->pc = 0x57C8C4u;
            goto label_57c8c4;
        }
    }
    ctx->pc = 0x57C8A0u;
    // 0x57c8a0: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x57C8A0u;
    {
        const bool branch_taken_0x57c8a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x57c8a0) {
            ctx->pc = 0x57C8E8u;
            goto label_57c8e8;
        }
    }
    ctx->pc = 0x57C8A8u;
label_57c8a8:
    // 0x57c8a8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x57c8a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x57c8ac: 0x1202000d  beq         $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x57C8ACu;
    {
        const bool branch_taken_0x57c8ac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x57C8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57C8ACu;
        // 0x57c8b0: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57c8ac) {
            ctx->pc = 0x57C8E4u;
            goto label_57c8e4;
        }
    }
    ctx->pc = 0x57C8B4u;
    // 0x57c8b4: 0x5202000c  beql        $s0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x57C8B4u;
    {
        const bool branch_taken_0x57c8b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x57c8b4) {
            ctx->pc = 0x57C8B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57C8B4u;
            // 0x57c8b8: 0x2411009b  addiu       $s1, $zero, 0x9B (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 155));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57C8E8u;
            goto label_57c8e8;
        }
    }
    ctx->pc = 0x57C8BCu;
    // 0x57c8bc: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x57C8BCu;
    {
        const bool branch_taken_0x57c8bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x57c8bc) {
            ctx->pc = 0x57C8E8u;
            goto label_57c8e8;
        }
    }
    ctx->pc = 0x57C8C4u;
label_57c8c4:
    // 0x57c8c4: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x57c8c4u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x57c8c8: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x57C8C8u;
    {
        const bool branch_taken_0x57c8c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x57c8c8) {
            ctx->pc = 0x57C8CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57C8C8u;
            // 0x57c8cc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x57C8D0u;
            goto label_57c8d0;
        }
    }
    ctx->pc = 0x57C8D0u;
label_57c8d0:
    // 0x57c8d0: 0x1812  mflo        $v1
    ctx->pc = 0x57c8d0u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x57c8d4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x57C8D4u;
    {
        const bool branch_taken_0x57c8d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x57C8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57C8D4u;
        // 0x57c8d8: 0x24710094  addiu       $s1, $v1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 148));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57c8d4) {
            ctx->pc = 0x57C8E8u;
            goto label_57c8e8;
        }
    }
    ctx->pc = 0x57C8DCu;
label_57c8dc:
    // 0x57c8dc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x57C8DCu;
    {
        const bool branch_taken_0x57c8dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x57C8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57C8DCu;
        // 0x57c8e0: 0x24110099  addiu       $s1, $zero, 0x99 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 153));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57c8dc) {
            ctx->pc = 0x57C8E8u;
            goto label_57c8e8;
        }
    }
    ctx->pc = 0x57C8E4u;
label_57c8e4:
    // 0x57c8e4: 0x2411009a  addiu       $s1, $zero, 0x9A
    ctx->pc = 0x57c8e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 154));
label_57c8e8:
    // 0x57c8e8: 0xc184d56  jal         func_613558
    ctx->pc = 0x57C8E8u;
    SET_GPR_U32(ctx, 31, 0x57C8F0u);
    ctx->pc = 0x613558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613558u, 0x57C8E8u, 0x57C8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57C8F0u;
label_57c8f0:
    // 0x57c8f0: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x57c8f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x57c8f4: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x57c8f4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x57c8f8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x57c8f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x57c8fc: 0x0  nop
    ctx->pc = 0x57c8fcu;
    // NOP
    // 0x57c900: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x57c900u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x57c904: 0x0  nop
    ctx->pc = 0x57c904u;
    // NOP
    // 0x57c908: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x57C908u;
    {
        const bool branch_taken_0x57c908 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x57c908) {
            ctx->pc = 0x57C90Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57C908u;
            // 0x57c90c: 0x26310008  addiu       $s1, $s1, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57C910u;
            goto label_57c910;
        }
    }
    ctx->pc = 0x57C910u;
label_57c910:
    // 0x57c910: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x57c910u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_57c914:
    // 0x57c914: 0x52420006  beql        $s2, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x57C914u;
    {
        const bool branch_taken_0x57c914 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x57c914) {
            ctx->pc = 0x57C918u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57C914u;
            // 0x57c918: 0x26310014  addiu       $s1, $s1, 0x14 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57C930u;
            goto label_57c930;
        }
    }
    ctx->pc = 0x57C91Cu;
    // 0x57c91c: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x57C91Cu;
    {
        const bool branch_taken_0x57c91c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x57C920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57C91Cu;
        // 0x57c920: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57c91c) {
            ctx->pc = 0x57C930u;
            goto label_57c930;
        }
    }
    ctx->pc = 0x57C924u;
    // 0x57c924: 0x16420003  bne         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x57C924u;
    {
        const bool branch_taken_0x57c924 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x57C928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57C924u;
        // 0x57c928: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57c924) {
            ctx->pc = 0x57C934u;
            goto label_57c934;
        }
    }
    ctx->pc = 0x57C92Cu;
    // 0x57c92c: 0x241100a7  addiu       $s1, $zero, 0xA7
    ctx->pc = 0x57c92cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 167));
label_57c930:
    // 0x57c930: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x57c930u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_57c934:
    // 0x57c934: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x57c934u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x57c938: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x57c938u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x57c93c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x57c93cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57c940: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57c940u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57c944: 0x3e00008  jr          $ra
    ctx->pc = 0x57C944u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57C948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57C944u;
        // 0x57c948: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57C944u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57C94Cu;
    // 0x57c94c: 0x0  nop
    ctx->pc = 0x57c94cu;
    // NOP
    // 0x57c950: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x57c950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x57c954: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x57c954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x57c958: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x57c958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x57c95c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x57c95cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57c960: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57c960u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57c964: 0xc15f1d6  jal         func_57C758
    ctx->pc = 0x57C964u;
    SET_GPR_U32(ctx, 31, 0x57C96Cu);
    ctx->pc = 0x57C968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57C964u;
    // 0x57c968: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57C758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57C758u, 0x57C964u, 0x57C96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57C96Cu;
label_57c96c:
    // 0x57c96c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x57C96Cu;
    {
        const bool branch_taken_0x57c96c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57C970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57C96Cu;
        // 0x57c970: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57c96c) {
            ctx->pc = 0x57C97Cu;
            goto label_57c97c;
        }
    }
    ctx->pc = 0x57C974u;
    // 0x57c974: 0xc1d801a  jal         func_760068
    ctx->pc = 0x57C974u;
    SET_GPR_U32(ctx, 31, 0x57C97Cu);
    ctx->pc = 0x57C978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57C974u;
    // 0x57c978: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x760068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x760068u, 0x57C974u, 0x57C97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57C97Cu;
label_57c97c:
    // 0x57c97c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x57c97cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x57c980: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x57c980u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57c984: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x57c984u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57c988: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57c988u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57c98c: 0x3e00008  jr          $ra
    ctx->pc = 0x57C98Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57C990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57C98Cu;
        // 0x57c990: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57C98Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57C994u;
    // 0x57c994: 0x0  nop
    ctx->pc = 0x57c994u;
    // NOP
}
