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

// Function: FUN_003a4bd8
// Address: 0x3a4bd8 - 0x3a4c18
void FUN_003a4bd8_0x3a4bd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a4bd8_0x3a4bd8");
#endif

    switch (ctx->pc) {
        case 0x3a4bf4u: goto label_3a4bf4;
        case 0x3a4bfcu: goto label_3a4bfc;
        case 0x3a4c0cu: goto label_3a4c0c;
        default: break;
    }

    ctx->pc = 0x3a4bd8u;

    // 0x3a4bd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a4bd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a4bdc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a4bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a4be0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3A4BE0u;
    {
        const bool branch_taken_0x3a4be0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4BE0u;
        // 0x3a4be4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4be0) {
            ctx->pc = 0x3A4C04u;
            goto label_3a4c04;
        }
    }
    ctx->pc = 0x3A4BE8u;
    // 0x3a4be8: 0x8f824170  lw          $v0, 0x4170($gp)
    ctx->pc = 0x3a4be8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16752)));
    // 0x3a4bec: 0xc0e5364  jal         func_394D90
    ctx->pc = 0x3A4BECu;
    SET_GPR_U32(ctx, 31, 0x3A4BF4u);
    ctx->pc = 0x3A4BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4BECu;
    // 0x3a4bf0: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x394D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x394D90u, 0x3A4BECu, 0x3A4BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4BF4u;
label_3a4bf4:
    // 0x3a4bf4: 0xc0e9516  jal         func_3A5458
    ctx->pc = 0x3A4BF4u;
    SET_GPR_U32(ctx, 31, 0x3A4BFCu);
    ctx->pc = 0x3A4BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4BF4u;
    // 0x3a4bf8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x3A4BF4u, 0x3A4BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4BFCu;
label_3a4bfc:
    // 0x3a4bfc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3A4BFCu;
    {
        const bool branch_taken_0x3a4bfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4BFCu;
        // 0x3a4c00: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4bfc) {
            ctx->pc = 0x3A4C10u;
            goto label_3a4c10;
        }
    }
    ctx->pc = 0x3A4C04u;
label_3a4c04:
    // 0x3a4c04: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A4C04u;
    SET_GPR_U32(ctx, 31, 0x3A4C0Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A4C04u, 0x3A4C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4C0Cu;
label_3a4c0c:
    // 0x3a4c0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a4c0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a4c10:
    // 0x3a4c10: 0x3e00008  jr          $ra
    ctx->pc = 0x3A4C10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A4C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4C10u;
        // 0x3a4c14: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4C10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A4C18u;
}
