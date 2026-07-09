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

// Function: FUN_002270c0
// Address: 0x2270c0 - 0x227150
void FUN_002270c0_0x2270c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002270c0_0x2270c0");
#endif

    switch (ctx->pc) {
        case 0x2270d4u: goto label_2270d4;
        case 0x2270e4u: goto label_2270e4;
        case 0x227104u: goto label_227104;
        case 0x227118u: goto label_227118;
        case 0x22712cu: goto label_22712c;
        case 0x22713cu: goto label_22713c;
        default: break;
    }

    ctx->pc = 0x2270c0u;

    // 0x2270c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2270c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2270c4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2270c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2270c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2270c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2270cc: 0xc089ba4  jal         func_226E90
    ctx->pc = 0x2270CCu;
    SET_GPR_U32(ctx, 31, 0x2270D4u);
    ctx->pc = 0x2270D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2270CCu;
    // 0x2270d0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226E90u, 0x2270CCu, 0x2270D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2270D4u;
label_2270d4:
    // 0x2270d4: 0x3c054745  lui         $a1, 0x4745
    ctx->pc = 0x2270d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18245 << 16));
    // 0x2270d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2270d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2270dc: 0xc19bb5e  jal         func_66ED78
    ctx->pc = 0x2270DCu;
    SET_GPR_U32(ctx, 31, 0x2270E4u);
    ctx->pc = 0x2270E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2270DCu;
    // 0x2270e0: 0x34a55749  ori         $a1, $a1, 0x5749 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22345);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ED78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ED78u, 0x2270DCu, 0x2270E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2270E4u;
label_2270e4:
    // 0x2270e4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2270E4u;
    {
        const bool branch_taken_0x2270e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2270E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2270E4u;
        // 0x2270e8: 0x8f82d9c0  lw          $v0, -0x2640($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957504)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2270e4) {
            ctx->pc = 0x2270FCu;
            goto label_2270fc;
        }
    }
    ctx->pc = 0x2270ECu;
    // 0x2270ec: 0x8f83d9c0  lw          $v1, -0x2640($gp)
    ctx->pc = 0x2270ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957504)));
    // 0x2270f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2270f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2270f4: 0xa062002d  sb          $v0, 0x2D($v1)
    ctx->pc = 0x2270f4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 45), (uint8_t)GPR_U32(ctx, 2));
    // 0x2270f8: 0x8f82d9c0  lw          $v0, -0x2640($gp)
    ctx->pc = 0x2270f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957504)));
label_2270fc:
    // 0x2270fc: 0xc0899e2  jal         func_226788
    ctx->pc = 0x2270FCu;
    SET_GPR_U32(ctx, 31, 0x227104u);
    ctx->pc = 0x227100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2270FCu;
    // 0x227100: 0xac500028  sw          $s0, 0x28($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226788u, 0x2270FCu, 0x227104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227104u;
label_227104:
    // 0x227104: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x227104u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227108: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x227108u;
    {
        const bool branch_taken_0x227108 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x227108) {
            ctx->pc = 0x227134u;
            goto label_227134;
        }
    }
    ctx->pc = 0x227110u;
    // 0x227110: 0xc0899f2  jal         func_2267C8
    ctx->pc = 0x227110u;
    SET_GPR_U32(ctx, 31, 0x227118u);
    ctx->pc = 0x2267C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2267C8u, 0x227110u, 0x227118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227118u;
label_227118:
    // 0x227118: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x227118u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22711c: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x22711Cu;
    {
        const bool branch_taken_0x22711c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x22711c) {
            ctx->pc = 0x227134u;
            goto label_227134;
        }
    }
    ctx->pc = 0x227124u;
    // 0x227124: 0xc089bc0  jal         func_226F00
    ctx->pc = 0x227124u;
    SET_GPR_U32(ctx, 31, 0x22712Cu);
    ctx->pc = 0x226F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226F00u, 0x227124u, 0x22712Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22712Cu;
label_22712c:
    // 0x22712c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x22712Cu;
    {
        const bool branch_taken_0x22712c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x227130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22712Cu;
        // 0x227130: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22712c) {
            ctx->pc = 0x22713Cu;
            goto label_22713c;
        }
    }
    ctx->pc = 0x227134u;
label_227134:
    // 0x227134: 0xc089bc0  jal         func_226F00
    ctx->pc = 0x227134u;
    SET_GPR_U32(ctx, 31, 0x22713Cu);
    ctx->pc = 0x226F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226F00u, 0x227134u, 0x22713Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22713Cu;
label_22713c:
    // 0x22713c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x22713cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227140: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x227140u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x227144: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x227144u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x227148: 0x3e00008  jr          $ra
    ctx->pc = 0x227148u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22714Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227148u;
        // 0x22714c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227148u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x227150u;
}
