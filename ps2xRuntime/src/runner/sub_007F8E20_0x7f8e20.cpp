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

// Function: sub_007F8E20
// Address: 0x7f8e20 - 0x7f8e98
void sub_007F8E20_0x7f8e20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F8E20_0x7f8e20");
#endif

    switch (ctx->pc) {
        case 0x7f8e54u: goto label_7f8e54;
        case 0x7f8e68u: goto label_7f8e68;
        case 0x7f8e78u: goto label_7f8e78;
        default: break;
    }

    ctx->pc = 0x7f8e20u;

label_7f8e20:
    // 0x7f8e20: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7f8e20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7f8e24: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7f8e24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7f8e28: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7f8e28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7f8e2c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7f8e2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f8e30: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7f8e30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7f8e34: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x7f8e34u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f8e38: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7f8e38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7f8e3c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7f8e3cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f8e40: 0x233102a  slt         $v0, $s1, $s3
    ctx->pc = 0x7f8e40u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x7f8e44: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x7F8E44u;
    {
        const bool branch_taken_0x7f8e44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F8E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8E44u;
        // 0x7f8e48: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f8e44) {
            ctx->pc = 0x7F8E78u;
            goto label_7f8e78;
        }
    }
    ctx->pc = 0x7F8E4Cu;
    // 0x7f8e4c: 0xc1fe354  jal         func_7F8D50
    ctx->pc = 0x7F8E4Cu;
    SET_GPR_U32(ctx, 31, 0x7F8E54u);
    ctx->pc = 0x7F8D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8D50u, 0x7F8E4Cu, 0x7F8E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F8E54u;
label_7f8e54:
    // 0x7f8e54: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7f8e54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f8e58: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7f8e58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f8e5c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7f8e5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f8e60: 0xc1fe388  jal         func_7F8E20
    ctx->pc = 0x7F8E60u;
    SET_GPR_U32(ctx, 31, 0x7F8E68u);
    ctx->pc = 0x7F8E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F8E60u;
    // 0x7f8e64: 0x2606ffff  addiu       $a2, $s0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8E20u;
    goto label_7f8e20;
    ctx->pc = 0x7F8E68u;
label_7f8e68:
    // 0x7f8e68: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7f8e68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f8e6c: 0x26050001  addiu       $a1, $s0, 0x1
    ctx->pc = 0x7f8e6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x7f8e70: 0xc1fe388  jal         func_7F8E20
    ctx->pc = 0x7F8E70u;
    SET_GPR_U32(ctx, 31, 0x7F8E78u);
    ctx->pc = 0x7F8E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F8E70u;
    // 0x7f8e74: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8E20u;
    goto label_7f8e20;
    ctx->pc = 0x7F8E78u;
label_7f8e78:
    // 0x7f8e78: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7f8e78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7f8e7c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7f8e7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7f8e80: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7f8e80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f8e84: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7f8e84u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f8e88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f8e88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f8e8c: 0x3e00008  jr          $ra
    ctx->pc = 0x7F8E8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F8E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8E8Cu;
        // 0x7f8e90: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F8E8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F8E94u;
    // 0x7f8e94: 0x0  nop
    ctx->pc = 0x7f8e94u;
    // NOP
}
