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

// Function: FUN_004827f8
// Address: 0x4827f8 - 0x4828fc
void FUN_004827f8_0x4827f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004827f8_0x4827f8");
#endif

    switch (ctx->pc) {
        case 0x482808u: goto label_482808;
        case 0x482814u: goto label_482814;
        case 0x482824u: goto label_482824;
        case 0x482830u: goto label_482830;
        case 0x482874u: goto label_482874;
        case 0x482884u: goto label_482884;
        case 0x482894u: goto label_482894;
        case 0x4828a4u: goto label_4828a4;
        case 0x4828b4u: goto label_4828b4;
        case 0x4828c4u: goto label_4828c4;
        case 0x4828d0u: goto label_4828d0;
        case 0x4828d8u: goto label_4828d8;
        case 0x4828e0u: goto label_4828e0;
        case 0x4828f0u: goto label_4828f0;
        default: break;
    }

    ctx->pc = 0x4827f8u;

    // 0x4827f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4827f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4827fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4827fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x482800: 0xc120878  jal         func_4821E0
    ctx->pc = 0x482800u;
    SET_GPR_U32(ctx, 31, 0x482808u);
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x482800u, 0x482808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482808u;
label_482808:
    // 0x482808: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x482808u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48280c: 0xc1eed72  jal         func_7BB5C8
    ctx->pc = 0x48280Cu;
    SET_GPR_U32(ctx, 31, 0x482814u);
    ctx->pc = 0x482810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48280Cu;
    // 0x482810: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB5C8u, 0x48280Cu, 0x482814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482814u;
label_482814:
    // 0x482814: 0x14400037  bnez        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x482814u;
    {
        const bool branch_taken_0x482814 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x482818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482814u;
        // 0x482818: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x482814) {
            ctx->pc = 0x4828F4u;
            goto label_4828f4;
        }
    }
    ctx->pc = 0x48281Cu;
    // 0x48281c: 0xc120878  jal         func_4821E0
    ctx->pc = 0x48281Cu;
    SET_GPR_U32(ctx, 31, 0x482824u);
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x48281Cu, 0x482824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482824u;
label_482824:
    // 0x482824: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x482824u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x482828: 0xc1eed7c  jal         func_7BB5F0
    ctx->pc = 0x482828u;
    SET_GPR_U32(ctx, 31, 0x482830u);
    ctx->pc = 0x48282Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x482828u;
    // 0x48282c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB5F0u, 0x482828u, 0x482830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482830u;
label_482830:
    // 0x482830: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x482830u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x482834: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x482834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x482838: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x482838u;
    {
        const bool branch_taken_0x482838 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x48283Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482838u;
        // 0x48283c: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x482838) {
            ctx->pc = 0x48288Cu;
            goto label_48288c;
        }
    }
    ctx->pc = 0x482840u;
    // 0x482840: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x482840u;
    {
        const bool branch_taken_0x482840 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x482844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482840u;
        // 0x482844: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x482840) {
            ctx->pc = 0x482858u;
            goto label_482858;
        }
    }
    ctx->pc = 0x482848u;
    // 0x482848: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x482848u;
    {
        const bool branch_taken_0x482848 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x48284Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482848u;
        // 0x48284c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x482848) {
            ctx->pc = 0x48286Cu;
            goto label_48286c;
        }
    }
    ctx->pc = 0x482850u;
    // 0x482850: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x482850u;
    {
        const bool branch_taken_0x482850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x482850) {
            ctx->pc = 0x4828F4u;
            goto label_4828f4;
        }
    }
    ctx->pc = 0x482858u;
label_482858:
    // 0x482858: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x482858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x48285c: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x48285Cu;
    {
        const bool branch_taken_0x48285c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x482860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48285Cu;
        // 0x482860: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48285c) {
            ctx->pc = 0x4828BCu;
            goto label_4828bc;
        }
    }
    ctx->pc = 0x482864u;
    // 0x482864: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x482864u;
    {
        const bool branch_taken_0x482864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x482864) {
            ctx->pc = 0x4828F4u;
            goto label_4828f4;
        }
    }
    ctx->pc = 0x48286Cu;
label_48286c:
    // 0x48286c: 0xc120878  jal         func_4821E0
    ctx->pc = 0x48286Cu;
    SET_GPR_U32(ctx, 31, 0x482874u);
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x48286Cu, 0x482874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482874u;
label_482874:
    // 0x482874: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x482874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x482878: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x482878u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48287c: 0xc1eed86  jal         func_7BB618
    ctx->pc = 0x48287Cu;
    SET_GPR_U32(ctx, 31, 0x482884u);
    ctx->pc = 0x482880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48287Cu;
    // 0x482880: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB618u, 0x48287Cu, 0x482884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482884u;
label_482884:
    // 0x482884: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x482884u;
    {
        const bool branch_taken_0x482884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x482888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482884u;
        // 0x482888: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x482884) {
            ctx->pc = 0x4828F4u;
            goto label_4828f4;
        }
    }
    ctx->pc = 0x48288Cu;
label_48288c:
    // 0x48288c: 0xc1c0848  jal         func_702120
    ctx->pc = 0x48288Cu;
    SET_GPR_U32(ctx, 31, 0x482894u);
    ctx->pc = 0x702120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x702120u, 0x48288Cu, 0x482894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482894u;
label_482894:
    // 0x482894: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x482894u;
    {
        const bool branch_taken_0x482894 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x482898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482894u;
        // 0x482898: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x482894) {
            ctx->pc = 0x4828F4u;
            goto label_4828f4;
        }
    }
    ctx->pc = 0x48289Cu;
    // 0x48289c: 0xc120878  jal         func_4821E0
    ctx->pc = 0x48289Cu;
    SET_GPR_U32(ctx, 31, 0x4828A4u);
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x48289Cu, 0x4828A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4828A4u;
label_4828a4:
    // 0x4828a4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4828a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4828a8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4828a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4828ac: 0xc1eed86  jal         func_7BB618
    ctx->pc = 0x4828ACu;
    SET_GPR_U32(ctx, 31, 0x4828B4u);
    ctx->pc = 0x4828B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4828ACu;
    // 0x4828b0: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB618u, 0x4828ACu, 0x4828B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4828B4u;
label_4828b4:
    // 0x4828b4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x4828B4u;
    {
        const bool branch_taken_0x4828b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4828B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4828B4u;
        // 0x4828b8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4828b4) {
            ctx->pc = 0x4828F4u;
            goto label_4828f4;
        }
    }
    ctx->pc = 0x4828BCu;
label_4828bc:
    // 0x4828bc: 0xc120878  jal         func_4821E0
    ctx->pc = 0x4828BCu;
    SET_GPR_U32(ctx, 31, 0x4828C4u);
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x4828BCu, 0x4828C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4828C4u;
label_4828c4:
    // 0x4828c4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4828c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4828c8: 0xc1eed4e  jal         func_7BB538
    ctx->pc = 0x4828C8u;
    SET_GPR_U32(ctx, 31, 0x4828D0u);
    ctx->pc = 0x4828CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4828C8u;
    // 0x4828cc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB538u, 0x4828C8u, 0x4828D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4828D0u;
label_4828d0:
    // 0x4828d0: 0xc11af3a  jal         func_46BCE8
    ctx->pc = 0x4828D0u;
    SET_GPR_U32(ctx, 31, 0x4828D8u);
    ctx->pc = 0x4828D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4828D0u;
    // 0x4828d4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BCE8u, 0x4828D0u, 0x4828D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4828D8u;
label_4828d8:
    // 0x4828d8: 0xc120878  jal         func_4821E0
    ctx->pc = 0x4828D8u;
    SET_GPR_U32(ctx, 31, 0x4828E0u);
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x4828D8u, 0x4828E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4828E0u;
label_4828e0:
    // 0x4828e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4828e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4828e4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x4828e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4828e8: 0xc1eed22  jal         func_7BB488
    ctx->pc = 0x4828E8u;
    SET_GPR_U32(ctx, 31, 0x4828F0u);
    ctx->pc = 0x4828ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4828E8u;
    // 0x4828ec: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB488u, 0x4828E8u, 0x4828F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4828F0u;
label_4828f0:
    // 0x4828f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4828f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4828f4:
    // 0x4828f4: 0x3e00008  jr          $ra
    ctx->pc = 0x4828F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4828F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4828F4u;
        // 0x4828f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4828F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4828FCu;
}
