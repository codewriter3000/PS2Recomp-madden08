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

// Function: FUN_005f9e20
// Address: 0x5f9e20 - 0x5f9e78
void FUN_005f9e20_0x5f9e20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005f9e20_0x5f9e20");
#endif

    switch (ctx->pc) {
        case 0x5f9e44u: goto label_5f9e44;
        default: break;
    }

    ctx->pc = 0x5f9e20u;

    // 0x5f9e20: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5f9e20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5f9e24: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5f9e24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5f9e28: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5f9e28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5f9e2c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5f9e2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f9e30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f9e30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f9e34: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5f9e34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f9e38: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5f9e38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5f9e3c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5F9E3Cu;
    SET_GPR_U32(ctx, 31, 0x5F9E44u);
    ctx->pc = 0x5F9E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F9E3Cu;
    // 0x5f9e40: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5F9E3Cu, 0x5F9E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9E44u;
label_5f9e44:
    // 0x5f9e44: 0x12020006  beq         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5F9E44u;
    {
        const bool branch_taken_0x5f9e44 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5F9E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9E44u;
        // 0x5f9e48: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f9e44) {
            ctx->pc = 0x5F9E60u;
            goto label_5f9e60;
        }
    }
    ctx->pc = 0x5F9E4Cu;
    // 0x5f9e4c: 0x8e23031c  lw          $v1, 0x31C($s1)
    ctx->pc = 0x5f9e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5f9e50: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x5f9e50u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5f9e54: 0x3842001f  xori        $v0, $v0, 0x1F
    ctx->pc = 0x5f9e54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)31);
    // 0x5f9e58: 0x2c520001  sltiu       $s2, $v0, 0x1
    ctx->pc = 0x5f9e58u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x5f9e5c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x5f9e5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_5f9e60:
    // 0x5f9e60: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5f9e60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5f9e64: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5f9e64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5f9e68: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5f9e68u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5f9e6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f9e6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f9e70: 0x3e00008  jr          $ra
    ctx->pc = 0x5F9E70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F9E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9E70u;
        // 0x5f9e74: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F9E70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F9E78u;
}
