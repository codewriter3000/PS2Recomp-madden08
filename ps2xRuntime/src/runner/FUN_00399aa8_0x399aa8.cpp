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

// Function: FUN_00399aa8
// Address: 0x399aa8 - 0x399ae8
void FUN_00399aa8_0x399aa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00399aa8_0x399aa8");
#endif

    switch (ctx->pc) {
        case 0x399ac4u: goto label_399ac4;
        case 0x399accu: goto label_399acc;
        case 0x399adcu: goto label_399adc;
        default: break;
    }

    ctx->pc = 0x399aa8u;

    // 0x399aa8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x399aa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x399aac: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x399aacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x399ab0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x399AB0u;
    {
        const bool branch_taken_0x399ab0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x399AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399AB0u;
        // 0x399ab4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x399ab0) {
            ctx->pc = 0x399AD4u;
            goto label_399ad4;
        }
    }
    ctx->pc = 0x399AB8u;
    // 0x399ab8: 0x8f823740  lw          $v0, 0x3740($gp)
    ctx->pc = 0x399ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14144)));
    // 0x399abc: 0xc0e0dec  jal         func_3837B0
    ctx->pc = 0x399ABCu;
    SET_GPR_U32(ctx, 31, 0x399AC4u);
    ctx->pc = 0x399AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399ABCu;
    // 0x399ac0: 0x8c44001c  lw          $a0, 0x1C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3837B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3837B0u, 0x399ABCu, 0x399AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399AC4u;
label_399ac4:
    // 0x399ac4: 0xc0e9506  jal         func_3A5418
    ctx->pc = 0x399AC4u;
    SET_GPR_U32(ctx, 31, 0x399ACCu);
    ctx->pc = 0x399AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399AC4u;
    // 0x399ac8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x399AC4u, 0x399ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399ACCu;
label_399acc:
    // 0x399acc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x399ACCu;
    {
        const bool branch_taken_0x399acc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x399AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399ACCu;
        // 0x399ad0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x399acc) {
            ctx->pc = 0x399AE0u;
            goto label_399ae0;
        }
    }
    ctx->pc = 0x399AD4u;
label_399ad4:
    // 0x399ad4: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x399AD4u;
    SET_GPR_U32(ctx, 31, 0x399ADCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x399AD4u, 0x399ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399ADCu;
label_399adc:
    // 0x399adc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x399adcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_399ae0:
    // 0x399ae0: 0x3e00008  jr          $ra
    ctx->pc = 0x399AE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x399AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399AE0u;
        // 0x399ae4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x399AE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x399AE8u;
}
