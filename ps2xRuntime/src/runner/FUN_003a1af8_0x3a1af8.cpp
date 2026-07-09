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

// Function: FUN_003a1af8
// Address: 0x3a1af8 - 0x3a1b54
void FUN_003a1af8_0x3a1af8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a1af8_0x3a1af8");
#endif

    switch (ctx->pc) {
        case 0x3a1b18u: goto label_3a1b18;
        case 0x3a1b24u: goto label_3a1b24;
        case 0x3a1b2cu: goto label_3a1b2c;
        case 0x3a1b44u: goto label_3a1b44;
        default: break;
    }

    ctx->pc = 0x3a1af8u;

    // 0x3a1af8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3a1af8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3a1afc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a1afcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a1b00: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3a1b00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3a1b04: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x3A1B04u;
    {
        const bool branch_taken_0x3a1b04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A1B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1B04u;
        // 0x3a1b08: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1b04) {
            ctx->pc = 0x3A1B3Cu;
            goto label_3a1b3c;
        }
    }
    ctx->pc = 0x3A1B0Cu;
    // 0x3a1b0c: 0x8f903e10  lw          $s0, 0x3E10($gp)
    ctx->pc = 0x3a1b0cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15888)));
    // 0x3a1b10: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3A1B10u;
    SET_GPR_U32(ctx, 31, 0x3A1B18u);
    ctx->pc = 0x3A1B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1B10u;
    // 0x3a1b14: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A1B10u, 0x3A1B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1B18u;
label_3a1b18:
    // 0x3a1b18: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x3a1b18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3a1b1c: 0xc0e3e3c  jal         func_38F8F0
    ctx->pc = 0x3A1B1Cu;
    SET_GPR_U32(ctx, 31, 0x3A1B24u);
    ctx->pc = 0x3A1B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1B1Cu;
    // 0x3a1b20: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F8F0u, 0x3A1B1Cu, 0x3A1B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1B24u;
label_3a1b24:
    // 0x3a1b24: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3A1B24u;
    SET_GPR_U32(ctx, 31, 0x3A1B2Cu);
    ctx->pc = 0x3A1B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1B24u;
    // 0x3a1b28: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A1B24u, 0x3A1B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1B2Cu;
label_3a1b2c:
    // 0x3a1b2c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3a1b2cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a1b30: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x3a1b30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x3a1b34: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3A1B34u;
    {
        const bool branch_taken_0x3a1b34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A1B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1B34u;
        // 0x3a1b38: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1b34) {
            ctx->pc = 0x3A1B44u;
            goto label_3a1b44;
        }
    }
    ctx->pc = 0x3A1B3Cu;
label_3a1b3c:
    // 0x3a1b3c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A1B3Cu;
    SET_GPR_U32(ctx, 31, 0x3A1B44u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A1B3Cu, 0x3A1B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1B44u;
label_3a1b44:
    // 0x3a1b44: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3a1b44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3a1b48: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3a1b48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a1b4c: 0x3e00008  jr          $ra
    ctx->pc = 0x3A1B4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A1B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1B4Cu;
        // 0x3a1b50: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A1B4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A1B54u;
}
