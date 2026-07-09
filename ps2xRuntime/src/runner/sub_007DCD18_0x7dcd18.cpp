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

// Function: sub_007DCD18
// Address: 0x7dcd18 - 0x7dcda8
void sub_007DCD18_0x7dcd18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DCD18_0x7dcd18");
#endif

    switch (ctx->pc) {
        case 0x7dcd6cu: goto label_7dcd6c;
        case 0x7dcd74u: goto label_7dcd74;
        case 0x7dcd88u: goto label_7dcd88;
        default: break;
    }

    ctx->pc = 0x7dcd18u;

    // 0x7dcd18: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7dcd18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7dcd1c: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7dcd1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7dcd20: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7dcd20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7dcd24: 0x3c0500ff  lui         $a1, 0xFF
    ctx->pc = 0x7dcd24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)255 << 16));
    // 0x7dcd28: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7dcd28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7dcd2c: 0x24509880  addiu       $s0, $v0, -0x6780
    ctx->pc = 0x7dcd2cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940800));
    // 0x7dcd30: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7dcd30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7dcd34: 0x34a5ff00  ori         $a1, $a1, 0xFF00
    ctx->pc = 0x7dcd34u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65280);
    // 0x7dcd38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7dcd38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7dcd3c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x7dcd3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x7dcd40: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7dcd40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dcd44: 0x8e030038  lw          $v1, 0x38($s0)
    ctx->pc = 0x7dcd44u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9598B8u));
    // 0x7dcd48: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x7dcd48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x7dcd4c: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x7dcd4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x7dcd50: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x7DCD50u;
    {
        const bool branch_taken_0x7dcd50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7DCD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DCD50u;
        // 0x7dcd54: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dcd50) {
            ctx->pc = 0x7DCD88u;
            goto label_7dcd88;
        }
    }
    ctx->pc = 0x7DCD58u;
    // 0x7dcd58: 0x92020038  lbu         $v0, 0x38($s0)
    ctx->pc = 0x7dcd58u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x7dcd5c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7DCD5Cu;
    {
        const bool branch_taken_0x7dcd5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7dcd5c) {
            ctx->pc = 0x7DCD6Cu;
            goto label_7dcd6c;
        }
    }
    ctx->pc = 0x7DCD64u;
    // 0x7dcd64: 0xc1e2d82  jal         func_78B608
    ctx->pc = 0x7DCD64u;
    SET_GPR_U32(ctx, 31, 0x7DCD6Cu);
    ctx->pc = 0x78B608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B608u, 0x7DCD64u, 0x7DCD6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DCD6Cu;
label_7dcd6c:
    // 0x7dcd6c: 0xc20eb92  jal         func_83AE48
    ctx->pc = 0x7DCD6Cu;
    SET_GPR_U32(ctx, 31, 0x7DCD74u);
    ctx->pc = 0x7DCD70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DCD6Cu;
    // 0x7dcd70: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83AE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83AE48u, 0x7DCD6Cu, 0x7DCD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DCD74u;
label_7dcd74:
    // 0x7dcd74: 0x92030038  lbu         $v1, 0x38($s0)
    ctx->pc = 0x7dcd74u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x7dcd78: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7DCD78u;
    {
        const bool branch_taken_0x7dcd78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DCD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DCD78u;
        // 0x7dcd7c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dcd78) {
            ctx->pc = 0x7DCD88u;
            goto label_7dcd88;
        }
    }
    ctx->pc = 0x7DCD80u;
    // 0x7dcd80: 0xc1e2d90  jal         func_78B640
    ctx->pc = 0x7DCD80u;
    SET_GPR_U32(ctx, 31, 0x7DCD88u);
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x7DCD80u, 0x7DCD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DCD88u;
label_7dcd88:
    // 0x7dcd88: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x7dcd88u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dcd8c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7dcd8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7dcd90: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7dcd90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7dcd94: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7dcd94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7dcd98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7dcd98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7dcd9c: 0x3e00008  jr          $ra
    ctx->pc = 0x7DCD9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DCDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DCD9Cu;
        // 0x7dcda0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DCD9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DCDA4u;
    // 0x7dcda4: 0x0  nop
    ctx->pc = 0x7dcda4u;
    // NOP
}
