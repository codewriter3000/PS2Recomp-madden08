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

// Function: sub_007E0688
// Address: 0x7e0688 - 0x7e0780
void sub_007E0688_0x7e0688(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E0688_0x7e0688");
#endif

    switch (ctx->pc) {
        case 0x7e06c4u: goto label_7e06c4;
        case 0x7e06d4u: goto label_7e06d4;
        case 0x7e06e4u: goto label_7e06e4;
        case 0x7e06f0u: goto label_7e06f0;
        case 0x7e06f8u: goto label_7e06f8;
        case 0x7e0708u: goto label_7e0708;
        case 0x7e0710u: goto label_7e0710;
        case 0x7e0718u: goto label_7e0718;
        case 0x7e072cu: goto label_7e072c;
        case 0x7e073cu: goto label_7e073c;
        case 0x7e0744u: goto label_7e0744;
        case 0x7e0754u: goto label_7e0754;
        case 0x7e0760u: goto label_7e0760;
        default: break;
    }

    ctx->pc = 0x7e0688u;

    // 0x7e0688: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7e0688u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7e068c: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x7e068cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x7e0690: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7e0690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7e0694: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7e0694u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7e0698: 0x311000ff  andi        $s0, $t0, 0xFF
    ctx->pc = 0x7e0698u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x7e069c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7e069cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7e06a0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x7e06a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e06a4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7e06a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7e06a8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7e06a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e06ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7e06acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7e06b0: 0x10e00026  beqz        $a3, . + 4 + (0x26 << 2)
    ctx->pc = 0x7E06B0u;
    {
        const bool branch_taken_0x7e06b0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E06B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E06B0u;
        // 0x7e06b4: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e06b0) {
            ctx->pc = 0x7E074Cu;
            goto label_7e074c;
        }
    }
    ctx->pc = 0x7E06B8u;
    // 0x7e06b8: 0xaf801ebc  sw          $zero, 0x1EBC($gp)
    ctx->pc = 0x7e06b8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7868), GPR_U32(ctx, 0));
    // 0x7e06bc: 0xc206fe4  jal         func_81BF90
    ctx->pc = 0x7E06BCu;
    SET_GPR_U32(ctx, 31, 0x7E06C4u);
    ctx->pc = 0x7E06C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E06BCu;
    // 0x7e06c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81BF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81BF90u, 0x7E06BCu, 0x7E06C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E06C4u;
label_7e06c4:
    // 0x7e06c4: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7E06C4u;
    {
        const bool branch_taken_0x7e06c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E06C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E06C4u;
        // 0x7e06c8: 0xa3901eb8  sb          $s0, 0x1EB8($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 7864), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e06c4) {
            ctx->pc = 0x7E06DCu;
            goto label_7e06dc;
        }
    }
    ctx->pc = 0x7E06CCu;
    // 0x7e06cc: 0xc207338  jal         func_81CCE0
    ctx->pc = 0x7E06CCu;
    SET_GPR_U32(ctx, 31, 0x7E06D4u);
    ctx->pc = 0x7E06D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E06CCu;
    // 0x7e06d0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81CCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81CCE0u, 0x7E06CCu, 0x7E06D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E06D4u;
label_7e06d4:
    // 0x7e06d4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7E06D4u;
    {
        const bool branch_taken_0x7e06d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E06D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E06D4u;
        // 0x7e06d8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e06d4) {
            ctx->pc = 0x7E06E8u;
            goto label_7e06e8;
        }
    }
    ctx->pc = 0x7E06DCu;
label_7e06dc:
    // 0x7e06dc: 0xc207338  jal         func_81CCE0
    ctx->pc = 0x7E06DCu;
    SET_GPR_U32(ctx, 31, 0x7E06E4u);
    ctx->pc = 0x7E06E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E06DCu;
    // 0x7e06e0: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81CCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81CCE0u, 0x7E06DCu, 0x7E06E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E06E4u;
label_7e06e4:
    // 0x7e06e4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7e06e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7e06e8:
    // 0x7e06e8: 0xc1f8176  jal         func_7E05D8
    ctx->pc = 0x7E06E8u;
    SET_GPR_U32(ctx, 31, 0x7E06F0u);
    ctx->pc = 0x7E06ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E06E8u;
    // 0x7e06ec: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E05D8u, 0x7E06E8u, 0x7E06F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E06F0u;
label_7e06f0:
    // 0x7e06f0: 0xc20928a  jal         func_824A28
    ctx->pc = 0x7E06F0u;
    SET_GPR_U32(ctx, 31, 0x7E06F8u);
    ctx->pc = 0x824A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824A28u, 0x7E06F0u, 0x7E06F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E06F8u;
label_7e06f8:
    // 0x7e06f8: 0x1040fffd  beqz        $v0, . + 4 + (-0x3 << 2)
    ctx->pc = 0x7E06F8u;
    {
        const bool branch_taken_0x7e06f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e06f8) {
            ctx->pc = 0x7E06F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e06f0;
        }
    }
    ctx->pc = 0x7E0700u;
    // 0x7e0700: 0xc20858a  jal         func_821628
    ctx->pc = 0x7E0700u;
    SET_GPR_U32(ctx, 31, 0x7E0708u);
    ctx->pc = 0x7E0704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E0700u;
    // 0x7e0704: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x821628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x821628u, 0x7E0700u, 0x7E0708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E0708u;
label_7e0708:
    // 0x7e0708: 0xc208f72  jal         func_823DC8
    ctx->pc = 0x7E0708u;
    SET_GPR_U32(ctx, 31, 0x7E0710u);
    ctx->pc = 0x823DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x823DC8u, 0x7E0708u, 0x7E0710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E0710u;
label_7e0710:
    // 0x7e0710: 0xc206fe4  jal         func_81BF90
    ctx->pc = 0x7E0710u;
    SET_GPR_U32(ctx, 31, 0x7E0718u);
    ctx->pc = 0x7E0714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E0710u;
    // 0x7e0714: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81BF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81BF90u, 0x7E0710u, 0x7E0718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E0718u;
label_7e0718:
    // 0x7e0718: 0x93831eb8  lbu         $v1, 0x1EB8($gp)
    ctx->pc = 0x7e0718u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7864)));
    // 0x7e071c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7E071Cu;
    {
        const bool branch_taken_0x7e071c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e071c) {
            ctx->pc = 0x7E0734u;
            goto label_7e0734;
        }
    }
    ctx->pc = 0x7E0724u;
    // 0x7e0724: 0xc207338  jal         func_81CCE0
    ctx->pc = 0x7E0724u;
    SET_GPR_U32(ctx, 31, 0x7E072Cu);
    ctx->pc = 0x7E0728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E0724u;
    // 0x7e0728: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81CCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81CCE0u, 0x7E0724u, 0x7E072Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E072Cu;
label_7e072c:
    // 0x7e072c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7E072Cu;
    {
        const bool branch_taken_0x7e072c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e072c) {
            ctx->pc = 0x7E073Cu;
            goto label_7e073c;
        }
    }
    ctx->pc = 0x7E0734u;
label_7e0734:
    // 0x7e0734: 0xc207338  jal         func_81CCE0
    ctx->pc = 0x7E0734u;
    SET_GPR_U32(ctx, 31, 0x7E073Cu);
    ctx->pc = 0x7E0738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E0734u;
    // 0x7e0738: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81CCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81CCE0u, 0x7E0734u, 0x7E073Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E073Cu;
label_7e073c:
    // 0x7e073c: 0xc208bc4  jal         func_822F10
    ctx->pc = 0x7E073Cu;
    SET_GPR_U32(ctx, 31, 0x7E0744u);
    ctx->pc = 0x822F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x822F10u, 0x7E073Cu, 0x7E0744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E0744u;
label_7e0744:
    // 0x7e0744: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7E0744u;
    {
        const bool branch_taken_0x7e0744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E0748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E0744u;
        // 0x7e0748: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e0744) {
            ctx->pc = 0x7E0758u;
            goto label_7e0758;
        }
    }
    ctx->pc = 0x7E074Cu;
label_7e074c:
    // 0x7e074c: 0xc20858a  jal         func_821628
    ctx->pc = 0x7E074Cu;
    SET_GPR_U32(ctx, 31, 0x7E0754u);
    ctx->pc = 0x7E0750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E074Cu;
    // 0x7e0750: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x821628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x821628u, 0x7E074Cu, 0x7E0754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E0754u;
label_7e0754:
    // 0x7e0754: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7e0754u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7e0758:
    // 0x7e0758: 0xc1f81e0  jal         func_7E0780
    ctx->pc = 0x7E0758u;
    SET_GPR_U32(ctx, 31, 0x7E0760u);
    ctx->pc = 0x7E075Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E0758u;
    // 0x7e075c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0780u, 0x7E0758u, 0x7E0760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E0760u;
label_7e0760:
    // 0x7e0760: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7e0760u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7e0764: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7e0764u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7e0768: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7e0768u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7e076c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7e076cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7e0770: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7e0770u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7e0774: 0x3e00008  jr          $ra
    ctx->pc = 0x7E0774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E0778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E0774u;
        // 0x7e0778: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E0774u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E077Cu;
    // 0x7e077c: 0x0  nop
    ctx->pc = 0x7e077cu;
    // NOP
}
