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

// Function: sub_00665418
// Address: 0x665418 - 0x665460
void sub_00665418_0x665418(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00665418_0x665418");
#endif

    switch (ctx->pc) {
        case 0x665434u: goto label_665434;
        default: break;
    }

    ctx->pc = 0x665418u;

    // 0x665418: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x665418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x66541c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x66541cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x665420: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x665420u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x665424: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x665424u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x665428: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x665428u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66542c: 0xc19939a  jal         func_664E68
    ctx->pc = 0x66542Cu;
    SET_GPR_U32(ctx, 31, 0x665434u);
    ctx->pc = 0x665430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66542Cu;
    // 0x665430: 0x37a60001  ori         $a2, $sp, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x664E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664E68u, 0x66542Cu, 0x665434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x665434u;
label_665434:
    // 0x665434: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x665434u;
    {
        const bool branch_taken_0x665434 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x665438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x665434u;
        // 0x665438: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x665434) {
            ctx->pc = 0x66544Cu;
            goto label_66544c;
        }
    }
    ctx->pc = 0x66543Cu;
    // 0x66543c: 0x93a20001  lbu         $v0, 0x1($sp)
    ctx->pc = 0x66543cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x665440: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x665440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x665444: 0x2c500009  sltiu       $s0, $v0, 0x9
    ctx->pc = 0x665444u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x665448: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x665448u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_66544c:
    // 0x66544c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x66544cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x665450: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x665450u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x665454: 0x3e00008  jr          $ra
    ctx->pc = 0x665454u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x665458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x665454u;
        // 0x665458: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x665454u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66545Cu;
    // 0x66545c: 0x0  nop
    ctx->pc = 0x66545cu;
    // NOP
}
