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

// Function: sub_004F27C0
// Address: 0x4f27c0 - 0x4f2870
void sub_004F27C0_0x4f27c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004F27C0_0x4f27c0");
#endif

    switch (ctx->pc) {
        case 0x4f2838u: goto label_4f2838;
        case 0x4f2850u: goto label_4f2850;
        case 0x4f2860u: goto label_4f2860;
        default: break;
    }

    ctx->pc = 0x4f27c0u;

    // 0x4f27c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4f27c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4f27c4: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x4f27c4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f27c8: 0x11200025  beqz        $t1, . + 4 + (0x25 << 2)
    ctx->pc = 0x4F27C8u;
    {
        const bool branch_taken_0x4f27c8 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F27CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F27C8u;
        // 0x4f27cc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f27c8) {
            ctx->pc = 0x4F2860u;
            goto label_4f2860;
        }
    }
    ctx->pc = 0x4F27D0u;
    // 0x4f27d0: 0x10a00024  beqz        $a1, . + 4 + (0x24 << 2)
    ctx->pc = 0x4F27D0u;
    {
        const bool branch_taken_0x4f27d0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F27D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F27D0u;
        // 0x4f27d4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f27d0) {
            ctx->pc = 0x4F2864u;
            goto label_4f2864;
        }
    }
    ctx->pc = 0x4F27D8u;
    // 0x4f27d8: 0x10c00022  beqz        $a2, . + 4 + (0x22 << 2)
    ctx->pc = 0x4F27D8u;
    {
        const bool branch_taken_0x4f27d8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f27d8) {
            ctx->pc = 0x4F2864u;
            goto label_4f2864;
        }
    }
    ctx->pc = 0x4F27E0u;
    // 0x4f27e0: 0x10e00020  beqz        $a3, . + 4 + (0x20 << 2)
    ctx->pc = 0x4F27E0u;
    {
        const bool branch_taken_0x4f27e0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f27e0) {
            ctx->pc = 0x4F2864u;
            goto label_4f2864;
        }
    }
    ctx->pc = 0x4F27E8u;
    // 0x4f27e8: 0xace00000  sw          $zero, 0x0($a3)
    ctx->pc = 0x4f27e8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
    // 0x4f27ec: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x4f27ecu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x4f27f0: 0xacc00004  sw          $zero, 0x4($a2)
    ctx->pc = 0x4f27f0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 0));
    // 0x4f27f4: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x4f27f4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x4f27f8: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x4f27f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x4f27fc: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x4F27FCu;
    {
        const bool branch_taken_0x4f27fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F2800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F27FCu;
        // 0x4f2800: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f27fc) {
            ctx->pc = 0x4F2864u;
            goto label_4f2864;
        }
    }
    ctx->pc = 0x4F2804u;
    // 0x4f2804: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4f2804u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4f2808: 0x24421590  addiu       $v0, $v0, 0x1590
    ctx->pc = 0x4f2808u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5520));
    // 0x4f280c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4f280cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4f2810: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4f2810u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4f2814: 0x800008  jr          $a0
    ctx->pc = 0x4F2814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4F281Cu: goto label_4f281c;
            case 0x4F2824u: goto label_4f2824;
            case 0x4F2840u: goto label_4f2840;
            case 0x4F2858u: goto label_4f2858;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F2814u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4F281Cu;
label_4f281c:
    // 0x4f281c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x4F281Cu;
    {
        const bool branch_taken_0x4f281c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F2820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F281Cu;
        // 0x4f2820: 0xace00000  sw          $zero, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f281c) {
            ctx->pc = 0x4F2860u;
            goto label_4f2860;
        }
    }
    ctx->pc = 0x4F2824u;
label_4f2824:
    // 0x4f2824: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x4f2824u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f2828: 0x120202d  daddu       $a0, $t1, $zero
    ctx->pc = 0x4f2828u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f282c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x4f282cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f2830: 0xc13c8ea  jal         func_4F23A8
    ctx->pc = 0x4F2830u;
    SET_GPR_U32(ctx, 31, 0x4F2838u);
    ctx->pc = 0x4F2834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F2830u;
    // 0x4f2834: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F23A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F23A8u, 0x4F2830u, 0x4F2838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F2838u;
label_4f2838:
    // 0x4f2838: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4F2838u;
    {
        const bool branch_taken_0x4f2838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F283Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F2838u;
        // 0x4f283c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f2838) {
            ctx->pc = 0x4F2864u;
            goto label_4f2864;
        }
    }
    ctx->pc = 0x4F2840u;
label_4f2840:
    // 0x4f2840: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x4f2840u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f2844: 0x120202d  daddu       $a0, $t1, $zero
    ctx->pc = 0x4f2844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f2848: 0xc13c96c  jal         func_4F25B0
    ctx->pc = 0x4F2848u;
    SET_GPR_U32(ctx, 31, 0x4F2850u);
    ctx->pc = 0x4F284Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F2848u;
    // 0x4f284c: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F25B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F25B0u, 0x4F2848u, 0x4F2850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F2850u;
label_4f2850:
    // 0x4f2850: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4F2850u;
    {
        const bool branch_taken_0x4f2850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F2854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F2850u;
        // 0x4f2854: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f2850) {
            ctx->pc = 0x4F2864u;
            goto label_4f2864;
        }
    }
    ctx->pc = 0x4F2858u;
label_4f2858:
    // 0x4f2858: 0xc13c98e  jal         func_4F2638
    ctx->pc = 0x4F2858u;
    SET_GPR_U32(ctx, 31, 0x4F2860u);
    ctx->pc = 0x4F285Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F2858u;
    // 0x4f285c: 0x120202d  daddu       $a0, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F2638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F2638u, 0x4F2858u, 0x4F2860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F2860u;
label_4f2860:
    // 0x4f2860: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4f2860u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4f2864:
    // 0x4f2864: 0x3e00008  jr          $ra
    ctx->pc = 0x4F2864u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F2868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F2864u;
        // 0x4f2868: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F2864u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F286Cu;
    // 0x4f286c: 0x0  nop
    ctx->pc = 0x4f286cu;
    // NOP
}
