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

// Function: FUN_003a5018
// Address: 0x3a5018 - 0x3a506c
void FUN_003a5018_0x3a5018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a5018_0x3a5018");
#endif

    switch (ctx->pc) {
        case 0x3a5034u: goto label_3a5034;
        case 0x3a5040u: goto label_3a5040;
        case 0x3a5054u: goto label_3a5054;
        case 0x3a505cu: goto label_3a505c;
        default: break;
    }

    ctx->pc = 0x3a5018u;

    // 0x3a5018: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a5018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3a501c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a501cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a5020: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a5020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3a5024: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3A5024u;
    {
        const bool branch_taken_0x3a5024 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A5028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5024u;
        // 0x3a5028: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a5024) {
            ctx->pc = 0x3A5054u;
            goto label_3a5054;
        }
    }
    ctx->pc = 0x3A502Cu;
    // 0x3a502c: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3A502Cu;
    SET_GPR_U32(ctx, 31, 0x3A5034u);
    ctx->pc = 0x3A5030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A502Cu;
    // 0x3a5030: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A502Cu, 0x3A5034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5034u;
label_3a5034:
    // 0x3a5034: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3a5034u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a5038: 0xc0eae7c  jal         func_3AB9F0
    ctx->pc = 0x3A5038u;
    SET_GPR_U32(ctx, 31, 0x3A5040u);
    ctx->pc = 0x3A503Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A5038u;
    // 0x3a503c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AB9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AB9F0u, 0x3A5038u, 0x3A5040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5040u;
label_3a5040:
    // 0x3a5040: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3a5040u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a5044: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a5044u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a5048: 0x8f8241e8  lw          $v0, 0x41E8($gp)
    ctx->pc = 0x3a5048u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16872)));
    // 0x3a504c: 0xc0e5474  jal         func_3951D0
    ctx->pc = 0x3A504Cu;
    SET_GPR_U32(ctx, 31, 0x3A5054u);
    ctx->pc = 0x3A5050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A504Cu;
    // 0x3a5050: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3951D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3951D0u, 0x3A504Cu, 0x3A5054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5054u;
label_3a5054:
    // 0x3a5054: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A5054u;
    SET_GPR_U32(ctx, 31, 0x3A505Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A5054u, 0x3A505Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A505Cu;
label_3a505c:
    // 0x3a505c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a505cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a5060: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a5060u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a5064: 0x3e00008  jr          $ra
    ctx->pc = 0x3A5064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A5068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5064u;
        // 0x3a5068: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A5064u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A506Cu;
}
