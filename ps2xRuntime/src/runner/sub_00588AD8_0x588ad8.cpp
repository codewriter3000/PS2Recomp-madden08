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

// Function: sub_00588AD8
// Address: 0x588ad8 - 0x588b10
void sub_00588AD8_0x588ad8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00588AD8_0x588ad8");
#endif

    switch (ctx->pc) {
        case 0x588aecu: goto label_588aec;
        case 0x588b00u: goto label_588b00;
        default: break;
    }

    ctx->pc = 0x588ad8u;

    // 0x588ad8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x588ad8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x588adc: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x588adcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x588ae0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x588ae0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x588ae4: 0xc1c26f6  jal         func_709BD8
    ctx->pc = 0x588AE4u;
    SET_GPR_U32(ctx, 31, 0x588AECu);
    ctx->pc = 0x588AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588AE4u;
    // 0x588ae8: 0x24848530  addiu       $a0, $a0, -0x7AD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935856));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709BD8u, 0x588AE4u, 0x588AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588AECu;
label_588aec:
    // 0x588aec: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x588aecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x588af0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x588af0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x588af4: 0x24a52de0  addiu       $a1, $a1, 0x2DE0
    ctx->pc = 0x588af4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11744));
    // 0x588af8: 0xc204db2  jal         func_8136C8
    ctx->pc = 0x588AF8u;
    SET_GPR_U32(ctx, 31, 0x588B00u);
    ctx->pc = 0x588AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588AF8u;
    // 0x588afc: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8136C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8136C8u, 0x588AF8u, 0x588B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588B00u;
label_588b00:
    // 0x588b00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x588b00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x588b04: 0x3e00008  jr          $ra
    ctx->pc = 0x588B04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x588B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x588B04u;
        // 0x588b08: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x588B04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x588B0Cu;
    // 0x588b0c: 0x0  nop
    ctx->pc = 0x588b0cu;
    // NOP
}
