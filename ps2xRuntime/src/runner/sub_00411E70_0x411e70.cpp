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

// Function: sub_00411E70
// Address: 0x411e70 - 0x411eb0
void sub_00411E70_0x411e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00411E70_0x411e70");
#endif

    switch (ctx->pc) {
        case 0x411e80u: goto label_411e80;
        case 0x411ea0u: goto label_411ea0;
        default: break;
    }

    ctx->pc = 0x411e70u;

    // 0x411e70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x411e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x411e74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x411e74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x411e78: 0xc10432a  jal         func_410CA8
    ctx->pc = 0x411E78u;
    SET_GPR_U32(ctx, 31, 0x411E80u);
    ctx->pc = 0x410CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410CA8u, 0x411E78u, 0x411E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x411E80u;
label_411e80:
    // 0x411e80: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x411E80u;
    {
        const bool branch_taken_0x411e80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x411E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x411E80u;
        // 0x411e84: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x411e80) {
            ctx->pc = 0x411EA4u;
            goto label_411ea4;
        }
    }
    ctx->pc = 0x411E88u;
    // 0x411e88: 0x3c060fff  lui         $a2, 0xFFF
    ctx->pc = 0x411e88u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4095 << 16));
    // 0x411e8c: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x411e8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x411e90: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x411e90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x411e94: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x411e94u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x411e98: 0xc19f63a  jal         func_67D8E8
    ctx->pc = 0x411E98u;
    SET_GPR_U32(ctx, 31, 0x411EA0u);
    ctx->pc = 0x411E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x411E98u;
    // 0x411e9c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67D8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67D8E8u, 0x411E98u, 0x411EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x411EA0u;
label_411ea0:
    // 0x411ea0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x411ea0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_411ea4:
    // 0x411ea4: 0x3e00008  jr          $ra
    ctx->pc = 0x411EA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x411EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x411EA4u;
        // 0x411ea8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x411EA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x411EACu;
    // 0x411eac: 0x0  nop
    ctx->pc = 0x411eacu;
    // NOP
}
