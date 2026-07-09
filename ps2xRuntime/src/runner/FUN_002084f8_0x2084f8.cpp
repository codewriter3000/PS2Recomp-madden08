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

// Function: FUN_002084f8
// Address: 0x2084f8 - 0x208558
void FUN_002084f8_0x2084f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002084f8_0x2084f8");
#endif

    switch (ctx->pc) {
        case 0x20850cu: goto label_20850c;
        case 0x208514u: goto label_208514;
        case 0x208524u: goto label_208524;
        case 0x20852cu: goto label_20852c;
        case 0x20853cu: goto label_20853c;
        case 0x208544u: goto label_208544;
        default: break;
    }

    ctx->pc = 0x2084f8u;

    // 0x2084f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2084f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2084fc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2084fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x208500: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x208500u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x208504: 0xc081dd8  jal         func_207760
    ctx->pc = 0x208504u;
    SET_GPR_U32(ctx, 31, 0x20850Cu);
    ctx->pc = 0x207760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207760u, 0x208504u, 0x20850Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20850Cu;
label_20850c:
    // 0x20850c: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x20850Cu;
    SET_GPR_U32(ctx, 31, 0x208514u);
    ctx->pc = 0x208510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20850Cu;
    // 0x208510: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x20850Cu, 0x208514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208514u;
label_208514:
    // 0x208514: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x208514u;
    {
        const bool branch_taken_0x208514 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x208518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208514u;
        // 0x208518: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208514) {
            ctx->pc = 0x208548u;
            goto label_208548;
        }
    }
    ctx->pc = 0x20851Cu;
    // 0x20851c: 0xc081e16  jal         func_207858
    ctx->pc = 0x20851Cu;
    SET_GPR_U32(ctx, 31, 0x208524u);
    ctx->pc = 0x207858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207858u, 0x20851Cu, 0x208524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208524u;
label_208524:
    // 0x208524: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x208524u;
    SET_GPR_U32(ctx, 31, 0x20852Cu);
    ctx->pc = 0x208528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208524u;
    // 0x208528: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x208524u, 0x20852Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20852Cu;
label_20852c:
    // 0x20852c: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x20852Cu;
    {
        const bool branch_taken_0x20852c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x208530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20852Cu;
        // 0x208530: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20852c) {
            ctx->pc = 0x208548u;
            goto label_208548;
        }
    }
    ctx->pc = 0x208534u;
    // 0x208534: 0xc081ece  jal         func_207B38
    ctx->pc = 0x208534u;
    SET_GPR_U32(ctx, 31, 0x20853Cu);
    ctx->pc = 0x207B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207B38u, 0x208534u, 0x20853Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20853Cu;
label_20853c:
    // 0x20853c: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x20853Cu;
    SET_GPR_U32(ctx, 31, 0x208544u);
    ctx->pc = 0x208540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20853Cu;
    // 0x208540: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x20853Cu, 0x208544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208544u;
label_208544:
    // 0x208544: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x208544u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_208548:
    // 0x208548: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x208548u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20854c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x20854cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x208550: 0x3e00008  jr          $ra
    ctx->pc = 0x208550u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x208554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208550u;
        // 0x208554: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x208550u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x208558u;
}
