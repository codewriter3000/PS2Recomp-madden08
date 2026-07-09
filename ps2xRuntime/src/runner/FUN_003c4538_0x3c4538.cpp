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

// Function: FUN_003c4538
// Address: 0x3c4538 - 0x3c4590
void FUN_003c4538_0x3c4538(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c4538_0x3c4538");
#endif

    switch (ctx->pc) {
        case 0x3c454cu: goto label_3c454c;
        case 0x3c4554u: goto label_3c4554;
        case 0x3c4568u: goto label_3c4568;
        case 0x3c4574u: goto label_3c4574;
        case 0x3c4580u: goto label_3c4580;
        default: break;
    }

    ctx->pc = 0x3c4538u;

    // 0x3c4538: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c4538u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3c453c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c453cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3c4540: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c4540u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c4544: 0xc117a02  jal         func_45E808
    ctx->pc = 0x3C4544u;
    SET_GPR_U32(ctx, 31, 0x3C454Cu);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3C4544u, 0x3C454Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C454Cu;
label_3c454c:
    // 0x3c454c: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3C454Cu;
    SET_GPR_U32(ctx, 31, 0x3C4554u);
    ctx->pc = 0x3C4550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C454Cu;
    // 0x3c4550: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3C454Cu, 0x3C4554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4554u;
label_3c4554:
    // 0x3c4554: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3c4554u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c4558: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3c4558u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c455c: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x3c455cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x3c4560: 0xc115ce6  jal         func_457398
    ctx->pc = 0x3C4560u;
    SET_GPR_U32(ctx, 31, 0x3C4568u);
    ctx->pc = 0x3C4564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4560u;
    // 0x3c4564: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3C4560u, 0x3C4568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4568u;
label_3c4568:
    // 0x3c4568: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3c4568u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c456c: 0xc0f12ec  jal         func_3C4BB0
    ctx->pc = 0x3C456Cu;
    SET_GPR_U32(ctx, 31, 0x3C4574u);
    ctx->pc = 0x3C4570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C456Cu;
    // 0x3c4570: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C4BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C4BB0u, 0x3C456Cu, 0x3C4574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4574u;
label_3c4574:
    // 0x3c4574: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c4574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c4578: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x3C4578u;
    SET_GPR_U32(ctx, 31, 0x3C4580u);
    ctx->pc = 0x3C457Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4578u;
    // 0x3c457c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3C4578u, 0x3C4580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4580u;
label_3c4580:
    // 0x3c4580: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c4580u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c4584: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c4584u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c4588: 0x3e00008  jr          $ra
    ctx->pc = 0x3C4588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C458Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4588u;
        // 0x3c458c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C4588u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C4590u;
}
