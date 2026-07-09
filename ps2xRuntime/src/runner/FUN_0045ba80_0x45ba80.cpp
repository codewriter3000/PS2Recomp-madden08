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

// Function: FUN_0045ba80
// Address: 0x45ba80 - 0x45bad0
void FUN_0045ba80_0x45ba80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0045ba80_0x45ba80");
#endif

    switch (ctx->pc) {
        case 0x45ba94u: goto label_45ba94;
        case 0x45ba9cu: goto label_45ba9c;
        case 0x45bab0u: goto label_45bab0;
        default: break;
    }

    ctx->pc = 0x45ba80u;

    // 0x45ba80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x45ba80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x45ba84: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x45ba84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x45ba88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45ba88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x45ba8c: 0xc115d6c  jal         func_4575B0
    ctx->pc = 0x45BA8Cu;
    SET_GPR_U32(ctx, 31, 0x45BA94u);
    ctx->pc = 0x45BA90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45BA8Cu;
    // 0x45ba90: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4575B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4575B0u, 0x45BA8Cu, 0x45BA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45BA94u;
label_45ba94:
    // 0x45ba94: 0xc117188  jal         func_45C620
    ctx->pc = 0x45BA94u;
    SET_GPR_U32(ctx, 31, 0x45BA9Cu);
    ctx->pc = 0x45C620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C620u, 0x45BA94u, 0x45BA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45BA9Cu;
label_45ba9c:
    // 0x45ba9c: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x45ba9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x45baa0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x45baa0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45baa4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x45baa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x45baa8: 0xc116fd0  jal         func_45BF40
    ctx->pc = 0x45BAA8u;
    SET_GPR_U32(ctx, 31, 0x45BAB0u);
    ctx->pc = 0x45BAACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45BAA8u;
    // 0x45baac: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BF40u, 0x45BAA8u, 0x45BAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45BAB0u;
label_45bab0:
    // 0x45bab0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x45bab0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x45bab4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x45bab4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45bab8: 0x246358e0  addiu       $v1, $v1, 0x58E0
    ctx->pc = 0x45bab8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 22752));
    // 0x45babc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45babcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x45bac0: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x45bac0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x45bac4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x45bac4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x45bac8: 0x3e00008  jr          $ra
    ctx->pc = 0x45BAC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45BACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45BAC8u;
        // 0x45bacc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45BAC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45BAD0u;
}
