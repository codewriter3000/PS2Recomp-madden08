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

// Function: FUN_00362e10
// Address: 0x362e10 - 0x362e7c
void FUN_00362e10_0x362e10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00362e10_0x362e10");
#endif

    switch (ctx->pc) {
        case 0x362e10u: goto label_362e10;
        case 0x362e14u: goto label_362e14;
        case 0x362e18u: goto label_362e18;
        case 0x362e1cu: goto label_362e1c;
        case 0x362e20u: goto label_362e20;
        case 0x362e24u: goto label_362e24;
        case 0x362e28u: goto label_362e28;
        case 0x362e2cu: goto label_362e2c;
        case 0x362e30u: goto label_362e30;
        case 0x362e34u: goto label_362e34;
        case 0x362e38u: goto label_362e38;
        case 0x362e3cu: goto label_362e3c;
        case 0x362e40u: goto label_362e40;
        case 0x362e44u: goto label_362e44;
        case 0x362e48u: goto label_362e48;
        case 0x362e4cu: goto label_362e4c;
        case 0x362e50u: goto label_362e50;
        case 0x362e54u: goto label_362e54;
        case 0x362e58u: goto label_362e58;
        case 0x362e5cu: goto label_362e5c;
        case 0x362e60u: goto label_362e60;
        case 0x362e64u: goto label_362e64;
        case 0x362e68u: goto label_362e68;
        case 0x362e6cu: goto label_362e6c;
        case 0x362e70u: goto label_362e70;
        case 0x362e74u: goto label_362e74;
        case 0x362e78u: goto label_362e78;
        default: break;
    }

    ctx->pc = 0x362e10u;

label_362e10:
    // 0x362e10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x362e10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_362e14:
    // 0x362e14: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x362e14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_362e18:
    // 0x362e18: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x362e18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_362e1c:
    // 0x362e1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x362e1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_362e20:
    // 0x362e20: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x362e20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_362e24:
    // 0x362e24: 0x8e070010  lw          $a3, 0x10($s0)
    ctx->pc = 0x362e24u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_362e28:
    // 0x362e28: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x362e28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_362e2c:
    // 0x362e2c: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x362e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_362e30:
    // 0x362e30: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x362e30u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_362e34:
    // 0x362e34: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x362e34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_362e38:
    // 0x362e38: 0x60f809  jalr        $v1
label_362e3c:
    if (ctx->pc == 0x362E3Cu) {
        ctx->pc = 0x362E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362E38u;
        // 0x362e3c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362E40u;
        goto label_362e40;
    }
    ctx->pc = 0x362E38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x362E40u);
        ctx->pc = 0x362E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362E38u;
        // 0x362e3c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x362E38u, 0x362E40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x362E40u;
label_362e40:
    // 0x362e40: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x362e40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_362e44:
    // 0x362e44: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x362e44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_362e48:
    // 0x362e48: 0xc115d5a  jal         func_457568
label_362e4c:
    if (ctx->pc == 0x362E4Cu) {
        ctx->pc = 0x362E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362E48u;
        // 0x362e4c: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362E50u;
        goto label_362e50;
    }
    ctx->pc = 0x362E48u;
    SET_GPR_U32(ctx, 31, 0x362E50u);
    ctx->pc = 0x362E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x362E48u;
    // 0x362e4c: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x362E48u, 0x362E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362E50u;
label_362e50:
    // 0x362e50: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x362e50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_362e54:
    // 0x362e54: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x362e54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_362e58:
    // 0x362e58: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x362e58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_362e5c:
    // 0x362e5c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x362e5cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_362e60:
    // 0x362e60: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x362e60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_362e64:
    // 0x362e64: 0x60f809  jalr        $v1
label_362e68:
    if (ctx->pc == 0x362E68u) {
        ctx->pc = 0x362E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362E64u;
        // 0x362e68: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362E6Cu;
        goto label_362e6c;
    }
    ctx->pc = 0x362E64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x362E6Cu);
        ctx->pc = 0x362E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362E64u;
        // 0x362e68: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x362E64u, 0x362E6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x362E6Cu;
label_362e6c:
    // 0x362e6c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x362e6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_362e70:
    // 0x362e70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x362e70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_362e74:
    // 0x362e74: 0x3e00008  jr          $ra
label_362e78:
    if (ctx->pc == 0x362E78u) {
        ctx->pc = 0x362E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362E74u;
        // 0x362e78: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362E7Cu;
        goto label_fallthrough_0x362e74;
    }
    ctx->pc = 0x362E74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x362E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362E74u;
        // 0x362e78: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x362E74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x362e74:
    ctx->pc = 0x362E7Cu;
}
