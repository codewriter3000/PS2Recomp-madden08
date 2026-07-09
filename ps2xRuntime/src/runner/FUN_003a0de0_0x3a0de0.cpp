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

// Function: FUN_003a0de0
// Address: 0x3a0de0 - 0x3a0e30
void FUN_003a0de0_0x3a0de0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a0de0_0x3a0de0");
#endif

    switch (ctx->pc) {
        case 0x3a0de0u: goto label_3a0de0;
        case 0x3a0de4u: goto label_3a0de4;
        case 0x3a0de8u: goto label_3a0de8;
        case 0x3a0decu: goto label_3a0dec;
        case 0x3a0df0u: goto label_3a0df0;
        case 0x3a0df4u: goto label_3a0df4;
        case 0x3a0df8u: goto label_3a0df8;
        case 0x3a0dfcu: goto label_3a0dfc;
        case 0x3a0e00u: goto label_3a0e00;
        case 0x3a0e04u: goto label_3a0e04;
        case 0x3a0e08u: goto label_3a0e08;
        case 0x3a0e0cu: goto label_3a0e0c;
        case 0x3a0e10u: goto label_3a0e10;
        case 0x3a0e14u: goto label_3a0e14;
        case 0x3a0e18u: goto label_3a0e18;
        case 0x3a0e1cu: goto label_3a0e1c;
        case 0x3a0e20u: goto label_3a0e20;
        case 0x3a0e24u: goto label_3a0e24;
        case 0x3a0e28u: goto label_3a0e28;
        case 0x3a0e2cu: goto label_3a0e2c;
        default: break;
    }

    ctx->pc = 0x3a0de0u;

label_3a0de0:
    // 0x3a0de0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a0de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a0de4:
    // 0x3a0de4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a0de4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a0de8:
    // 0x3a0de8: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_3a0dec:
    if (ctx->pc == 0x3A0DECu) {
        ctx->pc = 0x3A0DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0DE8u;
        // 0x3a0dec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0DF0u;
        goto label_3a0df0;
    }
    ctx->pc = 0x3A0DE8u;
    {
        const bool branch_taken_0x3a0de8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0DE8u;
        // 0x3a0dec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0de8) {
            ctx->pc = 0x3A0E1Cu;
            goto label_3a0e1c;
        }
    }
    ctx->pc = 0x3A0DF0u;
label_3a0df0:
    // 0x3a0df0: 0xc115ad6  jal         func_456B58
label_3a0df4:
    if (ctx->pc == 0x3A0DF4u) {
        ctx->pc = 0x3A0DF8u;
        goto label_3a0df8;
    }
    ctx->pc = 0x3A0DF0u;
    SET_GPR_U32(ctx, 31, 0x3A0DF8u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3A0DF0u, 0x3A0DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0DF8u;
label_3a0df8:
    // 0x3a0df8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3a0df8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3a0dfc:
    // 0x3a0dfc: 0x84640110  lh          $a0, 0x110($v1)
    ctx->pc = 0x3a0dfcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 272)));
label_3a0e00:
    // 0x3a0e00: 0x8c650114  lw          $a1, 0x114($v1)
    ctx->pc = 0x3a0e00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 276)));
label_3a0e04:
    // 0x3a0e04: 0xa0f809  jalr        $a1
label_3a0e08:
    if (ctx->pc == 0x3A0E08u) {
        ctx->pc = 0x3A0E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0E04u;
        // 0x3a0e08: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0E0Cu;
        goto label_3a0e0c;
    }
    ctx->pc = 0x3A0E04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A0E0Cu);
        ctx->pc = 0x3A0E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0E04u;
        // 0x3a0e08: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0E04u, 0x3A0E0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A0E0Cu;
label_3a0e0c:
    // 0x3a0e0c: 0xc0e9516  jal         func_3A5458
label_3a0e10:
    if (ctx->pc == 0x3A0E10u) {
        ctx->pc = 0x3A0E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0E0Cu;
        // 0x3a0e10: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0E14u;
        goto label_3a0e14;
    }
    ctx->pc = 0x3A0E0Cu;
    SET_GPR_U32(ctx, 31, 0x3A0E14u);
    ctx->pc = 0x3A0E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0E0Cu;
    // 0x3a0e10: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x3A0E0Cu, 0x3A0E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0E14u;
label_3a0e14:
    // 0x3a0e14: 0x10000004  b           . + 4 + (0x4 << 2)
label_3a0e18:
    if (ctx->pc == 0x3A0E18u) {
        ctx->pc = 0x3A0E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0E14u;
        // 0x3a0e18: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0E1Cu;
        goto label_3a0e1c;
    }
    ctx->pc = 0x3A0E14u;
    {
        const bool branch_taken_0x3a0e14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0E14u;
        // 0x3a0e18: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0e14) {
            ctx->pc = 0x3A0E28u;
            goto label_3a0e28;
        }
    }
    ctx->pc = 0x3A0E1Cu;
label_3a0e1c:
    // 0x3a0e1c: 0xc0e94f0  jal         func_3A53C0
label_3a0e20:
    if (ctx->pc == 0x3A0E20u) {
        ctx->pc = 0x3A0E24u;
        goto label_3a0e24;
    }
    ctx->pc = 0x3A0E1Cu;
    SET_GPR_U32(ctx, 31, 0x3A0E24u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A0E1Cu, 0x3A0E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0E24u;
label_3a0e24:
    // 0x3a0e24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a0e24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a0e28:
    // 0x3a0e28: 0x3e00008  jr          $ra
label_3a0e2c:
    if (ctx->pc == 0x3A0E2Cu) {
        ctx->pc = 0x3A0E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0E28u;
        // 0x3a0e2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0E30u;
        goto label_fallthrough_0x3a0e28;
    }
    ctx->pc = 0x3A0E28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A0E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0E28u;
        // 0x3a0e2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0E28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3a0e28:
    ctx->pc = 0x3A0E30u;
}
