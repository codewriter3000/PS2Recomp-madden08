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

// Function: FUN_0020e6d8
// Address: 0x20e6d8 - 0x20e8f0
void FUN_0020e6d8_0x20e6d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0020e6d8_0x20e6d8");
#endif

    switch (ctx->pc) {
        case 0x20e74cu: goto label_20e74c;
        case 0x20e764u: goto label_20e764;
        case 0x20e790u: goto label_20e790;
        case 0x20e7e8u: goto label_20e7e8;
        case 0x20e808u: goto label_20e808;
        case 0x20e86cu: goto label_20e86c;
        case 0x20e874u: goto label_20e874;
        case 0x20e898u: goto label_20e898;
        case 0x20e8c8u: goto label_20e8c8;
        default: break;
    }

    ctx->pc = 0x20e6d8u;

    // 0x20e6d8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x20e6d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x20e6dc: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x20e6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x20e6e0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x20e6e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x20e6e4: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x20e6e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x20e6e8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x20e6e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x20e6ec: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x20e6ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20e6f0: 0x8f87d914  lw          $a3, -0x26EC($gp)
    ctx->pc = 0x20e6f0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957332)));
    // 0x20e6f4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x20e6f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e6f8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x20e6f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x20e6fc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x20e6fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e700: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x20e700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x20e704: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x20e704u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x20e708: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x20e708u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x20e70c: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x20e70cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x20e710: 0xa3a60000  sb          $a2, 0x0($sp)
    ctx->pc = 0x20e710u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x20e714: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x20e714u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x20e718: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x20e718u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x20e71c: 0x16270003  bne         $s1, $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x20E71Cu;
    {
        const bool branch_taken_0x20e71c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 7));
        ctx->pc = 0x20E720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E71Cu;
        // 0x20e720: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e71c) {
            ctx->pc = 0x20E72Cu;
            goto label_20e72c;
        }
    }
    ctx->pc = 0x20E724u;
    // 0x20e724: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x20E724u;
    {
        const bool branch_taken_0x20e724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E724u;
        // 0x20e728: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e724) {
            ctx->pc = 0x20E8D4u;
            goto label_20e8d4;
        }
    }
    ctx->pc = 0x20E72Cu;
label_20e72c:
    // 0x20e72c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x20e72cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x20e730: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20e730u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e734: 0x24a58d00  addiu       $a1, $a1, -0x7300
    ctx->pc = 0x20e734u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937856));
    // 0x20e738: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x20e738u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x20e73c: 0x37a70008  ori         $a3, $sp, 0x8
    ctx->pc = 0x20e73cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x20e740: 0x37a8000c  ori         $t0, $sp, 0xC
    ctx->pc = 0x20e740u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x20e744: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20E744u;
    SET_GPR_U32(ctx, 31, 0x20E74Cu);
    ctx->pc = 0x20E748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20E744u;
    // 0x20e748: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20E744u, 0x20E74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20E74Cu;
label_20e74c:
    // 0x20e74c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20e74cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e750: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x20E750u;
    {
        const bool branch_taken_0x20e750 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20E754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E750u;
        // 0x20e754: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e750) {
            ctx->pc = 0x20E76Cu;
            goto label_20e76c;
        }
    }
    ctx->pc = 0x20E758u;
    // 0x20e758: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x20e758u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x20e75c: 0xc19abd4  jal         func_66AF50
    ctx->pc = 0x20E75Cu;
    SET_GPR_U32(ctx, 31, 0x20E764u);
    ctx->pc = 0x20E760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20E75Cu;
    // 0x20e760: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66AF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66AF50u, 0x20E75Cu, 0x20E764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20E764u;
label_20e764:
    // 0x20e764: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20e764u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e768: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x20e768u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_20e76c:
    // 0x20e76c: 0x10400059  beqz        $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x20E76Cu;
    {
        const bool branch_taken_0x20e76c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E76Cu;
        // 0x20e770: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e76c) {
            ctx->pc = 0x20E8D4u;
            goto label_20e8d4;
        }
    }
    ctx->pc = 0x20E774u;
    // 0x20e774: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x20E774u;
    {
        const bool branch_taken_0x20e774 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20E778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E774u;
        // 0x20e778: 0x8fa5000c  lw          $a1, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e774) {
            ctx->pc = 0x20E798u;
            goto label_20e798;
        }
    }
    ctx->pc = 0x20E77Cu;
    // 0x20e77c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x20e77cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x20e780: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20e780u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e784: 0x24a58408  addiu       $a1, $a1, -0x7BF8
    ctx->pc = 0x20e784u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935560));
    // 0x20e788: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20E788u;
    SET_GPR_U32(ctx, 31, 0x20E790u);
    ctx->pc = 0x20E78Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20E788u;
    // 0x20e78c: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20E788u, 0x20E790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20E790u;
label_20e790:
    // 0x20e790: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20e790u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e794: 0x8fa5000c  lw          $a1, 0xC($sp)
    ctx->pc = 0x20e794u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_20e798:
    // 0x20e798: 0x2ca2003c  sltiu       $v0, $a1, 0x3C
    ctx->pc = 0x20e798u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
    // 0x20e79c: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x20E79Cu;
    {
        const bool branch_taken_0x20e79c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20e79c) {
            ctx->pc = 0x20E7A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20E79Cu;
            // 0x20e7a0: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20E7DCu;
            goto label_20e7dc;
        }
    }
    ctx->pc = 0x20E7A4u;
    // 0x20e7a4: 0x24a2ffc4  addiu       $v0, $a1, -0x3C
    ctx->pc = 0x20e7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967236));
    // 0x20e7a8: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x20e7a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x20e7ac: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x20E7ACu;
    {
        const bool branch_taken_0x20e7ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20e7ac) {
            ctx->pc = 0x20E7B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20E7ACu;
            // 0x20e7b0: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20E7DCu;
            goto label_20e7dc;
        }
    }
    ctx->pc = 0x20E7B4u;
    // 0x20e7b4: 0x24a2ffba  addiu       $v0, $a1, -0x46
    ctx->pc = 0x20e7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967226));
    // 0x20e7b8: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x20e7b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x20e7bc: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x20E7BCu;
    {
        const bool branch_taken_0x20e7bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20e7bc) {
            ctx->pc = 0x20E7C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20E7BCu;
            // 0x20e7c0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20E7DCu;
            goto label_20e7dc;
        }
    }
    ctx->pc = 0x20E7C4u;
    // 0x20e7c4: 0x24a2ffb4  addiu       $v0, $a1, -0x4C
    ctx->pc = 0x20e7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967220));
    // 0x20e7c8: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x20e7c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x20e7cc: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x20E7CCu;
    {
        const bool branch_taken_0x20e7cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20e7cc) {
            ctx->pc = 0x20E7D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20E7CCu;
            // 0x20e7d0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20E7DCu;
            goto label_20e7dc;
        }
    }
    ctx->pc = 0x20E7D4u;
    // 0x20e7d4: 0x24a5ffae  addiu       $a1, $a1, -0x52
    ctx->pc = 0x20e7d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967214));
    // 0x20e7d8: 0x2ca50008  sltiu       $a1, $a1, 0x8
    ctx->pc = 0x20e7d8u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_20e7dc:
    // 0x20e7dc: 0x8fa60008  lw          $a2, 0x8($sp)
    ctx->pc = 0x20e7dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x20e7e0: 0xc083bc0  jal         func_20EF00
    ctx->pc = 0x20E7E0u;
    SET_GPR_U32(ctx, 31, 0x20E7E8u);
    ctx->pc = 0x20E7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20E7E0u;
    // 0x20e7e4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF00u, 0x20E7E0u, 0x20E7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20E7E8u;
label_20e7e8:
    // 0x20e7e8: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x20E7E8u;
    {
        const bool branch_taken_0x20e7e8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20E7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E7E8u;
        // 0x20e7ec: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e7e8) {
            ctx->pc = 0x20E80Cu;
            goto label_20e80c;
        }
    }
    ctx->pc = 0x20E7F0u;
    // 0x20e7f0: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x20e7f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x20e7f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20e7f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e7f8: 0x24a58d58  addiu       $a1, $a1, -0x72A8
    ctx->pc = 0x20e7f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937944));
    // 0x20e7fc: 0x27a60014  addiu       $a2, $sp, 0x14
    ctx->pc = 0x20e7fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x20e800: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20E800u;
    SET_GPR_U32(ctx, 31, 0x20E808u);
    ctx->pc = 0x20E804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20E800u;
    // 0x20e804: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20E800u, 0x20E808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20E808u;
label_20e808:
    // 0x20e808: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20e808u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_20e80c:
    // 0x20e80c: 0x8f83d8fc  lw          $v1, -0x2704($gp)
    ctx->pc = 0x20e80cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957308)));
    // 0x20e810: 0x31180  sll         $v0, $v1, 6
    ctx->pc = 0x20e810u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x20e814: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20e814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20e818: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x20E818u;
    {
        const bool branch_taken_0x20e818 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E818u;
        // 0x20e81c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e818) {
            ctx->pc = 0x20E878u;
            goto label_20e878;
        }
    }
    ctx->pc = 0x20E820u;
    // 0x20e820: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x20E820u;
    {
        const bool branch_taken_0x20e820 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x20E824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E820u;
        // 0x20e824: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e820) {
            ctx->pc = 0x20E83Cu;
            goto label_20e83c;
        }
    }
    ctx->pc = 0x20E828u;
    // 0x20e828: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x20e828u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x20e82c: 0x0  nop
    ctx->pc = 0x20e82cu;
    // NOP
    // 0x20e830: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x20e830u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x20e834: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x20E834u;
    {
        const bool branch_taken_0x20e834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20e834) {
            ctx->pc = 0x20E854u;
            goto label_20e854;
        }
    }
    ctx->pc = 0x20E83Cu;
label_20e83c:
    // 0x20e83c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x20e83cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x20e840: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x20e840u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x20e844: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x20e844u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x20e848: 0x0  nop
    ctx->pc = 0x20e848u;
    // NOP
    // 0x20e84c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x20e84cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x20e850: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x20e850u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_20e854:
    // 0x20e854: 0x3c014502  lui         $at, 0x4502
    ctx->pc = 0x20e854u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17666 << 16));
    // 0x20e858: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x20e858u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x20e85c: 0x0  nop
    ctx->pc = 0x20e85cu;
    // NOP
    // 0x20e860: 0x46006303  div.s       $f12, $f12, $f0
    ctx->pc = 0x20e860u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[0];
    // 0x20e864: 0xc1e1f80  jal         func_787E00
    ctx->pc = 0x20E864u;
    SET_GPR_U32(ctx, 31, 0x20E86Cu);
    ctx->pc = 0x787E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x787E00u, 0x20E864u, 0x20E86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20E86Cu;
label_20e86c:
    // 0x20e86c: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x20E86Cu;
    SET_GPR_U32(ctx, 31, 0x20E874u);
    ctx->pc = 0x20E870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20E86Cu;
    // 0x20e870: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x20E86Cu, 0x20E874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20E874u;
label_20e874:
    // 0x20e874: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x20e874u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_20e878:
    // 0x20e878: 0x12400015  beqz        $s2, . + 4 + (0x15 << 2)
    ctx->pc = 0x20E878u;
    {
        const bool branch_taken_0x20e878 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E878u;
        // 0x20e87c: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e878) {
            ctx->pc = 0x20E8D0u;
            goto label_20e8d0;
        }
    }
    ctx->pc = 0x20E880u;
    // 0x20e880: 0x65102b  sltu        $v0, $v1, $a1
    ctx->pc = 0x20e880u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x20e884: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x20E884u;
    {
        const bool branch_taken_0x20e884 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20E888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E884u;
        // 0x20e888: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e884) {
            ctx->pc = 0x20E89Cu;
            goto label_20e89c;
        }
    }
    ctx->pc = 0x20E88Cu;
    // 0x20e88c: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x20e88cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x20e890: 0xc08396c  jal         func_20E5B0
    ctx->pc = 0x20E890u;
    SET_GPR_U32(ctx, 31, 0x20E898u);
    ctx->pc = 0x20E894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20E890u;
    // 0x20e894: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E5B0u, 0x20E890u, 0x20E898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20E898u;
label_20e898:
    // 0x20e898: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20e898u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_20e89c:
    // 0x20e89c: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x20E89Cu;
    {
        const bool branch_taken_0x20e89c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20E8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E89Cu;
        // 0x20e8a0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e89c) {
            ctx->pc = 0x20E8D4u;
            goto label_20e8d4;
        }
    }
    ctx->pc = 0x20E8A4u;
    // 0x20e8a4: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x20e8a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x20e8a8: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x20e8a8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20e8ac: 0x24a58d90  addiu       $a1, $a1, -0x7270
    ctx->pc = 0x20e8acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938000));
    // 0x20e8b0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x20e8b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e8b4: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x20e8b4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e8b8: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x20e8b8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e8bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20e8bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e8c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20E8C0u;
    SET_GPR_U32(ctx, 31, 0x20E8C8u);
    ctx->pc = 0x20E8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20E8C0u;
    // 0x20e8c4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20E8C0u, 0x20E8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20E8C8u;
label_20e8c8:
    // 0x20e8c8: 0x38430013  xori        $v1, $v0, 0x13
    ctx->pc = 0x20e8c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)19);
    // 0x20e8cc: 0x43800b  movn        $s0, $v0, $v1
    ctx->pc = 0x20e8ccu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_20e8d0:
    // 0x20e8d0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x20e8d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_20e8d4:
    // 0x20e8d4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x20e8d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x20e8d8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x20e8d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x20e8dc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x20e8dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20e8e0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x20e8e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20e8e4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x20e8e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20e8e8: 0x3e00008  jr          $ra
    ctx->pc = 0x20E8E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20E8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E8E8u;
        // 0x20e8ec: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20E8E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20E8F0u;
}
