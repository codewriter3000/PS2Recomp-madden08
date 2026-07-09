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

// Function: sub_0019B688
// Address: 0x19b688 - 0x19b7f0
void sub_0019B688_0x19b688(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019B688_0x19b688");
#endif

    switch (ctx->pc) {
        case 0x19b6c4u: goto label_19b6c4;
        case 0x19b6fcu: goto label_19b6fc;
        case 0x19b710u: goto label_19b710;
        case 0x19b720u: goto label_19b720;
        case 0x19b740u: goto label_19b740;
        case 0x19b760u: goto label_19b760;
        case 0x19b7b0u: goto label_19b7b0;
        case 0x19b7c8u: goto label_19b7c8;
        default: break;
    }

    ctx->pc = 0x19b688u;

    // 0x19b688: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x19b688u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x19b68c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x19b68cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x19b690: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x19b690u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x19b694: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x19b694u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x19b698: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x19b698u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x19b69c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x19b69cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b6a0: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x19b6a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x19b6a4: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x19b6a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x19b6a8: 0x24a57960  addiu       $a1, $a1, 0x7960
    ctx->pc = 0x19b6a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31072));
    // 0x19b6ac: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x19b6acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x19b6b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19b6b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b6b4: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x19b6b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x19b6b8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x19b6b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x19b6bc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19B6BCu;
    SET_GPR_U32(ctx, 31, 0x19B6C4u);
    ctx->pc = 0x19B6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B6BCu;
    // 0x19b6c0: 0xa3a00010  sb          $zero, 0x10($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19B6BCu, 0x19B6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B6C4u;
label_19b6c4:
    // 0x19b6c4: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x19b6c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x19b6c8: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x19b6c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x19b6cc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x19b6ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x19b6d0: 0x24a57a38  addiu       $a1, $a1, 0x7A38
    ctx->pc = 0x19b6d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31288));
    // 0x19b6d4: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x19b6d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x19b6d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19b6d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b6dc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x19b6dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x19b6e0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x19b6e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b6e4: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x19b6e4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x19b6e8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x19b6e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b6ec: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x19b6ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x19b6f0: 0x240803e0  addiu       $t0, $zero, 0x3E0
    ctx->pc = 0x19b6f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    // 0x19b6f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19B6F4u;
    SET_GPR_U32(ctx, 31, 0x19B6FCu);
    ctx->pc = 0x19B6F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B6F4u;
    // 0x19b6f8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19B6F4u, 0x19B6FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B6FCu;
label_19b6fc:
    // 0x19b6fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19b6fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b700: 0x1600001a  bnez        $s0, . + 4 + (0x1A << 2)
    ctx->pc = 0x19B700u;
    {
        const bool branch_taken_0x19b700 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19B704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B700u;
        // 0x19b704: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b700) {
            ctx->pc = 0x19B76Cu;
            goto label_19b76c;
        }
    }
    ctx->pc = 0x19B708u;
    // 0x19b708: 0x3c140011  lui         $s4, 0x11
    ctx->pc = 0x19b708u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)17 << 16));
    // 0x19b70c: 0x3c130011  lui         $s3, 0x11
    ctx->pc = 0x19b70cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)17 << 16));
label_19b710:
    // 0x19b710: 0x268571d0  addiu       $a1, $s4, 0x71D0
    ctx->pc = 0x19b710u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 29136));
    // 0x19b714: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x19b714u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b718: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19B718u;
    SET_GPR_U32(ctx, 31, 0x19B720u);
    ctx->pc = 0x19B71Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B718u;
    // 0x19b71c: 0x27a70014  addiu       $a3, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19B718u, 0x19B720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B720u;
label_19b720:
    // 0x19b720: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19b720u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b724: 0x16000011  bnez        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x19B724u;
    {
        const bool branch_taken_0x19b724 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19B728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B724u;
        // 0x19b728: 0x8fa80014  lw          $t0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b724) {
            ctx->pc = 0x19B76Cu;
            goto label_19b76c;
        }
    }
    ctx->pc = 0x19B72Cu;
    // 0x19b72c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19b72cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b730: 0x26657ab0  addiu       $a1, $s3, 0x7AB0
    ctx->pc = 0x19b730u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 31408));
    // 0x19b734: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x19b734u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b738: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19B738u;
    SET_GPR_U32(ctx, 31, 0x19B740u);
    ctx->pc = 0x19B73Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B738u;
    // 0x19b73c: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19B738u, 0x19B740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B740u;
label_19b740:
    // 0x19b740: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19b740u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b744: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x19B744u;
    {
        const bool branch_taken_0x19b744 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19B748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B744u;
        // 0x19b748: 0x93a20010  lbu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b744) {
            ctx->pc = 0x19B76Cu;
            goto label_19b76c;
        }
    }
    ctx->pc = 0x19B74Cu;
    // 0x19b74c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19B74Cu;
    {
        const bool branch_taken_0x19b74c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B74Cu;
        // 0x19b750: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b74c) {
            ctx->pc = 0x19B764u;
            goto label_19b764;
        }
    }
    ctx->pc = 0x19B754u;
    // 0x19b754: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x19b754u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b758: 0xc19aac6  jal         func_66AB18
    ctx->pc = 0x19B758u;
    SET_GPR_U32(ctx, 31, 0x19B760u);
    ctx->pc = 0x19B75Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B758u;
    // 0x19b75c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66AB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66AB18u, 0x19B758u, 0x19B760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B760u;
label_19b760:
    // 0x19b760: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19b760u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19b764:
    // 0x19b764: 0x1200ffea  beqz        $s0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x19B764u;
    {
        const bool branch_taken_0x19b764 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B764u;
        // 0x19b768: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b764) {
            ctx->pc = 0x19B710u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_19b710;
        }
    }
    ctx->pc = 0x19B76Cu;
label_19b76c:
    // 0x19b76c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x19B76Cu;
    {
        const bool branch_taken_0x19b76c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B76Cu;
        // 0x19b770: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b76c) {
            ctx->pc = 0x19B790u;
            goto label_19b790;
        }
    }
    ctx->pc = 0x19B774u;
    // 0x19b774: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x19b774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x19b778: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19B778u;
    {
        const bool branch_taken_0x19b778 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x19B77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B778u;
        // 0x19b77c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b778) {
            ctx->pc = 0x19B790u;
            goto label_19b790;
        }
    }
    ctx->pc = 0x19B780u;
    // 0x19b780: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19B780u;
    {
        const bool branch_taken_0x19b780 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x19B784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B780u;
        // 0x19b784: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b780) {
            ctx->pc = 0x19B790u;
            goto label_19b790;
        }
    }
    ctx->pc = 0x19B788u;
    // 0x19b788: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19B788u;
    {
        const bool branch_taken_0x19b788 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x19B78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B788u;
        // 0x19b78c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b788) {
            ctx->pc = 0x19B798u;
            goto label_19b798;
        }
    }
    ctx->pc = 0x19B790u;
label_19b790:
    // 0x19b790: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19b790u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19b794: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19b794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_19b798:
    // 0x19b798: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x19B798u;
    {
        const bool branch_taken_0x19b798 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x19B79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B798u;
        // 0x19b79c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b798) {
            ctx->pc = 0x19B7B8u;
            goto label_19b7b8;
        }
    }
    ctx->pc = 0x19B7A0u;
    // 0x19b7a0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x19B7A0u;
    {
        const bool branch_taken_0x19b7a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B7A0u;
        // 0x19b7a4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b7a0) {
            ctx->pc = 0x19B7C8u;
            goto label_19b7c8;
        }
    }
    ctx->pc = 0x19B7A8u;
    // 0x19b7a8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x19B7A8u;
    SET_GPR_U32(ctx, 31, 0x19B7B0u);
    ctx->pc = 0x19B7ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B7A8u;
    // 0x19b7ac: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x19B7A8u, 0x19B7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B7B0u;
label_19b7b0:
    // 0x19b7b0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x19B7B0u;
    {
        const bool branch_taken_0x19b7b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B7B0u;
        // 0x19b7b4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b7b0) {
            ctx->pc = 0x19B7C8u;
            goto label_19b7c8;
        }
    }
    ctx->pc = 0x19B7B8u;
label_19b7b8:
    // 0x19b7b8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19B7B8u;
    {
        const bool branch_taken_0x19b7b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B7B8u;
        // 0x19b7bc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b7b8) {
            ctx->pc = 0x19B7CCu;
            goto label_19b7cc;
        }
    }
    ctx->pc = 0x19B7C0u;
    // 0x19b7c0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x19B7C0u;
    SET_GPR_U32(ctx, 31, 0x19B7C8u);
    ctx->pc = 0x19B7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B7C0u;
    // 0x19b7c4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x19B7C0u, 0x19B7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B7C8u;
label_19b7c8:
    // 0x19b7c8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x19b7c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19b7cc:
    // 0x19b7cc: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x19b7ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x19b7d0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x19b7d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x19b7d4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x19b7d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x19b7d8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x19b7d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19b7dc: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x19b7dcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19b7e0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x19b7e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19b7e4: 0x3e00008  jr          $ra
    ctx->pc = 0x19B7E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19B7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B7E4u;
        // 0x19b7e8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19B7E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19B7ECu;
    // 0x19b7ec: 0x0  nop
    ctx->pc = 0x19b7ecu;
    // NOP
}
