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

// Function: FUN_006be8a8
// Address: 0x6be8a8 - 0x6be8e8
void FUN_006be8a8_0x6be8a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006be8a8_0x6be8a8");
#endif

    switch (ctx->pc) {
        case 0x6be8d4u: goto label_6be8d4;
        default: break;
    }

    ctx->pc = 0x6be8a8u;

    // 0x6be8a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6be8a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6be8ac: 0x3c060087  lui         $a2, 0x87
    ctx->pc = 0x6be8acu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
    // 0x6be8b0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6be8b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6be8b4: 0x24c6c7f8  addiu       $a2, $a2, -0x3808
    ctx->pc = 0x6be8b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294952952));
    // 0x6be8b8: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x6be8b8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x86C7FCu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x86C7FCu, _value); } while (0);
    // 0x6be8bc: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6be8bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6be8c0: 0x24a55688  addiu       $a1, $a1, 0x5688
    ctx->pc = 0x6be8c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22152));
    // 0x6be8c4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6be8c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6be8c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6be8c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6be8cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6BE8CCu;
    SET_GPR_U32(ctx, 31, 0x6BE8D4u);
    ctx->pc = 0x6BE8D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BE8CCu;
    // 0x6be8d0: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6BE8CCu, 0x6BE8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BE8D4u;
label_6be8d4:
    // 0x6be8d4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x6be8d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6be8d8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6be8d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6be8dc: 0xaf83ba60  sw          $v1, -0x45A0($gp)
    ctx->pc = 0x6be8dcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294949472), GPR_U32(ctx, 3));
    // 0x6be8e0: 0x3e00008  jr          $ra
    ctx->pc = 0x6BE8E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BE8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BE8E0u;
        // 0x6be8e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BE8E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BE8E8u;
}
