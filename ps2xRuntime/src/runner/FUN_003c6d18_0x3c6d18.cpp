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

// Function: FUN_003c6d18
// Address: 0x3c6d18 - 0x3c6d78
void FUN_003c6d18_0x3c6d18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c6d18_0x3c6d18");
#endif

    switch (ctx->pc) {
        case 0x3c6d18u: goto label_3c6d18;
        case 0x3c6d1cu: goto label_3c6d1c;
        case 0x3c6d20u: goto label_3c6d20;
        case 0x3c6d24u: goto label_3c6d24;
        case 0x3c6d28u: goto label_3c6d28;
        case 0x3c6d2cu: goto label_3c6d2c;
        case 0x3c6d30u: goto label_3c6d30;
        case 0x3c6d34u: goto label_3c6d34;
        case 0x3c6d38u: goto label_3c6d38;
        case 0x3c6d3cu: goto label_3c6d3c;
        case 0x3c6d40u: goto label_3c6d40;
        case 0x3c6d44u: goto label_3c6d44;
        case 0x3c6d48u: goto label_3c6d48;
        case 0x3c6d4cu: goto label_3c6d4c;
        case 0x3c6d50u: goto label_3c6d50;
        case 0x3c6d54u: goto label_3c6d54;
        case 0x3c6d58u: goto label_3c6d58;
        case 0x3c6d5cu: goto label_3c6d5c;
        case 0x3c6d60u: goto label_3c6d60;
        case 0x3c6d64u: goto label_3c6d64;
        case 0x3c6d68u: goto label_3c6d68;
        case 0x3c6d6cu: goto label_3c6d6c;
        case 0x3c6d70u: goto label_3c6d70;
        case 0x3c6d74u: goto label_3c6d74;
        default: break;
    }

    ctx->pc = 0x3c6d18u;

label_3c6d18:
    // 0x3c6d18: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c6d18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3c6d1c:
    // 0x3c6d1c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c6d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3c6d20:
    // 0x3c6d20: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c6d20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3c6d24:
    // 0x3c6d24: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_3c6d28:
    if (ctx->pc == 0x3C6D28u) {
        ctx->pc = 0x3C6D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6D24u;
        // 0x3c6d28: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6D2Cu;
        goto label_3c6d2c;
    }
    ctx->pc = 0x3C6D24u;
    {
        const bool branch_taken_0x3c6d24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6D24u;
        // 0x3c6d28: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6d24) {
            ctx->pc = 0x3C6D60u;
            goto label_3c6d60;
        }
    }
    ctx->pc = 0x3C6D2Cu;
label_3c6d2c:
    // 0x3c6d2c: 0x8f904c48  lw          $s0, 0x4C48($gp)
    ctx->pc = 0x3c6d2cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19528)));
label_3c6d30:
    // 0x3c6d30: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x3c6d30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3c6d34:
    // 0x3c6d34: 0xc0e3d18  jal         func_38F460
label_3c6d38:
    if (ctx->pc == 0x3C6D38u) {
        ctx->pc = 0x3C6D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6D34u;
        // 0x3c6d38: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6D3Cu;
        goto label_3c6d3c;
    }
    ctx->pc = 0x3C6D34u;
    SET_GPR_U32(ctx, 31, 0x3C6D3Cu);
    ctx->pc = 0x3C6D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6D34u;
    // 0x3c6d38: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x3C6D34u, 0x3C6D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6D3Cu;
label_3c6d3c:
    // 0x3c6d3c: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x3c6d3cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3c6d40:
    // 0x3c6d40: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3c6d44:
    if (ctx->pc == 0x3C6D44u) {
        ctx->pc = 0x3C6D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6D40u;
        // 0x3c6d44: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6D48u;
        goto label_3c6d48;
    }
    ctx->pc = 0x3C6D40u;
    {
        const bool branch_taken_0x3c6d40 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6D40u;
        // 0x3c6d44: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6d40) {
            ctx->pc = 0x3C6D5Cu;
            goto label_3c6d5c;
        }
    }
    ctx->pc = 0x3C6D48u;
label_3c6d48:
    // 0x3c6d48: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3c6d48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3c6d4c:
    // 0x3c6d4c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3c6d4cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3c6d50:
    // 0x3c6d50: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3c6d50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3c6d54:
    // 0x3c6d54: 0x60f809  jalr        $v1
label_3c6d58:
    if (ctx->pc == 0x3C6D58u) {
        ctx->pc = 0x3C6D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6D54u;
        // 0x3c6d58: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6D5Cu;
        goto label_3c6d5c;
    }
    ctx->pc = 0x3C6D54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C6D5Cu);
        ctx->pc = 0x3C6D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6D54u;
        // 0x3c6d58: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C6D54u, 0x3C6D5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C6D5Cu;
label_3c6d5c:
    // 0x3c6d5c: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x3c6d5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_3c6d60:
    // 0x3c6d60: 0xc0e94f0  jal         func_3A53C0
label_3c6d64:
    if (ctx->pc == 0x3C6D64u) {
        ctx->pc = 0x3C6D68u;
        goto label_3c6d68;
    }
    ctx->pc = 0x3C6D60u;
    SET_GPR_U32(ctx, 31, 0x3C6D68u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C6D60u, 0x3C6D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6D68u;
label_3c6d68:
    // 0x3c6d68: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c6d68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c6d6c:
    // 0x3c6d6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c6d6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c6d70:
    // 0x3c6d70: 0x3e00008  jr          $ra
label_3c6d74:
    if (ctx->pc == 0x3C6D74u) {
        ctx->pc = 0x3C6D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6D70u;
        // 0x3c6d74: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6D78u;
        goto label_fallthrough_0x3c6d70;
    }
    ctx->pc = 0x3C6D70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C6D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6D70u;
        // 0x3c6d74: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C6D70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3c6d70:
    ctx->pc = 0x3C6D78u;
}
