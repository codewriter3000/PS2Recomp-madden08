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

// Function: FUN_003a6d60
// Address: 0x3a6d60 - 0x3a6dc4
void FUN_003a6d60_0x3a6d60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a6d60_0x3a6d60");
#endif

    switch (ctx->pc) {
        case 0x3a6d90u: goto label_3a6d90;
        case 0x3a6d9cu: goto label_3a6d9c;
        case 0x3a6db0u: goto label_3a6db0;
        default: break;
    }

    ctx->pc = 0x3a6d60u;

    // 0x3a6d60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a6d60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a6d64: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a6d64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a6d68: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a6d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a6d6c: 0x2442f9a8  addiu       $v0, $v0, -0x658
    ctx->pc = 0x3a6d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965672));
    // 0x3a6d70: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a6d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a6d74: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3a6d74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a6d78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a6d78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a6d7c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3a6d7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a6d80: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3a6d80u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3a6d84: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3a6d84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x3a6d88: 0xc0e9b7c  jal         func_3A6DF0
    ctx->pc = 0x3A6D88u;
    SET_GPR_U32(ctx, 31, 0x3A6D90u);
    ctx->pc = 0x3A6D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A6D88u;
    // 0x3a6d8c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A6DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A6DF0u, 0x3A6D88u, 0x3A6D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A6D90u;
label_3a6d90:
    // 0x3a6d90: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3a6d90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a6d94: 0xc0e94a2  jal         func_3A5288
    ctx->pc = 0x3A6D94u;
    SET_GPR_U32(ctx, 31, 0x3A6D9Cu);
    ctx->pc = 0x3A6D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A6D94u;
    // 0x3a6d98: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3A6D94u, 0x3A6D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A6D9Cu;
label_3a6d9c:
    // 0x3a6d9c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3a6d9cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3a6da0: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A6DA0u;
    {
        const bool branch_taken_0x3a6da0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A6DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6DA0u;
        // 0x3a6da4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a6da0) {
            ctx->pc = 0x3A6DB0u;
            goto label_3a6db0;
        }
    }
    ctx->pc = 0x3A6DA8u;
    // 0x3a6da8: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x3A6DA8u;
    SET_GPR_U32(ctx, 31, 0x3A6DB0u);
    ctx->pc = 0x3A6DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A6DA8u;
    // 0x3a6dac: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3A6DA8u, 0x3A6DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A6DB0u;
label_3a6db0:
    // 0x3a6db0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a6db0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a6db4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a6db4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a6db8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a6db8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a6dbc: 0x3e00008  jr          $ra
    ctx->pc = 0x3A6DBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A6DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6DBCu;
        // 0x3a6dc0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A6DBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A6DC4u;
}
