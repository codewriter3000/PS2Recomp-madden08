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

// Function: sub_00551480
// Address: 0x551480 - 0x551a48
void sub_00551480_0x551480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00551480_0x551480");
#endif

    switch (ctx->pc) {
        case 0x5514a4u: goto label_5514a4;
        case 0x5514c0u: goto label_5514c0;
        case 0x5514f4u: goto label_5514f4;
        case 0x551538u: goto label_551538;
        case 0x551540u: goto label_551540;
        case 0x55155cu: goto label_55155c;
        case 0x55156cu: goto label_55156c;
        case 0x551570u: goto label_551570;
        case 0x551584u: goto label_551584;
        case 0x5515a8u: goto label_5515a8;
        case 0x5515bcu: goto label_5515bc;
        case 0x5515e0u: goto label_5515e0;
        case 0x5515f0u: goto label_5515f0;
        case 0x5515f8u: goto label_5515f8;
        case 0x55160cu: goto label_55160c;
        case 0x551668u: goto label_551668;
        case 0x551670u: goto label_551670;
        case 0x5516ccu: goto label_5516cc;
        case 0x5516e4u: goto label_5516e4;
        case 0x551700u: goto label_551700;
        case 0x55171cu: goto label_55171c;
        case 0x551738u: goto label_551738;
        case 0x551750u: goto label_551750;
        case 0x55176cu: goto label_55176c;
        case 0x55177cu: goto label_55177c;
        case 0x551794u: goto label_551794;
        case 0x5517acu: goto label_5517ac;
        case 0x5517c4u: goto label_5517c4;
        case 0x5517d8u: goto label_5517d8;
        case 0x551874u: goto label_551874;
        case 0x551890u: goto label_551890;
        case 0x5518a0u: goto label_5518a0;
        case 0x5518bcu: goto label_5518bc;
        case 0x5518f0u: goto label_5518f0;
        case 0x551980u: goto label_551980;
        case 0x551990u: goto label_551990;
        case 0x5519acu: goto label_5519ac;
        case 0x5519e0u: goto label_5519e0;
        default: break;
    }

    ctx->pc = 0x551480u;

    // 0x551480: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x551480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x551484: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x551484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x551488: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x551488u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55148c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x55148cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x551490: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x551490u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551494: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x551494u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x551498: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x551498u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55149c: 0xc14df54  jal         func_537D50
    ctx->pc = 0x55149Cu;
    SET_GPR_U32(ctx, 31, 0x5514A4u);
    ctx->pc = 0x5514A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55149Cu;
    // 0x5514a0: 0x2611027c  addiu       $s1, $s0, 0x27C (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 636));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x55149Cu, 0x5514A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5514A4u;
label_5514a4:
    // 0x5514a4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x5514a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5514a8: 0x8e02027c  lw          $v0, 0x27C($s0)
    ctx->pc = 0x5514a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 636)));
    // 0x5514ac: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x5514ACu;
    {
        const bool branch_taken_0x5514ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5514B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5514ACu;
        // 0x5514b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5514ac) {
            ctx->pc = 0x5514DCu;
            goto label_5514dc;
        }
    }
    ctx->pc = 0x5514B4u;
    // 0x5514b4: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x5514b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5514b8: 0x220182d  daddu       $v1, $s1, $zero
    ctx->pc = 0x5514b8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5514bc: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x5514bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_5514c0:
    // 0x5514c0: 0x2ca20002  sltiu       $v0, $a1, 0x2
    ctx->pc = 0x5514c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5514c4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5514C4u;
    {
        const bool branch_taken_0x5514c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5514C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5514C4u;
        // 0x5514c8: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5514c4) {
            ctx->pc = 0x5514F4u;
            goto label_5514f4;
        }
    }
    ctx->pc = 0x5514CCu;
    // 0x5514cc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x5514ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5514d0: 0x0  nop
    ctx->pc = 0x5514d0u;
    // NOP
    // 0x5514d4: 0x5444fffa  bnel        $v0, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x5514D4u;
    {
        const bool branch_taken_0x5514d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x5514d4) {
            ctx->pc = 0x5514D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5514D4u;
            // 0x5514d8: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5514C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5514c0;
        }
    }
    ctx->pc = 0x5514DCu;
label_5514dc:
    // 0x5514dc: 0x2ca20002  sltiu       $v0, $a1, 0x2
    ctx->pc = 0x5514dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5514e0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5514E0u;
    {
        const bool branch_taken_0x5514e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5514E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5514E0u;
        // 0x5514e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5514e0) {
            ctx->pc = 0x5514F4u;
            goto label_5514f4;
        }
    }
    ctx->pc = 0x5514E8u;
    // 0x5514e8: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x5514e8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x5514ec: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5514ECu;
    SET_GPR_U32(ctx, 31, 0x5514F4u);
    ctx->pc = 0x5514F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5514ECu;
    // 0x5514f0: 0x2252821  addu        $a1, $s1, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5514ECu, 0x5514F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5514F4u;
label_5514f4:
    // 0x5514f4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5514f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5514f8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5514f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5514fc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5514fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x551500: 0x3e00008  jr          $ra
    ctx->pc = 0x551500u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x551504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551500u;
        // 0x551504: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x551500u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x551508u;
    // 0x551508: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x551508u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x55150c: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x55150cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x551510: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x551510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x551514: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x551514u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x551518: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x551518u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55151c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x55151cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x551520: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x551520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x551524: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x551524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x551528: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x551528u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55152c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55152cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x551530: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x551530u;
    SET_GPR_U32(ctx, 31, 0x551538u);
    ctx->pc = 0x551534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551530u;
    // 0x551534: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x551530u, 0x551538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551538u;
label_551538:
    // 0x551538: 0xc1661ba  jal         func_5986E8
    ctx->pc = 0x551538u;
    SET_GPR_U32(ctx, 31, 0x551540u);
    ctx->pc = 0x55153Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551538u;
    // 0x55153c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5986E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5986E8u, 0x551538u, 0x551540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551540u;
label_551540:
    // 0x551540: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x551540u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551544: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x551544u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551548: 0x26020004  addiu       $v0, $s0, 0x4
    ctx->pc = 0x551548u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x55154c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x55154cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551550: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x551550u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x551554: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x551554u;
    SET_GPR_U32(ctx, 31, 0x55155Cu);
    ctx->pc = 0x551558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551554u;
    // 0x551558: 0xaf828f20  sw          $v0, -0x70E0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938400), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x551554u, 0x55155Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55155Cu;
label_55155c:
    // 0x55155c: 0x8f848f20  lw          $a0, -0x70E0($gp)
    ctx->pc = 0x55155cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938400)));
    // 0x551560: 0x26050008  addiu       $a1, $s0, 0x8
    ctx->pc = 0x551560u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x551564: 0xc153e20  jal         func_54F880
    ctx->pc = 0x551564u;
    SET_GPR_U32(ctx, 31, 0x55156Cu);
    ctx->pc = 0x551568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551564u;
    // 0x551568: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54F880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54F880u, 0x551564u, 0x55156Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55156Cu;
label_55156c:
    // 0x55156c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x55156cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_551570:
    // 0x551570: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x551570u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x551574: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x551574u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551578: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x551578u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x55157c: 0xc153e7a  jal         func_54F9E8
    ctx->pc = 0x55157Cu;
    SET_GPR_U32(ctx, 31, 0x551584u);
    ctx->pc = 0x551580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55157Cu;
    // 0x551580: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54F9E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54F9E8u, 0x55157Cu, 0x551584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551584u;
label_551584:
    // 0x551584: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x551584u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x551588: 0x122080  sll         $a0, $s2, 2
    ctx->pc = 0x551588u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x55158c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x55158cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x551590: 0x2e650002  sltiu       $a1, $s3, 0x2
    ctx->pc = 0x551590u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x551594: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x551594u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x551598: 0x14a0fff5  bnez        $a1, . + 4 + (-0xB << 2)
    ctx->pc = 0x551598u;
    {
        const bool branch_taken_0x551598 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x55159Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551598u;
        // 0x55159c: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x551598) {
            ctx->pc = 0x551570u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_551570;
        }
    }
    ctx->pc = 0x5515A0u;
    // 0x5515a0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5515a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5515a4: 0x0  nop
    ctx->pc = 0x5515a4u;
    // NOP
label_5515a8:
    // 0x5515a8: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x5515a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5515ac: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x5515acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5515b0: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x5515b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5515b4: 0xc153e7a  jal         func_54F9E8
    ctx->pc = 0x5515B4u;
    SET_GPR_U32(ctx, 31, 0x5515BCu);
    ctx->pc = 0x5515B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5515B4u;
    // 0x5515b8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54F9E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54F9E8u, 0x5515B4u, 0x5515BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5515BCu;
label_5515bc:
    // 0x5515bc: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x5515bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x5515c0: 0x122080  sll         $a0, $s2, 2
    ctx->pc = 0x5515c0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x5515c4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x5515c4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x5515c8: 0x2e050002  sltiu       $a1, $s0, 0x2
    ctx->pc = 0x5515c8u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5515cc: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x5515ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x5515d0: 0x14a0fff5  bnez        $a1, . + 4 + (-0xB << 2)
    ctx->pc = 0x5515D0u;
    {
        const bool branch_taken_0x5515d0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x5515D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5515D0u;
        // 0x5515d4: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5515d0) {
            ctx->pc = 0x5515A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5515a8;
        }
    }
    ctx->pc = 0x5515D8u;
    // 0x5515d8: 0xc1661b8  jal         func_5986E0
    ctx->pc = 0x5515D8u;
    SET_GPR_U32(ctx, 31, 0x5515E0u);
    ctx->pc = 0x5515DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5515D8u;
    // 0x5515dc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5986E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5986E0u, 0x5515D8u, 0x5515E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5515E0u;
label_5515e0:
    // 0x5515e0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x5515e0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5515e4: 0x52600013  beql        $s3, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x5515E4u;
    {
        const bool branch_taken_0x5515e4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x5515e4) {
            ctx->pc = 0x5515E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5515E4u;
            // 0x5515e8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x551634u;
            goto label_551634;
        }
    }
    ctx->pc = 0x5515ECu;
    // 0x5515ec: 0x0  nop
    ctx->pc = 0x5515ecu;
    // NOP
label_5515f0:
    // 0x5515f0: 0xc1661d2  jal         func_598748
    ctx->pc = 0x5515F0u;
    SET_GPR_U32(ctx, 31, 0x5515F8u);
    ctx->pc = 0x5515F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5515F0u;
    // 0x5515f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x598748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x598748u, 0x5515F0u, 0x5515F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5515F8u;
label_5515f8:
    // 0x5515f8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5515F8u;
    {
        const bool branch_taken_0x5515f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5515FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5515F8u;
        // 0x5515fc: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5515f8) {
            ctx->pc = 0x551620u;
            goto label_551620;
        }
    }
    ctx->pc = 0x551600u;
    // 0x551600: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x551600u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x551604: 0xc153e7a  jal         func_54F9E8
    ctx->pc = 0x551604u;
    SET_GPR_U32(ctx, 31, 0x55160Cu);
    ctx->pc = 0x551608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551604u;
    // 0x551608: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54F9E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54F9E8u, 0x551604u, 0x55160Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55160Cu;
label_55160c:
    // 0x55160c: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x55160cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x551610: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x551610u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x551614: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x551614u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x551618: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x551618u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x55161c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x55161cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_551620:
    // 0x551620: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x551620u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x551624: 0x213102b  sltu        $v0, $s0, $s3
    ctx->pc = 0x551624u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x551628: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x551628u;
    {
        const bool branch_taken_0x551628 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x551628) {
            ctx->pc = 0x5515F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5515f0;
        }
    }
    ctx->pc = 0x551630u;
    // 0x551630: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x551630u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_551634:
    // 0x551634: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x551634u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551638: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x551638u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x55163c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x55163cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x551640: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x551640u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x551644: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x551644u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x551648: 0x3e00008  jr          $ra
    ctx->pc = 0x551648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55164Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551648u;
        // 0x55164c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x551648u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x551650u;
    // 0x551650: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x551650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x551654: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x551654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x551658: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x551658u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55165c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x55165cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551660: 0xc153e64  jal         func_54F990
    ctx->pc = 0x551660u;
    SET_GPR_U32(ctx, 31, 0x551668u);
    ctx->pc = 0x551664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551660u;
    // 0x551664: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54F990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54F990u, 0x551660u, 0x551668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551668u;
label_551668:
    // 0x551668: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x551668u;
    SET_GPR_U32(ctx, 31, 0x551670u);
    ctx->pc = 0x55166Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551668u;
    // 0x55166c: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x551668u, 0x551670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551670u;
label_551670:
    // 0x551670: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x551670u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x551674: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x551674u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551678: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x551678u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x55167c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55167cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x551680: 0xaf808f20  sw          $zero, -0x70E0($gp)
    ctx->pc = 0x551680u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938400), GPR_U32(ctx, 0));
    // 0x551684: 0x3e00008  jr          $ra
    ctx->pc = 0x551684u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x551688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551684u;
        // 0x551688: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x551684u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55168Cu;
    // 0x55168c: 0x0  nop
    ctx->pc = 0x55168cu;
    // NOP
    // 0x551690: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x551690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x551694: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x551694u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x551698: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x551698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x55169c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x55169cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5516a0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x5516a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x5516a4: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x5516a4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5516a8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x5516a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x5516ac: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x5516acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x5516b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5516b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5516b4: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x5516b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x5516b8: 0x12800027  beqz        $s4, . + 4 + (0x27 << 2)
    ctx->pc = 0x5516B8u;
    {
        const bool branch_taken_0x5516b8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x5516BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5516B8u;
        // 0x5516bc: 0x8eb20000  lw          $s2, 0x0($s5) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5516b8) {
            ctx->pc = 0x551758u;
            goto label_551758;
        }
    }
    ctx->pc = 0x5516C0u;
    // 0x5516c0: 0x8e900000  lw          $s0, 0x0($s4)
    ctx->pc = 0x5516c0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x5516c4: 0xc1eb582  jal         func_7AD608
    ctx->pc = 0x5516C4u;
    SET_GPR_U32(ctx, 31, 0x5516CCu);
    ctx->pc = 0x5516C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5516C4u;
    // 0x5516c8: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x5516C4u, 0x5516CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5516CCu;
label_5516cc:
    // 0x5516cc: 0x24110030  addiu       $s1, $zero, 0x30
    ctx->pc = 0x5516ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x5516d0: 0x2406001c  addiu       $a2, $zero, 0x1C
    ctx->pc = 0x5516d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x5516d4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x5516d4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5516d8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5516d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5516dc: 0xc1eb582  jal         func_7AD608
    ctx->pc = 0x5516DCu;
    SET_GPR_U32(ctx, 31, 0x5516E4u);
    ctx->pc = 0x5516E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5516DCu;
    // 0x5516e0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x5516DCu, 0x5516E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5516E4u;
label_5516e4:
    // 0x5516e4: 0x8e460004  lw          $a2, 0x4($s2)
    ctx->pc = 0x5516e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x5516e8: 0x2629825  or          $s3, $s3, $v0
    ctx->pc = 0x5516e8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 2));
    // 0x5516ec: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x5516ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x5516f0: 0xd10018  mult        $zero, $a2, $s1
    ctx->pc = 0x5516f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x5516f4: 0x3012  mflo        $a2
    ctx->pc = 0x5516f4u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x5516f8: 0xc1eb582  jal         func_7AD608
    ctx->pc = 0x5516F8u;
    SET_GPR_U32(ctx, 31, 0x551700u);
    ctx->pc = 0x5516FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5516F8u;
    // 0x5516fc: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x5516F8u, 0x551700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551700u;
label_551700:
    // 0x551700: 0x8e46000c  lw          $a2, 0xC($s2)
    ctx->pc = 0x551700u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x551704: 0x2629825  or          $s3, $s3, $v0
    ctx->pc = 0x551704u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 2));
    // 0x551708: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x551708u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x55170c: 0xd10018  mult        $zero, $a2, $s1
    ctx->pc = 0x55170cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x551710: 0x3012  mflo        $a2
    ctx->pc = 0x551710u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x551714: 0xc1eb582  jal         func_7AD608
    ctx->pc = 0x551714u;
    SET_GPR_U32(ctx, 31, 0x55171Cu);
    ctx->pc = 0x551718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551714u;
    // 0x551718: 0x8e050014  lw          $a1, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x551714u, 0x55171Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55171Cu;
label_55171c:
    // 0x55171c: 0x8e46000c  lw          $a2, 0xC($s2)
    ctx->pc = 0x55171cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x551720: 0x2629825  or          $s3, $s3, $v0
    ctx->pc = 0x551720u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 2));
    // 0x551724: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x551724u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x551728: 0xd10018  mult        $zero, $a2, $s1
    ctx->pc = 0x551728u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x55172c: 0x3012  mflo        $a2
    ctx->pc = 0x55172cu;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x551730: 0xc1eb582  jal         func_7AD608
    ctx->pc = 0x551730u;
    SET_GPR_U32(ctx, 31, 0x551738u);
    ctx->pc = 0x551734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551730u;
    // 0x551734: 0x8e440018  lw          $a0, 0x18($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x551730u, 0x551738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551738u;
label_551738:
    // 0x551738: 0x8e460004  lw          $a2, 0x4($s2)
    ctx->pc = 0x551738u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x55173c: 0x2629825  or          $s3, $s3, $v0
    ctx->pc = 0x55173cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 2));
    // 0x551740: 0x8ea40004  lw          $a0, 0x4($s5)
    ctx->pc = 0x551740u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x551744: 0x8e850004  lw          $a1, 0x4($s4)
    ctx->pc = 0x551744u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x551748: 0xc1eb582  jal         func_7AD608
    ctx->pc = 0x551748u;
    SET_GPR_U32(ctx, 31, 0x551750u);
    ctx->pc = 0x55174Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551748u;
    // 0x55174c: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x551748u, 0x551750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551750u;
label_551750:
    // 0x551750: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x551750u;
    {
        const bool branch_taken_0x551750 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x551754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551750u;
        // 0x551754: 0x2629825  or          $s3, $s3, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x551750) {
            ctx->pc = 0x5517DCu;
            goto label_5517dc;
        }
    }
    ctx->pc = 0x551758u;
label_551758:
    // 0x551758: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x551758u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55175c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x55175cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x551760: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x551760u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551764: 0xc206886  jal         func_81A218
    ctx->pc = 0x551764u;
    SET_GPR_U32(ctx, 31, 0x55176Cu);
    ctx->pc = 0x551768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551764u;
    // 0x551768: 0x24100030  addiu       $s0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x551764u, 0x55176Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55176Cu;
label_55176c:
    // 0x55176c: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x55176cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x551770: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x551770u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551774: 0xc206886  jal         func_81A218
    ctx->pc = 0x551774u;
    SET_GPR_U32(ctx, 31, 0x55177Cu);
    ctx->pc = 0x551778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551774u;
    // 0x551778: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x551774u, 0x55177Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55177Cu;
label_55177c:
    // 0x55177c: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x55177cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x551780: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x551780u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551784: 0xb00018  mult        $zero, $a1, $s0
    ctx->pc = 0x551784u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x551788: 0x2812  mflo        $a1
    ctx->pc = 0x551788u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x55178c: 0xc206886  jal         func_81A218
    ctx->pc = 0x55178Cu;
    SET_GPR_U32(ctx, 31, 0x551794u);
    ctx->pc = 0x551790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55178Cu;
    // 0x551790: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x55178Cu, 0x551794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551794u;
label_551794:
    // 0x551794: 0x8e45000c  lw          $a1, 0xC($s2)
    ctx->pc = 0x551794u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x551798: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x551798u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55179c: 0xb00018  mult        $zero, $a1, $s0
    ctx->pc = 0x55179cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x5517a0: 0x2812  mflo        $a1
    ctx->pc = 0x5517a0u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x5517a4: 0xc206886  jal         func_81A218
    ctx->pc = 0x5517A4u;
    SET_GPR_U32(ctx, 31, 0x5517ACu);
    ctx->pc = 0x5517A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5517A4u;
    // 0x5517a8: 0x8e440014  lw          $a0, 0x14($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x5517A4u, 0x5517ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5517ACu;
label_5517ac:
    // 0x5517ac: 0x8e45000c  lw          $a1, 0xC($s2)
    ctx->pc = 0x5517acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x5517b0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x5517b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5517b4: 0xb00018  mult        $zero, $a1, $s0
    ctx->pc = 0x5517b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x5517b8: 0x2812  mflo        $a1
    ctx->pc = 0x5517b8u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x5517bc: 0xc206886  jal         func_81A218
    ctx->pc = 0x5517BCu;
    SET_GPR_U32(ctx, 31, 0x5517C4u);
    ctx->pc = 0x5517C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5517BCu;
    // 0x5517c0: 0x8e440018  lw          $a0, 0x18($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x5517BCu, 0x5517C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5517C4u;
label_5517c4:
    // 0x5517c4: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x5517c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x5517c8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x5517c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5517cc: 0x8ea40004  lw          $a0, 0x4($s5)
    ctx->pc = 0x5517ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x5517d0: 0xc206886  jal         func_81A218
    ctx->pc = 0x5517D0u;
    SET_GPR_U32(ctx, 31, 0x5517D8u);
    ctx->pc = 0x5517D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5517D0u;
    // 0x5517d4: 0x52880  sll         $a1, $a1, 2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x5517D0u, 0x5517D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5517D8u;
label_5517d8:
    // 0x5517d8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x5517d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5517dc:
    // 0x5517dc: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x5517dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5517e0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x5517e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5517e4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x5517e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5517e8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x5517e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5517ec: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x5517ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5517f0: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x5517f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5517f4: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x5517f4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5517f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5517f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5517fc: 0x3e00008  jr          $ra
    ctx->pc = 0x5517FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x551800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5517FCu;
        // 0x551800: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5517FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x551804u;
    // 0x551804: 0x0  nop
    ctx->pc = 0x551804u;
    // NOP
    // 0x551808: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x551808u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x55180c: 0x2406001c  addiu       $a2, $zero, 0x1C
    ctx->pc = 0x55180cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x551810: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x551810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x551814: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x551814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x551818: 0x24100030  addiu       $s0, $zero, 0x30
    ctx->pc = 0x551818u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x55181c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x55181cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x551820: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x551820u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551824: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x551824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x551828: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x551828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x55182c: 0x3c140001  lui         $s4, 0x1
    ctx->pc = 0x55182cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)1 << 16));
    // 0x551830: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x551830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x551834: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x551834u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551838: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x551838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x55183c: 0x24160030  addiu       $s6, $zero, 0x30
    ctx->pc = 0x55183cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x551840: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x551840u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x551844: 0x3c170001  lui         $s7, 0x1
    ctx->pc = 0x551844u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)1 << 16));
    // 0x551848: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x551848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x55184c: 0x8eb20000  lw          $s2, 0x0($s5)
    ctx->pc = 0x55184cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x551850: 0x6aa20007  ldl         $v0, 0x7($s5)
    ctx->pc = 0x551850u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x551854: 0x6ea20000  ldr         $v0, 0x0($s5)
    ctx->pc = 0x551854u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x551858: 0xb2220007  sdl         $v0, 0x7($s1)
    ctx->pc = 0x551858u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x55185c: 0xb6220000  sdr         $v0, 0x0($s1)
    ctx->pc = 0x55185cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x551860: 0x26530014  addiu       $s3, $s2, 0x14
    ctx->pc = 0x551860u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
    // 0x551864: 0x26310008  addiu       $s1, $s1, 0x8
    ctx->pc = 0x551864u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x551868: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x551868u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55186c: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x55186Cu;
    SET_GPR_U32(ctx, 31, 0x551874u);
    ctx->pc = 0x551870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55186Cu;
    // 0x551870: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x55186Cu, 0x551874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551874u;
label_551874:
    // 0x551874: 0x2631001c  addiu       $s1, $s1, 0x1C
    ctx->pc = 0x551874u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
    // 0x551878: 0x8e460004  lw          $a2, 0x4($s2)
    ctx->pc = 0x551878u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x55187c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x55187cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551880: 0xd00018  mult        $zero, $a2, $s0
    ctx->pc = 0x551880u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x551884: 0x3012  mflo        $a2
    ctx->pc = 0x551884u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x551888: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x551888u;
    SET_GPR_U32(ctx, 31, 0x551890u);
    ctx->pc = 0x55188Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551888u;
    // 0x55188c: 0x8e450000  lw          $a1, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x551888u, 0x551890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551890u;
label_551890:
    // 0x551890: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x551890u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x551894: 0x701018  mult        $v0, $v1, $s0
    ctx->pc = 0x551894u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x551898: 0x518821  addu        $s1, $v0, $s1
    ctx->pc = 0x551898u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x55189c: 0x0  nop
    ctx->pc = 0x55189cu;
    // NOP
label_5518a0:
    // 0x5518a0: 0x8e46000c  lw          $a2, 0xC($s2)
    ctx->pc = 0x5518a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x5518a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5518a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5518a8: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x5518a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x5518ac: 0xd60018  mult        $zero, $a2, $s6
    ctx->pc = 0x5518acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x5518b0: 0x3012  mflo        $a2
    ctx->pc = 0x5518b0u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x5518b4: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x5518B4u;
    SET_GPR_U32(ctx, 31, 0x5518BCu);
    ctx->pc = 0x5518B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5518B4u;
    // 0x5518b8: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x5518B4u, 0x5518BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5518BCu;
label_5518bc:
    // 0x5518bc: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x5518bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x5518c0: 0x280182d  daddu       $v1, $s4, $zero
    ctx->pc = 0x5518c0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5518c4: 0x31c03  sra         $v1, $v1, 16
    ctx->pc = 0x5518c4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 16));
    // 0x5518c8: 0x297a021  addu        $s4, $s4, $s7
    ctx->pc = 0x5518c8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 23)));
    // 0x5518cc: 0x562018  mult        $a0, $v0, $s6
    ctx->pc = 0x5518ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5518d0: 0x28630002  slti        $v1, $v1, 0x2
    ctx->pc = 0x5518d0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x5518d4: 0x1460fff2  bnez        $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x5518D4u;
    {
        const bool branch_taken_0x5518d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5518D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5518D4u;
        // 0x5518d8: 0x918821  addu        $s1, $a0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5518d4) {
            ctx->pc = 0x5518A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5518a0;
        }
    }
    ctx->pc = 0x5518DCu;
    // 0x5518dc: 0x8e460004  lw          $a2, 0x4($s2)
    ctx->pc = 0x5518dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x5518e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5518e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5518e4: 0x8ea50004  lw          $a1, 0x4($s5)
    ctx->pc = 0x5518e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x5518e8: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x5518E8u;
    SET_GPR_U32(ctx, 31, 0x5518F0u);
    ctx->pc = 0x5518ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5518E8u;
    // 0x5518ec: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x5518E8u, 0x5518F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5518F0u;
label_5518f0:
    // 0x5518f0: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x5518f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5518f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5518f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5518f8: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x5518f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5518fc: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x5518fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x551900: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x551900u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x551904: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x551904u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x551908: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x551908u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x55190c: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x55190cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x551910: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x551910u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x551914: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x551914u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x551918: 0x3e00008  jr          $ra
    ctx->pc = 0x551918u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55191Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551918u;
        // 0x55191c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x551918u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x551920u;
    // 0x551920: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x551920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x551924: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x551924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x551928: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x551928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x55192c: 0x24100030  addiu       $s0, $zero, 0x30
    ctx->pc = 0x55192cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x551930: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x551930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x551934: 0x24b10024  addiu       $s1, $a1, 0x24
    ctx->pc = 0x551934u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), 36));
    // 0x551938: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x551938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x55193c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x55193cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551940: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x551940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x551944: 0x3c140001  lui         $s4, 0x1
    ctx->pc = 0x551944u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)1 << 16));
    // 0x551948: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x551948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x55194c: 0x24150030  addiu       $s5, $zero, 0x30
    ctx->pc = 0x55194cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x551950: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x551950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x551954: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x551954u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551958: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x551958u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55195c: 0x3c170001  lui         $s7, 0x1
    ctx->pc = 0x55195cu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)1 << 16));
    // 0x551960: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x551960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x551964: 0x8ed20000  lw          $s2, 0x0($s6)
    ctx->pc = 0x551964u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x551968: 0x8e460004  lw          $a2, 0x4($s2)
    ctx->pc = 0x551968u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x55196c: 0x26530014  addiu       $s3, $s2, 0x14
    ctx->pc = 0x55196cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
    // 0x551970: 0xd00018  mult        $zero, $a2, $s0
    ctx->pc = 0x551970u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x551974: 0x3012  mflo        $a2
    ctx->pc = 0x551974u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x551978: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x551978u;
    SET_GPR_U32(ctx, 31, 0x551980u);
    ctx->pc = 0x55197Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551978u;
    // 0x55197c: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x551978u, 0x551980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551980u;
label_551980:
    // 0x551980: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x551980u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x551984: 0x701018  mult        $v0, $v1, $s0
    ctx->pc = 0x551984u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x551988: 0x518821  addu        $s1, $v0, $s1
    ctx->pc = 0x551988u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x55198c: 0x0  nop
    ctx->pc = 0x55198cu;
    // NOP
label_551990:
    // 0x551990: 0x8e46000c  lw          $a2, 0xC($s2)
    ctx->pc = 0x551990u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x551994: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x551994u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551998: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x551998u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x55199c: 0xd50018  mult        $zero, $a2, $s5
    ctx->pc = 0x55199cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x5519a0: 0x3012  mflo        $a2
    ctx->pc = 0x5519a0u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x5519a4: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x5519A4u;
    SET_GPR_U32(ctx, 31, 0x5519ACu);
    ctx->pc = 0x5519A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5519A4u;
    // 0x5519a8: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x5519A4u, 0x5519ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5519ACu;
label_5519ac:
    // 0x5519ac: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x5519acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x5519b0: 0x280182d  daddu       $v1, $s4, $zero
    ctx->pc = 0x5519b0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5519b4: 0x31c03  sra         $v1, $v1, 16
    ctx->pc = 0x5519b4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 16));
    // 0x5519b8: 0x297a021  addu        $s4, $s4, $s7
    ctx->pc = 0x5519b8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 23)));
    // 0x5519bc: 0x552018  mult        $a0, $v0, $s5
    ctx->pc = 0x5519bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5519c0: 0x28630002  slti        $v1, $v1, 0x2
    ctx->pc = 0x5519c0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x5519c4: 0x1460fff2  bnez        $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x5519C4u;
    {
        const bool branch_taken_0x5519c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5519C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5519C4u;
        // 0x5519c8: 0x918821  addu        $s1, $a0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5519c4) {
            ctx->pc = 0x551990u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_551990;
        }
    }
    ctx->pc = 0x5519CCu;
    // 0x5519cc: 0x8e460004  lw          $a2, 0x4($s2)
    ctx->pc = 0x5519ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x5519d0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5519d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5519d4: 0x8ec40004  lw          $a0, 0x4($s6)
    ctx->pc = 0x5519d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
    // 0x5519d8: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x5519D8u;
    SET_GPR_U32(ctx, 31, 0x5519E0u);
    ctx->pc = 0x5519DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5519D8u;
    // 0x5519dc: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x5519D8u, 0x5519E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5519E0u;
label_5519e0:
    // 0x5519e0: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x5519e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5519e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5519e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5519e8: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x5519e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5519ec: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x5519ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5519f0: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x5519f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5519f4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x5519f4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5519f8: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x5519f8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5519fc: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x5519fcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x551a00: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x551a00u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x551a04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x551a04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x551a08: 0x3e00008  jr          $ra
    ctx->pc = 0x551A08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x551A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551A08u;
        // 0x551a0c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x551A08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x551A10u;
    // 0x551a10: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x551a10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x551a14: 0x8c422778  lw          $v0, 0x2778($v0)
    ctx->pc = 0x551a14u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912778u));
    // 0x551a18: 0x24060060  addiu       $a2, $zero, 0x60
    ctx->pc = 0x551a18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x551a1c: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x551a1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x551a20: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x551a20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x551a24: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x551a24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x551a28: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x551a28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x551a2c: 0x661818  mult        $v1, $v1, $a2
    ctx->pc = 0x551a2cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x551a30: 0x452818  mult        $a1, $v0, $a1
    ctx->pc = 0x551a30u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x551a34: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x551a34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x551a38: 0x24630024  addiu       $v1, $v1, 0x24
    ctx->pc = 0x551a38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 36));
    // 0x551a3c: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x551a3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x551a40: 0x3e00008  jr          $ra
    ctx->pc = 0x551A40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x551A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551A40u;
        // 0x551a44: 0xa21021  addu        $v0, $a1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x551A40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x551A48u;
}
