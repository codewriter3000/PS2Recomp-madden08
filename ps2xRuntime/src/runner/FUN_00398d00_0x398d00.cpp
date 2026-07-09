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

// Function: FUN_00398d00
// Address: 0x398d00 - 0x398d50
void FUN_00398d00_0x398d00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00398d00_0x398d00");
#endif

    switch (ctx->pc) {
        case 0x398d00u: goto label_398d00;
        case 0x398d04u: goto label_398d04;
        case 0x398d08u: goto label_398d08;
        case 0x398d0cu: goto label_398d0c;
        case 0x398d10u: goto label_398d10;
        case 0x398d14u: goto label_398d14;
        case 0x398d18u: goto label_398d18;
        case 0x398d1cu: goto label_398d1c;
        case 0x398d20u: goto label_398d20;
        case 0x398d24u: goto label_398d24;
        case 0x398d28u: goto label_398d28;
        case 0x398d2cu: goto label_398d2c;
        case 0x398d30u: goto label_398d30;
        case 0x398d34u: goto label_398d34;
        case 0x398d38u: goto label_398d38;
        case 0x398d3cu: goto label_398d3c;
        case 0x398d40u: goto label_398d40;
        case 0x398d44u: goto label_398d44;
        case 0x398d48u: goto label_398d48;
        case 0x398d4cu: goto label_398d4c;
        default: break;
    }

    ctx->pc = 0x398d00u;

label_398d00:
    // 0x398d00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x398d00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_398d04:
    // 0x398d04: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x398d04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_398d08:
    // 0x398d08: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_398d0c:
    if (ctx->pc == 0x398D0Cu) {
        ctx->pc = 0x398D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398D08u;
        // 0x398d0c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398D10u;
        goto label_398d10;
    }
    ctx->pc = 0x398D08u;
    {
        const bool branch_taken_0x398d08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x398D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398D08u;
        // 0x398d0c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x398d08) {
            ctx->pc = 0x398D3Cu;
            goto label_398d3c;
        }
    }
    ctx->pc = 0x398D10u;
label_398d10:
    // 0x398d10: 0xc117230  jal         func_45C8C0
label_398d14:
    if (ctx->pc == 0x398D14u) {
        ctx->pc = 0x398D18u;
        goto label_398d18;
    }
    ctx->pc = 0x398D10u;
    SET_GPR_U32(ctx, 31, 0x398D18u);
    ctx->pc = 0x45C8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C8C0u, 0x398D10u, 0x398D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398D18u;
label_398d18:
    // 0x398d18: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x398d18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_398d1c:
    // 0x398d1c: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x398d1cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_398d20:
    // 0x398d20: 0x8c650024  lw          $a1, 0x24($v1)
    ctx->pc = 0x398d20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_398d24:
    // 0x398d24: 0xa0f809  jalr        $a1
label_398d28:
    if (ctx->pc == 0x398D28u) {
        ctx->pc = 0x398D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398D24u;
        // 0x398d28: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398D2Cu;
        goto label_398d2c;
    }
    ctx->pc = 0x398D24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x398D2Cu);
        ctx->pc = 0x398D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398D24u;
        // 0x398d28: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398D24u, 0x398D2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x398D2Cu;
label_398d2c:
    // 0x398d2c: 0xc0e9520  jal         func_3A5480
label_398d30:
    if (ctx->pc == 0x398D30u) {
        ctx->pc = 0x398D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398D2Cu;
        // 0x398d30: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398D34u;
        goto label_398d34;
    }
    ctx->pc = 0x398D2Cu;
    SET_GPR_U32(ctx, 31, 0x398D34u);
    ctx->pc = 0x398D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398D2Cu;
    // 0x398d30: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x398D2Cu, 0x398D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398D34u;
label_398d34:
    // 0x398d34: 0x10000004  b           . + 4 + (0x4 << 2)
label_398d38:
    if (ctx->pc == 0x398D38u) {
        ctx->pc = 0x398D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398D34u;
        // 0x398d38: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398D3Cu;
        goto label_398d3c;
    }
    ctx->pc = 0x398D34u;
    {
        const bool branch_taken_0x398d34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x398D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398D34u;
        // 0x398d38: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x398d34) {
            ctx->pc = 0x398D48u;
            goto label_398d48;
        }
    }
    ctx->pc = 0x398D3Cu;
label_398d3c:
    // 0x398d3c: 0xc0e94f0  jal         func_3A53C0
label_398d40:
    if (ctx->pc == 0x398D40u) {
        ctx->pc = 0x398D44u;
        goto label_398d44;
    }
    ctx->pc = 0x398D3Cu;
    SET_GPR_U32(ctx, 31, 0x398D44u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x398D3Cu, 0x398D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398D44u;
label_398d44:
    // 0x398d44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x398d44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_398d48:
    // 0x398d48: 0x3e00008  jr          $ra
label_398d4c:
    if (ctx->pc == 0x398D4Cu) {
        ctx->pc = 0x398D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398D48u;
        // 0x398d4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398D50u;
        goto label_fallthrough_0x398d48;
    }
    ctx->pc = 0x398D48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x398D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398D48u;
        // 0x398d4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398D48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x398d48:
    ctx->pc = 0x398D50u;
}
