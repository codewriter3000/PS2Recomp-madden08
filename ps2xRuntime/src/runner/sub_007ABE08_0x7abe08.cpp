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

// Function: sub_007ABE08
// Address: 0x7abe08 - 0x7abeb8
void sub_007ABE08_0x7abe08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007ABE08_0x7abe08");
#endif

    switch (ctx->pc) {
        case 0x7abe3cu: goto label_7abe3c;
        case 0x7abe5cu: goto label_7abe5c;
        case 0x7abe78u: goto label_7abe78;
        case 0x7abe94u: goto label_7abe94;
        default: break;
    }

    ctx->pc = 0x7abe08u;

    // 0x7abe08: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7abe08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7abe0c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7abe0cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7abe10: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7abe10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7abe14: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7abe14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7abe18: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7abe18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7abe1c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7abe1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7abe20: 0x30b2ffff  andi        $s2, $a1, 0xFFFF
    ctx->pc = 0x7abe20u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x7abe24: 0x30d3ffff  andi        $s3, $a2, 0xFFFF
    ctx->pc = 0x7abe24u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x7abe28: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7abe28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7abe2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7abe2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7abe30: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x7abe30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x7abe34: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7ABE34u;
    SET_GPR_U32(ctx, 31, 0x7ABE3Cu);
    ctx->pc = 0x7ABE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ABE34u;
    // 0x7abe38: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7ABE34u, 0x7ABE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ABE3Cu;
label_7abe3c:
    // 0x7abe3c: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x7abe3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x7abe40: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7abe40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7abe44: 0x2450018  mult        $zero, $s2, $a1
    ctx->pc = 0x7abe44u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x7abe48: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7abe48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7abe4c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7abe4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7abe50: 0x2812  mflo        $a1
    ctx->pc = 0x7abe50u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x7abe54: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7ABE54u;
    SET_GPR_U32(ctx, 31, 0x7ABE5Cu);
    ctx->pc = 0x7ABE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ABE54u;
    // 0x7abe58: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7ABE54u, 0x7ABE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ABE5Cu;
label_7abe5c:
    // 0x7abe5c: 0x2530018  mult        $zero, $s2, $s3
    ctx->pc = 0x7abe5cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x7abe60: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7abe60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7abe64: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7abe64u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7abe68: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x7abe68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x7abe6c: 0x2812  mflo        $a1
    ctx->pc = 0x7abe6cu;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x7abe70: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7ABE70u;
    SET_GPR_U32(ctx, 31, 0x7ABE78u);
    ctx->pc = 0x7ABE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ABE70u;
    // 0x7abe74: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7ABE70u, 0x7ABE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ABE78u;
label_7abe78:
    // 0x7abe78: 0xa6130002  sh          $s3, 0x2($s0)
    ctx->pc = 0x7abe78u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 19));
    // 0x7abe7c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x7abe7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7abe80: 0xa6120000  sh          $s2, 0x0($s0)
    ctx->pc = 0x7abe80u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 18));
    // 0x7abe84: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x7abe84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x7abe88: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x7abe88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7abe8c: 0xc1eae92  jal         func_7ABA48
    ctx->pc = 0x7ABE8Cu;
    SET_GPR_U32(ctx, 31, 0x7ABE94u);
    ctx->pc = 0x7ABE90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ABE8Cu;
    // 0x7abe90: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7ABA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7ABA48u, 0x7ABE8Cu, 0x7ABE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ABE94u;
label_7abe94:
    // 0x7abe94: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7abe94u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7abe98: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7abe98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7abe9c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7abe9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7abea0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7abea0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7abea4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7abea4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7abea8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7abea8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7abeac: 0x3e00008  jr          $ra
    ctx->pc = 0x7ABEACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7ABEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ABEACu;
        // 0x7abeb0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7ABEACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7ABEB4u;
    // 0x7abeb4: 0x0  nop
    ctx->pc = 0x7abeb4u;
    // NOP
}
