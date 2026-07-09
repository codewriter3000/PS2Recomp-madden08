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

// Function: FUN_003a1698
// Address: 0x3a1698 - 0x3a16e4
void FUN_003a1698_0x3a1698(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a1698_0x3a1698");
#endif

    switch (ctx->pc) {
        case 0x3a16b0u: goto label_3a16b0;
        case 0x3a16c0u: goto label_3a16c0;
        case 0x3a16c8u: goto label_3a16c8;
        case 0x3a16d8u: goto label_3a16d8;
        default: break;
    }

    ctx->pc = 0x3a1698u;

    // 0x3a1698: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a1698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3a169c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a169cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a16a0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3A16A0u;
    {
        const bool branch_taken_0x3a16a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A16A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A16A0u;
        // 0x3a16a4: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a16a0) {
            ctx->pc = 0x3A16D0u;
            goto label_3a16d0;
        }
    }
    ctx->pc = 0x3A16A8u;
    // 0x3a16a8: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x3A16A8u;
    SET_GPR_U32(ctx, 31, 0x3A16B0u);
    ctx->pc = 0x3A16ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A16A8u;
    // 0x3a16ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A16A8u, 0x3A16B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A16B0u;
label_3a16b0:
    // 0x3a16b0: 0x8f853dd8  lw          $a1, 0x3DD8($gp)
    ctx->pc = 0x3a16b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15832)));
    // 0x3a16b4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3a16b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a16b8: 0xc0ea63c  jal         func_3A98F0
    ctx->pc = 0x3A16B8u;
    SET_GPR_U32(ctx, 31, 0x3A16C0u);
    ctx->pc = 0x3A16BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A16B8u;
    // 0x3a16bc: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A98F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A98F0u, 0x3A16B8u, 0x3A16C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A16C0u;
label_3a16c0:
    // 0x3a16c0: 0xc0ea5b2  jal         func_3A96C8
    ctx->pc = 0x3A16C0u;
    SET_GPR_U32(ctx, 31, 0x3A16C8u);
    ctx->pc = 0x3A16C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A16C0u;
    // 0x3a16c4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A96C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A96C8u, 0x3A16C0u, 0x3A16C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A16C8u;
label_3a16c8:
    // 0x3a16c8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3A16C8u;
    {
        const bool branch_taken_0x3a16c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A16CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A16C8u;
        // 0x3a16cc: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a16c8) {
            ctx->pc = 0x3A16DCu;
            goto label_3a16dc;
        }
    }
    ctx->pc = 0x3A16D0u;
label_3a16d0:
    // 0x3a16d0: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A16D0u;
    SET_GPR_U32(ctx, 31, 0x3A16D8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A16D0u, 0x3A16D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A16D8u;
label_3a16d8:
    // 0x3a16d8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3a16d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3a16dc:
    // 0x3a16dc: 0x3e00008  jr          $ra
    ctx->pc = 0x3A16DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A16E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A16DCu;
        // 0x3a16e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A16DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A16E4u;
}
