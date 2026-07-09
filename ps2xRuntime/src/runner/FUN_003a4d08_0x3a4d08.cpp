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

// Function: FUN_003a4d08
// Address: 0x3a4d08 - 0x3a4d5c
void FUN_003a4d08_0x3a4d08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a4d08_0x3a4d08");
#endif

    switch (ctx->pc) {
        case 0x3a4d24u: goto label_3a4d24;
        case 0x3a4d38u: goto label_3a4d38;
        case 0x3a4d40u: goto label_3a4d40;
        case 0x3a4d4cu: goto label_3a4d4c;
        default: break;
    }

    ctx->pc = 0x3a4d08u;

    // 0x3a4d08: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a4d08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3a4d0c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a4d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a4d10: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a4d10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3a4d14: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3A4D14u;
    {
        const bool branch_taken_0x3a4d14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4D14u;
        // 0x3a4d18: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4d14) {
            ctx->pc = 0x3A4D44u;
            goto label_3a4d44;
        }
    }
    ctx->pc = 0x3A4D1Cu;
    // 0x3a4d1c: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3A4D1Cu;
    SET_GPR_U32(ctx, 31, 0x3A4D24u);
    ctx->pc = 0x3A4D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4D1Cu;
    // 0x3a4d20: 0x8f9041e8  lw          $s0, 0x41E8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16872)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3A4D1Cu, 0x3A4D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4D24u;
label_3a4d24:
    // 0x3a4d24: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3a4d24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a4d28: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3a4d28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a4d2c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3a4d2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a4d30: 0xc115ce6  jal         func_457398
    ctx->pc = 0x3A4D30u;
    SET_GPR_U32(ctx, 31, 0x3A4D38u);
    ctx->pc = 0x3A4D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4D30u;
    // 0x3a4d34: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3A4D30u, 0x3A4D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4D38u;
label_3a4d38:
    // 0x3a4d38: 0xc0e53e2  jal         func_394F88
    ctx->pc = 0x3A4D38u;
    SET_GPR_U32(ctx, 31, 0x3A4D40u);
    ctx->pc = 0x3A4D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4D38u;
    // 0x3a4d3c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x394F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x394F88u, 0x3A4D38u, 0x3A4D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4D40u;
label_3a4d40:
    // 0x3a4d40: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x3a4d40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_3a4d44:
    // 0x3a4d44: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A4D44u;
    SET_GPR_U32(ctx, 31, 0x3A4D4Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A4D44u, 0x3A4D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4D4Cu;
label_3a4d4c:
    // 0x3a4d4c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a4d4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a4d50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a4d50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a4d54: 0x3e00008  jr          $ra
    ctx->pc = 0x3A4D54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A4D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4D54u;
        // 0x3a4d58: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4D54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A4D5Cu;
}
