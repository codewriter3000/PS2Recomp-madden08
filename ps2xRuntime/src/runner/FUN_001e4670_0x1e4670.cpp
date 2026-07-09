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

// Function: FUN_001e4670
// Address: 0x1e4670 - 0x1e47a0
void FUN_001e4670_0x1e4670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001e4670_0x1e4670");
#endif

    switch (ctx->pc) {
        case 0x1e46acu: goto label_1e46ac;
        case 0x1e46c0u: goto label_1e46c0;
        case 0x1e46e8u: goto label_1e46e8;
        case 0x1e4704u: goto label_1e4704;
        case 0x1e4724u: goto label_1e4724;
        case 0x1e474cu: goto label_1e474c;
        case 0x1e4760u: goto label_1e4760;
        case 0x1e476cu: goto label_1e476c;
        default: break;
    }

    ctx->pc = 0x1e4670u;

    // 0x1e4670: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1e4670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1e4674: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1e4674u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e4678: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x1e4678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x1e467c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1e467cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4680: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x1e4680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x1e4684: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x1e4684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x1e4688: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x1e4688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x1e468c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1e468cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1e4690: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x1e4690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x1e4694: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x1e4694u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x1e4698: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x1e4698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x1e469c: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x1e469cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x1e46a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1e46a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1e46a4: 0xc075c48  jal         func_1D7120
    ctx->pc = 0x1E46A4u;
    SET_GPR_U32(ctx, 31, 0x1E46ACu);
    ctx->pc = 0x1E46A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E46A4u;
    // 0x1e46a8: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D7120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D7120u, 0x1E46A4u, 0x1E46ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E46ACu;
label_1e46ac:
    // 0x1e46ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e46acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e46b0: 0x1600002c  bnez        $s0, . + 4 + (0x2C << 2)
    ctx->pc = 0x1E46B0u;
    {
        const bool branch_taken_0x1e46b0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e46b0) {
            ctx->pc = 0x1E4764u;
            goto label_1e4764;
        }
    }
    ctx->pc = 0x1E46B8u;
    // 0x1e46b8: 0xc075cf0  jal         func_1D73C0
    ctx->pc = 0x1E46B8u;
    SET_GPR_U32(ctx, 31, 0x1E46C0u);
    ctx->pc = 0x1E46BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E46B8u;
    // 0x1e46bc: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D73C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D73C0u, 0x1E46B8u, 0x1E46C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E46C0u;
label_1e46c0:
    // 0x1e46c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e46c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e46c4: 0x16000027  bnez        $s0, . + 4 + (0x27 << 2)
    ctx->pc = 0x1E46C4u;
    {
        const bool branch_taken_0x1e46c4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E46C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E46C4u;
        // 0x1e46c8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e46c4) {
            ctx->pc = 0x1E4764u;
            goto label_1e4764;
        }
    }
    ctx->pc = 0x1E46CCu;
    // 0x1e46cc: 0x2676001c  addiu       $s6, $s3, 0x1C
    ctx->pc = 0x1e46ccu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 19), 28));
    // 0x1e46d0: 0x26750038  addiu       $s5, $s3, 0x38
    ctx->pc = 0x1e46d0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 19), 56));
    // 0x1e46d4: 0x241401ff  addiu       $s4, $zero, 0x1FF
    ctx->pc = 0x1e46d4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x1e46d8: 0x3c1e0013  lui         $fp, 0x13
    ctx->pc = 0x1e46d8u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)19 << 16));
    // 0x1e46dc: 0x3c170013  lui         $s7, 0x13
    ctx->pc = 0x1e46dcu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)19 << 16));
    // 0x1e46e0: 0x128880  sll         $s1, $s2, 2
    ctx->pc = 0x1e46e0u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x1e46e4: 0x0  nop
    ctx->pc = 0x1e46e4u;
    // NOP
label_1e46e8:
    // 0x1e46e8: 0x2d11021  addu        $v0, $s6, $s1
    ctx->pc = 0x1e46e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 17)));
    // 0x1e46ec: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x1e46ecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e46f0: 0x10f40005  beq         $a3, $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E46F0u;
    {
        const bool branch_taken_0x1e46f0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 20));
        ctx->pc = 0x1E46F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E46F0u;
        // 0x1e46f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e46f0) {
            ctx->pc = 0x1E4708u;
            goto label_1e4708;
        }
    }
    ctx->pc = 0x1E46F8u;
    // 0x1e46f8: 0x27c5a830  addiu       $a1, $fp, -0x57D0
    ctx->pc = 0x1e46f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 4294944816));
    // 0x1e46fc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E46FCu;
    SET_GPR_U32(ctx, 31, 0x1E4704u);
    ctx->pc = 0x1E4700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E46FCu;
    // 0x1e4700: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E46FCu, 0x1E4704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4704u;
label_1e4704:
    // 0x1e4704: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e4704u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e4708:
    // 0x1e4708: 0x2b11021  addu        $v0, $s5, $s1
    ctx->pc = 0x1e4708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    // 0x1e470c: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x1e470cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e4710: 0x10f40005  beq         $a3, $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E4710u;
    {
        const bool branch_taken_0x1e4710 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 20));
        ctx->pc = 0x1E4714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4710u;
        // 0x1e4714: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4710) {
            ctx->pc = 0x1E4728u;
            goto label_1e4728;
        }
    }
    ctx->pc = 0x1E4718u;
    // 0x1e4718: 0x26e5a868  addiu       $a1, $s7, -0x5798
    ctx->pc = 0x1e4718u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294944872));
    // 0x1e471c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E471Cu;
    SET_GPR_U32(ctx, 31, 0x1E4724u);
    ctx->pc = 0x1E4720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E471Cu;
    // 0x1e4720: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E471Cu, 0x1E4724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4724u;
label_1e4724:
    // 0x1e4724: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e4724u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e4728:
    // 0x1e4728: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x1e4728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1e472c: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x1e472cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e4730: 0x2e430003  sltiu       $v1, $s2, 0x3
    ctx->pc = 0x1e4730u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x1e4734: 0x1460ffec  bnez        $v1, . + 4 + (-0x14 << 2)
    ctx->pc = 0x1E4734u;
    {
        const bool branch_taken_0x1e4734 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E4738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4734u;
        // 0x1e4738: 0x128880  sll         $s1, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4734) {
            ctx->pc = 0x1E46E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1e46e8;
        }
    }
    ctx->pc = 0x1E473Cu;
    // 0x1e473c: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E473Cu;
    {
        const bool branch_taken_0x1e473c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e473c) {
            ctx->pc = 0x1E4764u;
            goto label_1e4764;
        }
    }
    ctx->pc = 0x1E4744u;
    // 0x1e4744: 0xc0790d6  jal         func_1E4358
    ctx->pc = 0x1E4744u;
    SET_GPR_U32(ctx, 31, 0x1E474Cu);
    ctx->pc = 0x1E4748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4744u;
    // 0x1e4748: 0x8e64000c  lw          $a0, 0xC($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4358u, 0x1E4744u, 0x1E474Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E474Cu;
label_1e474c:
    // 0x1e474c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e474cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4750: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E4750u;
    {
        const bool branch_taken_0x1e4750 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e4750) {
            ctx->pc = 0x1E4764u;
            goto label_1e4764;
        }
    }
    ctx->pc = 0x1E4758u;
    // 0x1e4758: 0xc0790d6  jal         func_1E4358
    ctx->pc = 0x1E4758u;
    SET_GPR_U32(ctx, 31, 0x1E4760u);
    ctx->pc = 0x1E475Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4758u;
    // 0x1e475c: 0x8e640028  lw          $a0, 0x28($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4358u, 0x1E4758u, 0x1E4760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4760u;
label_1e4760:
    // 0x1e4760: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e4760u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e4764:
    // 0x1e4764: 0xc078552  jal         func_1E1548
    ctx->pc = 0x1E4764u;
    SET_GPR_U32(ctx, 31, 0x1E476Cu);
    ctx->pc = 0x1E1548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E1548u, 0x1E4764u, 0x1E476Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E476Cu;
label_1e476c:
    // 0x1e476c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1e476cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4770: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x1e4770u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1e4774: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x1e4774u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1e4778: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x1e4778u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1e477c: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x1e477cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e4780: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1e4780u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e4784: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x1e4784u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e4788: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x1e4788u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e478c: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x1e478cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e4790: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x1e4790u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e4794: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1e4794u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e4798: 0x3e00008  jr          $ra
    ctx->pc = 0x1E4798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E479Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4798u;
        // 0x1e479c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E4798u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E47A0u;
}
