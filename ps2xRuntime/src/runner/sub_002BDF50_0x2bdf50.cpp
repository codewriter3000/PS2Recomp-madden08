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

// Function: sub_002BDF50
// Address: 0x2bdf50 - 0x2bdfd0
void sub_002BDF50_0x2bdf50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002BDF50_0x2bdf50");
#endif

    switch (ctx->pc) {
        case 0x2bdf84u: goto label_2bdf84;
        case 0x2bdfa8u: goto label_2bdfa8;
        default: break;
    }

    ctx->pc = 0x2bdf50u;

    // 0x2bdf50: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2bdf50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2bdf54: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2bdf54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x2bdf58: 0x3c130088  lui         $s3, 0x88
    ctx->pc = 0x2bdf58u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)136 << 16));
    // 0x2bdf5c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2bdf5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2bdf60: 0x8e626440  lw          $v0, 0x6440($s3)
    ctx->pc = 0x2bdf60u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x886440u));
    // 0x2bdf64: 0x26726440  addiu       $s2, $s3, 0x6440
    ctx->pc = 0x2bdf64u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 25664));
    // 0x2bdf68: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2bdf68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2bdf6c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2bdf6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2bdf70: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2BDF70u;
    {
        const bool branch_taken_0x2bdf70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BDF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BDF70u;
        // 0x2bdf74: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bdf70) {
            ctx->pc = 0x2BDFB0u;
            goto label_2bdfb0;
        }
    }
    ctx->pc = 0x2BDF78u;
    // 0x2bdf78: 0x8e510008  lw          $s1, 0x8($s2)
    ctx->pc = 0x2bdf78u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x2bdf7c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2BDF7Cu;
    SET_GPR_U32(ctx, 31, 0x2BDF84u);
    ctx->pc = 0x2BDF80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BDF7Cu;
    // 0x2bdf80: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2BDF7Cu, 0x2BDF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDF84u;
label_2bdf84:
    // 0x2bdf84: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x2bdf84u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x2bdf88: 0x8f840438  lw          $a0, 0x438($gp)
    ctx->pc = 0x2bdf88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1080)));
    // 0x2bdf8c: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x2bdf8cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x2bdf90: 0xae606440  sw          $zero, 0x6440($s3)
    ctx->pc = 0x2bdf90u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 25664), GPR_U32(ctx, 0));
    // 0x2bdf94: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2bdf94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bdf98: 0xae40000c  sw          $zero, 0xC($s2)
    ctx->pc = 0x2bdf98u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
    // 0x2bdf9c: 0xa6400004  sh          $zero, 0x4($s2)
    ctx->pc = 0x2bdf9cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x2bdfa0: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x2BDFA0u;
    SET_GPR_U32(ctx, 31, 0x2BDFA8u);
    ctx->pc = 0x2BDFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BDFA0u;
    // 0x2bdfa4: 0xae500008  sw          $s0, 0x8($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x2BDFA0u, 0x2BDFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDFA8u;
label_2bdfa8:
    // 0x2bdfa8: 0xaf900438  sw          $s0, 0x438($gp)
    ctx->pc = 0x2bdfa8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 1080), GPR_U32(ctx, 16));
    // 0x2bdfac: 0xa780043c  sh          $zero, 0x43C($gp)
    ctx->pc = 0x2bdfacu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 1084), (uint16_t)GPR_U32(ctx, 0));
label_2bdfb0:
    // 0x2bdfb0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2bdfb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2bdfb4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2bdfb4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2bdfb8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2bdfb8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2bdfbc: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2bdfbcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bdfc0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2bdfc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bdfc4: 0x3e00008  jr          $ra
    ctx->pc = 0x2BDFC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BDFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BDFC4u;
        // 0x2bdfc8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BDFC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BDFCCu;
    // 0x2bdfcc: 0x0  nop
    ctx->pc = 0x2bdfccu;
    // NOP
}
