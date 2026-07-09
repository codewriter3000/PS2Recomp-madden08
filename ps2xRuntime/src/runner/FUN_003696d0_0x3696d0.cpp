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

// Function: FUN_003696d0
// Address: 0x3696d0 - 0x36971c
void FUN_003696d0_0x3696d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003696d0_0x3696d0");
#endif

    switch (ctx->pc) {
        case 0x3696e0u: goto label_3696e0;
        default: break;
    }

    ctx->pc = 0x3696d0u;

    // 0x3696d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3696d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3696d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3696d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3696d8: 0xc0da52c  jal         func_3694B0
    ctx->pc = 0x3696D8u;
    SET_GPR_U32(ctx, 31, 0x3696E0u);
    ctx->pc = 0x3696DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3696D8u;
    // 0x3696dc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3694B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3694B0u, 0x3696D8u, 0x3696E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3696E0u;
label_3696e0:
    // 0x3696e0: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x3696E0u;
    {
        const bool branch_taken_0x3696e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3696e0) {
            ctx->pc = 0x3696E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3696E0u;
            // 0x3696e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x369710u;
            goto label_369710;
        }
    }
    ctx->pc = 0x3696E8u;
    // 0x3696e8: 0x8c42013c  lw          $v0, 0x13C($v0)
    ctx->pc = 0x3696e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 316)));
    // 0x3696ec: 0x21282  srl         $v0, $v0, 10
    ctx->pc = 0x3696ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 10));
    // 0x3696f0: 0x304203ff  andi        $v0, $v0, 0x3FF
    ctx->pc = 0x3696f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1023);
    // 0x3696f4: 0x2c430064  sltiu       $v1, $v0, 0x64
    ctx->pc = 0x3696f4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0);
    // 0x3696f8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3696F8u;
    {
        const bool branch_taken_0x3696f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3696FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3696F8u;
        // 0x3696fc: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3696f8) {
            ctx->pc = 0x369708u;
            goto label_369708;
        }
    }
    ctx->pc = 0x369700u;
    // 0x369700: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x369700u;
    {
        const bool branch_taken_0x369700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x369704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369700u;
        // 0x369704: 0x42180b  movn        $v1, $v0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x369700) {
            ctx->pc = 0x36970Cu;
            goto label_36970c;
        }
    }
    ctx->pc = 0x369708u;
label_369708:
    // 0x369708: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x369708u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
label_36970c:
    // 0x36970c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x36970cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_369710:
    // 0x369710: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x369710u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x369714: 0x3e00008  jr          $ra
    ctx->pc = 0x369714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x369718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369714u;
        // 0x369718: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x369714u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36971Cu;
}
