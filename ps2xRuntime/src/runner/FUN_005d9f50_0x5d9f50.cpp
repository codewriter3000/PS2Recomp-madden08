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

// Function: FUN_005d9f50
// Address: 0x5d9f50 - 0x5d9fc8
void FUN_005d9f50_0x5d9f50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005d9f50_0x5d9f50");
#endif

    switch (ctx->pc) {
        case 0x5d9f70u: goto label_5d9f70;
        case 0x5d9fb0u: goto label_5d9fb0;
        default: break;
    }

    ctx->pc = 0x5d9f50u;

    // 0x5d9f50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5d9f50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5d9f54: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5d9f54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5d9f58: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5d9f58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5d9f5c: 0x939099c4  lbu         $s0, -0x663C($gp)
    ctx->pc = 0x5d9f5cu;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941124)));
    // 0x5d9f60: 0x16020014  bne         $s0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x5D9F60u;
    {
        const bool branch_taken_0x5d9f60 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5D9F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D9F60u;
        // 0x5d9f64: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d9f60) {
            ctx->pc = 0x5D9FB4u;
            goto label_5d9fb4;
        }
    }
    ctx->pc = 0x5D9F68u;
    // 0x5d9f68: 0xc176724  jal         func_5D9C90
    ctx->pc = 0x5D9F68u;
    SET_GPR_U32(ctx, 31, 0x5D9F70u);
    ctx->pc = 0x5D9C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9C90u, 0x5D9F68u, 0x5D9F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D9F70u;
label_5d9f70:
    // 0x5d9f70: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x5d9f70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5d9f74: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x5d9f74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x5d9f78: 0x1043000d  beq         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x5D9F78u;
    {
        const bool branch_taken_0x5d9f78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5D9F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D9F78u;
        // 0x5d9f7c: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d9f78) {
            ctx->pc = 0x5D9FB0u;
            goto label_5d9fb0;
        }
    }
    ctx->pc = 0x5D9F80u;
    // 0x5d9f80: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5D9F80u;
    {
        const bool branch_taken_0x5d9f80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D9F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D9F80u;
        // 0x5d9f84: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d9f80) {
            ctx->pc = 0x5D9F94u;
            goto label_5d9f94;
        }
    }
    ctx->pc = 0x5D9F88u;
    // 0x5d9f88: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x5d9f88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x5d9f8c: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x5d9f8cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d9f90: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x5d9f90u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_5d9f94:
    // 0x5d9f94: 0x54600007  bnel        $v1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x5D9F94u;
    {
        const bool branch_taken_0x5d9f94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5d9f94) {
            ctx->pc = 0x5D9F98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D9F94u;
            // 0x5d9f98: 0xa38099c4  sb          $zero, -0x663C($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294941124), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D9FB4u;
            goto label_5d9fb4;
        }
    }
    ctx->pc = 0x5D9F9Cu;
    // 0x5d9f9c: 0x24040019  addiu       $a0, $zero, 0x19
    ctx->pc = 0x5d9f9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x5d9fa0: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x5d9fa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x5d9fa4: 0x24061b58  addiu       $a2, $zero, 0x1B58
    ctx->pc = 0x5d9fa4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7000));
    // 0x5d9fa8: 0xc19f63a  jal         func_67D8E8
    ctx->pc = 0x5D9FA8u;
    SET_GPR_U32(ctx, 31, 0x5D9FB0u);
    ctx->pc = 0x5D9FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D9FA8u;
    // 0x5d9fac: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67D8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67D8E8u, 0x5D9FA8u, 0x5D9FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D9FB0u;
label_5d9fb0:
    // 0x5d9fb0: 0xa38099c4  sb          $zero, -0x663C($gp)
    ctx->pc = 0x5d9fb0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941124), (uint8_t)GPR_U32(ctx, 0));
label_5d9fb4:
    // 0x5d9fb4: 0x938299c4  lbu         $v0, -0x663C($gp)
    ctx->pc = 0x5d9fb4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941124)));
    // 0x5d9fb8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5d9fb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5d9fbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5d9fbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5d9fc0: 0x3e00008  jr          $ra
    ctx->pc = 0x5D9FC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D9FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D9FC0u;
        // 0x5d9fc4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D9FC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D9FC8u;
}
