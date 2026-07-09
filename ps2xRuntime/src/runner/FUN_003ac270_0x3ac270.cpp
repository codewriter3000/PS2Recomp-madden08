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

// Function: FUN_003ac270
// Address: 0x3ac270 - 0x3ac2c4
void FUN_003ac270_0x3ac270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ac270_0x3ac270");
#endif

    switch (ctx->pc) {
        case 0x3ac28cu: goto label_3ac28c;
        case 0x3ac298u: goto label_3ac298;
        case 0x3ac2acu: goto label_3ac2ac;
        case 0x3ac2b4u: goto label_3ac2b4;
        default: break;
    }

    ctx->pc = 0x3ac270u;

    // 0x3ac270: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ac270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3ac274: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3ac274u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3ac278: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ac278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3ac27c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3AC27Cu;
    {
        const bool branch_taken_0x3ac27c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AC280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC27Cu;
        // 0x3ac280: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ac27c) {
            ctx->pc = 0x3AC2ACu;
            goto label_3ac2ac;
        }
    }
    ctx->pc = 0x3AC284u;
    // 0x3ac284: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3AC284u;
    SET_GPR_U32(ctx, 31, 0x3AC28Cu);
    ctx->pc = 0x3AC288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AC284u;
    // 0x3ac288: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3AC284u, 0x3AC28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC28Cu;
label_3ac28c:
    // 0x3ac28c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3ac28cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ac290: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3AC290u;
    SET_GPR_U32(ctx, 31, 0x3AC298u);
    ctx->pc = 0x3AC294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AC290u;
    // 0x3ac294: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3AC290u, 0x3AC298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC298u;
label_3ac298:
    // 0x3ac298: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3ac298u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ac29c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3ac29cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ac2a0: 0x8f8242b8  lw          $v0, 0x42B8($gp)
    ctx->pc = 0x3ac2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17080)));
    // 0x3ac2a4: 0xc0eb2b0  jal         func_3ACAC0
    ctx->pc = 0x3AC2A4u;
    SET_GPR_U32(ctx, 31, 0x3AC2ACu);
    ctx->pc = 0x3AC2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AC2A4u;
    // 0x3ac2a8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ACAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ACAC0u, 0x3AC2A4u, 0x3AC2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC2ACu;
label_3ac2ac:
    // 0x3ac2ac: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3AC2ACu;
    SET_GPR_U32(ctx, 31, 0x3AC2B4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3AC2ACu, 0x3AC2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC2B4u;
label_3ac2b4:
    // 0x3ac2b4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ac2b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ac2b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ac2b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ac2bc: 0x3e00008  jr          $ra
    ctx->pc = 0x3AC2BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AC2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC2BCu;
        // 0x3ac2c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AC2BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AC2C4u;
}
