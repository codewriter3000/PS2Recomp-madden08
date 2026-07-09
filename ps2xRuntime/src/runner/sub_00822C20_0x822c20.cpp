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

// Function: sub_00822C20
// Address: 0x822c20 - 0x822c78
void sub_00822C20_0x822c20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00822C20_0x822c20");
#endif

    switch (ctx->pc) {
        case 0x822c20u: goto label_822c20;
        case 0x822c24u: goto label_822c24;
        case 0x822c28u: goto label_822c28;
        case 0x822c2cu: goto label_822c2c;
        case 0x822c30u: goto label_822c30;
        case 0x822c34u: goto label_822c34;
        case 0x822c38u: goto label_822c38;
        case 0x822c3cu: goto label_822c3c;
        case 0x822c40u: goto label_822c40;
        case 0x822c44u: goto label_822c44;
        case 0x822c48u: goto label_822c48;
        case 0x822c4cu: goto label_822c4c;
        case 0x822c50u: goto label_822c50;
        case 0x822c54u: goto label_822c54;
        case 0x822c58u: goto label_822c58;
        case 0x822c5cu: goto label_822c5c;
        case 0x822c60u: goto label_822c60;
        case 0x822c64u: goto label_822c64;
        case 0x822c68u: goto label_822c68;
        case 0x822c6cu: goto label_822c6c;
        case 0x822c70u: goto label_822c70;
        case 0x822c74u: goto label_822c74;
        default: break;
    }

    ctx->pc = 0x822c20u;

label_822c20:
    // 0x822c20: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x822c20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_822c24:
    // 0x822c24: 0x8207df0  j           func_81F7C0
label_822c28:
    if (ctx->pc == 0x822C28u) {
        ctx->pc = 0x822C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x822C24u;
        // 0x822c28: 0x8c44fd04  lw          $a0, -0x2FC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294966532)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x822C2Cu;
        goto label_822c2c;
    }
    ctx->pc = 0x822C24u;
    ctx->pc = 0x822C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x822C24u;
    // 0x822c28: 0x8c44fd04  lw          $a0, -0x2FC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294966532)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7C0u;
    SignalSema_0x81f7c0(rdram, ctx, runtime); return;
    ctx->pc = 0x822C2Cu;
label_822c2c:
    // 0x822c2c: 0x0  nop
    ctx->pc = 0x822c2cu;
    // NOP
label_822c30:
    // 0x822c30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x822c30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_822c34:
    // 0x822c34: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x822c34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_822c38:
    // 0x822c38: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x822c38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_822c3c:
    // 0x822c3c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_822c40:
    if (ctx->pc == 0x822C40u) {
        ctx->pc = 0x822C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x822C3Cu;
        // 0x822c40: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x822C44u;
        goto label_822c44;
    }
    ctx->pc = 0x822C3Cu;
    {
        const bool branch_taken_0x822c3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x822C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x822C3Cu;
        // 0x822c40: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x822c3c) {
            ctx->pc = 0x822C5Cu;
            goto label_822c5c;
        }
    }
    ctx->pc = 0x822C44u;
label_822c44:
    // 0x822c44: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x822c44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_822c48:
    // 0x822c48: 0x380802d  daddu       $s0, $gp, $zero
    ctx->pc = 0x822c48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
label_822c4c:
    // 0x822c4c: 0x8c5c9000  lw          $gp, -0x7000($v0)
    ctx->pc = 0x822c4cu;
    SET_GPR_S32(ctx, 28, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294938624)));
label_822c50:
    // 0x822c50: 0x60f809  jalr        $v1
label_822c54:
    if (ctx->pc == 0x822C54u) {
        ctx->pc = 0x822C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x822C50u;
        // 0x822c54: 0x8ca40004  lw          $a0, 0x4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x822C58u;
        goto label_822c58;
    }
    ctx->pc = 0x822C50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x822C58u);
        ctx->pc = 0x822C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x822C50u;
        // 0x822c54: 0x8ca40004  lw          $a0, 0x4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x822C50u, 0x822C58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x822C58u;
label_822c58:
    // 0x822c58: 0x200e02d  daddu       $gp, $s0, $zero
    ctx->pc = 0x822c58u;
    SET_GPR_U64(ctx, 28, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_822c5c:
    // 0x822c5c: 0xf  sync
    ctx->pc = 0x822c5cu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_822c60:
    // 0x822c60: 0x42000038  ei
    ctx->pc = 0x822c60u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
label_822c64:
    // 0x822c64: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x822c64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_822c68:
    // 0x822c68: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x822c68u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_822c6c:
    // 0x822c6c: 0x3e00008  jr          $ra
label_822c70:
    if (ctx->pc == 0x822C70u) {
        ctx->pc = 0x822C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x822C6Cu;
        // 0x822c70: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x822C74u;
        goto label_822c74;
    }
    ctx->pc = 0x822C6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x822C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x822C6Cu;
        // 0x822c70: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x822C6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x822C74u;
label_822c74:
    // 0x822c74: 0x0  nop
    ctx->pc = 0x822c74u;
    // NOP
}
