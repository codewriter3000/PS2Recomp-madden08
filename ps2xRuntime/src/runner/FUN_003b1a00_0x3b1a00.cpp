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

// Function: FUN_003b1a00
// Address: 0x3b1a00 - 0x3b1a58
void FUN_003b1a00_0x3b1a00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b1a00_0x3b1a00");
#endif

    switch (ctx->pc) {
        case 0x3b1a00u: goto label_3b1a00;
        case 0x3b1a04u: goto label_3b1a04;
        case 0x3b1a08u: goto label_3b1a08;
        case 0x3b1a0cu: goto label_3b1a0c;
        case 0x3b1a10u: goto label_3b1a10;
        case 0x3b1a14u: goto label_3b1a14;
        case 0x3b1a18u: goto label_3b1a18;
        case 0x3b1a1cu: goto label_3b1a1c;
        case 0x3b1a20u: goto label_3b1a20;
        case 0x3b1a24u: goto label_3b1a24;
        case 0x3b1a28u: goto label_3b1a28;
        case 0x3b1a2cu: goto label_3b1a2c;
        case 0x3b1a30u: goto label_3b1a30;
        case 0x3b1a34u: goto label_3b1a34;
        case 0x3b1a38u: goto label_3b1a38;
        case 0x3b1a3cu: goto label_3b1a3c;
        case 0x3b1a40u: goto label_3b1a40;
        case 0x3b1a44u: goto label_3b1a44;
        case 0x3b1a48u: goto label_3b1a48;
        case 0x3b1a4cu: goto label_3b1a4c;
        case 0x3b1a50u: goto label_3b1a50;
        case 0x3b1a54u: goto label_3b1a54;
        default: break;
    }

    ctx->pc = 0x3b1a00u;

label_3b1a00:
    // 0x3b1a00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b1a00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3b1a04:
    // 0x3b1a04: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b1a04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3b1a08:
    // 0x3b1a08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b1a08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b1a0c:
    // 0x3b1a0c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3b1a0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3b1a10:
    // 0x3b1a10: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x3b1a10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3b1a14:
    // 0x3b1a14: 0x5080000d  beql        $a0, $zero, . + 4 + (0xD << 2)
label_3b1a18:
    if (ctx->pc == 0x3B1A18u) {
        ctx->pc = 0x3B1A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1A14u;
        // 0x3b1a18: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B1A1Cu;
        goto label_3b1a1c;
    }
    ctx->pc = 0x3B1A14u;
    {
        const bool branch_taken_0x3b1a14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b1a14) {
            ctx->pc = 0x3B1A18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B1A14u;
            // 0x3b1a18: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B1A4Cu;
            goto label_3b1a4c;
        }
    }
    ctx->pc = 0x3B1A1Cu;
label_3b1a1c:
    // 0x3b1a1c: 0xc0e3d18  jal         func_38F460
label_3b1a20:
    if (ctx->pc == 0x3B1A20u) {
        ctx->pc = 0x3B1A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1A1Cu;
        // 0x3b1a20: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B1A24u;
        goto label_3b1a24;
    }
    ctx->pc = 0x3B1A1Cu;
    SET_GPR_U32(ctx, 31, 0x3B1A24u);
    ctx->pc = 0x3B1A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1A1Cu;
    // 0x3b1a20: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x3B1A1Cu, 0x3B1A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1A24u;
label_3b1a24:
    // 0x3b1a24: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x3b1a24u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3b1a28:
    // 0x3b1a28: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3b1a2c:
    if (ctx->pc == 0x3B1A2Cu) {
        ctx->pc = 0x3B1A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1A28u;
        // 0x3b1a2c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B1A30u;
        goto label_3b1a30;
    }
    ctx->pc = 0x3B1A28u;
    {
        const bool branch_taken_0x3b1a28 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1A28u;
        // 0x3b1a2c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1a28) {
            ctx->pc = 0x3B1A44u;
            goto label_3b1a44;
        }
    }
    ctx->pc = 0x3B1A30u;
label_3b1a30:
    // 0x3b1a30: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3b1a30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3b1a34:
    // 0x3b1a34: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3b1a34u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3b1a38:
    // 0x3b1a38: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3b1a38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3b1a3c:
    // 0x3b1a3c: 0x60f809  jalr        $v1
label_3b1a40:
    if (ctx->pc == 0x3B1A40u) {
        ctx->pc = 0x3B1A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1A3Cu;
        // 0x3b1a40: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B1A44u;
        goto label_3b1a44;
    }
    ctx->pc = 0x3B1A3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B1A44u);
        ctx->pc = 0x3B1A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1A3Cu;
        // 0x3b1a40: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B1A3Cu, 0x3B1A44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B1A44u;
label_3b1a44:
    // 0x3b1a44: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x3b1a44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_3b1a48:
    // 0x3b1a48: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b1a48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b1a4c:
    // 0x3b1a4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b1a4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b1a50:
    // 0x3b1a50: 0x3e00008  jr          $ra
label_3b1a54:
    if (ctx->pc == 0x3B1A54u) {
        ctx->pc = 0x3B1A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1A50u;
        // 0x3b1a54: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B1A58u;
        goto label_fallthrough_0x3b1a50;
    }
    ctx->pc = 0x3B1A50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B1A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1A50u;
        // 0x3b1a54: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B1A50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3b1a50:
    ctx->pc = 0x3B1A58u;
}
