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

// Function: FUN_0053c508
// Address: 0x53c508 - 0x53c5e0
void FUN_0053c508_0x53c508(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0053c508_0x53c508");
#endif

    switch (ctx->pc) {
        case 0x53c538u: goto label_53c538;
        case 0x53c548u: goto label_53c548;
        case 0x53c550u: goto label_53c550;
        case 0x53c564u: goto label_53c564;
        case 0x53c580u: goto label_53c580;
        case 0x53c590u: goto label_53c590;
        case 0x53c598u: goto label_53c598;
        case 0x53c5a0u: goto label_53c5a0;
        case 0x53c5a8u: goto label_53c5a8;
        case 0x53c5b0u: goto label_53c5b0;
        default: break;
    }

    ctx->pc = 0x53c508u;

    // 0x53c508: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x53c508u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x53c50c: 0x8f828e14  lw          $v0, -0x71EC($gp)
    ctx->pc = 0x53c50cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938132)));
    // 0x53c510: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x53c510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x53c514: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x53c514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x53c518: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x53C518u;
    {
        const bool branch_taken_0x53c518 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53C51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53C518u;
        // 0x53c51c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53c518) {
            ctx->pc = 0x53C5CCu;
            goto label_53c5cc;
        }
    }
    ctx->pc = 0x53C520u;
    // 0x53c520: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x53c520u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x53c524: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x53c524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x53c528: 0x10620029  beq         $v1, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x53C528u;
    {
        const bool branch_taken_0x53c528 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x53C52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53C528u;
        // 0x53c52c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53c528) {
            ctx->pc = 0x53C5D0u;
            goto label_53c5d0;
        }
    }
    ctx->pc = 0x53C530u;
    // 0x53c530: 0xc160ee4  jal         func_583B90
    ctx->pc = 0x53C530u;
    SET_GPR_U32(ctx, 31, 0x53C538u);
    ctx->pc = 0x53C534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53C530u;
    // 0x53c534: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x583B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x583B90u, 0x53C530u, 0x53C538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53C538u;
label_53c538:
    // 0x53c538: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x53c538u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53c53c: 0x1220000e  beqz        $s1, . + 4 + (0xE << 2)
    ctx->pc = 0x53C53Cu;
    {
        const bool branch_taken_0x53c53c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x53c53c) {
            ctx->pc = 0x53C578u;
            goto label_53c578;
        }
    }
    ctx->pc = 0x53C544u;
    // 0x53c544: 0x0  nop
    ctx->pc = 0x53c544u;
    // NOP
label_53c548:
    // 0x53c548: 0xc14edde  jal         func_53B778
    ctx->pc = 0x53C548u;
    SET_GPR_U32(ctx, 31, 0x53C550u);
    ctx->pc = 0x53C54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53C548u;
    // 0x53c54c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53B778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53B778u, 0x53C548u, 0x53C550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53C550u;
label_53c550:
    // 0x53c550: 0x8f838e14  lw          $v1, -0x71EC($gp)
    ctx->pc = 0x53c550u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938132)));
    // 0x53c554: 0x24460b28  addiu       $a2, $v0, 0xB28
    ctx->pc = 0x53c554u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 2856));
    // 0x53c558: 0x90450b68  lbu         $a1, 0xB68($v0)
    ctx->pc = 0x53c558u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2920)));
    // 0x53c55c: 0xc14ee84  jal         func_53BA10
    ctx->pc = 0x53C55Cu;
    SET_GPR_U32(ctx, 31, 0x53C564u);
    ctx->pc = 0x53C560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53C55Cu;
    // 0x53c560: 0x90640000  lbu         $a0, 0x0($v1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53BA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53BA10u, 0x53C55Cu, 0x53C564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53C564u;
label_53c564:
    // 0x53c564: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x53c564u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x53c568: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x53c568u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x53c56c: 0x211182b  sltu        $v1, $s0, $s1
    ctx->pc = 0x53c56cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x53c570: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x53C570u;
    {
        const bool branch_taken_0x53c570 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x53c570) {
            ctx->pc = 0x53C548u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53c548;
        }
    }
    ctx->pc = 0x53C578u;
label_53c578:
    // 0x53c578: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x53C578u;
    SET_GPR_U32(ctx, 31, 0x53C580u);
    ctx->pc = 0x53C57Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53C578u;
    // 0x53c57c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x53C578u, 0x53C580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53C580u;
label_53c580:
    // 0x53c580: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x53C580u;
    {
        const bool branch_taken_0x53c580 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x53c580) {
            ctx->pc = 0x53C590u;
            goto label_53c590;
        }
    }
    ctx->pc = 0x53C588u;
    // 0x53c588: 0xc14af18  jal         func_52BC60
    ctx->pc = 0x53C588u;
    SET_GPR_U32(ctx, 31, 0x53C590u);
    ctx->pc = 0x53C58Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53C588u;
    // 0x53c58c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BC60u, 0x53C588u, 0x53C590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53C590u;
label_53c590:
    // 0x53c590: 0xc1efdfa  jal         func_7BF7E8
    ctx->pc = 0x53C590u;
    SET_GPR_U32(ctx, 31, 0x53C598u);
    ctx->pc = 0x7BF7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF7E8u, 0x53C590u, 0x53C598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53C598u;
label_53c598:
    // 0x53c598: 0xc14ec28  jal         func_53B0A0
    ctx->pc = 0x53C598u;
    SET_GPR_U32(ctx, 31, 0x53C5A0u);
    ctx->pc = 0x53B0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53B0A0u, 0x53C598u, 0x53C5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53C5A0u;
label_53c5a0:
    // 0x53c5a0: 0xc160e9c  jal         func_583A70
    ctx->pc = 0x53C5A0u;
    SET_GPR_U32(ctx, 31, 0x53C5A8u);
    ctx->pc = 0x583A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x583A70u, 0x53C5A0u, 0x53C5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53C5A8u;
label_53c5a8:
    // 0x53c5a8: 0xc1671ec  jal         func_59C7B0
    ctx->pc = 0x53C5A8u;
    SET_GPR_U32(ctx, 31, 0x53C5B0u);
    ctx->pc = 0x53C5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53C5A8u;
    // 0x53c5ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59C7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59C7B0u, 0x53C5A8u, 0x53C5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53C5B0u;
label_53c5b0:
    // 0x53c5b0: 0x8f838e14  lw          $v1, -0x71EC($gp)
    ctx->pc = 0x53c5b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938132)));
    // 0x53c5b4: 0x2404007f  addiu       $a0, $zero, 0x7F
    ctx->pc = 0x53c5b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x53c5b8: 0xa0600001  sb          $zero, 0x1($v1)
    ctx->pc = 0x53c5b8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x53c5bc: 0x8f828e14  lw          $v0, -0x71EC($gp)
    ctx->pc = 0x53c5bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938132)));
    // 0x53c5c0: 0xa0400002  sb          $zero, 0x2($v0)
    ctx->pc = 0x53c5c0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x53c5c4: 0x8f838e14  lw          $v1, -0x71EC($gp)
    ctx->pc = 0x53c5c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938132)));
    // 0x53c5c8: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x53c5c8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
label_53c5cc:
    // 0x53c5cc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x53c5ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_53c5d0:
    // 0x53c5d0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x53c5d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x53c5d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53c5d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53c5d8: 0x3e00008  jr          $ra
    ctx->pc = 0x53C5D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53C5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53C5D8u;
        // 0x53c5dc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53C5D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53C5E0u;
}
