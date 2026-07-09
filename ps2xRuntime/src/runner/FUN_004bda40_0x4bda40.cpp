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

// Function: FUN_004bda40
// Address: 0x4bda40 - 0x4bdaa8
void FUN_004bda40_0x4bda40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004bda40_0x4bda40");
#endif

    switch (ctx->pc) {
        case 0x4bda6cu: goto label_4bda6c;
        case 0x4bda84u: goto label_4bda84;
        default: break;
    }

    ctx->pc = 0x4bda40u;

    // 0x4bda40: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4bda40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4bda44: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x4bda44u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4bda48: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4bda48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4bda4c: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x4bda4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4bda50: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4bda50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bda54: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4bda54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4bda58: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4bda58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4bda5c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4bda5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bda60: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4bda60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bda64: 0xc12f7a2  jal         func_4BDE88
    ctx->pc = 0x4BDA64u;
    SET_GPR_U32(ctx, 31, 0x4BDA6Cu);
    ctx->pc = 0x4BDA68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BDA64u;
    // 0x4bda68: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BDE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BDE88u, 0x4BDA64u, 0x4BDA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BDA6Cu;
label_4bda6c:
    // 0x4bda6c: 0x26300150  addiu       $s0, $s1, 0x150
    ctx->pc = 0x4bda6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x4bda70: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x4bda70u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4bda74: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4bda74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bda78: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4bda78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bda7c: 0xc12f680  jal         func_4BDA00
    ctx->pc = 0x4BDA7Cu;
    SET_GPR_U32(ctx, 31, 0x4BDA84u);
    ctx->pc = 0x4BDA80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BDA7Cu;
    // 0x4bda80: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BDA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BDA00u, 0x4BDA7Cu, 0x4BDA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BDA84u;
label_4bda84:
    // 0x4bda84: 0xa2000032  sb          $zero, 0x32($s0)
    ctx->pc = 0x4bda84u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 50), (uint8_t)GPR_U32(ctx, 0));
    // 0x4bda88: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4bda88u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bda8c: 0xa2000030  sb          $zero, 0x30($s0)
    ctx->pc = 0x4bda8cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 48), (uint8_t)GPR_U32(ctx, 0));
    // 0x4bda90: 0xa2000031  sb          $zero, 0x31($s0)
    ctx->pc = 0x4bda90u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 49), (uint8_t)GPR_U32(ctx, 0));
    // 0x4bda94: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4bda94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4bda98: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4bda98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4bda9c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4bda9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4bdaa0: 0x3e00008  jr          $ra
    ctx->pc = 0x4BDAA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BDAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BDAA0u;
        // 0x4bdaa4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BDAA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BDAA8u;
}
