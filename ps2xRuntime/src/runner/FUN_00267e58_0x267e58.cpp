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

// Function: FUN_00267e58
// Address: 0x267e58 - 0x267ea8
void FUN_00267e58_0x267e58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00267e58_0x267e58");
#endif

    switch (ctx->pc) {
        case 0x267e7cu: goto label_267e7c;
        case 0x267e90u: goto label_267e90;
        default: break;
    }

    ctx->pc = 0x267e58u;

    // 0x267e58: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x267e58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x267e5c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x267e5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x267e60: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x267e60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x267e64: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x267e64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267e68: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x267e68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x267e6c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x267e6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267e70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x267e70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x267e74: 0xc0a0c7c  jal         func_2831F0
    ctx->pc = 0x267E74u;
    SET_GPR_U32(ctx, 31, 0x267E7Cu);
    ctx->pc = 0x267E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267E74u;
    // 0x267e78: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2831F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2831F0u, 0x267E74u, 0x267E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267E7Cu;
label_267e7c:
    // 0x267e7c: 0x3205ffff  andi        $a1, $s0, 0xFFFF
    ctx->pc = 0x267e7cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x267e80: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x267e80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267e84: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x267e84u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267e88: 0xc0a0c04  jal         func_283010
    ctx->pc = 0x267E88u;
    SET_GPR_U32(ctx, 31, 0x267E90u);
    ctx->pc = 0x267E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267E88u;
    // 0x267e8c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x283010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x283010u, 0x267E88u, 0x267E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267E90u;
label_267e90:
    // 0x267e90: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x267e90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x267e94: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x267e94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x267e98: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x267e98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x267e9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x267e9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x267ea0: 0x3e00008  jr          $ra
    ctx->pc = 0x267EA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x267EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267EA0u;
        // 0x267ea4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x267EA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x267EA8u;
}
