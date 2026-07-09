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

// Function: FUN_003e92c8
// Address: 0x3e92c8 - 0x3e9330
void FUN_003e92c8_0x3e92c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e92c8_0x3e92c8");
#endif

    switch (ctx->pc) {
        case 0x3e92f0u: goto label_3e92f0;
        case 0x3e9304u: goto label_3e9304;
        case 0x3e930cu: goto label_3e930c;
        case 0x3e9320u: goto label_3e9320;
        default: break;
    }

    ctx->pc = 0x3e92c8u;

    // 0x3e92c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3e92c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3e92cc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3e92ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3e92d0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3e92d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e92d4: 0x12000012  beqz        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x3E92D4u;
    {
        const bool branch_taken_0x3e92d4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E92D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E92D4u;
        // 0x3e92d8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e92d4) {
            ctx->pc = 0x3E9320u;
            goto label_3e9320;
        }
    }
    ctx->pc = 0x3E92DCu;
    // 0x3e92dc: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x3e92dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3e92e0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3E92E0u;
    {
        const bool branch_taken_0x3e92e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e92e0) {
            ctx->pc = 0x3E9304u;
            goto label_3e9304;
        }
    }
    ctx->pc = 0x3E92E8u;
    // 0x3e92e8: 0xc0f9bb2  jal         func_3E6EC8
    ctx->pc = 0x3E92E8u;
    SET_GPR_U32(ctx, 31, 0x3E92F0u);
    ctx->pc = 0x3E6EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6EC8u, 0x3E92E8u, 0x3E92F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E92F0u;
label_3e92f0:
    // 0x3e92f0: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x3e92f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3e92f4: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E92F4u;
    {
        const bool branch_taken_0x3e92f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e92f4) {
            ctx->pc = 0x3E9304u;
            goto label_3e9304;
        }
    }
    ctx->pc = 0x3E92FCu;
    // 0x3e92fc: 0xc1013e8  jal         func_404FA0
    ctx->pc = 0x3E92FCu;
    SET_GPR_U32(ctx, 31, 0x3E9304u);
    ctx->pc = 0x404FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x404FA0u, 0x3E92FCu, 0x3E9304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E9304u;
label_3e9304:
    // 0x3e9304: 0xc0f9bce  jal         func_3E6F38
    ctx->pc = 0x3E9304u;
    SET_GPR_U32(ctx, 31, 0x3E930Cu);
    ctx->pc = 0x3E9308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E9304u;
    // 0x3e9308: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6F38u, 0x3E9304u, 0x3E930Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E930Cu;
label_3e930c:
    // 0x3e930c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3e930cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9310: 0x3c056862  lui         $a1, 0x6862
    ctx->pc = 0x3e9310u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26722 << 16));
    // 0x3e9314: 0x8c860010  lw          $a2, 0x10($a0)
    ctx->pc = 0x3e9314u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x3e9318: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3E9318u;
    SET_GPR_U32(ctx, 31, 0x3E9320u);
    ctx->pc = 0x3E931Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E9318u;
    // 0x3e931c: 0x34a57564  ori         $a1, $a1, 0x7564 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30052);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3E9318u, 0x3E9320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E9320u;
label_3e9320:
    // 0x3e9320: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3e9320u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3e9324: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e9324u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3e9328: 0x3e00008  jr          $ra
    ctx->pc = 0x3E9328u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E932Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E9328u;
        // 0x3e932c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E9328u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E9330u;
}
