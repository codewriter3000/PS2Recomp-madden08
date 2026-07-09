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

// Function: FUN_003ab270
// Address: 0x3ab270 - 0x3ab2d4
void FUN_003ab270_0x3ab270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ab270_0x3ab270");
#endif

    switch (ctx->pc) {
        case 0x3ab2a0u: goto label_3ab2a0;
        case 0x3ab2acu: goto label_3ab2ac;
        case 0x3ab2c0u: goto label_3ab2c0;
        default: break;
    }

    ctx->pc = 0x3ab270u;

    // 0x3ab270: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3ab270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3ab274: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3ab274u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3ab278: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3ab278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3ab27c: 0x24421050  addiu       $v0, $v0, 0x1050
    ctx->pc = 0x3ab27cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4176));
    // 0x3ab280: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3ab280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3ab284: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3ab284u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab288: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ab288u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ab28c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3ab28cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab290: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3ab290u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3ab294: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3ab294u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x3ab298: 0xc0eacc0  jal         func_3AB300
    ctx->pc = 0x3AB298u;
    SET_GPR_U32(ctx, 31, 0x3AB2A0u);
    ctx->pc = 0x3AB29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB298u;
    // 0x3ab29c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AB300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AB300u, 0x3AB298u, 0x3AB2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB2A0u;
label_3ab2a0:
    // 0x3ab2a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3ab2a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab2a4: 0xc0e94a2  jal         func_3A5288
    ctx->pc = 0x3AB2A4u;
    SET_GPR_U32(ctx, 31, 0x3AB2ACu);
    ctx->pc = 0x3AB2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB2A4u;
    // 0x3ab2a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3AB2A4u, 0x3AB2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB2ACu;
label_3ab2ac:
    // 0x3ab2ac: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3ab2acu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3ab2b0: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3AB2B0u;
    {
        const bool branch_taken_0x3ab2b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AB2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AB2B0u;
        // 0x3ab2b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ab2b0) {
            ctx->pc = 0x3AB2C0u;
            goto label_3ab2c0;
        }
    }
    ctx->pc = 0x3AB2B8u;
    // 0x3ab2b8: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x3AB2B8u;
    SET_GPR_U32(ctx, 31, 0x3AB2C0u);
    ctx->pc = 0x3AB2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB2B8u;
    // 0x3ab2bc: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3AB2B8u, 0x3AB2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB2C0u;
label_3ab2c0:
    // 0x3ab2c0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3ab2c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3ab2c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3ab2c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ab2c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ab2c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ab2cc: 0x3e00008  jr          $ra
    ctx->pc = 0x3AB2CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AB2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AB2CCu;
        // 0x3ab2d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AB2CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AB2D4u;
}
