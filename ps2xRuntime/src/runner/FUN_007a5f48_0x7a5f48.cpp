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

// Function: FUN_007a5f48
// Address: 0x7a5f48 - 0x7a5fb8
void FUN_007a5f48_0x7a5f48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a5f48_0x7a5f48");
#endif

    switch (ctx->pc) {
        case 0x7a5f70u: goto label_7a5f70;
        case 0x7a5f78u: goto label_7a5f78;
        case 0x7a5f84u: goto label_7a5f84;
        case 0x7a5f8cu: goto label_7a5f8c;
        case 0x7a5f94u: goto label_7a5f94;
        default: break;
    }

    ctx->pc = 0x7a5f48u;

    // 0x7a5f48: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7a5f48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7a5f4c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7a5f4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7a5f50: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7a5f50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7a5f54: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7a5f54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a5f58: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7a5f58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7a5f5c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x7a5f5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a5f60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7a5f60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7a5f64: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7a5f64u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a5f68: 0xc1e9528  jal         func_7A54A0
    ctx->pc = 0x7A5F68u;
    SET_GPR_U32(ctx, 31, 0x7A5F70u);
    ctx->pc = 0x7A5F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A5F68u;
    // 0x7a5f6c: 0x96040008  lhu         $a0, 0x8($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A54A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A54A0u, 0x7A5F68u, 0x7A5F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A5F70u;
label_7a5f70:
    // 0x7a5f70: 0xc1e9532  jal         func_7A54C8
    ctx->pc = 0x7A5F70u;
    SET_GPR_U32(ctx, 31, 0x7A5F78u);
    ctx->pc = 0x7A5F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A5F70u;
    // 0x7a5f74: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A54C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A54C8u, 0x7A5F70u, 0x7A5F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A5F78u;
label_7a5f78:
    // 0x7a5f78: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7a5f78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a5f7c: 0xc1ea4f2  jal         func_7A93C8
    ctx->pc = 0x7A5F7Cu;
    SET_GPR_U32(ctx, 31, 0x7A5F84u);
    ctx->pc = 0x7A5F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A5F7Cu;
    // 0x7a5f80: 0x2604004c  addiu       $a0, $s0, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A93C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A93C8u, 0x7A5F7Cu, 0x7A5F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A5F84u;
label_7a5f84:
    // 0x7a5f84: 0xc1e953c  jal         func_7A54F0
    ctx->pc = 0x7A5F84u;
    SET_GPR_U32(ctx, 31, 0x7A5F8Cu);
    ctx->pc = 0x7A5F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A5F84u;
    // 0x7a5f88: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A54F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A54F0u, 0x7A5F84u, 0x7A5F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A5F8Cu;
label_7a5f8c:
    // 0x7a5f8c: 0xc1e9540  jal         func_7A5500
    ctx->pc = 0x7A5F8Cu;
    SET_GPR_U32(ctx, 31, 0x7A5F94u);
    ctx->pc = 0x7A5500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5500u, 0x7A5F8Cu, 0x7A5F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A5F94u;
label_7a5f94:
    // 0x7a5f94: 0x92430002  lbu         $v1, 0x2($s2)
    ctx->pc = 0x7a5f94u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x7a5f98: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7a5f98u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a5f9c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7a5f9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7a5fa0: 0xa2030007  sb          $v1, 0x7($s0)
    ctx->pc = 0x7a5fa0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 7), (uint8_t)GPR_U32(ctx, 3));
    // 0x7a5fa4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7a5fa4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7a5fa8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7a5fa8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7a5fac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a5facu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a5fb0: 0x3e00008  jr          $ra
    ctx->pc = 0x7A5FB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A5FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A5FB0u;
        // 0x7a5fb4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A5FB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A5FB8u;
}
