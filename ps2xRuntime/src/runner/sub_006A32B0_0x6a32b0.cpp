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

// Function: sub_006A32B0
// Address: 0x6a32b0 - 0x6a32f8
void sub_006A32B0_0x6a32b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A32B0_0x6a32b0");
#endif

    switch (ctx->pc) {
        case 0x6a32e0u: goto label_6a32e0;
        default: break;
    }

    ctx->pc = 0x6a32b0u;

    // 0x6a32b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6a32b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6a32b4: 0x9383b3d2  lbu         $v1, -0x4C2E($gp)
    ctx->pc = 0x6a32b4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294947794)));
    // 0x6a32b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6a32b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6a32bc: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6A32BCu;
    {
        const bool branch_taken_0x6a32bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6A32C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A32BCu;
        // 0x6a32c0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a32bc) {
            ctx->pc = 0x6A32E8u;
            goto label_6a32e8;
        }
    }
    ctx->pc = 0x6A32C4u;
    // 0x6a32c4: 0x3c06006a  lui         $a2, 0x6A
    ctx->pc = 0x6a32c4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)106 << 16));
    // 0x6a32c8: 0x3c044948  lui         $a0, 0x4948
    ctx->pc = 0x6a32c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18760 << 16));
    // 0x6a32cc: 0x3c054f43  lui         $a1, 0x4F43
    ctx->pc = 0x6a32ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20291 << 16));
    // 0x6a32d0: 0x24c63238  addiu       $a2, $a2, 0x3238
    ctx->pc = 0x6a32d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12856));
    // 0x6a32d4: 0x34845845  ori         $a0, $a0, 0x5845
    ctx->pc = 0x6a32d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)22597);
    // 0x6a32d8: 0xc1fe706  jal         func_7F9C18
    ctx->pc = 0x6A32D8u;
    SET_GPR_U32(ctx, 31, 0x6A32E0u);
    ctx->pc = 0x6A32DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A32D8u;
    // 0x6a32dc: 0x34a54d54  ori         $a1, $a1, 0x4D54 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19796);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9C18u, 0x6A32D8u, 0x6A32E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A32E0u;
label_6a32e0:
    // 0x6a32e0: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6A32E0u;
    {
        const bool branch_taken_0x6a32e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6a32e0) {
            ctx->pc = 0x6A32E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6A32E0u;
            // 0x6a32e4: 0xa380b3d2  sb          $zero, -0x4C2E($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294947794), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6A32E8u;
            goto label_6a32e8;
        }
    }
    ctx->pc = 0x6A32E8u;
label_6a32e8:
    // 0x6a32e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a32e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a32ec: 0x3e00008  jr          $ra
    ctx->pc = 0x6A32ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A32F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A32ECu;
        // 0x6a32f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A32ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A32F4u;
    // 0x6a32f4: 0x0  nop
    ctx->pc = 0x6a32f4u;
    // NOP
}
