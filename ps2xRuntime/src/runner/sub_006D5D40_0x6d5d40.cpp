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

// Function: sub_006D5D40
// Address: 0x6d5d40 - 0x6d5d98
void sub_006D5D40_0x6d5d40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006D5D40_0x6d5d40");
#endif

    switch (ctx->pc) {
        case 0x6d5d68u: goto label_6d5d68;
        default: break;
    }

    ctx->pc = 0x6d5d40u;

    // 0x6d5d40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6d5d40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6d5d44: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6d5d44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6d5d48: 0x3c100087  lui         $s0, 0x87
    ctx->pc = 0x6d5d48u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
    // 0x6d5d4c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6d5d4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6d5d50: 0x8e02ce80  lw          $v0, -0x3180($s0)
    ctx->pc = 0x6d5d50u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x86CE80u));
    // 0x6d5d54: 0x2611ce80  addiu       $s1, $s0, -0x3180
    ctx->pc = 0x6d5d54u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4294954624));
    // 0x6d5d58: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6D5D58u;
    {
        const bool branch_taken_0x6d5d58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D5D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D5D58u;
        // 0x6d5d5c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d5d58) {
            ctx->pc = 0x6D5D68u;
            goto label_6d5d68;
        }
    }
    ctx->pc = 0x6D5D60u;
    // 0x6d5d60: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6D5D60u;
    SET_GPR_U32(ctx, 31, 0x6D5D68u);
    ctx->pc = 0x6D5D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5D60u;
    // 0x6d5d64: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6D5D60u, 0x6D5D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5D68u;
label_6d5d68:
    // 0x6d5d68: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6d5d68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6d5d6c: 0xae00ce80  sw          $zero, -0x3180($s0)
    ctx->pc = 0x6d5d6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294954624), GPR_U32(ctx, 0));
    // 0x6d5d70: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6d5d70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6d5d74: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x6d5d74u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x6d5d78: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x6d5d78u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x6d5d7c: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x6d5d7cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x6d5d80: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6d5d80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6d5d84: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6d5d84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d5d88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6d5d88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d5d8c: 0x3e00008  jr          $ra
    ctx->pc = 0x6D5D8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D5D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D5D8Cu;
        // 0x6d5d90: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D5D8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D5D94u;
    // 0x6d5d94: 0x0  nop
    ctx->pc = 0x6d5d94u;
    // NOP
}
