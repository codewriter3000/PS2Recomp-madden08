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

// Function: sub_00562F10
// Address: 0x562f10 - 0x562f80
void sub_00562F10_0x562f10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00562F10_0x562f10");
#endif

    switch (ctx->pc) {
        case 0x562f30u: goto label_562f30;
        case 0x562f6cu: goto label_562f6c;
        default: break;
    }

    ctx->pc = 0x562f10u;

    // 0x562f10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x562f10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x562f14: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x562f14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x562f18: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x562f18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x562f1c: 0x12000013  beqz        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x562F1Cu;
    {
        const bool branch_taken_0x562f1c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x562F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x562F1Cu;
        // 0x562f20: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x562f1c) {
            ctx->pc = 0x562F6Cu;
            goto label_562f6c;
        }
    }
    ctx->pc = 0x562F24u;
    // 0x562f24: 0x93859019  lbu         $a1, -0x6FE7($gp)
    ctx->pc = 0x562f24u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938649)));
    // 0x562f28: 0xc158bae  jal         func_562EB8
    ctx->pc = 0x562F28u;
    SET_GPR_U32(ctx, 31, 0x562F30u);
    ctx->pc = 0x562F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x562F28u;
    // 0x562f2c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x562EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x562EB8u, 0x562F28u, 0x562F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562F30u;
label_562f30:
    // 0x562f30: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x562f30u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x562f34: 0x10e0000d  beqz        $a3, . + 4 + (0xD << 2)
    ctx->pc = 0x562F34u;
    {
        const bool branch_taken_0x562f34 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x562F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x562F34u;
        // 0x562f38: 0x93829019  lbu         $v0, -0x6FE7($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938649)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x562f34) {
            ctx->pc = 0x562F6Cu;
            goto label_562f6c;
        }
    }
    ctx->pc = 0x562F3Cu;
    // 0x562f3c: 0x24030054  addiu       $v1, $zero, 0x54
    ctx->pc = 0x562f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x562f40: 0x24040074  addiu       $a0, $zero, 0x74
    ctx->pc = 0x562f40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    // 0x562f44: 0x432818  mult        $a1, $v0, $v1
    ctx->pc = 0x562f44u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x562f48: 0xb01021  addu        $v0, $a1, $s0
    ctx->pc = 0x562f48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x562f4c: 0x8c460040  lw          $a2, 0x40($v0)
    ctx->pc = 0x562f4cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x562f50: 0x90480009  lbu         $t0, 0x9($v0)
    ctx->pc = 0x562f50u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 9)));
    // 0x562f54: 0x8c42003c  lw          $v0, 0x3C($v0)
    ctx->pc = 0x562f54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
    // 0x562f58: 0x10440004  beq         $v0, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x562F58u;
    {
        const bool branch_taken_0x562f58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x562F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x562F58u;
        // 0x562f5c: 0x94e70b1e  lhu         $a3, 0xB1E($a3) (Delay Slot)
        SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 2846)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x562f58) {
            ctx->pc = 0x562F6Cu;
            goto label_562f6c;
        }
    }
    ctx->pc = 0x562F60u;
    // 0x562f60: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x562f60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x562f64: 0xc1c3e2e  jal         func_70F8B8
    ctx->pc = 0x562F64u;
    SET_GPR_U32(ctx, 31, 0x562F6Cu);
    ctx->pc = 0x562F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x562F64u;
    // 0x562f68: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F8B8u, 0x562F64u, 0x562F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562F6Cu;
label_562f6c:
    // 0x562f6c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x562f6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x562f70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x562f70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x562f74: 0x3e00008  jr          $ra
    ctx->pc = 0x562F74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x562F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x562F74u;
        // 0x562f78: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x562F74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x562F7Cu;
    // 0x562f7c: 0x0  nop
    ctx->pc = 0x562f7cu;
    // NOP
}
