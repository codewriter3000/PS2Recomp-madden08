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

// Function: FUN_00407518
// Address: 0x407518 - 0x407568
void FUN_00407518_0x407518(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00407518_0x407518");
#endif

    switch (ctx->pc) {
        case 0x407534u: goto label_407534;
        case 0x407548u: goto label_407548;
        default: break;
    }

    ctx->pc = 0x407518u;

    // 0x407518: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x407518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x40751c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x40751cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x407520: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x407520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x407524: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x407524u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407528: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x407528u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x40752c: 0xc10176a  jal         func_405DA8
    ctx->pc = 0x40752Cu;
    SET_GPR_U32(ctx, 31, 0x407534u);
    ctx->pc = 0x407530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40752Cu;
    // 0x407530: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x405DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x405DA8u, 0x40752Cu, 0x407534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407534u;
label_407534:
    // 0x407534: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x407534u;
    {
        const bool branch_taken_0x407534 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x407538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x407534u;
        // 0x407538: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x407534) {
            ctx->pc = 0x407550u;
            goto label_407550;
        }
    }
    ctx->pc = 0x40753Cu;
    // 0x40753c: 0x244500f4  addiu       $a1, $v0, 0xF4
    ctx->pc = 0x40753cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 244));
    // 0x407540: 0xc0f808a  jal         func_3E0228
    ctx->pc = 0x407540u;
    SET_GPR_U32(ctx, 31, 0x407548u);
    ctx->pc = 0x407544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407540u;
    // 0x407544: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x407540u, 0x407548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407548u;
label_407548:
    // 0x407548: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x407548u;
    {
        const bool branch_taken_0x407548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40754Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x407548u;
        // 0x40754c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x407548) {
            ctx->pc = 0x407554u;
            goto label_407554;
        }
    }
    ctx->pc = 0x407550u;
label_407550:
    // 0x407550: 0x2402fff8  addiu       $v0, $zero, -0x8
    ctx->pc = 0x407550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
label_407554:
    // 0x407554: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x407554u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x407558: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x407558u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x40755c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x40755cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x407560: 0x3e00008  jr          $ra
    ctx->pc = 0x407560u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x407564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x407560u;
        // 0x407564: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x407560u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x407568u;
}
