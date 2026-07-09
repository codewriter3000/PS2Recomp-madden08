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

// Function: sub_0022FA60
// Address: 0x22fa60 - 0x22fab0
void sub_0022FA60_0x22fa60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022FA60_0x22fa60");
#endif

    switch (ctx->pc) {
        case 0x22fa70u: goto label_22fa70;
        case 0x22fa78u: goto label_22fa78;
        case 0x22fa80u: goto label_22fa80;
        case 0x22fa88u: goto label_22fa88;
        case 0x22faa0u: goto label_22faa0;
        default: break;
    }

    ctx->pc = 0x22fa60u;

    // 0x22fa60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x22fa60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x22fa64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x22fa64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x22fa68: 0xc109276  jal         func_4249D8
    ctx->pc = 0x22FA68u;
    SET_GPR_U32(ctx, 31, 0x22FA70u);
    ctx->pc = 0x4249D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4249D8u, 0x22FA68u, 0x22FA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FA70u;
label_22fa70:
    // 0x22fa70: 0xc10e6e0  jal         func_439B80
    ctx->pc = 0x22FA70u;
    SET_GPR_U32(ctx, 31, 0x22FA78u);
    ctx->pc = 0x439B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x439B80u, 0x22FA70u, 0x22FA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FA78u;
label_22fa78:
    // 0x22fa78: 0xc1050d2  jal         func_414348
    ctx->pc = 0x22FA78u;
    SET_GPR_U32(ctx, 31, 0x22FA80u);
    ctx->pc = 0x414348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x414348u, 0x22FA78u, 0x22FA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FA80u;
label_22fa80:
    // 0x22fa80: 0xc1050d0  jal         func_414340
    ctx->pc = 0x22FA80u;
    SET_GPR_U32(ctx, 31, 0x22FA88u);
    ctx->pc = 0x414340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x414340u, 0x22FA80u, 0x22FA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FA88u;
label_22fa88:
    // 0x22fa88: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x22fa88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x22fa8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22fa8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22fa90: 0x24a58458  addiu       $a1, $a1, -0x7BA8
    ctx->pc = 0x22fa90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935640));
    // 0x22fa94: 0x240603fa  addiu       $a2, $zero, 0x3FA
    ctx->pc = 0x22fa94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1018));
    // 0x22fa98: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22FA98u;
    SET_GPR_U32(ctx, 31, 0x22FAA0u);
    ctx->pc = 0x22FA9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22FA98u;
    // 0x22fa9c: 0x240703fb  addiu       $a3, $zero, 0x3FB (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1019));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22FA98u, 0x22FAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FAA0u;
label_22faa0:
    // 0x22faa0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22faa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22faa4: 0x3e00008  jr          $ra
    ctx->pc = 0x22FAA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22FAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FAA4u;
        // 0x22faa8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22FAA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22FAACu;
    // 0x22faac: 0x0  nop
    ctx->pc = 0x22faacu;
    // NOP
}
