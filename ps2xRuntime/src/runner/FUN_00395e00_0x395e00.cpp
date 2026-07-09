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

// Function: FUN_00395e00
// Address: 0x395e00 - 0x395ea0
void FUN_00395e00_0x395e00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00395e00_0x395e00");
#endif

    switch (ctx->pc) {
        case 0x395e00u: goto label_395e00;
        case 0x395e04u: goto label_395e04;
        case 0x395e08u: goto label_395e08;
        case 0x395e0cu: goto label_395e0c;
        case 0x395e10u: goto label_395e10;
        case 0x395e14u: goto label_395e14;
        case 0x395e18u: goto label_395e18;
        case 0x395e1cu: goto label_395e1c;
        case 0x395e20u: goto label_395e20;
        case 0x395e24u: goto label_395e24;
        case 0x395e28u: goto label_395e28;
        case 0x395e2cu: goto label_395e2c;
        case 0x395e30u: goto label_395e30;
        case 0x395e34u: goto label_395e34;
        case 0x395e38u: goto label_395e38;
        case 0x395e3cu: goto label_395e3c;
        case 0x395e40u: goto label_395e40;
        case 0x395e44u: goto label_395e44;
        case 0x395e48u: goto label_395e48;
        case 0x395e4cu: goto label_395e4c;
        case 0x395e50u: goto label_395e50;
        case 0x395e54u: goto label_395e54;
        case 0x395e58u: goto label_395e58;
        case 0x395e5cu: goto label_395e5c;
        case 0x395e60u: goto label_395e60;
        case 0x395e64u: goto label_395e64;
        case 0x395e68u: goto label_395e68;
        case 0x395e6cu: goto label_395e6c;
        case 0x395e70u: goto label_395e70;
        case 0x395e74u: goto label_395e74;
        case 0x395e78u: goto label_395e78;
        case 0x395e7cu: goto label_395e7c;
        case 0x395e80u: goto label_395e80;
        case 0x395e84u: goto label_395e84;
        case 0x395e88u: goto label_395e88;
        case 0x395e8cu: goto label_395e8c;
        case 0x395e90u: goto label_395e90;
        case 0x395e94u: goto label_395e94;
        case 0x395e98u: goto label_395e98;
        case 0x395e9cu: goto label_395e9c;
        default: break;
    }

    ctx->pc = 0x395e00u;

label_395e00:
    // 0x395e00: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x395e00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_395e04:
    // 0x395e04: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x395e04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_395e08:
    // 0x395e08: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x395e08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_395e0c:
    // 0x395e0c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x395e0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_395e10:
    // 0x395e10: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x395e10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_395e14:
    // 0x395e14: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x395e14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_395e18:
    // 0x395e18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x395e18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_395e1c:
    // 0x395e1c: 0xc0df54c  jal         func_37D530
label_395e20:
    if (ctx->pc == 0x395E20u) {
        ctx->pc = 0x395E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395E1Cu;
        // 0x395e20: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395E24u;
        goto label_395e24;
    }
    ctx->pc = 0x395E1Cu;
    SET_GPR_U32(ctx, 31, 0x395E24u);
    ctx->pc = 0x395E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x395E1Cu;
    // 0x395e20: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x395E1Cu, 0x395E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x395E24u;
label_395e24:
    // 0x395e24: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x395e24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_395e28:
    // 0x395e28: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x395e28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_395e2c:
    // 0x395e2c: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x395e2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_395e30:
    // 0x395e30: 0xa0f809  jalr        $a1
label_395e34:
    if (ctx->pc == 0x395E34u) {
        ctx->pc = 0x395E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395E30u;
        // 0x395e34: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395E38u;
        goto label_395e38;
    }
    ctx->pc = 0x395E30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x395E38u);
        ctx->pc = 0x395E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395E30u;
        // 0x395e34: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395E30u, 0x395E38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x395E38u;
label_395e38:
    // 0x395e38: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x395e38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_395e3c:
    // 0x395e3c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x395e3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_395e40:
    // 0x395e40: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x395e40u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_395e44:
    // 0x395e44: 0x8c66004c  lw          $a2, 0x4C($v1)
    ctx->pc = 0x395e44u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_395e48:
    // 0x395e48: 0xc0f809  jalr        $a2
label_395e4c:
    if (ctx->pc == 0x395E4Cu) {
        ctx->pc = 0x395E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395E48u;
        // 0x395e4c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395E50u;
        goto label_395e50;
    }
    ctx->pc = 0x395E48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x395E50u);
        ctx->pc = 0x395E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395E48u;
        // 0x395e4c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395E48u, 0x395E50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x395E50u;
label_395e50:
    // 0x395e50: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_395e54:
    if (ctx->pc == 0x395E54u) {
        ctx->pc = 0x395E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395E50u;
        // 0x395e54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395E58u;
        goto label_395e58;
    }
    ctx->pc = 0x395E50u;
    {
        const bool branch_taken_0x395e50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x395E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395E50u;
        // 0x395e54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x395e50) {
            ctx->pc = 0x395E7Cu;
            goto label_395e7c;
        }
    }
    ctx->pc = 0x395E58u;
label_395e58:
    // 0x395e58: 0x8c450010  lw          $a1, 0x10($v0)
    ctx->pc = 0x395e58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_395e5c:
    // 0x395e5c: 0x14a00003  bnez        $a1, . + 4 + (0x3 << 2)
label_395e60:
    if (ctx->pc == 0x395E60u) {
        ctx->pc = 0x395E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395E5Cu;
        // 0x395e60: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395E64u;
        goto label_395e64;
    }
    ctx->pc = 0x395E5Cu;
    {
        const bool branch_taken_0x395e5c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x395E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395E5Cu;
        // 0x395e60: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x395e5c) {
            ctx->pc = 0x395E6Cu;
            goto label_395e6c;
        }
    }
    ctx->pc = 0x395E64u;
label_395e64:
    // 0x395e64: 0x24450708  addiu       $a1, $v0, 0x708
    ctx->pc = 0x395e64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1800));
label_395e68:
    // 0x395e68: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x395e68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_395e6c:
    // 0x395e6c: 0xc117104  jal         func_45C410
label_395e70:
    if (ctx->pc == 0x395E70u) {
        ctx->pc = 0x395E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395E6Cu;
        // 0x395e70: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395E74u;
        goto label_395e74;
    }
    ctx->pc = 0x395E6Cu;
    SET_GPR_U32(ctx, 31, 0x395E74u);
    ctx->pc = 0x395E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x395E6Cu;
    // 0x395e70: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x395E6Cu, 0x395E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x395E74u;
label_395e74:
    // 0x395e74: 0x10000005  b           . + 4 + (0x5 << 2)
label_395e78:
    if (ctx->pc == 0x395E78u) {
        ctx->pc = 0x395E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395E74u;
        // 0x395e78: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395E7Cu;
        goto label_395e7c;
    }
    ctx->pc = 0x395E74u;
    {
        const bool branch_taken_0x395e74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x395E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395E74u;
        // 0x395e78: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x395e74) {
            ctx->pc = 0x395E8Cu;
            goto label_395e8c;
        }
    }
    ctx->pc = 0x395E7Cu;
label_395e7c:
    // 0x395e7c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x395e7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_395e80:
    // 0x395e80: 0xc117104  jal         func_45C410
label_395e84:
    if (ctx->pc == 0x395E84u) {
        ctx->pc = 0x395E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395E80u;
        // 0x395e84: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395E88u;
        goto label_395e88;
    }
    ctx->pc = 0x395E80u;
    SET_GPR_U32(ctx, 31, 0x395E88u);
    ctx->pc = 0x395E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x395E80u;
    // 0x395e84: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x395E80u, 0x395E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x395E88u;
label_395e88:
    // 0x395e88: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x395e88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_395e8c:
    // 0x395e8c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x395e8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_395e90:
    // 0x395e90: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x395e90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_395e94:
    // 0x395e94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x395e94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_395e98:
    // 0x395e98: 0x3e00008  jr          $ra
label_395e9c:
    if (ctx->pc == 0x395E9Cu) {
        ctx->pc = 0x395E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395E98u;
        // 0x395e9c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395EA0u;
        goto label_fallthrough_0x395e98;
    }
    ctx->pc = 0x395E98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x395E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395E98u;
        // 0x395e9c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395E98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x395e98:
    ctx->pc = 0x395EA0u;
}
