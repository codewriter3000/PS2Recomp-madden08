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

// Function: FUN_00618e18
// Address: 0x618e18 - 0x618ec4
void FUN_00618e18_0x618e18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00618e18_0x618e18");
#endif

    switch (ctx->pc) {
        case 0x618e74u: goto label_618e74;
        case 0x618e8cu: goto label_618e8c;
        case 0x618ea8u: goto label_618ea8;
        default: break;
    }

    ctx->pc = 0x618e18u;

    // 0x618e18: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x618e18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x618e1c: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x618e1cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x618e20: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x618e20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x618e24: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x618e24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x618e28: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x618e28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x618e2c: 0x11000013  beqz        $t0, . + 4 + (0x13 << 2)
    ctx->pc = 0x618E2Cu;
    {
        const bool branch_taken_0x618e2c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x618E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x618E2Cu;
        // 0x618e30: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x618e2c) {
            ctx->pc = 0x618E7Cu;
            goto label_618e7c;
        }
    }
    ctx->pc = 0x618E34u;
    // 0x618e34: 0x96240004  lhu         $a0, 0x4($s1)
    ctx->pc = 0x618e34u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x618e38: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x618e38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x618e3c: 0x95050004  lhu         $a1, 0x4($t0)
    ctx->pc = 0x618e3cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x618e40: 0x860018  mult        $zero, $a0, $a2
    ctx->pc = 0x618e40u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x618e44: 0x92220006  lbu         $v0, 0x6($s1)
    ctx->pc = 0x618e44u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x618e48: 0x91070006  lbu         $a3, 0x6($t0)
    ctx->pc = 0x618e48u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 6)));
    // 0x618e4c: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x618e4cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x618e50: 0x651826  xor         $v1, $v1, $a1
    ctx->pc = 0x618e50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 5));
    // 0x618e54: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x618e54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x618e58: 0x471026  xor         $v0, $v0, $a3
    ctx->pc = 0x618e58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 7));
    // 0x618e5c: 0x3802b  sltu        $s0, $zero, $v1
    ctx->pc = 0x618e5cu;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x618e60: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x618e60u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x618e64: 0x8d050000  lw          $a1, 0x0($t0)
    ctx->pc = 0x618e64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x618e68: 0x3012  mflo        $a2
    ctx->pc = 0x618e68u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x618e6c: 0xc20687e  jal         func_81A1F8
    ctx->pc = 0x618E6Cu;
    SET_GPR_U32(ctx, 31, 0x618E74u);
    ctx->pc = 0x618E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x618E6Cu;
    // 0x618e70: 0x2028025  or          $s0, $s0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1F8u, 0x618E6Cu, 0x618E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x618E74u;
label_618e74:
    // 0x618e74: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x618E74u;
    {
        const bool branch_taken_0x618e74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x618E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x618E74u;
        // 0x618e78: 0x2028025  or          $s0, $s0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x618e74) {
            ctx->pc = 0x618EACu;
            goto label_618eac;
        }
    }
    ctx->pc = 0x618E7Cu;
label_618e7c:
    // 0x618e7c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x618e7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x618e80: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x618e80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x618e84: 0xc206886  jal         func_81A218
    ctx->pc = 0x618E84u;
    SET_GPR_U32(ctx, 31, 0x618E8Cu);
    ctx->pc = 0x618E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x618E84u;
    // 0x618e88: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x618E84u, 0x618E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x618E8Cu;
label_618e8c:
    // 0x618e8c: 0x96230004  lhu         $v1, 0x4($s1)
    ctx->pc = 0x618e8cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x618e90: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x618e90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x618e94: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x618e94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x618e98: 0x650018  mult        $zero, $v1, $a1
    ctx->pc = 0x618e98u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x618e9c: 0x2812  mflo        $a1
    ctx->pc = 0x618e9cu;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x618ea0: 0xc206886  jal         func_81A218
    ctx->pc = 0x618EA0u;
    SET_GPR_U32(ctx, 31, 0x618EA8u);
    ctx->pc = 0x618EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x618EA0u;
    // 0x618ea4: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x618EA0u, 0x618EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x618EA8u;
label_618ea8:
    // 0x618ea8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x618ea8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_618eac:
    // 0x618eac: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x618eacu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x618eb0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x618eb0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x618eb4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x618eb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x618eb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x618eb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x618ebc: 0x3e00008  jr          $ra
    ctx->pc = 0x618EBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x618EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x618EBCu;
        // 0x618ec0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x618EBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x618EC4u;
}
