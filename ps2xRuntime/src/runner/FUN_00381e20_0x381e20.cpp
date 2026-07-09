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

// Function: FUN_00381e20
// Address: 0x381e20 - 0x381e94
void FUN_00381e20_0x381e20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00381e20_0x381e20");
#endif

    switch (ctx->pc) {
        case 0x381e20u: goto label_381e20;
        case 0x381e24u: goto label_381e24;
        case 0x381e28u: goto label_381e28;
        case 0x381e2cu: goto label_381e2c;
        case 0x381e30u: goto label_381e30;
        case 0x381e34u: goto label_381e34;
        case 0x381e38u: goto label_381e38;
        case 0x381e3cu: goto label_381e3c;
        case 0x381e40u: goto label_381e40;
        case 0x381e44u: goto label_381e44;
        case 0x381e48u: goto label_381e48;
        case 0x381e4cu: goto label_381e4c;
        case 0x381e50u: goto label_381e50;
        case 0x381e54u: goto label_381e54;
        case 0x381e58u: goto label_381e58;
        case 0x381e5cu: goto label_381e5c;
        case 0x381e60u: goto label_381e60;
        case 0x381e64u: goto label_381e64;
        case 0x381e68u: goto label_381e68;
        case 0x381e6cu: goto label_381e6c;
        case 0x381e70u: goto label_381e70;
        case 0x381e74u: goto label_381e74;
        case 0x381e78u: goto label_381e78;
        case 0x381e7cu: goto label_381e7c;
        case 0x381e80u: goto label_381e80;
        case 0x381e84u: goto label_381e84;
        case 0x381e88u: goto label_381e88;
        case 0x381e8cu: goto label_381e8c;
        case 0x381e90u: goto label_381e90;
        default: break;
    }

    ctx->pc = 0x381e20u;

label_381e20:
    // 0x381e20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x381e20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_381e24:
    // 0x381e24: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x381e24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_381e28:
    // 0x381e28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x381e28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_381e2c:
    // 0x381e2c: 0x2442ee50  addiu       $v0, $v0, -0x11B0
    ctx->pc = 0x381e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962768));
label_381e30:
    // 0x381e30: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x381e30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_381e34:
    // 0x381e34: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x381e34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_381e38:
    // 0x381e38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x381e38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_381e3c:
    // 0x381e3c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x381e3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_381e40:
    // 0x381e40: 0xc117170  jal         func_45C5C0
label_381e44:
    if (ctx->pc == 0x381E44u) {
        ctx->pc = 0x381E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381E40u;
        // 0x381e44: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381E48u;
        goto label_381e48;
    }
    ctx->pc = 0x381E40u;
    SET_GPR_U32(ctx, 31, 0x381E48u);
    ctx->pc = 0x381E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381E40u;
    // 0x381e44: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x381E40u, 0x381E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381E48u;
label_381e48:
    // 0x381e48: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x381e48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_381e4c:
    // 0x381e4c: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x381e4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_381e50:
    // 0x381e50: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x381e50u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_381e54:
    // 0x381e54: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x381e54u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_381e58:
    // 0x381e58: 0xc0f809  jalr        $a2
label_381e5c:
    if (ctx->pc == 0x381E5Cu) {
        ctx->pc = 0x381E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381E58u;
        // 0x381e5c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381E60u;
        goto label_381e60;
    }
    ctx->pc = 0x381E58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x381E60u);
        ctx->pc = 0x381E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381E58u;
        // 0x381e5c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x381E58u, 0x381E60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x381E60u;
label_381e60:
    // 0x381e60: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x381e60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_381e64:
    // 0x381e64: 0xc115cda  jal         func_457368
label_381e68:
    if (ctx->pc == 0x381E68u) {
        ctx->pc = 0x381E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381E64u;
        // 0x381e68: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381E6Cu;
        goto label_381e6c;
    }
    ctx->pc = 0x381E64u;
    SET_GPR_U32(ctx, 31, 0x381E6Cu);
    ctx->pc = 0x381E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381E64u;
    // 0x381e68: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x381E64u, 0x381E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381E6Cu;
label_381e6c:
    // 0x381e6c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x381e6cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_381e70:
    // 0x381e70: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_381e74:
    if (ctx->pc == 0x381E74u) {
        ctx->pc = 0x381E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381E70u;
        // 0x381e74: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381E78u;
        goto label_381e78;
    }
    ctx->pc = 0x381E70u;
    {
        const bool branch_taken_0x381e70 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x381E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381E70u;
        // 0x381e74: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x381e70) {
            ctx->pc = 0x381E84u;
            goto label_381e84;
        }
    }
    ctx->pc = 0x381E78u;
label_381e78:
    // 0x381e78: 0xc115cfa  jal         func_4573E8
label_381e7c:
    if (ctx->pc == 0x381E7Cu) {
        ctx->pc = 0x381E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381E78u;
        // 0x381e7c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381E80u;
        goto label_381e80;
    }
    ctx->pc = 0x381E78u;
    SET_GPR_U32(ctx, 31, 0x381E80u);
    ctx->pc = 0x381E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381E78u;
    // 0x381e7c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x381E78u, 0x381E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381E80u;
label_381e80:
    // 0x381e80: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x381e80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_381e84:
    // 0x381e84: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x381e84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_381e88:
    // 0x381e88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x381e88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_381e8c:
    // 0x381e8c: 0x3e00008  jr          $ra
label_381e90:
    if (ctx->pc == 0x381E90u) {
        ctx->pc = 0x381E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381E8Cu;
        // 0x381e90: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381E94u;
        goto label_fallthrough_0x381e8c;
    }
    ctx->pc = 0x381E8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x381E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381E8Cu;
        // 0x381e90: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x381E8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x381e8c:
    ctx->pc = 0x381E94u;
}
