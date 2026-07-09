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

// Function: FUN_006a84d8
// Address: 0x6a84d8 - 0x6a8558
void FUN_006a84d8_0x6a84d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a84d8_0x6a84d8");
#endif

    switch (ctx->pc) {
        case 0x6a8530u: goto label_6a8530;
        case 0x6a8540u: goto label_6a8540;
        default: break;
    }

    ctx->pc = 0x6a84d8u;

    // 0x6a84d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6a84d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6a84dc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6a84dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6a84e0: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x6a84e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x6a84e4: 0x10820010  beq         $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6A84E4u;
    {
        const bool branch_taken_0x6a84e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A84E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A84E4u;
        // 0x6a84e8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a84e4) {
            ctx->pc = 0x6A8528u;
            goto label_6a8528;
        }
    }
    ctx->pc = 0x6A84ECu;
    // 0x6a84ec: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x6a84ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x6a84f0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6A84F0u;
    {
        const bool branch_taken_0x6a84f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6a84f0) {
            ctx->pc = 0x6A8510u;
            goto label_6a8510;
        }
    }
    ctx->pc = 0x6A84F8u;
    // 0x6a84f8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6a84f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6a84fc: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x6a84fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x6a8500: 0x10820011  beq         $a0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6A8500u;
    {
        const bool branch_taken_0x6a8500 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A8504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A8500u;
        // 0x6a8504: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a8500) {
            ctx->pc = 0x6A8548u;
            goto label_6a8548;
        }
    }
    ctx->pc = 0x6A8508u;
    // 0x6a8508: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x6A8508u;
    {
        const bool branch_taken_0x6a8508 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A850Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A8508u;
        // 0x6a850c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a8508) {
            ctx->pc = 0x6A8550u;
            goto label_6a8550;
        }
    }
    ctx->pc = 0x6A8510u;
label_6a8510:
    // 0x6a8510: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6a8510u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6a8514: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x6a8514u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x6a8518: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6A8518u;
    {
        const bool branch_taken_0x6a8518 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A851Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A8518u;
        // 0x6a851c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a8518) {
            ctx->pc = 0x6A8538u;
            goto label_6a8538;
        }
    }
    ctx->pc = 0x6A8520u;
    // 0x6a8520: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x6A8520u;
    {
        const bool branch_taken_0x6a8520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A8524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A8520u;
        // 0x6a8524: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a8520) {
            ctx->pc = 0x6A8550u;
            goto label_6a8550;
        }
    }
    ctx->pc = 0x6A8528u;
label_6a8528:
    // 0x6a8528: 0xc1aa0ec  jal         func_6A83B0
    ctx->pc = 0x6A8528u;
    SET_GPR_U32(ctx, 31, 0x6A8530u);
    ctx->pc = 0x6A83B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A83B0u, 0x6A8528u, 0x6A8530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A8530u;
label_6a8530:
    // 0x6a8530: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6A8530u;
    {
        const bool branch_taken_0x6a8530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A8534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A8530u;
        // 0x6a8534: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a8530) {
            ctx->pc = 0x6A854Cu;
            goto label_6a854c;
        }
    }
    ctx->pc = 0x6A8538u;
label_6a8538:
    // 0x6a8538: 0xc154c78  jal         func_5531E0
    ctx->pc = 0x6A8538u;
    SET_GPR_U32(ctx, 31, 0x6A8540u);
    ctx->pc = 0x6A853Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A8538u;
    // 0x6a853c: 0x90a40000  lbu         $a0, 0x0($a1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5531E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5531E0u, 0x6A8538u, 0x6A8540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A8540u;
label_6a8540:
    // 0x6a8540: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6A8540u;
    {
        const bool branch_taken_0x6a8540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A8544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A8540u;
        // 0x6a8544: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a8540) {
            ctx->pc = 0x6A854Cu;
            goto label_6a854c;
        }
    }
    ctx->pc = 0x6A8548u;
label_6a8548:
    // 0x6a8548: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6a8548u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6a854c:
    // 0x6a854c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a854cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6a8550:
    // 0x6a8550: 0x3e00008  jr          $ra
    ctx->pc = 0x6A8550u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A8554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A8550u;
        // 0x6a8554: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A8550u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A8558u;
}
