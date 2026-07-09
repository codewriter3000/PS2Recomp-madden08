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

// Function: FUN_00377e38
// Address: 0x377e38 - 0x377ea8
void FUN_00377e38_0x377e38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00377e38_0x377e38");
#endif

    switch (ctx->pc) {
        case 0x377e38u: goto label_377e38;
        case 0x377e3cu: goto label_377e3c;
        case 0x377e40u: goto label_377e40;
        case 0x377e44u: goto label_377e44;
        case 0x377e48u: goto label_377e48;
        case 0x377e4cu: goto label_377e4c;
        case 0x377e50u: goto label_377e50;
        case 0x377e54u: goto label_377e54;
        case 0x377e58u: goto label_377e58;
        case 0x377e5cu: goto label_377e5c;
        case 0x377e60u: goto label_377e60;
        case 0x377e64u: goto label_377e64;
        case 0x377e68u: goto label_377e68;
        case 0x377e6cu: goto label_377e6c;
        case 0x377e70u: goto label_377e70;
        case 0x377e74u: goto label_377e74;
        case 0x377e78u: goto label_377e78;
        case 0x377e7cu: goto label_377e7c;
        case 0x377e80u: goto label_377e80;
        case 0x377e84u: goto label_377e84;
        case 0x377e88u: goto label_377e88;
        case 0x377e8cu: goto label_377e8c;
        case 0x377e90u: goto label_377e90;
        case 0x377e94u: goto label_377e94;
        case 0x377e98u: goto label_377e98;
        case 0x377e9cu: goto label_377e9c;
        case 0x377ea0u: goto label_377ea0;
        case 0x377ea4u: goto label_377ea4;
        default: break;
    }

    ctx->pc = 0x377e38u;

label_377e38:
    // 0x377e38: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x377e38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_377e3c:
    // 0x377e3c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x377e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_377e40:
    // 0x377e40: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x377e40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_377e44:
    // 0x377e44: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x377e44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_377e48:
    // 0x377e48: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x377e48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_377e4c:
    // 0x377e4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x377e4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_377e50:
    // 0x377e50: 0x8e070028  lw          $a3, 0x28($s0)
    ctx->pc = 0x377e50u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_377e54:
    // 0x377e54: 0x10e20009  beq         $a3, $v0, . + 4 + (0x9 << 2)
label_377e58:
    if (ctx->pc == 0x377E58u) {
        ctx->pc = 0x377E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377E54u;
        // 0x377e58: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x377E5Cu;
        goto label_377e5c;
    }
    ctx->pc = 0x377E54u;
    {
        const bool branch_taken_0x377e54 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x377E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377E54u;
        // 0x377e58: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x377e54) {
            ctx->pc = 0x377E7Cu;
            goto label_377e7c;
        }
    }
    ctx->pc = 0x377E5Cu;
label_377e5c:
    // 0x377e5c: 0x8e08000c  lw          $t0, 0xC($s0)
    ctx->pc = 0x377e5cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_377e60:
    // 0x377e60: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x377e60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_377e64:
    // 0x377e64: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x377e64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_377e68:
    // 0x377e68: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x377e68u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_377e6c:
    // 0x377e6c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x377e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_377e70:
    // 0x377e70: 0x60f809  jalr        $v1
label_377e74:
    if (ctx->pc == 0x377E74u) {
        ctx->pc = 0x377E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377E70u;
        // 0x377e74: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x377E78u;
        goto label_377e78;
    }
    ctx->pc = 0x377E70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x377E78u);
        ctx->pc = 0x377E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377E70u;
        // 0x377e74: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x377E70u, 0x377E78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x377E78u;
label_377e78:
    // 0x377e78: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x377e78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_377e7c:
    // 0x377e7c: 0x8e110010  lw          $s1, 0x10($s0)
    ctx->pc = 0x377e7cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_377e80:
    // 0x377e80: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
label_377e84:
    if (ctx->pc == 0x377E84u) {
        ctx->pc = 0x377E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377E80u;
        // 0x377e84: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x377E88u;
        goto label_377e88;
    }
    ctx->pc = 0x377E80u;
    {
        const bool branch_taken_0x377e80 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x377E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377E80u;
        // 0x377e84: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x377e80) {
            ctx->pc = 0x377E94u;
            goto label_377e94;
        }
    }
    ctx->pc = 0x377E88u;
label_377e88:
    // 0x377e88: 0xc115d3c  jal         func_4574F0
label_377e8c:
    if (ctx->pc == 0x377E8Cu) {
        ctx->pc = 0x377E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377E88u;
        // 0x377e8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x377E90u;
        goto label_377e90;
    }
    ctx->pc = 0x377E88u;
    SET_GPR_U32(ctx, 31, 0x377E90u);
    ctx->pc = 0x377E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x377E88u;
    // 0x377e8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x377E88u, 0x377E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x377E90u;
label_377e90:
    // 0x377e90: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x377e90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_377e94:
    // 0x377e94: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x377e94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_377e98:
    // 0x377e98: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x377e98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_377e9c:
    // 0x377e9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x377e9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_377ea0:
    // 0x377ea0: 0x3e00008  jr          $ra
label_377ea4:
    if (ctx->pc == 0x377EA4u) {
        ctx->pc = 0x377EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377EA0u;
        // 0x377ea4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x377EA8u;
        goto label_fallthrough_0x377ea0;
    }
    ctx->pc = 0x377EA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x377EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377EA0u;
        // 0x377ea4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x377EA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x377ea0:
    ctx->pc = 0x377EA8u;
}
