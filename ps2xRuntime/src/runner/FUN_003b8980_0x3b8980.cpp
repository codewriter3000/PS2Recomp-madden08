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

// Function: FUN_003b8980
// Address: 0x3b8980 - 0x3b89c0
void FUN_003b8980_0x3b8980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b8980_0x3b8980");
#endif

    switch (ctx->pc) {
        case 0x3b899cu: goto label_3b899c;
        case 0x3b89a4u: goto label_3b89a4;
        case 0x3b89b4u: goto label_3b89b4;
        default: break;
    }

    ctx->pc = 0x3b8980u;

    // 0x3b8980: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b8980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b8984: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b8984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b8988: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3B8988u;
    {
        const bool branch_taken_0x3b8988 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B898Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8988u;
        // 0x3b898c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8988) {
            ctx->pc = 0x3B89ACu;
            goto label_3b89ac;
        }
    }
    ctx->pc = 0x3B8990u;
    // 0x3b8990: 0x8f8247b8  lw          $v0, 0x47B8($gp)
    ctx->pc = 0x3b8990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18360)));
    // 0x3b8994: 0xc0ee9b8  jal         func_3BA6E0
    ctx->pc = 0x3B8994u;
    SET_GPR_U32(ctx, 31, 0x3B899Cu);
    ctx->pc = 0x3B8998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8994u;
    // 0x3b8998: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BA6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BA6E0u, 0x3B8994u, 0x3B899Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B899Cu;
label_3b899c:
    // 0x3b899c: 0xc0e9516  jal         func_3A5458
    ctx->pc = 0x3B899Cu;
    SET_GPR_U32(ctx, 31, 0x3B89A4u);
    ctx->pc = 0x3B89A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B899Cu;
    // 0x3b89a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x3B899Cu, 0x3B89A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B89A4u;
label_3b89a4:
    // 0x3b89a4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B89A4u;
    {
        const bool branch_taken_0x3b89a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B89A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B89A4u;
        // 0x3b89a8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b89a4) {
            ctx->pc = 0x3B89B8u;
            goto label_3b89b8;
        }
    }
    ctx->pc = 0x3B89ACu;
label_3b89ac:
    // 0x3b89ac: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B89ACu;
    SET_GPR_U32(ctx, 31, 0x3B89B4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B89ACu, 0x3B89B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B89B4u;
label_3b89b4:
    // 0x3b89b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b89b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b89b8:
    // 0x3b89b8: 0x3e00008  jr          $ra
    ctx->pc = 0x3B89B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B89BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B89B8u;
        // 0x3b89bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B89B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B89C0u;
}
