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

// Function: FUN_0081aad0
// Address: 0x81aad0 - 0x81ab30
void FUN_0081aad0_0x81aad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0081aad0_0x81aad0");
#endif

    switch (ctx->pc) {
        case 0x81ab1cu: goto label_81ab1c;
        default: break;
    }

    ctx->pc = 0x81aad0u;

    // 0x81aad0: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x81aad0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x81aad4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x81aad4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x81aad8: 0x8c43e4b0  lw          $v1, -0x1B50($v0)
    ctx->pc = 0x81aad8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x95E4B0u));
    // 0x81aadc: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x81aadcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x81aae0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x81aae0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x81aae4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x81aae4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81aae8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x81aae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x81aaec: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x81aaecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x81aaf0: 0x8c900000  lw          $s0, 0x0($a0)
    ctx->pc = 0x81aaf0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x81aaf4: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x81aaf4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x81aaf8: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x81aaf8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x81aafc: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x81aafcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x81ab00: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x81ab00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x81ab04: 0x450018  mult        $zero, $v0, $a1
    ctx->pc = 0x81ab04u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x81ab08: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x81ab08u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x81ab0c: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x81ab0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x81ab10: 0x2812  mflo        $a1
    ctx->pc = 0x81ab10u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x81ab14: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x81AB14u;
    SET_GPR_U32(ctx, 31, 0x81AB1Cu);
    ctx->pc = 0x81AB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81AB14u;
    // 0x81ab18: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x81AB14u, 0x81AB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81AB1Cu;
label_81ab1c:
    // 0x81ab1c: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x81ab1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x81ab20: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x81ab20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x81ab24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x81ab24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x81ab28: 0x3e00008  jr          $ra
    ctx->pc = 0x81AB28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81AB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81AB28u;
        // 0x81ab2c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81AB28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81AB30u;
}
