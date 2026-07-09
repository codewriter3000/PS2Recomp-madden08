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

// Function: FUN_00445d30
// Address: 0x445d30 - 0x445d80
void FUN_00445d30_0x445d30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00445d30_0x445d30");
#endif

    switch (ctx->pc) {
        case 0x445d30u: goto label_445d30;
        case 0x445d34u: goto label_445d34;
        case 0x445d38u: goto label_445d38;
        case 0x445d3cu: goto label_445d3c;
        case 0x445d40u: goto label_445d40;
        case 0x445d44u: goto label_445d44;
        case 0x445d48u: goto label_445d48;
        case 0x445d4cu: goto label_445d4c;
        case 0x445d50u: goto label_445d50;
        case 0x445d54u: goto label_445d54;
        case 0x445d58u: goto label_445d58;
        case 0x445d5cu: goto label_445d5c;
        case 0x445d60u: goto label_445d60;
        case 0x445d64u: goto label_445d64;
        case 0x445d68u: goto label_445d68;
        case 0x445d6cu: goto label_445d6c;
        case 0x445d70u: goto label_445d70;
        case 0x445d74u: goto label_445d74;
        case 0x445d78u: goto label_445d78;
        case 0x445d7cu: goto label_445d7c;
        default: break;
    }

    ctx->pc = 0x445d30u;

label_445d30:
    // 0x445d30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x445d30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_445d34:
    // 0x445d34: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x445d34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_445d38:
    // 0x445d38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x445d38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_445d3c:
    // 0x445d3c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x445d3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_445d40:
    // 0x445d40: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x445d40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_445d44:
    // 0x445d44: 0x50a0000b  beql        $a1, $zero, . + 4 + (0xB << 2)
label_445d48:
    if (ctx->pc == 0x445D48u) {
        ctx->pc = 0x445D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445D44u;
        // 0x445d48: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445D4Cu;
        goto label_445d4c;
    }
    ctx->pc = 0x445D44u;
    {
        const bool branch_taken_0x445d44 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x445d44) {
            ctx->pc = 0x445D48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x445D44u;
            // 0x445d48: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x445D74u;
            goto label_445d74;
        }
    }
    ctx->pc = 0x445D4Cu;
label_445d4c:
    // 0x445d4c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x445d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_445d50:
    // 0x445d50: 0x84440058  lh          $a0, 0x58($v0)
    ctx->pc = 0x445d50u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 88)));
label_445d54:
    // 0x445d54: 0x8c43005c  lw          $v1, 0x5C($v0)
    ctx->pc = 0x445d54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
label_445d58:
    // 0x445d58: 0x60f809  jalr        $v1
label_445d5c:
    if (ctx->pc == 0x445D5Cu) {
        ctx->pc = 0x445D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445D58u;
        // 0x445d5c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445D60u;
        goto label_445d60;
    }
    ctx->pc = 0x445D58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x445D60u);
        ctx->pc = 0x445D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445D58u;
        // 0x445d5c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445D58u, 0x445D60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445D60u;
label_445d60:
    // 0x445d60: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x445d60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_445d64:
    // 0x445d64: 0xc115d5a  jal         func_457568
label_445d68:
    if (ctx->pc == 0x445D68u) {
        ctx->pc = 0x445D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445D64u;
        // 0x445d68: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445D6Cu;
        goto label_445d6c;
    }
    ctx->pc = 0x445D64u;
    SET_GPR_U32(ctx, 31, 0x445D6Cu);
    ctx->pc = 0x445D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x445D64u;
    // 0x445d68: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x445D64u, 0x445D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x445D6Cu;
label_445d6c:
    // 0x445d6c: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x445d6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_445d70:
    // 0x445d70: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x445d70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_445d74:
    // 0x445d74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x445d74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_445d78:
    // 0x445d78: 0x3e00008  jr          $ra
label_445d7c:
    if (ctx->pc == 0x445D7Cu) {
        ctx->pc = 0x445D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445D78u;
        // 0x445d7c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445D80u;
        goto label_fallthrough_0x445d78;
    }
    ctx->pc = 0x445D78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x445D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445D78u;
        // 0x445d7c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445D78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x445d78:
    ctx->pc = 0x445D80u;
}
