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

// Function: FUN_003b0fd8
// Address: 0x3b0fd8 - 0x3b102c
void FUN_003b0fd8_0x3b0fd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b0fd8_0x3b0fd8");
#endif

    switch (ctx->pc) {
        case 0x3b0ff4u: goto label_3b0ff4;
        case 0x3b1000u: goto label_3b1000;
        case 0x3b1014u: goto label_3b1014;
        case 0x3b101cu: goto label_3b101c;
        default: break;
    }

    ctx->pc = 0x3b0fd8u;

    // 0x3b0fd8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b0fd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3b0fdc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b0fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b0fe0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b0fe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3b0fe4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3B0FE4u;
    {
        const bool branch_taken_0x3b0fe4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B0FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0FE4u;
        // 0x3b0fe8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b0fe4) {
            ctx->pc = 0x3B1014u;
            goto label_3b1014;
        }
    }
    ctx->pc = 0x3B0FECu;
    // 0x3b0fec: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3B0FECu;
    SET_GPR_U32(ctx, 31, 0x3B0FF4u);
    ctx->pc = 0x3B0FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B0FECu;
    // 0x3b0ff0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B0FECu, 0x3B0FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B0FF4u;
label_3b0ff4:
    // 0x3b0ff4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b0ff4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b0ff8: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3B0FF8u;
    SET_GPR_U32(ctx, 31, 0x3B1000u);
    ctx->pc = 0x3B0FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B0FF8u;
    // 0x3b0ffc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B0FF8u, 0x3B1000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1000u;
label_3b1000:
    // 0x3b1000: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3b1000u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b1004: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3b1004u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b1008: 0x8f824490  lw          $v0, 0x4490($gp)
    ctx->pc = 0x3b1008u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17552)));
    // 0x3b100c: 0xc0ec8f6  jal         func_3B23D8
    ctx->pc = 0x3B100Cu;
    SET_GPR_U32(ctx, 31, 0x3B1014u);
    ctx->pc = 0x3B1010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B100Cu;
    // 0x3b1010: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B23D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B23D8u, 0x3B100Cu, 0x3B1014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1014u;
label_3b1014:
    // 0x3b1014: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B1014u;
    SET_GPR_U32(ctx, 31, 0x3B101Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B1014u, 0x3B101Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B101Cu;
label_3b101c:
    // 0x3b101c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b101cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3b1020: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b1020u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b1024: 0x3e00008  jr          $ra
    ctx->pc = 0x3B1024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B1028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1024u;
        // 0x3b1028: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B1024u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B102Cu;
}
