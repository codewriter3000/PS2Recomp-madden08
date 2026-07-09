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

// Function: FUN_001c6640
// Address: 0x1c6640 - 0x1c6690
void FUN_001c6640_0x1c6640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001c6640_0x1c6640");
#endif

    switch (ctx->pc) {
        case 0x1c6668u: goto label_1c6668;
        default: break;
    }

    ctx->pc = 0x1c6640u;

    // 0x1c6640: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1c6640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1c6644: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c6644u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c6648: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1c6648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1c664c: 0x24a525f8  addiu       $a1, $a1, 0x25F8
    ctx->pc = 0x1c664cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9720));
    // 0x1c6650: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1c6650u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1c6654: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1c6654u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6658: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x1c6658u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1c665c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c665cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6660: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C6660u;
    SET_GPR_U32(ctx, 31, 0x1C6668u);
    ctx->pc = 0x1C6664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6660u;
    // 0x1c6664: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C6660u, 0x1C6668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6668u;
label_1c6668:
    // 0x1c6668: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1c6668u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c666c: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C666Cu;
    {
        const bool branch_taken_0x1c666c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c666c) {
            ctx->pc = 0x1C6670u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C666Cu;
            // 0x1c6670: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C6680u;
            goto label_1c6680;
        }
    }
    ctx->pc = 0x1C6674u;
    // 0x1c6674: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x1c6674u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c6678: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x1c6678u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1c667c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1c667cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1c6680:
    // 0x1c6680: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1c6680u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6684: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1c6684u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c6688: 0x3e00008  jr          $ra
    ctx->pc = 0x1C6688u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C668Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6688u;
        // 0x1c668c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C6688u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C6690u;
}
