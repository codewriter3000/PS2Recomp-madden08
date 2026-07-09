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

// Function: FUN_007a5510
// Address: 0x7a5510 - 0x7a55a8
void FUN_007a5510_0x7a5510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a5510_0x7a5510");
#endif

    switch (ctx->pc) {
        case 0x7a5558u: goto label_7a5558;
        case 0x7a556cu: goto label_7a556c;
        case 0x7a5584u: goto label_7a5584;
        case 0x7a5590u: goto label_7a5590;
        default: break;
    }

    ctx->pc = 0x7a5510u;

    // 0x7a5510: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7a5510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7a5514: 0x93821a00  lbu         $v0, 0x1A00($gp)
    ctx->pc = 0x7a5514u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 6656)));
    // 0x7a5518: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7a5518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7a551c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7a551cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7a5520: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7a5520u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a5524: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7a5524u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7a5528: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7A5528u;
    {
        const bool branch_taken_0x7a5528 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A552Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A5528u;
        // 0x7a552c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a5528) {
            ctx->pc = 0x7A553Cu;
            goto label_7a553c;
        }
    }
    ctx->pc = 0x7A5530u;
    // 0x7a5530: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7a5530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7a5534: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7A5534u;
    {
        const bool branch_taken_0x7a5534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A5538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A5534u;
        // 0x7a5538: 0xa3821a00  sb          $v0, 0x1A00($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 6656), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a5534) {
            ctx->pc = 0x7A5544u;
            goto label_7a5544;
        }
    }
    ctx->pc = 0x7A553Cu;
label_7a553c:
    // 0x7a553c: 0x3c110014  lui         $s1, 0x14
    ctx->pc = 0x7a553cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)20 << 16));
    // 0x7a5540: 0x36310001  ori         $s1, $s1, 0x1
    ctx->pc = 0x7a5540u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)1);
label_7a5544:
    // 0x7a5544: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7a5544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7a5548: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7a5548u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a554c: 0xa382588d  sb          $v0, 0x588D($gp)
    ctx->pc = 0x7a554cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 22669), (uint8_t)GPR_U32(ctx, 2));
    // 0x7a5550: 0xc1e983e  jal         func_7A60F8
    ctx->pc = 0x7A5550u;
    SET_GPR_U32(ctx, 31, 0x7A5558u);
    ctx->pc = 0x7A5554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A5550u;
    // 0x7a5554: 0xa382588c  sb          $v0, 0x588C($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 22668), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A60F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A60F8u, 0x7A5550u, 0x7A5558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A5558u;
label_7a5558:
    // 0x7a5558: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7A5558u;
    {
        const bool branch_taken_0x7a5558 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A555Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A5558u;
        // 0x7a555c: 0x2e020003  sltiu       $v0, $s0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a5558) {
            ctx->pc = 0x7A5574u;
            goto label_7a5574;
        }
    }
    ctx->pc = 0x7A5560u;
    // 0x7a5560: 0x3c04007b  lui         $a0, 0x7B
    ctx->pc = 0x7a5560u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)123 << 16));
    // 0x7a5564: 0xc1ea0ec  jal         func_7A83B0
    ctx->pc = 0x7A5564u;
    SET_GPR_U32(ctx, 31, 0x7A556Cu);
    ctx->pc = 0x7A5568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A5564u;
    // 0x7a5568: 0x248482b0  addiu       $a0, $a0, -0x7D50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A83B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A83B0u, 0x7A5564u, 0x7A556Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A556Cu;
label_7a556c:
    // 0x7a556c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7A556Cu;
    {
        const bool branch_taken_0x7a556c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A5570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A556Cu;
        // 0x7a5570: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a556c) {
            ctx->pc = 0x7A5588u;
            goto label_7a5588;
        }
    }
    ctx->pc = 0x7A5574u;
label_7a5574:
    // 0x7a5574: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7A5574u;
    {
        const bool branch_taken_0x7a5574 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A5578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A5574u;
        // 0x7a5578: 0x3c04007a  lui         $a0, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)122 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a5574) {
            ctx->pc = 0x7A5584u;
            goto label_7a5584;
        }
    }
    ctx->pc = 0x7A557Cu;
    // 0x7a557c: 0xc1ea0ec  jal         func_7A83B0
    ctx->pc = 0x7A557Cu;
    SET_GPR_U32(ctx, 31, 0x7A5584u);
    ctx->pc = 0x7A5580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A557Cu;
    // 0x7a5580: 0x24847ef0  addiu       $a0, $a0, 0x7EF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A83B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A83B0u, 0x7A557Cu, 0x7A5584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A5584u;
label_7a5584:
    // 0x7a5584: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7a5584u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7a5588:
    // 0x7a5588: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7A5588u;
    SET_GPR_U32(ctx, 31, 0x7A5590u);
    ctx->pc = 0x7A558Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A5588u;
    // 0x7a558c: 0xaf901a0c  sw          $s0, 0x1A0C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 6668), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7A5588u, 0x7A5590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A5590u;
label_7a5590:
    // 0x7a5590: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7a5590u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a5594: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7a5594u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7a5598: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7a5598u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7a559c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a559cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a55a0: 0x3e00008  jr          $ra
    ctx->pc = 0x7A55A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A55A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A55A0u;
        // 0x7a55a4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A55A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A55A8u;
}
