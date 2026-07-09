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

// Function: FUN_003a4df8
// Address: 0x3a4df8 - 0x3a4e5c
void FUN_003a4df8_0x3a4df8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a4df8_0x3a4df8");
#endif

    switch (ctx->pc) {
        case 0x3a4e14u: goto label_3a4e14;
        case 0x3a4e20u: goto label_3a4e20;
        case 0x3a4e34u: goto label_3a4e34;
        case 0x3a4e3cu: goto label_3a4e3c;
        case 0x3a4e4cu: goto label_3a4e4c;
        default: break;
    }

    ctx->pc = 0x3a4df8u;

    // 0x3a4df8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a4df8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3a4dfc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a4dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a4e00: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a4e00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3a4e04: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x3A4E04u;
    {
        const bool branch_taken_0x3a4e04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4E04u;
        // 0x3a4e08: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4e04) {
            ctx->pc = 0x3A4E44u;
            goto label_3a4e44;
        }
    }
    ctx->pc = 0x3A4E0Cu;
    // 0x3a4e0c: 0xc0e94c8  jal         func_3A5320
    ctx->pc = 0x3A4E0Cu;
    SET_GPR_U32(ctx, 31, 0x3A4E14u);
    ctx->pc = 0x3A4E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4E0Cu;
    // 0x3a4e10: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5320u, 0x3A4E0Cu, 0x3A4E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4E14u;
label_3a4e14:
    // 0x3a4e14: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3a4e14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a4e18: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3A4E18u;
    SET_GPR_U32(ctx, 31, 0x3A4E20u);
    ctx->pc = 0x3A4E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4E18u;
    // 0x3a4e1c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A4E18u, 0x3A4E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4E20u;
label_3a4e20:
    // 0x3a4e20: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3a4e20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a4e24: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a4e24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a4e28: 0x8f8241e8  lw          $v0, 0x41E8($gp)
    ctx->pc = 0x3a4e28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16872)));
    // 0x3a4e2c: 0xc0e5420  jal         func_395080
    ctx->pc = 0x3A4E2Cu;
    SET_GPR_U32(ctx, 31, 0x3A4E34u);
    ctx->pc = 0x3A4E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4E2Cu;
    // 0x3a4e30: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x395080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x395080u, 0x3A4E2Cu, 0x3A4E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4E34u;
label_3a4e34:
    // 0x3a4e34: 0xc0e9516  jal         func_3A5458
    ctx->pc = 0x3A4E34u;
    SET_GPR_U32(ctx, 31, 0x3A4E3Cu);
    ctx->pc = 0x3A4E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4E34u;
    // 0x3a4e38: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x3A4E34u, 0x3A4E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4E3Cu;
label_3a4e3c:
    // 0x3a4e3c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3A4E3Cu;
    {
        const bool branch_taken_0x3a4e3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4E3Cu;
        // 0x3a4e40: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4e3c) {
            ctx->pc = 0x3A4E50u;
            goto label_3a4e50;
        }
    }
    ctx->pc = 0x3A4E44u;
label_3a4e44:
    // 0x3a4e44: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A4E44u;
    SET_GPR_U32(ctx, 31, 0x3A4E4Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A4E44u, 0x3A4E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4E4Cu;
label_3a4e4c:
    // 0x3a4e4c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a4e4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a4e50:
    // 0x3a4e50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a4e50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a4e54: 0x3e00008  jr          $ra
    ctx->pc = 0x3A4E54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A4E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4E54u;
        // 0x3a4e58: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4E54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A4E5Cu;
}
