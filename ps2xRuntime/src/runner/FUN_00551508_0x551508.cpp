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

// Function: FUN_00551508
// Address: 0x551508 - 0x551650
void FUN_00551508_0x551508(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00551508_0x551508");
#endif

    switch (ctx->pc) {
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
        default: break;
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
}
