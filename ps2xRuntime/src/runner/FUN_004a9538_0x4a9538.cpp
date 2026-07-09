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

// Function: FUN_004a9538
// Address: 0x4a9538 - 0x4a9620
void FUN_004a9538_0x4a9538(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004a9538_0x4a9538");
#endif

    switch (ctx->pc) {
        case 0x4a9570u: goto label_4a9570;
        case 0x4a9578u: goto label_4a9578;
        case 0x4a9588u: goto label_4a9588;
        case 0x4a9598u: goto label_4a9598;
        case 0x4a95e0u: goto label_4a95e0;
        default: break;
    }

    ctx->pc = 0x4a9538u;

    // 0x4a9538: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4a9538u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4a953c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4a953cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4a9540: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4a9540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4a9544: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4a9544u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4a9548: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x4a9548u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a954c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a954cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a9550: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x4a9550u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x4a9554: 0x28620009  slti        $v0, $v1, 0x9
    ctx->pc = 0x4a9554u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x4a9558: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x4A9558u;
    {
        const bool branch_taken_0x4a9558 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A955Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9558u;
        // 0x4a955c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9558) {
            ctx->pc = 0x4A95D0u;
            goto label_4a95d0;
        }
    }
    ctx->pc = 0x4A9560u;
    // 0x4a9560: 0x28620007  slti        $v0, $v1, 0x7
    ctx->pc = 0x4a9560u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x4a9564: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x4A9564u;
    {
        const bool branch_taken_0x4a9564 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A9568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9564u;
        // 0x4a9568: 0x264500ec  addiu       $a1, $s2, 0xEC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 236));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9564) {
            ctx->pc = 0x4A95D4u;
            goto label_4a95d4;
        }
    }
    ctx->pc = 0x4A956Cu;
    // 0x4a956c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4a956cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4a9570:
    // 0x4a9570: 0xc129392  jal         func_4A4E48
    ctx->pc = 0x4A9570u;
    SET_GPR_U32(ctx, 31, 0x4A9578u);
    ctx->pc = 0x4A9574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A9570u;
    // 0x4a9574: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A4E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A4E48u, 0x4A9570u, 0x4A9578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A9578u;
label_4a9578:
    // 0x4a9578: 0x50400011  beql        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x4A9578u;
    {
        const bool branch_taken_0x4a9578 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a9578) {
            ctx->pc = 0x4A957Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A9578u;
            // 0x4a957c: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A95C0u;
            goto label_4a95c0;
        }
    }
    ctx->pc = 0x4A9580u;
    // 0x4a9580: 0xc12981e  jal         func_4A6078
    ctx->pc = 0x4A9580u;
    SET_GPR_U32(ctx, 31, 0x4A9588u);
    ctx->pc = 0x4A9584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A9580u;
    // 0x4a9584: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6078u, 0x4A9580u, 0x4A9588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A9588u;
label_4a9588:
    // 0x4a9588: 0x244500ec  addiu       $a1, $v0, 0xEC
    ctx->pc = 0x4a9588u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 236));
    // 0x4a958c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4a958cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a9590: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x4a9590u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x4a9594: 0x0  nop
    ctx->pc = 0x4a9594u;
    // NOP
label_4a9598:
    // 0x4a9598: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x4a9598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x4a959c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4a959cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4a95a0: 0x10710019  beq         $v1, $s1, . + 4 + (0x19 << 2)
    ctx->pc = 0x4A95A0u;
    {
        const bool branch_taken_0x4a95a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        ctx->pc = 0x4A95A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A95A0u;
        // 0x4a95a4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a95a0) {
            ctx->pc = 0x4A9608u;
            goto label_4a9608;
        }
    }
    ctx->pc = 0x4A95A8u;
    // 0x4a95a8: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x4a95a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x4a95ac: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x4a95acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4a95b0: 0x2c830018  sltiu       $v1, $a0, 0x18
    ctx->pc = 0x4a95b0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
    // 0x4a95b4: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x4A95B4u;
    {
        const bool branch_taken_0x4a95b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A95B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A95B4u;
        // 0x4a95b8: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a95b4) {
            ctx->pc = 0x4A9598u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a9598;
        }
    }
    ctx->pc = 0x4A95BCu;
    // 0x4a95bc: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x4a95bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_4a95c0:
    // 0x4a95c0: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x4a95c0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4a95c4: 0x2e030010  sltiu       $v1, $s0, 0x10
    ctx->pc = 0x4a95c4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x4a95c8: 0x1460ffe9  bnez        $v1, . + 4 + (-0x17 << 2)
    ctx->pc = 0x4A95C8u;
    {
        const bool branch_taken_0x4a95c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4a95c8) {
            ctx->pc = 0x4A9570u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a9570;
        }
    }
    ctx->pc = 0x4A95D0u;
label_4a95d0:
    // 0x4a95d0: 0x264500ec  addiu       $a1, $s2, 0xEC
    ctx->pc = 0x4a95d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 236));
label_4a95d4:
    // 0x4a95d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4a95d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a95d8: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x4a95d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x4a95dc: 0x0  nop
    ctx->pc = 0x4a95dcu;
    // NOP
label_4a95e0:
    // 0x4a95e0: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x4a95e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x4a95e4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4a95e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4a95e8: 0x10710007  beq         $v1, $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x4A95E8u;
    {
        const bool branch_taken_0x4a95e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        ctx->pc = 0x4A95ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A95E8u;
        // 0x4a95ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a95e8) {
            ctx->pc = 0x4A9608u;
            goto label_4a9608;
        }
    }
    ctx->pc = 0x4A95F0u;
    // 0x4a95f0: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x4a95f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x4a95f4: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x4a95f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4a95f8: 0x2c830018  sltiu       $v1, $a0, 0x18
    ctx->pc = 0x4a95f8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
    // 0x4a95fc: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x4A95FCu;
    {
        const bool branch_taken_0x4a95fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A9600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A95FCu;
        // 0x4a9600: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a95fc) {
            ctx->pc = 0x4A95E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a95e0;
        }
    }
    ctx->pc = 0x4A9604u;
    // 0x4a9604: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4a9604u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4a9608:
    // 0x4a9608: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4a9608u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4a960c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4a960cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a9610: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4a9610u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a9614: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a9614u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a9618: 0x3e00008  jr          $ra
    ctx->pc = 0x4A9618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A961Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9618u;
        // 0x4a961c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A9618u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A9620u;
}
