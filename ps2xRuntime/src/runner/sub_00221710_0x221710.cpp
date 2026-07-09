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

// Function: sub_00221710
// Address: 0x221710 - 0x221800
void sub_00221710_0x221710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00221710_0x221710");
#endif

    switch (ctx->pc) {
        case 0x221730u: goto label_221730;
        case 0x22175cu: goto label_22175c;
        case 0x22178cu: goto label_22178c;
        case 0x2217a0u: goto label_2217a0;
        case 0x2217b4u: goto label_2217b4;
        case 0x2217c8u: goto label_2217c8;
        case 0x2217e8u: goto label_2217e8;
        default: break;
    }

    ctx->pc = 0x221710u;

    // 0x221710: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x221710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x221714: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x221714u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x221718: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x221718u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x22171c: 0x24a52388  addiu       $a1, $a1, 0x2388
    ctx->pc = 0x22171cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9096));
    // 0x221720: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x221720u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x221724: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x221724u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221728: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x221728u;
    SET_GPR_U32(ctx, 31, 0x221730u);
    ctx->pc = 0x22172Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221728u;
    // 0x22172c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x221728u, 0x221730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221730u;
label_221730:
    // 0x221730: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x221730u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221734: 0x1460002e  bnez        $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x221734u;
    {
        const bool branch_taken_0x221734 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x221738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221734u;
        // 0x221738: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221734) {
            ctx->pc = 0x2217F0u;
            goto label_2217f0;
        }
    }
    ctx->pc = 0x22173Cu;
    // 0x22173c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x22173cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x221740: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x221740u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x221744: 0x24a523b0  addiu       $a1, $a1, 0x23B0
    ctx->pc = 0x221744u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9136));
    // 0x221748: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x221748u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22174c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x22174cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x221750: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x221750u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221754: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x221754u;
    SET_GPR_U32(ctx, 31, 0x22175Cu);
    ctx->pc = 0x221758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221754u;
    // 0x221758: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x221754u, 0x22175Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22175Cu;
label_22175c:
    // 0x22175c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x22175cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221760: 0x14600023  bnez        $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x221760u;
    {
        const bool branch_taken_0x221760 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x221764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221760u;
        // 0x221764: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221760) {
            ctx->pc = 0x2217F0u;
            goto label_2217f0;
        }
    }
    ctx->pc = 0x221768u;
    // 0x221768: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x221768u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22176c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22176cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221770: 0x24a523d0  addiu       $a1, $a1, 0x23D0
    ctx->pc = 0x221770u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9168));
    // 0x221774: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x221774u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221778: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x221778u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22177c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x22177cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221780: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x221780u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221784: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x221784u;
    SET_GPR_U32(ctx, 31, 0x22178Cu);
    ctx->pc = 0x221788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221784u;
    // 0x221788: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x221784u, 0x22178Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22178Cu;
label_22178c:
    // 0x22178c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x22178cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221790: 0x14600017  bnez        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x221790u;
    {
        const bool branch_taken_0x221790 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x221794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221790u;
        // 0x221794: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221790) {
            ctx->pc = 0x2217F0u;
            goto label_2217f0;
        }
    }
    ctx->pc = 0x221798u;
    // 0x221798: 0xc088152  jal         func_220548
    ctx->pc = 0x221798u;
    SET_GPR_U32(ctx, 31, 0x2217A0u);
    ctx->pc = 0x220548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220548u, 0x221798u, 0x2217A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2217A0u;
label_2217a0:
    // 0x2217a0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2217a0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2217a4: 0x14600012  bnez        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x2217A4u;
    {
        const bool branch_taken_0x2217a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2217A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2217A4u;
        // 0x2217a8: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2217a4) {
            ctx->pc = 0x2217F0u;
            goto label_2217f0;
        }
    }
    ctx->pc = 0x2217ACu;
    // 0x2217ac: 0xc089eb4  jal         func_227AD0
    ctx->pc = 0x2217ACu;
    SET_GPR_U32(ctx, 31, 0x2217B4u);
    ctx->pc = 0x227AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227AD0u, 0x2217ACu, 0x2217B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2217B4u;
label_2217b4:
    // 0x2217b4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2217b4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2217b8: 0x1460000d  bnez        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x2217B8u;
    {
        const bool branch_taken_0x2217b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2217BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2217B8u;
        // 0x2217bc: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2217b8) {
            ctx->pc = 0x2217F0u;
            goto label_2217f0;
        }
    }
    ctx->pc = 0x2217C0u;
    // 0x2217c0: 0xc089418  jal         func_225060
    ctx->pc = 0x2217C0u;
    SET_GPR_U32(ctx, 31, 0x2217C8u);
    ctx->pc = 0x225060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225060u, 0x2217C0u, 0x2217C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2217C8u;
label_2217c8:
    // 0x2217c8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2217c8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2217cc: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2217CCu;
    {
        const bool branch_taken_0x2217cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2217D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2217CCu;
        // 0x2217d0: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2217cc) {
            ctx->pc = 0x2217F0u;
            goto label_2217f0;
        }
    }
    ctx->pc = 0x2217D4u;
    // 0x2217d4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2217d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2217d8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2217D8u;
    {
        const bool branch_taken_0x2217d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2217DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2217D8u;
        // 0x2217dc: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2217d8) {
            ctx->pc = 0x2217F4u;
            goto label_2217f4;
        }
    }
    ctx->pc = 0x2217E0u;
    // 0x2217e0: 0xc19e5c0  jal         func_679700
    ctx->pc = 0x2217E0u;
    SET_GPR_U32(ctx, 31, 0x2217E8u);
    ctx->pc = 0x2217E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2217E0u;
    // 0x2217e4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679700u, 0x2217E0u, 0x2217E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2217E8u;
label_2217e8:
    // 0x2217e8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2217e8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2217ec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2217ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2217f0:
    // 0x2217f0: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x2217f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_2217f4:
    // 0x2217f4: 0x3e00008  jr          $ra
    ctx->pc = 0x2217F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2217F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2217F4u;
        // 0x2217f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2217F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2217FCu;
    // 0x2217fc: 0x0  nop
    ctx->pc = 0x2217fcu;
    // NOP
}
