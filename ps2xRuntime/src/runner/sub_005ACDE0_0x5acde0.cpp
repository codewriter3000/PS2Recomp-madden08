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

// Function: sub_005ACDE0
// Address: 0x5acde0 - 0x5ace10
void sub_005ACDE0_0x5acde0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005ACDE0_0x5acde0");
#endif

    switch (ctx->pc) {
        case 0x5acdf0u: goto label_5acdf0;
        case 0x5acdfcu: goto label_5acdfc;
        default: break;
    }

    ctx->pc = 0x5acde0u;

    // 0x5acde0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5acde0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5acde4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5acde4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5acde8: 0xc12688e  jal         func_49A238
    ctx->pc = 0x5ACDE8u;
    SET_GPR_U32(ctx, 31, 0x5ACDF0u);
    ctx->pc = 0x49A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A238u, 0x5ACDE8u, 0x5ACDF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ACDF0u;
label_5acdf0:
    // 0x5acdf0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5acdf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5acdf4: 0xc18f40c  jal         func_63D030
    ctx->pc = 0x5ACDF4u;
    SET_GPR_U32(ctx, 31, 0x5ACDFCu);
    ctx->pc = 0x5ACDF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ACDF4u;
    // 0x5acdf8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D030u, 0x5ACDF4u, 0x5ACDFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ACDFCu;
label_5acdfc:
    // 0x5acdfc: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x5acdfcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5ace00: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5ace00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5ace04: 0x3e00008  jr          $ra
    ctx->pc = 0x5ACE04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5ACE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ACE04u;
        // 0x5ace08: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5ACE04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5ACE0Cu;
    // 0x5ace0c: 0x0  nop
    ctx->pc = 0x5ace0cu;
    // NOP
}
