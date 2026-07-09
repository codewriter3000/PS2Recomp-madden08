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

// Function: FUN_003b9310
// Address: 0x3b9310 - 0x3b9374
void FUN_003b9310_0x3b9310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b9310_0x3b9310");
#endif

    switch (ctx->pc) {
        case 0x3b932cu: goto label_3b932c;
        case 0x3b9340u: goto label_3b9340;
        case 0x3b934cu: goto label_3b934c;
        case 0x3b935cu: goto label_3b935c;
        case 0x3b9364u: goto label_3b9364;
        default: break;
    }

    ctx->pc = 0x3b9310u;

    // 0x3b9310: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b9310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3b9314: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b9314u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b9318: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b9318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3b931c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x3B931Cu;
    {
        const bool branch_taken_0x3b931c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B9320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B931Cu;
        // 0x3b9320: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b931c) {
            ctx->pc = 0x3B935Cu;
            goto label_3b935c;
        }
    }
    ctx->pc = 0x3B9324u;
    // 0x3b9324: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3B9324u;
    SET_GPR_U32(ctx, 31, 0x3B932Cu);
    ctx->pc = 0x3B9328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9324u;
    // 0x3b9328: 0x8f904840  lw          $s0, 0x4840($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18496)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3B9324u, 0x3B932Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B932Cu;
label_3b932c:
    // 0x3b932c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3b932cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b9330: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3b9330u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b9334: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x3b9334u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x3b9338: 0xc115ce6  jal         func_457398
    ctx->pc = 0x3B9338u;
    SET_GPR_U32(ctx, 31, 0x3B9340u);
    ctx->pc = 0x3B933Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9338u;
    // 0x3b933c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3B9338u, 0x3B9340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9340u;
label_3b9340:
    // 0x3b9340: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3b9340u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b9344: 0xc0eef52  jal         func_3BBD48
    ctx->pc = 0x3B9344u;
    SET_GPR_U32(ctx, 31, 0x3B934Cu);
    ctx->pc = 0x3B9348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9344u;
    // 0x3b9348: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BBD48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BBD48u, 0x3B9344u, 0x3B934Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B934Cu;
label_3b934c:
    // 0x3b934c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3b934cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b9350: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3b9350u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b9354: 0xc0e3d10  jal         func_38F440
    ctx->pc = 0x3B9354u;
    SET_GPR_U32(ctx, 31, 0x3B935Cu);
    ctx->pc = 0x3B9358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9354u;
    // 0x3b9358: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x3B9354u, 0x3B935Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B935Cu;
label_3b935c:
    // 0x3b935c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B935Cu;
    SET_GPR_U32(ctx, 31, 0x3B9364u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B935Cu, 0x3B9364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9364u;
label_3b9364:
    // 0x3b9364: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b9364u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3b9368: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b9368u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b936c: 0x3e00008  jr          $ra
    ctx->pc = 0x3B936Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B9370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B936Cu;
        // 0x3b9370: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B936Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B9374u;
}
