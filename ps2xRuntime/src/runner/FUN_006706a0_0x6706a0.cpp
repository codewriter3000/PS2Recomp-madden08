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

// Function: FUN_006706a0
// Address: 0x6706a0 - 0x6708f0
void FUN_006706a0_0x6706a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006706a0_0x6706a0");
#endif

    switch (ctx->pc) {
        case 0x6706d8u: goto label_6706d8;
        case 0x670720u: goto label_670720;
        case 0x670738u: goto label_670738;
        case 0x670748u: goto label_670748;
        case 0x670760u: goto label_670760;
        case 0x6707b0u: goto label_6707b0;
        case 0x6707c8u: goto label_6707c8;
        case 0x670800u: goto label_670800;
        case 0x670810u: goto label_670810;
        case 0x670820u: goto label_670820;
        case 0x670834u: goto label_670834;
        case 0x670848u: goto label_670848;
        case 0x670898u: goto label_670898;
        case 0x6708b0u: goto label_6708b0;
        case 0x6708c8u: goto label_6708c8;
        default: break;
    }

    ctx->pc = 0x6706a0u;

    // 0x6706a0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x6706a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x6706a4: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x6706a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x6706a8: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x6706a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6706ac: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x6706acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x6706b0: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x6706b0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6706b4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x6706b4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6706b8: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6706b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6706bc: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x6706bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x6706c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6706c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6706c4: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x6706c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x6706c8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x6706c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x6706cc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6706ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6706d0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6706D0u;
    SET_GPR_U32(ctx, 31, 0x6706D8u);
    ctx->pc = 0x6706D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6706D0u;
    // 0x6706d4: 0x24a56428  addiu       $a1, $a1, 0x6428 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6706D0u, 0x6706D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6706D8u;
label_6706d8:
    // 0x6706d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6706d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6706dc: 0x1600007c  bnez        $s0, . + 4 + (0x7C << 2)
    ctx->pc = 0x6706DCu;
    {
        const bool branch_taken_0x6706dc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6706E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6706DCu;
        // 0x6706e0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6706dc) {
            ctx->pc = 0x6708D0u;
            goto label_6708d0;
        }
    }
    ctx->pc = 0x6706E4u;
    // 0x6706e4: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x6706e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6706e8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6706e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6706ec: 0x10620036  beq         $v1, $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x6706ECu;
    {
        const bool branch_taken_0x6706ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6706F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6706ECu;
        // 0x6706f0: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6706ec) {
            ctx->pc = 0x6707C8u;
            goto label_6707c8;
        }
    }
    ctx->pc = 0x6706F4u;
    // 0x6706f4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6706f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6706f8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6706f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6706fc: 0x24a56450  addiu       $a1, $a1, 0x6450
    ctx->pc = 0x6706fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25680));
    // 0x670700: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x670700u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x670704: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x670704u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670708: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x670708u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x67070c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x67070cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670710: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x670710u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x670714: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x670714u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x670718: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x670718u;
    SET_GPR_U32(ctx, 31, 0x670720u);
    ctx->pc = 0x67071Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x670718u;
    // 0x67071c: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x670718u, 0x670720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670720u;
label_670720:
    // 0x670720: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x670720u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670724: 0x16000011  bnez        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x670724u;
    {
        const bool branch_taken_0x670724 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x670728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670724u;
        // 0x670728: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x670724) {
            ctx->pc = 0x67076Cu;
            goto label_67076c;
        }
    }
    ctx->pc = 0x67072Cu;
    // 0x67072c: 0x3c12008d  lui         $s2, 0x8D
    ctx->pc = 0x67072cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)141 << 16));
    // 0x670730: 0x3c11008d  lui         $s1, 0x8D
    ctx->pc = 0x670730u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)141 << 16));
    // 0x670734: 0x0  nop
    ctx->pc = 0x670734u;
    // NOP
label_670738:
    // 0x670738: 0x26456490  addiu       $a1, $s2, 0x6490
    ctx->pc = 0x670738u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 25744));
    // 0x67073c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x67073cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670740: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x670740u;
    SET_GPR_U32(ctx, 31, 0x670748u);
    ctx->pc = 0x670744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x670740u;
    // 0x670744: 0x27a70014  addiu       $a3, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x670740u, 0x670748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670748u;
label_670748:
    // 0x670748: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x670748u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67074c: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x67074Cu;
    {
        const bool branch_taken_0x67074c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x670750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67074Cu;
        // 0x670750: 0x8fa60014  lw          $a2, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67074c) {
            ctx->pc = 0x67076Cu;
            goto label_67076c;
        }
    }
    ctx->pc = 0x670754u;
    // 0x670754: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x670754u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670758: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x670758u;
    SET_GPR_U32(ctx, 31, 0x670760u);
    ctx->pc = 0x67075Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x670758u;
    // 0x67075c: 0x262564b0  addiu       $a1, $s1, 0x64B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 25776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x670758u, 0x670760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670760u;
label_670760:
    // 0x670760: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x670760u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670764: 0x1200fff4  beqz        $s0, . + 4 + (-0xC << 2)
    ctx->pc = 0x670764u;
    {
        const bool branch_taken_0x670764 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x670768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670764u;
        // 0x670768: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x670764) {
            ctx->pc = 0x670738u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_670738;
        }
    }
    ctx->pc = 0x67076Cu;
label_67076c:
    // 0x67076c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x67076Cu;
    {
        const bool branch_taken_0x67076c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x670770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67076Cu;
        // 0x670770: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67076c) {
            ctx->pc = 0x670790u;
            goto label_670790;
        }
    }
    ctx->pc = 0x670774u;
    // 0x670774: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x670774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x670778: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x670778u;
    {
        const bool branch_taken_0x670778 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x67077Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670778u;
        // 0x67077c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x670778) {
            ctx->pc = 0x670790u;
            goto label_670790;
        }
    }
    ctx->pc = 0x670780u;
    // 0x670780: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x670780u;
    {
        const bool branch_taken_0x670780 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x670784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670780u;
        // 0x670784: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x670780) {
            ctx->pc = 0x670790u;
            goto label_670790;
        }
    }
    ctx->pc = 0x670788u;
    // 0x670788: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x670788u;
    {
        const bool branch_taken_0x670788 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x67078Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670788u;
        // 0x67078c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x670788) {
            ctx->pc = 0x670798u;
            goto label_670798;
        }
    }
    ctx->pc = 0x670790u;
label_670790:
    // 0x670790: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x670790u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x670794: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x670794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_670798:
    // 0x670798: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x670798u;
    {
        const bool branch_taken_0x670798 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x67079Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670798u;
        // 0x67079c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x670798) {
            ctx->pc = 0x6707B8u;
            goto label_6707b8;
        }
    }
    ctx->pc = 0x6707A0u;
    // 0x6707a0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6707A0u;
    {
        const bool branch_taken_0x6707a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6707A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6707A0u;
        // 0x6707a4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6707a0) {
            ctx->pc = 0x6707C8u;
            goto label_6707c8;
        }
    }
    ctx->pc = 0x6707A8u;
    // 0x6707a8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6707A8u;
    SET_GPR_U32(ctx, 31, 0x6707B0u);
    ctx->pc = 0x6707ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6707A8u;
    // 0x6707ac: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6707A8u, 0x6707B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6707B0u;
label_6707b0:
    // 0x6707b0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6707B0u;
    {
        const bool branch_taken_0x6707b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6707B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6707B0u;
        // 0x6707b4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6707b0) {
            ctx->pc = 0x6707C8u;
            goto label_6707c8;
        }
    }
    ctx->pc = 0x6707B8u;
label_6707b8:
    // 0x6707b8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6707B8u;
    {
        const bool branch_taken_0x6707b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6707b8) {
            ctx->pc = 0x6707C8u;
            goto label_6707c8;
        }
    }
    ctx->pc = 0x6707C0u;
    // 0x6707c0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6707C0u;
    SET_GPR_U32(ctx, 31, 0x6707C8u);
    ctx->pc = 0x6707C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6707C0u;
    // 0x6707c4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6707C0u, 0x6707C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6707C8u;
label_6707c8:
    // 0x6707c8: 0x16000041  bnez        $s0, . + 4 + (0x41 << 2)
    ctx->pc = 0x6707C8u;
    {
        const bool branch_taken_0x6707c8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6707CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6707C8u;
        // 0x6707cc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6707c8) {
            ctx->pc = 0x6708D0u;
            goto label_6708d0;
        }
    }
    ctx->pc = 0x6707D0u;
    // 0x6707d0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6707d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6707d4: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6707d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6707d8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6707d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6707dc: 0x24a564c0  addiu       $a1, $a1, 0x64C0
    ctx->pc = 0x6707dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25792));
    // 0x6707e0: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x6707e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x6707e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6707e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6707e8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6707e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6707ec: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6707ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6707f0: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x6707f0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x6707f4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6707f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6707f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6707F8u;
    SET_GPR_U32(ctx, 31, 0x670800u);
    ctx->pc = 0x6707FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6707F8u;
    // 0x6707fc: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6707F8u, 0x670800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670800u;
label_670800:
    // 0x670800: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x670800u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670804: 0x16000013  bnez        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x670804u;
    {
        const bool branch_taken_0x670804 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x670808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670804u;
        // 0x670808: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x670804) {
            ctx->pc = 0x670854u;
            goto label_670854;
        }
    }
    ctx->pc = 0x67080Cu;
    // 0x67080c: 0x3c11008d  lui         $s1, 0x8D
    ctx->pc = 0x67080cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)141 << 16));
label_670810:
    // 0x670810: 0x26256490  addiu       $a1, $s1, 0x6490
    ctx->pc = 0x670810u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 25744));
    // 0x670814: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x670814u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670818: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x670818u;
    SET_GPR_U32(ctx, 31, 0x670820u);
    ctx->pc = 0x67081Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x670818u;
    // 0x67081c: 0x27a70014  addiu       $a3, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x670818u, 0x670820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670820u;
label_670820:
    // 0x670820: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x670820u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670824: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x670824u;
    {
        const bool branch_taken_0x670824 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x670828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670824u;
        // 0x670828: 0x8fa50014  lw          $a1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x670824) {
            ctx->pc = 0x670854u;
            goto label_670854;
        }
    }
    ctx->pc = 0x67082Cu;
    // 0x67082c: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x67082Cu;
    SET_GPR_U32(ctx, 31, 0x670834u);
    ctx->pc = 0x670830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67082Cu;
    // 0x670830: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x67082Cu, 0x670834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670834u;
label_670834:
    // 0x670834: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x670834u;
    {
        const bool branch_taken_0x670834 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x670838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670834u;
        // 0x670838: 0x8fa50014  lw          $a1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x670834) {
            ctx->pc = 0x67084Cu;
            goto label_67084c;
        }
    }
    ctx->pc = 0x67083Cu;
    // 0x67083c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67083cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670840: 0xc1fe85c  jal         func_7FA170
    ctx->pc = 0x670840u;
    SET_GPR_U32(ctx, 31, 0x670848u);
    ctx->pc = 0x670844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x670840u;
    // 0x670844: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA170u, 0x670840u, 0x670848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670848u;
label_670848:
    // 0x670848: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x670848u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_67084c:
    // 0x67084c: 0x1200fff0  beqz        $s0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x67084Cu;
    {
        const bool branch_taken_0x67084c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x670850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67084Cu;
        // 0x670850: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67084c) {
            ctx->pc = 0x670810u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_670810;
        }
    }
    ctx->pc = 0x670854u;
label_670854:
    // 0x670854: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x670854u;
    {
        const bool branch_taken_0x670854 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x670858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670854u;
        // 0x670858: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x670854) {
            ctx->pc = 0x670878u;
            goto label_670878;
        }
    }
    ctx->pc = 0x67085Cu;
    // 0x67085c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x67085cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x670860: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x670860u;
    {
        const bool branch_taken_0x670860 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x670864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670860u;
        // 0x670864: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x670860) {
            ctx->pc = 0x670878u;
            goto label_670878;
        }
    }
    ctx->pc = 0x670868u;
    // 0x670868: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x670868u;
    {
        const bool branch_taken_0x670868 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x67086Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670868u;
        // 0x67086c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x670868) {
            ctx->pc = 0x670878u;
            goto label_670878;
        }
    }
    ctx->pc = 0x670870u;
    // 0x670870: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x670870u;
    {
        const bool branch_taken_0x670870 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x670874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670870u;
        // 0x670874: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x670870) {
            ctx->pc = 0x670880u;
            goto label_670880;
        }
    }
    ctx->pc = 0x670878u;
label_670878:
    // 0x670878: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x670878u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x67087c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x67087cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_670880:
    // 0x670880: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x670880u;
    {
        const bool branch_taken_0x670880 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x670884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670880u;
        // 0x670884: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x670880) {
            ctx->pc = 0x6708A0u;
            goto label_6708a0;
        }
    }
    ctx->pc = 0x670888u;
    // 0x670888: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x670888u;
    {
        const bool branch_taken_0x670888 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x67088Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670888u;
        // 0x67088c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x670888) {
            ctx->pc = 0x6708B0u;
            goto label_6708b0;
        }
    }
    ctx->pc = 0x670890u;
    // 0x670890: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x670890u;
    SET_GPR_U32(ctx, 31, 0x670898u);
    ctx->pc = 0x670894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x670890u;
    // 0x670894: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x670890u, 0x670898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670898u;
label_670898:
    // 0x670898: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x670898u;
    {
        const bool branch_taken_0x670898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67089Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670898u;
        // 0x67089c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x670898) {
            ctx->pc = 0x6708B0u;
            goto label_6708b0;
        }
    }
    ctx->pc = 0x6708A0u;
label_6708a0:
    // 0x6708a0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6708A0u;
    {
        const bool branch_taken_0x6708a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6708a0) {
            ctx->pc = 0x6708B0u;
            goto label_6708b0;
        }
    }
    ctx->pc = 0x6708A8u;
    // 0x6708a8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6708A8u;
    SET_GPR_U32(ctx, 31, 0x6708B0u);
    ctx->pc = 0x6708ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6708A8u;
    // 0x6708ac: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6708A8u, 0x6708B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6708B0u;
label_6708b0:
    // 0x6708b0: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6708B0u;
    {
        const bool branch_taken_0x6708b0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6708B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6708B0u;
        // 0x6708b4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6708b0) {
            ctx->pc = 0x6708D0u;
            goto label_6708d0;
        }
    }
    ctx->pc = 0x6708B8u;
    // 0x6708b8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6708b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6708bc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x6708bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6708c0: 0xc19b690  jal         func_66DA40
    ctx->pc = 0x6708C0u;
    SET_GPR_U32(ctx, 31, 0x6708C8u);
    ctx->pc = 0x6708C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6708C0u;
    // 0x6708c4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA40u, 0x6708C0u, 0x6708C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6708C8u;
label_6708c8:
    // 0x6708c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6708c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6708cc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6708ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6708d0:
    // 0x6708d0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x6708d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6708d4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x6708d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6708d8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x6708d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6708dc: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x6708dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6708e0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x6708e0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6708e4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6708e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6708e8: 0x3e00008  jr          $ra
    ctx->pc = 0x6708E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6708ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6708E8u;
        // 0x6708ec: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6708E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6708F0u;
}
