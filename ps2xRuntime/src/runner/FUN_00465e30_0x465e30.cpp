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

// Function: FUN_00465e30
// Address: 0x465e30 - 0x465e84
void FUN_00465e30_0x465e30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00465e30_0x465e30");
#endif

    switch (ctx->pc) {
        case 0x465e30u: goto label_465e30;
        case 0x465e34u: goto label_465e34;
        case 0x465e38u: goto label_465e38;
        case 0x465e3cu: goto label_465e3c;
        case 0x465e40u: goto label_465e40;
        case 0x465e44u: goto label_465e44;
        case 0x465e48u: goto label_465e48;
        case 0x465e4cu: goto label_465e4c;
        case 0x465e50u: goto label_465e50;
        case 0x465e54u: goto label_465e54;
        case 0x465e58u: goto label_465e58;
        case 0x465e5cu: goto label_465e5c;
        case 0x465e60u: goto label_465e60;
        case 0x465e64u: goto label_465e64;
        case 0x465e68u: goto label_465e68;
        case 0x465e6cu: goto label_465e6c;
        case 0x465e70u: goto label_465e70;
        case 0x465e74u: goto label_465e74;
        case 0x465e78u: goto label_465e78;
        case 0x465e7cu: goto label_465e7c;
        case 0x465e80u: goto label_465e80;
        default: break;
    }

    ctx->pc = 0x465e30u;

label_465e30:
    // 0x465e30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x465e30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_465e34:
    // 0x465e34: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x465e34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_465e38:
    // 0x465e38: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x465e38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_465e3c:
    // 0x465e3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x465e3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_465e40:
    // 0x465e40: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x465e40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_465e44:
    // 0x465e44: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x465e44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_465e48:
    // 0x465e48: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x465e48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_465e4c:
    // 0x465e4c: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x465e4cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_465e50:
    // 0x465e50: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x465e50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_465e54:
    // 0x465e54: 0x40f809  jalr        $v0
label_465e58:
    if (ctx->pc == 0x465E58u) {
        ctx->pc = 0x465E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465E54u;
        // 0x465e58: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465E5Cu;
        goto label_465e5c;
    }
    ctx->pc = 0x465E54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x465E5Cu);
        ctx->pc = 0x465E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465E54u;
        // 0x465e58: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x465E54u, 0x465E5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x465E5Cu;
label_465e5c:
    // 0x465e5c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_465e60:
    if (ctx->pc == 0x465E60u) {
        ctx->pc = 0x465E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465E5Cu;
        // 0x465e60: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465E64u;
        goto label_465e64;
    }
    ctx->pc = 0x465E5Cu;
    {
        const bool branch_taken_0x465e5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x465E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465E5Cu;
        // 0x465e60: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x465e5c) {
            ctx->pc = 0x465E74u;
            goto label_465e74;
        }
    }
    ctx->pc = 0x465E64u;
label_465e64:
    // 0x465e64: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x465e64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_465e68:
    // 0x465e68: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
label_465e6c:
    if (ctx->pc == 0x465E6Cu) {
        ctx->pc = 0x465E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465E68u;
        // 0x465e6c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465E70u;
        goto label_465e70;
    }
    ctx->pc = 0x465E68u;
    {
        const bool branch_taken_0x465e68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x465E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465E68u;
        // 0x465e6c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x465e68) {
            ctx->pc = 0x465E74u;
            goto label_465e74;
        }
    }
    ctx->pc = 0x465E70u;
label_465e70:
    // 0x465e70: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x465e70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_465e74:
    // 0x465e74: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x465e74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_465e78:
    // 0x465e78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x465e78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_465e7c:
    // 0x465e7c: 0x3e00008  jr          $ra
label_465e80:
    if (ctx->pc == 0x465E80u) {
        ctx->pc = 0x465E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465E7Cu;
        // 0x465e80: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465E84u;
        goto label_fallthrough_0x465e7c;
    }
    ctx->pc = 0x465E7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x465E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465E7Cu;
        // 0x465e80: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x465E7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x465e7c:
    ctx->pc = 0x465E84u;
}
