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

// Function: FUN_00388d30
// Address: 0x388d30 - 0x388d84
void FUN_00388d30_0x388d30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00388d30_0x388d30");
#endif

    switch (ctx->pc) {
        case 0x388d30u: goto label_388d30;
        case 0x388d34u: goto label_388d34;
        case 0x388d38u: goto label_388d38;
        case 0x388d3cu: goto label_388d3c;
        case 0x388d40u: goto label_388d40;
        case 0x388d44u: goto label_388d44;
        case 0x388d48u: goto label_388d48;
        case 0x388d4cu: goto label_388d4c;
        case 0x388d50u: goto label_388d50;
        case 0x388d54u: goto label_388d54;
        case 0x388d58u: goto label_388d58;
        case 0x388d5cu: goto label_388d5c;
        case 0x388d60u: goto label_388d60;
        case 0x388d64u: goto label_388d64;
        case 0x388d68u: goto label_388d68;
        case 0x388d6cu: goto label_388d6c;
        case 0x388d70u: goto label_388d70;
        case 0x388d74u: goto label_388d74;
        case 0x388d78u: goto label_388d78;
        case 0x388d7cu: goto label_388d7c;
        case 0x388d80u: goto label_388d80;
        default: break;
    }

    ctx->pc = 0x388d30u;

label_388d30:
    // 0x388d30: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x388d30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_388d34:
    // 0x388d34: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x388d34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_388d38:
    // 0x388d38: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x388d38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_388d3c:
    // 0x388d3c: 0x3c100018  lui         $s0, 0x18
    ctx->pc = 0x388d3cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)24 << 16));
label_388d40:
    // 0x388d40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x388d40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_388d44:
    // 0x388d44: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x388d44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_388d48:
    // 0x388d48: 0x26100998  addiu       $s0, $s0, 0x998
    ctx->pc = 0x388d48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2456));
label_388d4c:
    // 0x388d4c: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x388d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_388d50:
    // 0x388d50: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x388d50u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_388d54:
    // 0x388d54: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x388d54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_388d58:
    // 0x388d58: 0x40f809  jalr        $v0
label_388d5c:
    if (ctx->pc == 0x388D5Cu) {
        ctx->pc = 0x388D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388D58u;
        // 0x388d5c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388D60u;
        goto label_388d60;
    }
    ctx->pc = 0x388D58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x388D60u);
        ctx->pc = 0x388D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388D58u;
        // 0x388d5c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388D58u, 0x388D60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x388D60u;
label_388d60:
    // 0x388d60: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x388d60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_388d64:
    // 0x388d64: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x388d64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_388d68:
    // 0x388d68: 0xc0e3cea  jal         func_38F3A8
label_388d6c:
    if (ctx->pc == 0x388D6Cu) {
        ctx->pc = 0x388D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388D68u;
        // 0x388d6c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388D70u;
        goto label_388d70;
    }
    ctx->pc = 0x388D68u;
    SET_GPR_U32(ctx, 31, 0x388D70u);
    ctx->pc = 0x388D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388D68u;
    // 0x388d6c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x388D68u, 0x388D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388D70u;
label_388d70:
    // 0x388d70: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x388d70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_388d74:
    // 0x388d74: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x388d74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_388d78:
    // 0x388d78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x388d78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_388d7c:
    // 0x388d7c: 0x3e00008  jr          $ra
label_388d80:
    if (ctx->pc == 0x388D80u) {
        ctx->pc = 0x388D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388D7Cu;
        // 0x388d80: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388D84u;
        goto label_fallthrough_0x388d7c;
    }
    ctx->pc = 0x388D7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x388D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388D7Cu;
        // 0x388d80: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388D7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x388d7c:
    ctx->pc = 0x388D84u;
}
