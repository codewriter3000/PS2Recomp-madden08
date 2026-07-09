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

// Function: FUN_0028c8b0
// Address: 0x28c8b0 - 0x28c908
void FUN_0028c8b0_0x28c8b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0028c8b0_0x28c8b0");
#endif

    switch (ctx->pc) {
        case 0x28c8e0u: goto label_28c8e0;
        case 0x28c8ecu: goto label_28c8ec;
        case 0x28c8f8u: goto label_28c8f8;
        default: break;
    }

    ctx->pc = 0x28c8b0u;

    // 0x28c8b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x28c8b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x28c8b4: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x28c8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x28c8b8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x28c8b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x28c8bc: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x28c8bcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28c8c0: 0x24425ad0  addiu       $v0, $v0, 0x5AD0
    ctx->pc = 0x28c8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23248));
    // 0x28c8c4: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x28c8c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28c8c8: 0xa4440004  sh          $a0, 0x4($v0)
    ctx->pc = 0x28c8c8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x885AD4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x885AD4u, _value); } while (0);
    // 0x28c8cc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x28c8ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28c8d0: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x28c8d0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x28c8d4: 0x24a56278  addiu       $a1, $a1, 0x6278
    ctx->pc = 0x28c8d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25208));
    // 0x28c8d8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x28C8D8u;
    SET_GPR_U32(ctx, 31, 0x28C8E0u);
    ctx->pc = 0x28C8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28C8D8u;
    // 0x28c8dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x28C8D8u, 0x28C8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28C8E0u;
label_28c8e0:
    // 0x28c8e0: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x28c8e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x28c8e4: 0xc1b8aca  jal         func_6E2B28
    ctx->pc = 0x28C8E4u;
    SET_GPR_U32(ctx, 31, 0x28C8ECu);
    ctx->pc = 0x28C8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28C8E4u;
    // 0x28c8e8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2B28u, 0x28C8E4u, 0x28C8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28C8ECu;
label_28c8ec:
    // 0x28c8ec: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x28c8ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x28c8f0: 0xc18f438  jal         func_63D0E0
    ctx->pc = 0x28C8F0u;
    SET_GPR_U32(ctx, 31, 0x28C8F8u);
    ctx->pc = 0x28C8F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28C8F0u;
    // 0x28c8f4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D0E0u, 0x28C8F0u, 0x28C8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28C8F8u;
label_28c8f8:
    // 0x28c8f8: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x28c8f8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28c8fc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x28c8fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28c900: 0x3e00008  jr          $ra
    ctx->pc = 0x28C900u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28C904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C900u;
        // 0x28c904: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28C900u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28C908u;
}
