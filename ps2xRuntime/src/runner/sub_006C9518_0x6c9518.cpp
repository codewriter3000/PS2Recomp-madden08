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

// Function: sub_006C9518
// Address: 0x6c9518 - 0x6c9588
void sub_006C9518_0x6c9518(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C9518_0x6c9518");
#endif

    switch (ctx->pc) {
        case 0x6c952cu: goto label_6c952c;
        case 0x6c9554u: goto label_6c9554;
        case 0x6c9564u: goto label_6c9564;
        default: break;
    }

    ctx->pc = 0x6c9518u;

    // 0x6c9518: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6c9518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6c951c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6c951cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6c9520: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6c9520u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6c9524: 0xc1a0d80  jal         func_683600
    ctx->pc = 0x6C9524u;
    SET_GPR_U32(ctx, 31, 0x6C952Cu);
    ctx->pc = 0x6C9528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C9524u;
    // 0x6c9528: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683600u, 0x6C9524u, 0x6C952Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C952Cu;
label_6c952c:
    // 0x6c952c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6c952cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c9530: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x6c9530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x6c9534: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6C9534u;
    {
        const bool branch_taken_0x6c9534 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C9538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9534u;
        // 0x6c9538: 0x240200af  addiu       $v0, $zero, 0xAF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c9534) {
            ctx->pc = 0x6C954Cu;
            goto label_6c954c;
        }
    }
    ctx->pc = 0x6C953Cu;
    // 0x6c953c: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6C953Cu;
    {
        const bool branch_taken_0x6c953c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C9540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C953Cu;
        // 0x6c9540: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c953c) {
            ctx->pc = 0x6C956Cu;
            goto label_6c956c;
        }
    }
    ctx->pc = 0x6C9544u;
    // 0x6c9544: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x6C9544u;
    {
        const bool branch_taken_0x6c9544 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C9548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9544u;
        // 0x6c9548: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c9544) {
            ctx->pc = 0x6C9574u;
            goto label_6c9574;
        }
    }
    ctx->pc = 0x6C954Cu;
label_6c954c:
    // 0x6c954c: 0xc1b1426  jal         func_6C5098
    ctx->pc = 0x6C954Cu;
    SET_GPR_U32(ctx, 31, 0x6C9554u);
    ctx->pc = 0x6C5098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C5098u, 0x6C954Cu, 0x6C9554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C9554u;
label_6c9554:
    // 0x6c9554: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6C9554u;
    {
        const bool branch_taken_0x6c9554 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6C9558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9554u;
        // 0x6c9558: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c9554) {
            ctx->pc = 0x6C9574u;
            goto label_6c9574;
        }
    }
    ctx->pc = 0x6C955Cu;
    // 0x6c955c: 0xc1b2eda  jal         func_6CBB68
    ctx->pc = 0x6C955Cu;
    SET_GPR_U32(ctx, 31, 0x6C9564u);
    ctx->pc = 0x6CBB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CBB68u, 0x6C955Cu, 0x6C9564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C9564u;
label_6c9564:
    // 0x6c9564: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6C9564u;
    {
        const bool branch_taken_0x6c9564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C9568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9564u;
        // 0x6c9568: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c9564) {
            ctx->pc = 0x6C9574u;
            goto label_6c9574;
        }
    }
    ctx->pc = 0x6C956Cu;
label_6c956c:
    // 0x6c956c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x6c956cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c9570: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6c9570u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6c9574:
    // 0x6c9574: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c9574u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c9578: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6c9578u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c957c: 0x3e00008  jr          $ra
    ctx->pc = 0x6C957Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C9580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C957Cu;
        // 0x6c9580: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C957Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C9584u;
    // 0x6c9584: 0x0  nop
    ctx->pc = 0x6c9584u;
    // NOP
}
