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

// Function: sub_003C9D30
// Address: 0x3c9d30 - 0x3c9d98
void sub_003C9D30_0x3c9d30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003C9D30_0x3c9d30");
#endif

    switch (ctx->pc) {
        case 0x3c9d30u: goto label_3c9d30;
        case 0x3c9d34u: goto label_3c9d34;
        case 0x3c9d38u: goto label_3c9d38;
        case 0x3c9d3cu: goto label_3c9d3c;
        case 0x3c9d40u: goto label_3c9d40;
        case 0x3c9d44u: goto label_3c9d44;
        case 0x3c9d48u: goto label_3c9d48;
        case 0x3c9d4cu: goto label_3c9d4c;
        case 0x3c9d50u: goto label_3c9d50;
        case 0x3c9d54u: goto label_3c9d54;
        case 0x3c9d58u: goto label_3c9d58;
        case 0x3c9d5cu: goto label_3c9d5c;
        case 0x3c9d60u: goto label_3c9d60;
        case 0x3c9d64u: goto label_3c9d64;
        case 0x3c9d68u: goto label_3c9d68;
        case 0x3c9d6cu: goto label_3c9d6c;
        case 0x3c9d70u: goto label_3c9d70;
        case 0x3c9d74u: goto label_3c9d74;
        case 0x3c9d78u: goto label_3c9d78;
        case 0x3c9d7cu: goto label_3c9d7c;
        case 0x3c9d80u: goto label_3c9d80;
        case 0x3c9d84u: goto label_3c9d84;
        case 0x3c9d88u: goto label_3c9d88;
        case 0x3c9d8cu: goto label_3c9d8c;
        case 0x3c9d90u: goto label_3c9d90;
        case 0x3c9d94u: goto label_3c9d94;
        default: break;
    }

    ctx->pc = 0x3c9d30u;

label_3c9d30:
    // 0x3c9d30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c9d30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3c9d34:
    // 0x3c9d34: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c9d34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3c9d38:
    // 0x3c9d38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c9d38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c9d3c:
    // 0x3c9d3c: 0xc115ad6  jal         func_456B58
label_3c9d40:
    if (ctx->pc == 0x3C9D40u) {
        ctx->pc = 0x3C9D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9D3Cu;
        // 0x3c9d40: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9D44u;
        goto label_3c9d44;
    }
    ctx->pc = 0x3C9D3Cu;
    SET_GPR_U32(ctx, 31, 0x3C9D44u);
    ctx->pc = 0x3C9D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C9D3Cu;
    // 0x3c9d40: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3C9D3Cu, 0x3C9D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C9D44u;
label_3c9d44:
    // 0x3c9d44: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3c9d44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3c9d48:
    // 0x3c9d48: 0x846400a8  lh          $a0, 0xA8($v1)
    ctx->pc = 0x3c9d48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 168)));
label_3c9d4c:
    // 0x3c9d4c: 0x8c6500ac  lw          $a1, 0xAC($v1)
    ctx->pc = 0x3c9d4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
label_3c9d50:
    // 0x3c9d50: 0xa0f809  jalr        $a1
label_3c9d54:
    if (ctx->pc == 0x3C9D54u) {
        ctx->pc = 0x3C9D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9D50u;
        // 0x3c9d54: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9D58u;
        goto label_3c9d58;
    }
    ctx->pc = 0x3C9D50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C9D58u);
        ctx->pc = 0x3C9D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9D50u;
        // 0x3c9d54: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C9D50u, 0x3C9D58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C9D58u;
label_3c9d58:
    // 0x3c9d58: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c9d58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c9d5c:
    // 0x3c9d5c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3c9d5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c9d60:
    // 0x3c9d60: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3c9d60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3c9d64:
    // 0x3c9d64: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x3c9d64u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3c9d68:
    // 0x3c9d68: 0xc0f809  jalr        $a2
label_3c9d6c:
    if (ctx->pc == 0x3C9D6Cu) {
        ctx->pc = 0x3C9D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9D68u;
        // 0x3c9d6c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9D70u;
        goto label_3c9d70;
    }
    ctx->pc = 0x3C9D68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3C9D70u);
        ctx->pc = 0x3C9D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9D68u;
        // 0x3c9d6c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C9D68u, 0x3C9D70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C9D70u;
label_3c9d70:
    // 0x3c9d70: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c9d70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c9d74:
    // 0x3c9d74: 0x8f845a58  lw          $a0, 0x5A58($gp)
    ctx->pc = 0x3c9d74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23128)));
label_3c9d78:
    // 0x3c9d78: 0xc115d5a  jal         func_457568
label_3c9d7c:
    if (ctx->pc == 0x3C9D7Cu) {
        ctx->pc = 0x3C9D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9D78u;
        // 0x3c9d7c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9D80u;
        goto label_3c9d80;
    }
    ctx->pc = 0x3C9D78u;
    SET_GPR_U32(ctx, 31, 0x3C9D80u);
    ctx->pc = 0x3C9D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C9D78u;
    // 0x3c9d7c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C9D78u, 0x3C9D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C9D80u;
label_3c9d80:
    // 0x3c9d80: 0xaf905a58  sw          $s0, 0x5A58($gp)
    ctx->pc = 0x3c9d80u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23128), GPR_U32(ctx, 16));
label_3c9d84:
    // 0x3c9d84: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c9d84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c9d88:
    // 0x3c9d88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c9d88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c9d8c:
    // 0x3c9d8c: 0x3e00008  jr          $ra
label_3c9d90:
    if (ctx->pc == 0x3C9D90u) {
        ctx->pc = 0x3C9D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9D8Cu;
        // 0x3c9d90: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9D94u;
        goto label_3c9d94;
    }
    ctx->pc = 0x3C9D8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C9D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9D8Cu;
        // 0x3c9d90: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C9D8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C9D94u;
label_3c9d94:
    // 0x3c9d94: 0x0  nop
    ctx->pc = 0x3c9d94u;
    // NOP
}
