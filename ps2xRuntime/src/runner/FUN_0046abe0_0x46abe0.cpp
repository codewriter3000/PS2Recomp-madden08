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

// Function: FUN_0046abe0
// Address: 0x46abe0 - 0x46ac78
void FUN_0046abe0_0x46abe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0046abe0_0x46abe0");
#endif

    switch (ctx->pc) {
        case 0x46abe0u: goto label_46abe0;
        case 0x46abe4u: goto label_46abe4;
        case 0x46abe8u: goto label_46abe8;
        case 0x46abecu: goto label_46abec;
        case 0x46abf0u: goto label_46abf0;
        case 0x46abf4u: goto label_46abf4;
        case 0x46abf8u: goto label_46abf8;
        case 0x46abfcu: goto label_46abfc;
        case 0x46ac00u: goto label_46ac00;
        case 0x46ac04u: goto label_46ac04;
        case 0x46ac08u: goto label_46ac08;
        case 0x46ac0cu: goto label_46ac0c;
        case 0x46ac10u: goto label_46ac10;
        case 0x46ac14u: goto label_46ac14;
        case 0x46ac18u: goto label_46ac18;
        case 0x46ac1cu: goto label_46ac1c;
        case 0x46ac20u: goto label_46ac20;
        case 0x46ac24u: goto label_46ac24;
        case 0x46ac28u: goto label_46ac28;
        case 0x46ac2cu: goto label_46ac2c;
        case 0x46ac30u: goto label_46ac30;
        case 0x46ac34u: goto label_46ac34;
        case 0x46ac38u: goto label_46ac38;
        case 0x46ac3cu: goto label_46ac3c;
        case 0x46ac40u: goto label_46ac40;
        case 0x46ac44u: goto label_46ac44;
        case 0x46ac48u: goto label_46ac48;
        case 0x46ac4cu: goto label_46ac4c;
        case 0x46ac50u: goto label_46ac50;
        case 0x46ac54u: goto label_46ac54;
        case 0x46ac58u: goto label_46ac58;
        case 0x46ac5cu: goto label_46ac5c;
        case 0x46ac60u: goto label_46ac60;
        case 0x46ac64u: goto label_46ac64;
        case 0x46ac68u: goto label_46ac68;
        case 0x46ac6cu: goto label_46ac6c;
        case 0x46ac70u: goto label_46ac70;
        case 0x46ac74u: goto label_46ac74;
        default: break;
    }

    ctx->pc = 0x46abe0u;

label_46abe0:
    // 0x46abe0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x46abe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_46abe4:
    // 0x46abe4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x46abe4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_46abe8:
    // 0x46abe8: 0x8c422680  lw          $v0, 0x2680($v0)
    ctx->pc = 0x46abe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 9856)));
label_46abec:
    // 0x46abec: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x46abecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_46abf0:
    // 0x46abf0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x46abf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_46abf4:
    // 0x46abf4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46abf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_46abf8:
    // 0x46abf8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_46abfc:
    if (ctx->pc == 0x46ABFCu) {
        ctx->pc = 0x46ABFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46ABF8u;
        // 0x46abfc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46AC00u;
        goto label_46ac00;
    }
    ctx->pc = 0x46ABF8u;
    {
        const bool branch_taken_0x46abf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x46ABFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46ABF8u;
        // 0x46abfc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46abf8) {
            ctx->pc = 0x46AC0Cu;
            goto label_46ac0c;
        }
    }
    ctx->pc = 0x46AC00u;
label_46ac00:
    // 0x46ac00: 0x40f809  jalr        $v0
label_46ac04:
    if (ctx->pc == 0x46AC04u) {
        ctx->pc = 0x46AC08u;
        goto label_46ac08;
    }
    ctx->pc = 0x46AC00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x46AC08u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46AC00u, 0x46AC08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x46AC08u;
label_46ac08:
    // 0x46ac08: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x46ac08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_46ac0c:
    // 0x46ac0c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x46ac0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_46ac10:
    // 0x46ac10: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x46ac10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294944012)));
label_46ac14:
    // 0x46ac14: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_46ac18:
    if (ctx->pc == 0x46AC18u) {
        ctx->pc = 0x46AC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46AC14u;
        // 0x46ac18: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46AC1Cu;
        goto label_46ac1c;
    }
    ctx->pc = 0x46AC14u;
    {
        const bool branch_taken_0x46ac14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x46AC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46AC14u;
        // 0x46ac18: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46ac14) {
            ctx->pc = 0x46AC28u;
            goto label_46ac28;
        }
    }
    ctx->pc = 0x46AC1Cu;
label_46ac1c:
    // 0x46ac1c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x46ac1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_46ac20:
    // 0x46ac20: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x46ac20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
label_46ac24:
    // 0x46ac24: 0x2c430002  sltiu       $v1, $v0, 0x2
    ctx->pc = 0x46ac24u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_46ac28:
    // 0x46ac28: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
label_46ac2c:
    if (ctx->pc == 0x46AC2Cu) {
        ctx->pc = 0x46AC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46AC28u;
        // 0x46ac2c: 0x8f8419bc  lw          $a0, 0x19BC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6588)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46AC30u;
        goto label_46ac30;
    }
    ctx->pc = 0x46AC28u;
    {
        const bool branch_taken_0x46ac28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x46AC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46AC28u;
        // 0x46ac2c: 0x8f8419bc  lw          $a0, 0x19BC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6588)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46ac28) {
            ctx->pc = 0x46AC60u;
            goto label_46ac60;
        }
    }
    ctx->pc = 0x46AC30u;
label_46ac30:
    // 0x46ac30: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x46ac30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_46ac34:
    // 0x46ac34: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x46ac34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
label_46ac38:
    // 0x46ac38: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_46ac3c:
    if (ctx->pc == 0x46AC3Cu) {
        ctx->pc = 0x46AC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46AC38u;
        // 0x46ac3c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46AC40u;
        goto label_46ac40;
    }
    ctx->pc = 0x46AC38u;
    {
        const bool branch_taken_0x46ac38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x46AC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46AC38u;
        // 0x46ac3c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46ac38) {
            ctx->pc = 0x46AC4Cu;
            goto label_46ac4c;
        }
    }
    ctx->pc = 0x46AC40u;
label_46ac40:
    // 0x46ac40: 0x8c820110  lw          $v0, 0x110($a0)
    ctx->pc = 0x46ac40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 272)));
label_46ac44:
    // 0x46ac44: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x46ac44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_46ac48:
    // 0x46ac48: 0x2c430001  sltiu       $v1, $v0, 0x1
    ctx->pc = 0x46ac48u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_46ac4c:
    // 0x46ac4c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_46ac50:
    if (ctx->pc == 0x46AC50u) {
        ctx->pc = 0x46AC54u;
        goto label_46ac54;
    }
    ctx->pc = 0x46AC4Cu;
    {
        const bool branch_taken_0x46ac4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x46ac4c) {
            ctx->pc = 0x46AC60u;
            goto label_46ac60;
        }
    }
    ctx->pc = 0x46AC54u;
label_46ac54:
    // 0x46ac54: 0xc1d119a  jal         func_744668
label_46ac58:
    if (ctx->pc == 0x46AC58u) {
        ctx->pc = 0x46AC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46AC54u;
        // 0x46ac58: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46AC5Cu;
        goto label_46ac5c;
    }
    ctx->pc = 0x46AC54u;
    SET_GPR_U32(ctx, 31, 0x46AC5Cu);
    ctx->pc = 0x46AC58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46AC54u;
    // 0x46ac58: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x744668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x744668u, 0x46AC54u, 0x46AC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46AC5Cu;
label_46ac5c:
    // 0x46ac5c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x46ac5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_46ac60:
    // 0x46ac60: 0xc11ad72  jal         func_46B5C8
label_46ac64:
    if (ctx->pc == 0x46AC64u) {
        ctx->pc = 0x46AC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46AC60u;
        // 0x46ac64: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46AC68u;
        goto label_46ac68;
    }
    ctx->pc = 0x46AC60u;
    SET_GPR_U32(ctx, 31, 0x46AC68u);
    ctx->pc = 0x46AC64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46AC60u;
    // 0x46ac64: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B5C8u, 0x46AC60u, 0x46AC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46AC68u;
label_46ac68:
    // 0x46ac68: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x46ac68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_46ac6c:
    // 0x46ac6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46ac6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_46ac70:
    // 0x46ac70: 0x3e00008  jr          $ra
label_46ac74:
    if (ctx->pc == 0x46AC74u) {
        ctx->pc = 0x46AC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46AC70u;
        // 0x46ac74: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46AC78u;
        goto label_fallthrough_0x46ac70;
    }
    ctx->pc = 0x46AC70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46AC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46AC70u;
        // 0x46ac74: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46AC70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x46ac70:
    ctx->pc = 0x46AC78u;
}
