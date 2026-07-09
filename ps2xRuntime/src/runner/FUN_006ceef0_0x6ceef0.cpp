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

// Function: FUN_006ceef0
// Address: 0x6ceef0 - 0x6cef68
void FUN_006ceef0_0x6ceef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ceef0_0x6ceef0");
#endif

    switch (ctx->pc) {
        case 0x6cef18u: goto label_6cef18;
        case 0x6cef4cu: goto label_6cef4c;
        default: break;
    }

    ctx->pc = 0x6ceef0u;

    // 0x6ceef0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6ceef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6ceef4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6ceef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6ceef8: 0x3c100087  lui         $s0, 0x87
    ctx->pc = 0x6ceef8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
    // 0x6ceefc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6ceefcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6cef00: 0x8e02cd80  lw          $v0, -0x3280($s0)
    ctx->pc = 0x6cef00u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x86CD80u));
    // 0x6cef04: 0x2611cd80  addiu       $s1, $s0, -0x3280
    ctx->pc = 0x6cef04u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4294954368));
    // 0x6cef08: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6CEF08u;
    {
        const bool branch_taken_0x6cef08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CEF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEF08u;
        // 0x6cef0c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cef08) {
            ctx->pc = 0x6CEF30u;
            goto label_6cef30;
        }
    }
    ctx->pc = 0x6CEF10u;
    // 0x6cef10: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6CEF10u;
    SET_GPR_U32(ctx, 31, 0x6CEF18u);
    ctx->pc = 0x6CEF14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CEF10u;
    // 0x6cef14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6CEF10u, 0x6CEF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CEF18u;
label_6cef18:
    // 0x6cef18: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x6cef18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x6cef1c: 0xae00cd80  sw          $zero, -0x3280($s0)
    ctx->pc = 0x6cef1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294954368), GPR_U32(ctx, 0));
    // 0x6cef20: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x6cef20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x6cef24: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x6cef24u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x6cef28: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x6cef28u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x6cef2c: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x6cef2cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
label_6cef30:
    // 0x6cef30: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x6cef30u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x6cef34: 0x8f85bec0  lw          $a1, -0x4140($gp)
    ctx->pc = 0x6cef34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950592)));
    // 0x6cef38: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x6cef38u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x6cef3c: 0x50b00006  beql        $a1, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6CEF3Cu;
    {
        const bool branch_taken_0x6cef3c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 16));
        if (branch_taken_0x6cef3c) {
            ctx->pc = 0x6CEF40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6CEF3Cu;
            // 0x6cef40: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6CEF58u;
            goto label_6cef58;
        }
    }
    ctx->pc = 0x6CEF44u;
    // 0x6cef44: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x6CEF44u;
    SET_GPR_U32(ctx, 31, 0x6CEF4Cu);
    ctx->pc = 0x6CEF48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CEF44u;
    // 0x6cef48: 0x8f84bebc  lw          $a0, -0x4144($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950588)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x6CEF44u, 0x6CEF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CEF4Cu;
label_6cef4c:
    // 0x6cef4c: 0xaf90bec0  sw          $s0, -0x4140($gp)
    ctx->pc = 0x6cef4cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294950592), GPR_U32(ctx, 16));
    // 0x6cef50: 0xaf90bebc  sw          $s0, -0x4144($gp)
    ctx->pc = 0x6cef50u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294950588), GPR_U32(ctx, 16));
    // 0x6cef54: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6cef54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6cef58:
    // 0x6cef58: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6cef58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6cef5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6cef5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6cef60: 0x3e00008  jr          $ra
    ctx->pc = 0x6CEF60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CEF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEF60u;
        // 0x6cef64: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CEF60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CEF68u;
}
