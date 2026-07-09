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

// Function: FUN_003a1980
// Address: 0x3a1980 - 0x3a19dc
void FUN_003a1980_0x3a1980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a1980_0x3a1980");
#endif

    switch (ctx->pc) {
        case 0x3a19a0u: goto label_3a19a0;
        case 0x3a19acu: goto label_3a19ac;
        case 0x3a19b4u: goto label_3a19b4;
        case 0x3a19ccu: goto label_3a19cc;
        default: break;
    }

    ctx->pc = 0x3a1980u;

    // 0x3a1980: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3a1980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3a1984: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a1984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a1988: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3a1988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3a198c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x3A198Cu;
    {
        const bool branch_taken_0x3a198c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A1990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A198Cu;
        // 0x3a1990: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a198c) {
            ctx->pc = 0x3A19C4u;
            goto label_3a19c4;
        }
    }
    ctx->pc = 0x3A1994u;
    // 0x3a1994: 0x8f903e10  lw          $s0, 0x3E10($gp)
    ctx->pc = 0x3a1994u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15888)));
    // 0x3a1998: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3A1998u;
    SET_GPR_U32(ctx, 31, 0x3A19A0u);
    ctx->pc = 0x3A199Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1998u;
    // 0x3a199c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A1998u, 0x3A19A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A19A0u;
label_3a19a0:
    // 0x3a19a0: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x3a19a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3a19a4: 0xc0e3df8  jal         func_38F7E0
    ctx->pc = 0x3A19A4u;
    SET_GPR_U32(ctx, 31, 0x3A19ACu);
    ctx->pc = 0x3A19A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A19A4u;
    // 0x3a19a8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F7E0u, 0x3A19A4u, 0x3A19ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A19ACu;
label_3a19ac:
    // 0x3a19ac: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3A19ACu;
    SET_GPR_U32(ctx, 31, 0x3A19B4u);
    ctx->pc = 0x3A19B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A19ACu;
    // 0x3a19b0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A19ACu, 0x3A19B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A19B4u;
label_3a19b4:
    // 0x3a19b4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3a19b4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a19b8: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x3a19b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x3a19bc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3A19BCu;
    {
        const bool branch_taken_0x3a19bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A19C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A19BCu;
        // 0x3a19c0: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a19bc) {
            ctx->pc = 0x3A19CCu;
            goto label_3a19cc;
        }
    }
    ctx->pc = 0x3A19C4u;
label_3a19c4:
    // 0x3a19c4: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A19C4u;
    SET_GPR_U32(ctx, 31, 0x3A19CCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A19C4u, 0x3A19CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A19CCu;
label_3a19cc:
    // 0x3a19cc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3a19ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3a19d0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3a19d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a19d4: 0x3e00008  jr          $ra
    ctx->pc = 0x3A19D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A19D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A19D4u;
        // 0x3a19d8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A19D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A19DCu;
}
