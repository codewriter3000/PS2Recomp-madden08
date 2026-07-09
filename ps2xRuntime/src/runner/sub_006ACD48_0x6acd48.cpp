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

// Function: sub_006ACD48
// Address: 0x6acd48 - 0x6acdd8
void sub_006ACD48_0x6acd48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006ACD48_0x6acd48");
#endif

    switch (ctx->pc) {
        case 0x6acd78u: goto label_6acd78;
        case 0x6acd8cu: goto label_6acd8c;
        case 0x6acdb0u: goto label_6acdb0;
        default: break;
    }

    ctx->pc = 0x6acd48u;

    // 0x6acd48: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6acd48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6acd4c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6acd4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6acd50: 0x3c120087  lui         $s2, 0x87
    ctx->pc = 0x6acd50u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)135 << 16));
    // 0x6acd54: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6acd54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6acd58: 0x8e42c0b0  lw          $v0, -0x3F50($s2)
    ctx->pc = 0x6acd58u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x86C0B0u));
    // 0x6acd5c: 0x2651c0b0  addiu       $s1, $s2, -0x3F50
    ctx->pc = 0x6acd5cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 4294951088));
    // 0x6acd60: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6acd60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6acd64: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x6acd64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x6acd68: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x6ACD68u;
    {
        const bool branch_taken_0x6acd68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ACD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ACD68u;
        // 0x6acd6c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6acd68) {
            ctx->pc = 0x6ACDB8u;
            goto label_6acdb8;
        }
    }
    ctx->pc = 0x6ACD70u;
    // 0x6acd70: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x6ACD70u;
    SET_GPR_U32(ctx, 31, 0x6ACD78u);
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x6ACD70u, 0x6ACD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ACD78u;
label_6acd78:
    // 0x6acd78: 0x8e42c0b0  lw          $v0, -0x3F50($s2)
    ctx->pc = 0x6acd78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294951088)));
    // 0x6acd7c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6ACD7Cu;
    {
        const bool branch_taken_0x6acd7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ACD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ACD7Cu;
        // 0x6acd80: 0x8e330008  lw          $s3, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6acd7c) {
            ctx->pc = 0x6ACD8Cu;
            goto label_6acd8c;
        }
    }
    ctx->pc = 0x6ACD84u;
    // 0x6acd84: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6ACD84u;
    SET_GPR_U32(ctx, 31, 0x6ACD8Cu);
    ctx->pc = 0x6ACD88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ACD84u;
    // 0x6acd88: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6ACD84u, 0x6ACD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ACD8Cu;
label_6acd8c:
    // 0x6acd8c: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x6acd8cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x6acd90: 0x8f84b708  lw          $a0, -0x48F8($gp)
    ctx->pc = 0x6acd90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948616)));
    // 0x6acd94: 0xae40c0b0  sw          $zero, -0x3F50($s2)
    ctx->pc = 0x6acd94u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4294951088), GPR_U32(ctx, 0));
    // 0x6acd98: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x6acd98u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x6acd9c: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x6acd9cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x6acda0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6acda0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6acda4: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x6acda4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x6acda8: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x6ACDA8u;
    SET_GPR_U32(ctx, 31, 0x6ACDB0u);
    ctx->pc = 0x6ACDACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ACDA8u;
    // 0x6acdac: 0xae300008  sw          $s0, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x6ACDA8u, 0x6ACDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ACDB0u;
label_6acdb0:
    // 0x6acdb0: 0xaf90b708  sw          $s0, -0x48F8($gp)
    ctx->pc = 0x6acdb0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294948616), GPR_U32(ctx, 16));
    // 0x6acdb4: 0xaf80b70c  sw          $zero, -0x48F4($gp)
    ctx->pc = 0x6acdb4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294948620), GPR_U32(ctx, 0));
label_6acdb8:
    // 0x6acdb8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6acdb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6acdbc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6acdbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6acdc0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6acdc0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6acdc4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x6acdc4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6acdc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6acdc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6acdcc: 0x3e00008  jr          $ra
    ctx->pc = 0x6ACDCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6ACDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ACDCCu;
        // 0x6acdd0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6ACDCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6ACDD4u;
    // 0x6acdd4: 0x0  nop
    ctx->pc = 0x6acdd4u;
    // NOP
}
