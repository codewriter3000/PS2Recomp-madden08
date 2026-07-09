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

// Function: FUN_00561de0
// Address: 0x561de0 - 0x561e88
void FUN_00561de0_0x561de0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00561de0_0x561de0");
#endif

    switch (ctx->pc) {
        case 0x561e44u: goto label_561e44;
        case 0x561e6cu: goto label_561e6c;
        default: break;
    }

    ctx->pc = 0x561de0u;

    // 0x561de0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x561de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x561de4: 0x24020054  addiu       $v0, $zero, 0x54
    ctx->pc = 0x561de4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x561de8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x561de8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x561dec: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x561decu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x561df0: 0xa29018  mult        $s2, $a1, $v0
    ctx->pc = 0x561df0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 18, (int32_t)result); }
    // 0x561df4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x561df4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x561df8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x561df8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x561dfc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x561dfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x561e00: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x561e00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x561e04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x561e04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x561e08: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x561e08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x561e0c: 0x8c63278c  lw          $v1, 0x278C($v1)
    ctx->pc = 0x561e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x91278Cu));
    // 0x561e10: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x561e10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x561e14: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x561e14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x561e18: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x561e18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x561e1c: 0x10640013  beq         $v1, $a0, . + 4 + (0x13 << 2)
    ctx->pc = 0x561E1Cu;
    {
        const bool branch_taken_0x561e1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x561E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561E1Cu;
        // 0x561e20: 0x9383901a  lbu         $v1, -0x6FE6($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938650)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x561e1c) {
            ctx->pc = 0x561E6Cu;
            goto label_561e6c;
        }
    }
    ctx->pc = 0x561E24u;
    // 0x561e24: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x561e24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x561e28: 0x2442cdf8  addiu       $v0, $v0, -0x3208
    ctx->pc = 0x561e28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954488));
    // 0x561e2c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x561e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x561e30: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x561e30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x561e34: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x561e34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x561e38: 0x8c900000  lw          $s0, 0x0($a0)
    ctx->pc = 0x561e38u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x561e3c: 0xc1588d8  jal         func_562360
    ctx->pc = 0x561E3Cu;
    SET_GPR_U32(ctx, 31, 0x561E44u);
    ctx->pc = 0x561E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x561E3Cu;
    // 0x561e40: 0x8c510004  lw          $s1, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x562360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x562360u, 0x561E3Cu, 0x561E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561E44u;
label_561e44:
    // 0x561e44: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x561e44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x561e48: 0x8c63278c  lw          $v1, 0x278C($v1)
    ctx->pc = 0x561e48u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x91278Cu));
    // 0x561e4c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x561e4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x561e50: 0x9062001e  lbu         $v0, 0x1E($v1)
    ctx->pc = 0x561e50u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 30)));
    // 0x561e54: 0x10440005  beq         $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x561E54u;
    {
        const bool branch_taken_0x561e54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x561E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561E54u;
        // 0x561e58: 0x2531021  addu        $v0, $s2, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x561e54) {
            ctx->pc = 0x561E6Cu;
            goto label_561e6c;
        }
    }
    ctx->pc = 0x561E5Cu;
    // 0x561e5c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x561e5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x561e60: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x561e60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x561e64: 0xc158aa4  jal         func_562A90
    ctx->pc = 0x561E64u;
    SET_GPR_U32(ctx, 31, 0x561E6Cu);
    ctx->pc = 0x561E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x561E64u;
    // 0x561e68: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x562A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x562A90u, 0x561E64u, 0x561E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561E6Cu;
label_561e6c:
    // 0x561e6c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x561e6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x561e70: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x561e70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x561e74: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x561e74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x561e78: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x561e78u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x561e7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x561e7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x561e80: 0x3e00008  jr          $ra
    ctx->pc = 0x561E80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x561E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561E80u;
        // 0x561e84: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x561E80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x561E88u;
}
