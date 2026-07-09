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

// Function: FUN_0081aeb0
// Address: 0x81aeb0 - 0x81af30
void FUN_0081aeb0_0x81aeb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0081aeb0_0x81aeb0");
#endif

    switch (ctx->pc) {
        case 0x81aed0u: goto label_81aed0;
        case 0x81af08u: goto label_81af08;
        default: break;
    }

    ctx->pc = 0x81aeb0u;

    // 0x81aeb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x81aeb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x81aeb4: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x81aeb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x81aeb8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x81aeb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x81aebc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x81aebcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x81aec0: 0x2450e4b8  addiu       $s0, $v0, -0x1B48
    ctx->pc = 0x81aec0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960312));
    // 0x81aec4: 0x8e0400a4  lw          $a0, 0xA4($s0)
    ctx->pc = 0x81aec4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x95E55Cu));
    // 0x81aec8: 0xc206b8e  jal         func_81AE38
    ctx->pc = 0x81AEC8u;
    SET_GPR_U32(ctx, 31, 0x81AED0u);
    ctx->pc = 0x81AECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81AEC8u;
    // 0x81aecc: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81AE38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81AE38u, 0x81AEC8u, 0x81AED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81AED0u;
label_81aed0:
    // 0x81aed0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x81aed0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81aed4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x81aed4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x81aed8: 0x10820011  beq         $a0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x81AED8u;
    {
        const bool branch_taken_0x81aed8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x81AEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81AED8u;
        // 0x81aedc: 0x2402008c  addiu       $v0, $zero, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81aed8) {
            ctx->pc = 0x81AF20u;
            goto label_81af20;
        }
    }
    ctx->pc = 0x81AEE0u;
    // 0x81aee0: 0x8e0300a8  lw          $v1, 0xA8($s0)
    ctx->pc = 0x81aee0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 168)));
    // 0x81aee4: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x81aee4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x81aee8: 0xae0400a4  sw          $a0, 0xA4($s0)
    ctx->pc = 0x81aee8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 164), GPR_U32(ctx, 4));
    // 0x81aeec: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x81aeecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x81aef0: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x81aef0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x81aef4: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x81aef4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81aef8: 0xae0600ac  sw          $a2, 0xAC($s0)
    ctx->pc = 0x81aef8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 172), GPR_U32(ctx, 6));
    // 0x81aefc: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x81aefcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x81af00: 0xc20c5c4  jal         func_831710
    ctx->pc = 0x81AF00u;
    SET_GPR_U32(ctx, 31, 0x81AF08u);
    ctx->pc = 0x81AF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81AF00u;
    // 0x81af04: 0xae0200b0  sw          $v0, 0xB0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 176), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x831710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x831710u, 0x81AF00u, 0x81AF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81AF08u;
label_81af08:
    // 0x81af08: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x81AF08u;
    {
        const bool branch_taken_0x81af08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x81af08) {
            ctx->pc = 0x81AF0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x81AF08u;
            // 0x81af0c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x81AF24u;
            goto label_81af24;
        }
    }
    ctx->pc = 0x81AF10u;
    // 0x81af10: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x81af10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x81af14: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x81af14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x81af18: 0xa20200a0  sb          $v0, 0xA0($s0)
    ctx->pc = 0x81af18u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 160), (uint8_t)GPR_U32(ctx, 2));
    // 0x81af1c: 0xae03009c  sw          $v1, 0x9C($s0)
    ctx->pc = 0x81af1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 156), GPR_U32(ctx, 3));
label_81af20:
    // 0x81af20: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x81af20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_81af24:
    // 0x81af24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x81af24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x81af28: 0x3e00008  jr          $ra
    ctx->pc = 0x81AF28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81AF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81AF28u;
        // 0x81af2c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81AF28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81AF30u;
}
