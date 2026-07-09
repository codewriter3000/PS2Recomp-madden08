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

// Function: FUN_00403d00
// Address: 0x403d00 - 0x403d58
void FUN_00403d00_0x403d00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00403d00_0x403d00");
#endif

    switch (ctx->pc) {
        case 0x403d00u: goto label_403d00;
        case 0x403d04u: goto label_403d04;
        case 0x403d08u: goto label_403d08;
        case 0x403d0cu: goto label_403d0c;
        case 0x403d10u: goto label_403d10;
        case 0x403d14u: goto label_403d14;
        case 0x403d18u: goto label_403d18;
        case 0x403d1cu: goto label_403d1c;
        case 0x403d20u: goto label_403d20;
        case 0x403d24u: goto label_403d24;
        case 0x403d28u: goto label_403d28;
        case 0x403d2cu: goto label_403d2c;
        case 0x403d30u: goto label_403d30;
        case 0x403d34u: goto label_403d34;
        case 0x403d38u: goto label_403d38;
        case 0x403d3cu: goto label_403d3c;
        case 0x403d40u: goto label_403d40;
        case 0x403d44u: goto label_403d44;
        case 0x403d48u: goto label_403d48;
        case 0x403d4cu: goto label_403d4c;
        case 0x403d50u: goto label_403d50;
        case 0x403d54u: goto label_403d54;
        default: break;
    }

    ctx->pc = 0x403d00u;

label_403d00:
    // 0x403d00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x403d00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_403d04:
    // 0x403d04: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x403d04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_403d08:
    // 0x403d08: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x403d08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_403d0c:
    // 0x403d0c: 0x10450010  beq         $v0, $a1, . + 4 + (0x10 << 2)
label_403d10:
    if (ctx->pc == 0x403D10u) {
        ctx->pc = 0x403D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403D0Cu;
        // 0x403d10: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x403D14u;
        goto label_403d14;
    }
    ctx->pc = 0x403D0Cu;
    {
        const bool branch_taken_0x403d0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x403D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403D0Cu;
        // 0x403d10: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x403d0c) {
            ctx->pc = 0x403D50u;
            goto label_403d50;
        }
    }
    ctx->pc = 0x403D14u;
label_403d14:
    // 0x403d14: 0x8c830978  lw          $v1, 0x978($a0)
    ctx->pc = 0x403d14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2424)));
label_403d18:
    // 0x403d18: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
label_403d1c:
    if (ctx->pc == 0x403D1Cu) {
        ctx->pc = 0x403D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403D18u;
        // 0x403d1c: 0xac850010  sw          $a1, 0x10($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x403D20u;
        goto label_403d20;
    }
    ctx->pc = 0x403D18u;
    {
        const bool branch_taken_0x403d18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x403D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403D18u;
        // 0x403d1c: 0xac850010  sw          $a1, 0x10($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x403d18) {
            ctx->pc = 0x403D50u;
            goto label_403d50;
        }
    }
    ctx->pc = 0x403D20u;
label_403d20:
    // 0x403d20: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x403d20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_403d24:
    // 0x403d24: 0x10a2000a  beq         $a1, $v0, . + 4 + (0xA << 2)
label_403d28:
    if (ctx->pc == 0x403D28u) {
        ctx->pc = 0x403D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403D24u;
        // 0x403d28: 0x3c02636f  lui         $v0, 0x636F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25455 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x403D2Cu;
        goto label_403d2c;
    }
    ctx->pc = 0x403D24u;
    {
        const bool branch_taken_0x403d24 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x403D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403D24u;
        // 0x403d28: 0x3c02636f  lui         $v0, 0x636F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25455 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x403d24) {
            ctx->pc = 0x403D50u;
            goto label_403d50;
        }
    }
    ctx->pc = 0x403D2Cu;
label_403d2c:
    // 0x403d2c: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x403d2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
label_403d30:
    // 0x403d30: 0x34426e6e  ori         $v0, $v0, 0x6E6E
    ctx->pc = 0x403d30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28270);
label_403d34:
    // 0x403d34: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x403d34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_403d38:
    // 0x403d38: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x403d38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_403d3c:
    // 0x403d3c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x403d3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_403d40:
    // 0x403d40: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x403d40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
label_403d44:
    // 0x403d44: 0x60f809  jalr        $v1
label_403d48:
    if (ctx->pc == 0x403D48u) {
        ctx->pc = 0x403D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403D44u;
        // 0x403d48: 0x8c860974  lw          $a2, 0x974($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2420)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x403D4Cu;
        goto label_403d4c;
    }
    ctx->pc = 0x403D44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x403D4Cu);
        ctx->pc = 0x403D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403D44u;
        // 0x403d48: 0x8c860974  lw          $a2, 0x974($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2420)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x403D44u, 0x403D4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x403D4Cu;
label_403d4c:
    // 0x403d4c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x403d4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_403d50:
    // 0x403d50: 0x3e00008  jr          $ra
label_403d54:
    if (ctx->pc == 0x403D54u) {
        ctx->pc = 0x403D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403D50u;
        // 0x403d54: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x403D58u;
        goto label_fallthrough_0x403d50;
    }
    ctx->pc = 0x403D50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x403D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403D50u;
        // 0x403d54: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x403D50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x403d50:
    ctx->pc = 0x403D58u;
}
