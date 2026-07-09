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

// Function: FUN_003a9c80
// Address: 0x3a9c80 - 0x3a9ce4
void FUN_003a9c80_0x3a9c80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a9c80_0x3a9c80");
#endif

    switch (ctx->pc) {
        case 0x3a9cb0u: goto label_3a9cb0;
        case 0x3a9cbcu: goto label_3a9cbc;
        case 0x3a9cd0u: goto label_3a9cd0;
        default: break;
    }

    ctx->pc = 0x3a9c80u;

    // 0x3a9c80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a9c80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a9c84: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a9c84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a9c88: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a9c88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a9c8c: 0x24420860  addiu       $v0, $v0, 0x860
    ctx->pc = 0x3a9c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2144));
    // 0x3a9c90: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a9c90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a9c94: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3a9c94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a9c98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a9c98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a9c9c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3a9c9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a9ca0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3a9ca0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3a9ca4: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3a9ca4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x3a9ca8: 0xc0ea744  jal         func_3A9D10
    ctx->pc = 0x3A9CA8u;
    SET_GPR_U32(ctx, 31, 0x3A9CB0u);
    ctx->pc = 0x3A9CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A9CA8u;
    // 0x3a9cac: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A9D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A9D10u, 0x3A9CA8u, 0x3A9CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A9CB0u;
label_3a9cb0:
    // 0x3a9cb0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3a9cb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a9cb4: 0xc0e94a2  jal         func_3A5288
    ctx->pc = 0x3A9CB4u;
    SET_GPR_U32(ctx, 31, 0x3A9CBCu);
    ctx->pc = 0x3A9CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A9CB4u;
    // 0x3a9cb8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3A9CB4u, 0x3A9CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A9CBCu;
label_3a9cbc:
    // 0x3a9cbc: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3a9cbcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3a9cc0: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A9CC0u;
    {
        const bool branch_taken_0x3a9cc0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A9CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9CC0u;
        // 0x3a9cc4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a9cc0) {
            ctx->pc = 0x3A9CD0u;
            goto label_3a9cd0;
        }
    }
    ctx->pc = 0x3A9CC8u;
    // 0x3a9cc8: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x3A9CC8u;
    SET_GPR_U32(ctx, 31, 0x3A9CD0u);
    ctx->pc = 0x3A9CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A9CC8u;
    // 0x3a9ccc: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3A9CC8u, 0x3A9CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A9CD0u;
label_3a9cd0:
    // 0x3a9cd0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a9cd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a9cd4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a9cd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a9cd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a9cd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a9cdc: 0x3e00008  jr          $ra
    ctx->pc = 0x3A9CDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A9CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9CDCu;
        // 0x3a9ce0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A9CDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A9CE4u;
}
