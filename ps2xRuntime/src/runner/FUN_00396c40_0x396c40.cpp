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

// Function: FUN_00396c40
// Address: 0x396c40 - 0x396c94
void FUN_00396c40_0x396c40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00396c40_0x396c40");
#endif

    switch (ctx->pc) {
        case 0x396c6cu: goto label_396c6c;
        case 0x396c80u: goto label_396c80;
        default: break;
    }

    ctx->pc = 0x396c40u;

    // 0x396c40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x396c40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x396c44: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x396c44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x396c48: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x396c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x396c4c: 0x2442f058  addiu       $v0, $v0, -0xFA8
    ctx->pc = 0x396c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963288));
    // 0x396c50: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x396c50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x396c54: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x396c54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x396c58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x396c58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x396c5c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x396c5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x396c60: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x396c60u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x396c64: 0xc115cda  jal         func_457368
    ctx->pc = 0x396C64u;
    SET_GPR_U32(ctx, 31, 0x396C6Cu);
    ctx->pc = 0x396C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x396C64u;
    // 0x396c68: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x396C64u, 0x396C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x396C6Cu;
label_396c6c:
    // 0x396c6c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x396c6cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x396c70: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x396C70u;
    {
        const bool branch_taken_0x396c70 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x396C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396C70u;
        // 0x396c74: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x396c70) {
            ctx->pc = 0x396C84u;
            goto label_396c84;
        }
    }
    ctx->pc = 0x396C78u;
    // 0x396c78: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x396C78u;
    SET_GPR_U32(ctx, 31, 0x396C80u);
    ctx->pc = 0x396C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x396C78u;
    // 0x396c7c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x396C78u, 0x396C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x396C80u;
label_396c80:
    // 0x396c80: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x396c80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_396c84:
    // 0x396c84: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x396c84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x396c88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x396c88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x396c8c: 0x3e00008  jr          $ra
    ctx->pc = 0x396C8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x396C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396C8Cu;
        // 0x396c90: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396C8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x396C94u;
}
