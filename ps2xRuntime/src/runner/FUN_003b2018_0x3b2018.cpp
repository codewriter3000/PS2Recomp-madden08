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

// Function: FUN_003b2018
// Address: 0x3b2018 - 0x3b2060
void FUN_003b2018_0x3b2018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b2018_0x3b2018");
#endif

    switch (ctx->pc) {
        case 0x3b2030u: goto label_3b2030;
        case 0x3b203cu: goto label_3b203c;
        case 0x3b2044u: goto label_3b2044;
        case 0x3b2054u: goto label_3b2054;
        default: break;
    }

    ctx->pc = 0x3b2018u;

    // 0x3b2018: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b2018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b201c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b201cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b2020: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3B2020u;
    {
        const bool branch_taken_0x3b2020 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B2024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2020u;
        // 0x3b2024: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b2020) {
            ctx->pc = 0x3B204Cu;
            goto label_3b204c;
        }
    }
    ctx->pc = 0x3B2028u;
    // 0x3b2028: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3B2028u;
    SET_GPR_U32(ctx, 31, 0x3B2030u);
    ctx->pc = 0x3B202Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2028u;
    // 0x3b202c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B2028u, 0x3B2030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2030u;
label_3b2030:
    // 0x3b2030: 0x8f844500  lw          $a0, 0x4500($gp)
    ctx->pc = 0x3b2030u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17664)));
    // 0x3b2034: 0xc0ec6f4  jal         func_3B1BD0
    ctx->pc = 0x3B2034u;
    SET_GPR_U32(ctx, 31, 0x3B203Cu);
    ctx->pc = 0x3B2038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2034u;
    // 0x3b2038: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B1BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B1BD0u, 0x3B2034u, 0x3B203Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B203Cu;
label_3b203c:
    // 0x3b203c: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3B203Cu;
    SET_GPR_U32(ctx, 31, 0x3B2044u);
    ctx->pc = 0x3B2040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B203Cu;
    // 0x3b2040: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3B203Cu, 0x3B2044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2044u;
label_3b2044:
    // 0x3b2044: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B2044u;
    {
        const bool branch_taken_0x3b2044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B2048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2044u;
        // 0x3b2048: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b2044) {
            ctx->pc = 0x3B2058u;
            goto label_3b2058;
        }
    }
    ctx->pc = 0x3B204Cu;
label_3b204c:
    // 0x3b204c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B204Cu;
    SET_GPR_U32(ctx, 31, 0x3B2054u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B204Cu, 0x3B2054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2054u;
label_3b2054:
    // 0x3b2054: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b2054u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b2058:
    // 0x3b2058: 0x3e00008  jr          $ra
    ctx->pc = 0x3B2058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B205Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2058u;
        // 0x3b205c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B2058u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B2060u;
}
