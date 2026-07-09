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

// Function: sub_002027B0
// Address: 0x2027b0 - 0x202938
void sub_002027B0_0x2027b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002027B0_0x2027b0");
#endif

    switch (ctx->pc) {
        case 0x2027e4u: goto label_2027e4;
        case 0x202800u: goto label_202800;
        case 0x202828u: goto label_202828;
        case 0x202850u: goto label_202850;
        case 0x202860u: goto label_202860;
        case 0x202878u: goto label_202878;
        case 0x2028f0u: goto label_2028f0;
        case 0x202908u: goto label_202908;
        default: break;
    }

    ctx->pc = 0x2027b0u;

    // 0x2027b0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x2027b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x2027b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2027b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2027b8: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x2027b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x2027bc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2027bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2027c0: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x2027c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x2027c4: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x2027c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x2027c8: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x2027c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x2027cc: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x2027ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x2027d0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2027d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2027d4: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x2027d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x2027d8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2027d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2027dc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x2027DCu;
    SET_GPR_U32(ctx, 31, 0x2027E4u);
    ctx->pc = 0x2027E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2027DCu;
    // 0x2027e0: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2027DCu, 0x2027E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2027E4u;
label_2027e4:
    // 0x2027e4: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x2027e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x2027e8: 0x3c055454  lui         $a1, 0x5454
    ctx->pc = 0x2027e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21588 << 16));
    // 0x2027ec: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x2027ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x2027f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2027f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2027f4: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x2027f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x2027f8: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x2027F8u;
    SET_GPR_U32(ctx, 31, 0x202800u);
    ctx->pc = 0x2027FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2027F8u;
    // 0x2027fc: 0x34a5434f  ori         $a1, $a1, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x2027F8u, 0x202800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202800u;
label_202800:
    // 0x202800: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x202800u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202804: 0x16000041  bnez        $s0, . + 4 + (0x41 << 2)
    ctx->pc = 0x202804u;
    {
        const bool branch_taken_0x202804 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x202808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202804u;
        // 0x202808: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202804) {
            ctx->pc = 0x20290Cu;
            goto label_20290c;
        }
    }
    ctx->pc = 0x20280Cu;
    // 0x20280c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x20280cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x202810: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x202810u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202814: 0x24a5f0c0  addiu       $a1, $a1, -0xF40
    ctx->pc = 0x202814u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963392));
    // 0x202818: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x202818u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20281c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x20281cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202820: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x202820u;
    SET_GPR_U32(ctx, 31, 0x202828u);
    ctx->pc = 0x202824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202820u;
    // 0x202824: 0x240803e0  addiu       $t0, $zero, 0x3E0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x202820u, 0x202828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202828u;
label_202828:
    // 0x202828: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x202828u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20282c: 0x1600001f  bnez        $s0, . + 4 + (0x1F << 2)
    ctx->pc = 0x20282Cu;
    {
        const bool branch_taken_0x20282c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x202830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20282Cu;
        // 0x202830: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20282c) {
            ctx->pc = 0x2028ACu;
            goto label_2028ac;
        }
    }
    ctx->pc = 0x202834u;
    // 0x202834: 0x3c160013  lui         $s6, 0x13
    ctx->pc = 0x202834u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)19 << 16));
    // 0x202838: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x202838u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x20283c: 0x3c150013  lui         $s5, 0x13
    ctx->pc = 0x20283cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)19 << 16));
    // 0x202840: 0x24140017  addiu       $s4, $zero, 0x17
    ctx->pc = 0x202840u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x202844: 0x24130015  addiu       $s3, $zero, 0x15
    ctx->pc = 0x202844u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x202848: 0x24120014  addiu       $s2, $zero, 0x14
    ctx->pc = 0x202848u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x20284c: 0x0  nop
    ctx->pc = 0x20284cu;
    // NOP
label_202850:
    // 0x202850: 0x26c55138  addiu       $a1, $s6, 0x5138
    ctx->pc = 0x202850u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 20792));
    // 0x202854: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x202854u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202858: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x202858u;
    SET_GPR_U32(ctx, 31, 0x202860u);
    ctx->pc = 0x20285Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202858u;
    // 0x20285c: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x202858u, 0x202860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202860u;
label_202860:
    // 0x202860: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x202860u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202864: 0x16000011  bnez        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x202864u;
    {
        const bool branch_taken_0x202864 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x202868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202864u;
        // 0x202868: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202864) {
            ctx->pc = 0x2028ACu;
            goto label_2028ac;
        }
    }
    ctx->pc = 0x20286Cu;
    // 0x20286c: 0x26a55158  addiu       $a1, $s5, 0x5158
    ctx->pc = 0x20286cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 20824));
    // 0x202870: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x202870u;
    SET_GPR_U32(ctx, 31, 0x202878u);
    ctx->pc = 0x202874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202870u;
    // 0x202874: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x202870u, 0x202878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202878u;
label_202878:
    // 0x202878: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x202878u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20287c: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x20287Cu;
    {
        const bool branch_taken_0x20287c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x202880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20287Cu;
        // 0x202880: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20287c) {
            ctx->pc = 0x20289Cu;
            goto label_20289c;
        }
    }
    ctx->pc = 0x202884u;
    // 0x202884: 0x52140006  beql        $s0, $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x202884u;
    {
        const bool branch_taken_0x202884 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 20));
        if (branch_taken_0x202884) {
            ctx->pc = 0x202888u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x202884u;
            // 0x202888: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2028A0u;
            goto label_2028a0;
        }
    }
    ctx->pc = 0x20288Cu;
    // 0x20288c: 0x52130004  beql        $s0, $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x20288Cu;
    {
        const bool branch_taken_0x20288c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 19));
        if (branch_taken_0x20288c) {
            ctx->pc = 0x202890u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20288Cu;
            // 0x202890: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2028A0u;
            goto label_2028a0;
        }
    }
    ctx->pc = 0x202894u;
    // 0x202894: 0x56120003  bnel        $s0, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x202894u;
    {
        const bool branch_taken_0x202894 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        if (branch_taken_0x202894) {
            ctx->pc = 0x202898u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x202894u;
            // 0x202898: 0x2800b  movn        $s0, $zero, $v0 (Delay Slot)
            if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2028A4u;
            goto label_2028a4;
        }
    }
    ctx->pc = 0x20289Cu;
label_20289c:
    // 0x20289c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x20289cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2028a0:
    // 0x2028a0: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x2028a0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_2028a4:
    // 0x2028a4: 0x1200ffea  beqz        $s0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x2028A4u;
    {
        const bool branch_taken_0x2028a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2028A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2028A4u;
        // 0x2028a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2028a4) {
            ctx->pc = 0x202850u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_202850;
        }
    }
    ctx->pc = 0x2028ACu;
label_2028ac:
    // 0x2028ac: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2028ACu;
    {
        const bool branch_taken_0x2028ac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2028B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2028ACu;
        // 0x2028b0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2028ac) {
            ctx->pc = 0x2028D0u;
            goto label_2028d0;
        }
    }
    ctx->pc = 0x2028B4u;
    // 0x2028b4: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2028b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2028b8: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2028B8u;
    {
        const bool branch_taken_0x2028b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2028BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2028B8u;
        // 0x2028bc: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2028b8) {
            ctx->pc = 0x2028D0u;
            goto label_2028d0;
        }
    }
    ctx->pc = 0x2028C0u;
    // 0x2028c0: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2028C0u;
    {
        const bool branch_taken_0x2028c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2028C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2028C0u;
        // 0x2028c4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2028c0) {
            ctx->pc = 0x2028D0u;
            goto label_2028d0;
        }
    }
    ctx->pc = 0x2028C8u;
    // 0x2028c8: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2028C8u;
    {
        const bool branch_taken_0x2028c8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x2028CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2028C8u;
        // 0x2028cc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2028c8) {
            ctx->pc = 0x2028D8u;
            goto label_2028d8;
        }
    }
    ctx->pc = 0x2028D0u;
label_2028d0:
    // 0x2028d0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2028d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2028d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2028d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2028d8:
    // 0x2028d8: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2028D8u;
    {
        const bool branch_taken_0x2028d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2028DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2028D8u;
        // 0x2028dc: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2028d8) {
            ctx->pc = 0x2028F8u;
            goto label_2028f8;
        }
    }
    ctx->pc = 0x2028E0u;
    // 0x2028e0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2028E0u;
    {
        const bool branch_taken_0x2028e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2028E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2028E0u;
        // 0x2028e4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2028e0) {
            ctx->pc = 0x202908u;
            goto label_202908;
        }
    }
    ctx->pc = 0x2028E8u;
    // 0x2028e8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2028E8u;
    SET_GPR_U32(ctx, 31, 0x2028F0u);
    ctx->pc = 0x2028ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2028E8u;
    // 0x2028ec: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2028E8u, 0x2028F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2028F0u;
label_2028f0:
    // 0x2028f0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2028F0u;
    {
        const bool branch_taken_0x2028f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2028F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2028F0u;
        // 0x2028f4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2028f0) {
            ctx->pc = 0x202908u;
            goto label_202908;
        }
    }
    ctx->pc = 0x2028F8u;
label_2028f8:
    // 0x2028f8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2028F8u;
    {
        const bool branch_taken_0x2028f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2028FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2028F8u;
        // 0x2028fc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2028f8) {
            ctx->pc = 0x20290Cu;
            goto label_20290c;
        }
    }
    ctx->pc = 0x202900u;
    // 0x202900: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x202900u;
    SET_GPR_U32(ctx, 31, 0x202908u);
    ctx->pc = 0x202904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202900u;
    // 0x202904: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x202900u, 0x202908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202908u;
label_202908:
    // 0x202908: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x202908u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_20290c:
    // 0x20290c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x20290cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x202910: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x202910u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x202914: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x202914u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x202918: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x202918u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x20291c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x20291cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x202920: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x202920u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x202924: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x202924u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x202928: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x202928u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20292c: 0x3e00008  jr          $ra
    ctx->pc = 0x20292Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x202930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20292Cu;
        // 0x202930: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20292Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x202934u;
    // 0x202934: 0x0  nop
    ctx->pc = 0x202934u;
    // NOP
}
