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

// Function: sub_006DCD28
// Address: 0x6dcd28 - 0x6dcdb8
void sub_006DCD28_0x6dcd28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006DCD28_0x6dcd28");
#endif

    switch (ctx->pc) {
        case 0x6dcd68u: goto label_6dcd68;
        case 0x6dcd80u: goto label_6dcd80;
        case 0x6dcd98u: goto label_6dcd98;
        default: break;
    }

    ctx->pc = 0x6dcd28u;

    // 0x6dcd28: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6dcd28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6dcd2c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x6dcd2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dcd30: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6dcd30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6dcd34: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6dcd34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6dcd38: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x6dcd38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dcd3c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6dcd3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6dcd40: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x6dcd40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dcd44: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x6dcd44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x6dcd48: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x6dcd48u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dcd4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6dcd4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6dcd50: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6DCD50u;
    {
        const bool branch_taken_0x6dcd50 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DCD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DCD50u;
        // 0x6dcd54: 0x120982d  daddu       $s3, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dcd50) {
            ctx->pc = 0x6DCD68u;
            goto label_6dcd68;
        }
    }
    ctx->pc = 0x6DCD58u;
    // 0x6dcd58: 0x3c050093  lui         $a1, 0x93
    ctx->pc = 0x6dcd58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)147 << 16));
    // 0x6dcd5c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6dcd5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dcd60: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6DCD60u;
    SET_GPR_U32(ctx, 31, 0x6DCD68u);
    ctx->pc = 0x6DCD64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DCD60u;
    // 0x6dcd64: 0x24a54ba0  addiu       $a1, $a1, 0x4BA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6DCD60u, 0x6DCD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DCD68u;
label_6dcd68:
    // 0x6dcd68: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6DCD68u;
    {
        const bool branch_taken_0x6dcd68 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DCD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DCD68u;
        // 0x6dcd6c: 0x3c050093  lui         $a1, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dcd68) {
            ctx->pc = 0x6DCD80u;
            goto label_6dcd80;
        }
    }
    ctx->pc = 0x6DCD70u;
    // 0x6dcd70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6dcd70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dcd74: 0x24a54c21  addiu       $a1, $a1, 0x4C21
    ctx->pc = 0x6dcd74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19489));
    // 0x6dcd78: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6DCD78u;
    SET_GPR_U32(ctx, 31, 0x6DCD80u);
    ctx->pc = 0x6DCD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DCD78u;
    // 0x6dcd7c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6DCD78u, 0x6DCD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DCD80u;
label_6dcd80:
    // 0x6dcd80: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6DCD80u;
    {
        const bool branch_taken_0x6dcd80 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DCD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DCD80u;
        // 0x6dcd84: 0x3c050093  lui         $a1, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dcd80) {
            ctx->pc = 0x6DCD98u;
            goto label_6dcd98;
        }
    }
    ctx->pc = 0x6DCD88u;
    // 0x6dcd88: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6dcd88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dcd8c: 0x24a54ca2  addiu       $a1, $a1, 0x4CA2
    ctx->pc = 0x6dcd8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19618));
    // 0x6dcd90: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6DCD90u;
    SET_GPR_U32(ctx, 31, 0x6DCD98u);
    ctx->pc = 0x6DCD94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DCD90u;
    // 0x6dcd94: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6DCD90u, 0x6DCD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DCD98u;
label_6dcd98:
    // 0x6dcd98: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6dcd98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6dcd9c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6dcd9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6dcda0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6dcda0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6dcda4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x6dcda4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6dcda8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6dcda8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6dcdac: 0x3e00008  jr          $ra
    ctx->pc = 0x6DCDACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DCDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DCDACu;
        // 0x6dcdb0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DCDACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DCDB4u;
    // 0x6dcdb4: 0x0  nop
    ctx->pc = 0x6dcdb4u;
    // NOP
}
