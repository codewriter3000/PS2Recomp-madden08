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

// Function: sub_00660540
// Address: 0x660540 - 0x660668
void sub_00660540_0x660540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00660540_0x660540");
#endif

    switch (ctx->pc) {
        case 0x660574u: goto label_660574;
        case 0x660588u: goto label_660588;
        case 0x6605e4u: goto label_6605e4;
        case 0x66064cu: goto label_66064c;
        default: break;
    }

    ctx->pc = 0x660540u;

    // 0x660540: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x660540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x660544: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x660544u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x660548: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x660548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x66054c: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x66054cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x660550: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x660550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x660554: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x660554u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660558: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x660558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x66055c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x66055cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660560: 0x24a5e4c8  addiu       $a1, $a1, -0x1B38
    ctx->pc = 0x660560u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960328));
    // 0x660564: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x660564u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    // 0x660568: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x660568u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66056c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66056Cu;
    SET_GPR_U32(ctx, 31, 0x660574u);
    ctx->pc = 0x660570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66056Cu;
    // 0x660570: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66056Cu, 0x660574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x660574u;
label_660574:
    // 0x660574: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x660574u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x660578: 0x54600005  bnel        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x660578u;
    {
        const bool branch_taken_0x660578 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x660578) {
            ctx->pc = 0x66057Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x660578u;
            // 0x66057c: 0xafa00050  sw          $zero, 0x50($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x660590u;
            goto label_660590;
        }
    }
    ctx->pc = 0x660580u;
    // 0x660580: 0xc198c18  jal         func_663060
    ctx->pc = 0x660580u;
    SET_GPR_U32(ctx, 31, 0x660588u);
    ctx->pc = 0x663060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x663060u, 0x660580u, 0x660588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x660588u;
label_660588:
    // 0x660588: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x660588u;
    {
        const bool branch_taken_0x660588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66058Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x660588u;
        // 0x66058c: 0x2e0203e1  sltiu       $v0, $s0, 0x3E1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)993) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x660588) {
            ctx->pc = 0x660594u;
            goto label_660594;
        }
    }
    ctx->pc = 0x660590u;
label_660590:
    // 0x660590: 0x2e0203e1  sltiu       $v0, $s0, 0x3E1
    ctx->pc = 0x660590u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)993) ? 1 : 0);
label_660594:
    // 0x660594: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x660594u;
    {
        const bool branch_taken_0x660594 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x660598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x660594u;
        // 0x660598: 0x24040027  addiu       $a0, $zero, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
        ctx->in_delay_slot = false;
        if (branch_taken_0x660594) {
            ctx->pc = 0x6605ECu;
            goto label_6605ec;
        }
    }
    ctx->pc = 0x66059Cu;
    // 0x66059c: 0x24070028  addiu       $a3, $zero, 0x28
    ctx->pc = 0x66059cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x6605a0: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6605a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6605a4: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x6605a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x6605a8: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x6605a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6605ac: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x6605acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x6605b0: 0xafa70018  sw          $a3, 0x18($sp)
    ctx->pc = 0x6605b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 7));
    // 0x6605b4: 0x24a5e500  addiu       $a1, $a1, -0x1B00
    ctx->pc = 0x6605b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960384));
    // 0x6605b8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6605b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x6605bc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6605bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6605c0: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x6605c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x6605c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6605c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6605c8: 0xafb00020  sw          $s0, 0x20($sp)
    ctx->pc = 0x6605c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 16));
    // 0x6605cc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6605ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6605d0: 0x24080018  addiu       $t0, $zero, 0x18
    ctx->pc = 0x6605d0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x6605d4: 0x2409002e  addiu       $t1, $zero, 0x2E
    ctx->pc = 0x6605d4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x6605d8: 0x240a0005  addiu       $t2, $zero, 0x5
    ctx->pc = 0x6605d8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6605dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6605DCu;
    SET_GPR_U32(ctx, 31, 0x6605E4u);
    ctx->pc = 0x6605E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6605DCu;
    // 0x6605e0: 0x240b001a  addiu       $t3, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6605DCu, 0x6605E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6605E4u;
label_6605e4:
    // 0x6605e4: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x6605E4u;
    {
        const bool branch_taken_0x6605e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6605E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6605E4u;
        // 0x6605e8: 0x8fa20050  lw          $v0, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6605e4) {
            ctx->pc = 0x660650u;
            goto label_660650;
        }
    }
    ctx->pc = 0x6605ECu;
label_6605ec:
    // 0x6605ec: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x6605ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6605f0: 0x24070027  addiu       $a3, $zero, 0x27
    ctx->pc = 0x6605f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x6605f4: 0x24080028  addiu       $t0, $zero, 0x28
    ctx->pc = 0x6605f4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x6605f8: 0x24020055  addiu       $v0, $zero, 0x55
    ctx->pc = 0x6605f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    // 0x6605fc: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6605fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x660600: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x660600u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x660604: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x660604u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x660608: 0x24a5e5c0  addiu       $a1, $a1, -0x1A40
    ctx->pc = 0x660608u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960576));
    // 0x66060c: 0xafa70028  sw          $a3, 0x28($sp)
    ctx->pc = 0x66060cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 7));
    // 0x660610: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x660610u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660614: 0xafa80038  sw          $t0, 0x38($sp)
    ctx->pc = 0x660614u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 8));
    // 0x660618: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x660618u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66061c: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x66061cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x660620: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x660620u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x660624: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x660624u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    // 0x660628: 0x24080018  addiu       $t0, $zero, 0x18
    ctx->pc = 0x660628u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x66062c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x66062cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x660630: 0x24090005  addiu       $t1, $zero, 0x5
    ctx->pc = 0x660630u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x660634: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x660634u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x660638: 0x240a0055  addiu       $t2, $zero, 0x55
    ctx->pc = 0x660638u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    // 0x66063c: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x66063cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x660640: 0x240b002e  addiu       $t3, $zero, 0x2E
    ctx->pc = 0x660640u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x660644: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x660644u;
    SET_GPR_U32(ctx, 31, 0x66064Cu);
    ctx->pc = 0x660648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x660644u;
    // 0x660648: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x660644u, 0x66064Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66064Cu;
label_66064c:
    // 0x66064c: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x66064cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_660650:
    // 0x660650: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x660650u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x660654: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x660654u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x660658: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x660658u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x66065c: 0x3e00008  jr          $ra
    ctx->pc = 0x66065Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x660660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66065Cu;
        // 0x660660: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66065Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x660664u;
    // 0x660664: 0x0  nop
    ctx->pc = 0x660664u;
    // NOP
}
