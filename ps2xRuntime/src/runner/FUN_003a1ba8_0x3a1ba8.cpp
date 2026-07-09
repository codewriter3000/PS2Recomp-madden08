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

// Function: FUN_003a1ba8
// Address: 0x3a1ba8 - 0x3a1c04
void FUN_003a1ba8_0x3a1ba8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a1ba8_0x3a1ba8");
#endif

    switch (ctx->pc) {
        case 0x3a1bc8u: goto label_3a1bc8;
        case 0x3a1bd4u: goto label_3a1bd4;
        case 0x3a1bdcu: goto label_3a1bdc;
        case 0x3a1bf4u: goto label_3a1bf4;
        default: break;
    }

    ctx->pc = 0x3a1ba8u;

    // 0x3a1ba8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3a1ba8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3a1bac: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a1bacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a1bb0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3a1bb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3a1bb4: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x3A1BB4u;
    {
        const bool branch_taken_0x3a1bb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A1BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1BB4u;
        // 0x3a1bb8: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1bb4) {
            ctx->pc = 0x3A1BECu;
            goto label_3a1bec;
        }
    }
    ctx->pc = 0x3A1BBCu;
    // 0x3a1bbc: 0x8f903e10  lw          $s0, 0x3E10($gp)
    ctx->pc = 0x3a1bbcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15888)));
    // 0x3a1bc0: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3A1BC0u;
    SET_GPR_U32(ctx, 31, 0x3A1BC8u);
    ctx->pc = 0x3A1BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1BC0u;
    // 0x3a1bc4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A1BC0u, 0x3A1BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1BC8u;
label_3a1bc8:
    // 0x3a1bc8: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x3a1bc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3a1bcc: 0xc0e3e54  jal         func_38F950
    ctx->pc = 0x3A1BCCu;
    SET_GPR_U32(ctx, 31, 0x3A1BD4u);
    ctx->pc = 0x3A1BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1BCCu;
    // 0x3a1bd0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F950u, 0x3A1BCCu, 0x3A1BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1BD4u;
label_3a1bd4:
    // 0x3a1bd4: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3A1BD4u;
    SET_GPR_U32(ctx, 31, 0x3A1BDCu);
    ctx->pc = 0x3A1BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1BD4u;
    // 0x3a1bd8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A1BD4u, 0x3A1BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1BDCu;
label_3a1bdc:
    // 0x3a1bdc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3a1bdcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a1be0: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x3a1be0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x3a1be4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3A1BE4u;
    {
        const bool branch_taken_0x3a1be4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A1BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1BE4u;
        // 0x3a1be8: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1be4) {
            ctx->pc = 0x3A1BF4u;
            goto label_3a1bf4;
        }
    }
    ctx->pc = 0x3A1BECu;
label_3a1bec:
    // 0x3a1bec: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A1BECu;
    SET_GPR_U32(ctx, 31, 0x3A1BF4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A1BECu, 0x3A1BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1BF4u;
label_3a1bf4:
    // 0x3a1bf4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3a1bf4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3a1bf8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3a1bf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a1bfc: 0x3e00008  jr          $ra
    ctx->pc = 0x3A1BFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A1C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1BFCu;
        // 0x3a1c00: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A1BFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A1C04u;
}
