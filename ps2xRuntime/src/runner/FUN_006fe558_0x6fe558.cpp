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

// Function: FUN_006fe558
// Address: 0x6fe558 - 0x6fe59c
void FUN_006fe558_0x6fe558(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fe558_0x6fe558");
#endif

    switch (ctx->pc) {
        case 0x6fe558u: goto label_6fe558;
        case 0x6fe55cu: goto label_6fe55c;
        case 0x6fe560u: goto label_6fe560;
        case 0x6fe564u: goto label_6fe564;
        case 0x6fe568u: goto label_6fe568;
        case 0x6fe56cu: goto label_6fe56c;
        case 0x6fe570u: goto label_6fe570;
        case 0x6fe574u: goto label_6fe574;
        case 0x6fe578u: goto label_6fe578;
        case 0x6fe57cu: goto label_6fe57c;
        case 0x6fe580u: goto label_6fe580;
        case 0x6fe584u: goto label_6fe584;
        case 0x6fe588u: goto label_6fe588;
        case 0x6fe58cu: goto label_6fe58c;
        case 0x6fe590u: goto label_6fe590;
        case 0x6fe594u: goto label_6fe594;
        case 0x6fe598u: goto label_6fe598;
        default: break;
    }

    ctx->pc = 0x6fe558u;

label_6fe558:
    // 0x6fe558: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fe558u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6fe55c:
    // 0x6fe55c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fe55cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6fe560:
    // 0x6fe560: 0x9083000d  lbu         $v1, 0xD($a0)
    ctx->pc = 0x6fe560u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 13)));
label_6fe564:
    // 0x6fe564: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x6fe564u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
label_6fe568:
    // 0x6fe568: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_6fe56c:
    if (ctx->pc == 0x6FE56Cu) {
        ctx->pc = 0x6FE56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE568u;
        // 0x6fe56c: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE570u;
        goto label_6fe570;
    }
    ctx->pc = 0x6FE568u;
    {
        const bool branch_taken_0x6fe568 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FE56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE568u;
        // 0x6fe56c: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fe568) {
            ctx->pc = 0x6FE590u;
            goto label_6fe590;
        }
    }
    ctx->pc = 0x6FE570u;
label_6fe570:
    // 0x6fe570: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6fe570u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6fe574:
    // 0x6fe574: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6fe574u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_6fe578:
    // 0x6fe578: 0x2442e100  addiu       $v0, $v0, -0x1F00
    ctx->pc = 0x6fe578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959360));
label_6fe57c:
    // 0x6fe57c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6fe57cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6fe580:
    // 0x6fe580: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6fe580u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6fe584:
    // 0x6fe584: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x6fe584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_6fe588:
    // 0x6fe588: 0x40f809  jalr        $v0
label_6fe58c:
    if (ctx->pc == 0x6FE58Cu) {
        ctx->pc = 0x6FE590u;
        goto label_6fe590;
    }
    ctx->pc = 0x6FE588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6FE590u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE588u, 0x6FE590u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6FE590u;
label_6fe590:
    // 0x6fe590: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fe590u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6fe594:
    // 0x6fe594: 0x3e00008  jr          $ra
label_6fe598:
    if (ctx->pc == 0x6FE598u) {
        ctx->pc = 0x6FE598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE594u;
        // 0x6fe598: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE59Cu;
        goto label_fallthrough_0x6fe594;
    }
    ctx->pc = 0x6FE594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FE598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE594u;
        // 0x6fe598: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE594u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x6fe594:
    ctx->pc = 0x6FE59Cu;
}
