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

// Function: sub_0027EC18
// Address: 0x27ec18 - 0x27ecb8
void sub_0027EC18_0x27ec18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0027EC18_0x27ec18");
#endif

    switch (ctx->pc) {
        case 0x27ec40u: goto label_27ec40;
        case 0x27ec64u: goto label_27ec64;
        case 0x27ec84u: goto label_27ec84;
        case 0x27ec98u: goto label_27ec98;
        default: break;
    }

    ctx->pc = 0x27ec18u;

    // 0x27ec18: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x27ec18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x27ec1c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x27ec1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x27ec20: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x27ec20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x27ec24: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x27ec24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27ec28: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x27ec28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x27ec2c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x27ec2cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27ec30: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x27ec30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x27ec34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x27ec34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x27ec38: 0xc1b7fc2  jal         func_6DFF08
    ctx->pc = 0x27EC38u;
    SET_GPR_U32(ctx, 31, 0x27EC40u);
    ctx->pc = 0x27EC3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27EC38u;
    // 0x27ec3c: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DFF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DFF08u, 0x27EC38u, 0x27EC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27EC40u;
label_27ec40:
    // 0x27ec40: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x27ec40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27ec44: 0x2402003f  addiu       $v0, $zero, 0x3F
    ctx->pc = 0x27ec44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x27ec48: 0x16020008  bne         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x27EC48u;
    {
        const bool branch_taken_0x27ec48 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x27EC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27EC48u;
        // 0x27ec4c: 0x8f82f3ec  lw          $v0, -0xC14($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964204)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27ec48) {
            ctx->pc = 0x27EC6Cu;
            goto label_27ec6c;
        }
    }
    ctx->pc = 0x27EC50u;
    // 0x27ec50: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x27ec50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27ec54: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x27ec54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27ec58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27ec58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27ec5c: 0xc1bd3e0  jal         func_6F4F80
    ctx->pc = 0x27EC5Cu;
    SET_GPR_U32(ctx, 31, 0x27EC64u);
    ctx->pc = 0x27EC60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27EC5Cu;
    // 0x27ec60: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4F80u, 0x27EC5Cu, 0x27EC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27EC64u;
label_27ec64:
    // 0x27ec64: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x27EC64u;
    {
        const bool branch_taken_0x27ec64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27EC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27EC64u;
        // 0x27ec68: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27ec64) {
            ctx->pc = 0x27EC9Cu;
            goto label_27ec9c;
        }
    }
    ctx->pc = 0x27EC6Cu;
label_27ec6c:
    // 0x27ec6c: 0x12020006  beq         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x27EC6Cu;
    {
        const bool branch_taken_0x27ec6c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x27EC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27EC6Cu;
        // 0x27ec70: 0x3c054449  lui         $a1, 0x4449 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17481 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27ec6c) {
            ctx->pc = 0x27EC88u;
            goto label_27ec88;
        }
    }
    ctx->pc = 0x27EC74u;
    // 0x27ec74: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x27ec74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27ec78: 0x34a55043  ori         $a1, $a1, 0x5043
    ctx->pc = 0x27ec78u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20547);
    // 0x27ec7c: 0xc066d06  jal         func_19B418
    ctx->pc = 0x27EC7Cu;
    SET_GPR_U32(ctx, 31, 0x27EC84u);
    ctx->pc = 0x27EC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27EC7Cu;
    // 0x27ec80: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B418u, 0x27EC7Cu, 0x27EC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27EC84u;
label_27ec84:
    // 0x27ec84: 0xaf90f3ec  sw          $s0, -0xC14($gp)
    ctx->pc = 0x27ec84u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294964204), GPR_U32(ctx, 16));
label_27ec88:
    // 0x27ec88: 0x8f84f3ec  lw          $a0, -0xC14($gp)
    ctx->pc = 0x27ec88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964204)));
    // 0x27ec8c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x27ec8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27ec90: 0xc1bd3c8  jal         func_6F4F20
    ctx->pc = 0x27EC90u;
    SET_GPR_U32(ctx, 31, 0x27EC98u);
    ctx->pc = 0x27EC94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27EC90u;
    // 0x27ec94: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4F20u, 0x27EC90u, 0x27EC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27EC98u;
label_27ec98:
    // 0x27ec98: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x27ec98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_27ec9c:
    // 0x27ec9c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x27ec9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x27eca0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x27eca0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x27eca4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x27eca4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27eca8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x27eca8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27ecac: 0x3e00008  jr          $ra
    ctx->pc = 0x27ECACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27ECB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27ECACu;
        // 0x27ecb0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27ECACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27ECB4u;
    // 0x27ecb4: 0x0  nop
    ctx->pc = 0x27ecb4u;
    // NOP
}
