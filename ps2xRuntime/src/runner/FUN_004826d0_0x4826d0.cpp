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

// Function: FUN_004826d0
// Address: 0x4826d0 - 0x482718
void FUN_004826d0_0x4826d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004826d0_0x4826d0");
#endif

    switch (ctx->pc) {
        case 0x4826e4u: goto label_4826e4;
        case 0x4826f4u: goto label_4826f4;
        case 0x482700u: goto label_482700;
        default: break;
    }

    ctx->pc = 0x4826d0u;

    // 0x4826d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4826d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4826d4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4826d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4826d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4826d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4826dc: 0xc1eef30  jal         func_7BBCC0
    ctx->pc = 0x4826DCu;
    SET_GPR_U32(ctx, 31, 0x4826E4u);
    ctx->pc = 0x4826E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4826DCu;
    // 0x4826e0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBCC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBCC0u, 0x4826DCu, 0x4826E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4826E4u;
label_4826e4:
    // 0x4826e4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4826E4u;
    {
        const bool branch_taken_0x4826e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4826E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4826E4u;
        // 0x4826e8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4826e4) {
            ctx->pc = 0x482708u;
            goto label_482708;
        }
    }
    ctx->pc = 0x4826ECu;
    // 0x4826ec: 0xc120878  jal         func_4821E0
    ctx->pc = 0x4826ECu;
    SET_GPR_U32(ctx, 31, 0x4826F4u);
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x4826ECu, 0x4826F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4826F4u;
label_4826f4:
    // 0x4826f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4826f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4826f8: 0xc1eed72  jal         func_7BB5C8
    ctx->pc = 0x4826F8u;
    SET_GPR_U32(ctx, 31, 0x482700u);
    ctx->pc = 0x4826FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4826F8u;
    // 0x4826fc: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB5C8u, 0x4826F8u, 0x482700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482700u;
label_482700:
    // 0x482700: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x482700u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x482704: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x482704u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_482708:
    // 0x482708: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x482708u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48270c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x48270cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x482710: 0x3e00008  jr          $ra
    ctx->pc = 0x482710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x482714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482710u;
        // 0x482714: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482710u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x482718u;
}
