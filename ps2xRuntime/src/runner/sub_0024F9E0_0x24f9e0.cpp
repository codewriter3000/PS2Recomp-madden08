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

// Function: sub_0024F9E0
// Address: 0x24f9e0 - 0x24fad8
void sub_0024F9E0_0x24f9e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024F9E0_0x24f9e0");
#endif

    switch (ctx->pc) {
        case 0x24fa44u: goto label_24fa44;
        case 0x24fa5cu: goto label_24fa5c;
        case 0x24fa74u: goto label_24fa74;
        case 0x24fa8cu: goto label_24fa8c;
        case 0x24fa9cu: goto label_24fa9c;
        default: break;
    }

    ctx->pc = 0x24f9e0u;

    // 0x24f9e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x24f9e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x24f9e4: 0x8f82e5c4  lw          $v0, -0x1A3C($gp)
    ctx->pc = 0x24f9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960580)));
    // 0x24f9e8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x24f9e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x24f9ec: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x24f9ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f9f0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24f9f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24f9f4: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x24f9f4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x24f9f8: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x24f9f8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x24f9fc: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x24f9fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x24fa00: 0x2c830006  sltiu       $v1, $a0, 0x6
    ctx->pc = 0x24fa00u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x24fa04: 0x10600028  beqz        $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x24FA04u;
    {
        const bool branch_taken_0x24fa04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x24FA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FA04u;
        // 0x24fa08: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24fa04) {
            ctx->pc = 0x24FAA8u;
            goto label_24faa8;
        }
    }
    ctx->pc = 0x24FA0Cu;
    // 0x24fa0c: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x24fa0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x24fa10: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x24fa10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x24fa14: 0x24422690  addiu       $v0, $v0, 0x2690
    ctx->pc = 0x24fa14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9872));
    // 0x24fa18: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x24fa18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x24fa1c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x24fa1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x24fa20: 0x800008  jr          $a0
    ctx->pc = 0x24FA20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x24FA28u: goto label_24fa28;
            case 0x24FA4Cu: goto label_24fa4c;
            case 0x24FA64u: goto label_24fa64;
            case 0x24FA7Cu: goto label_24fa7c;
            case 0x24FA94u: goto label_24fa94;
            case 0x24FAA8u: goto label_24faa8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24FA20u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x24FA28u;
label_24fa28:
    // 0x24fa28: 0x8f82e5c4  lw          $v0, -0x1A3C($gp)
    ctx->pc = 0x24fa28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960580)));
    // 0x24fa2c: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x24fa2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x24fa30: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x24fa30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fa34: 0x37a60001  ori         $a2, $sp, 0x1
    ctx->pc = 0x24fa34u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    // 0x24fa38: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24fa38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24fa3c: 0xc08a4ae  jal         func_2292B8
    ctx->pc = 0x24FA3Cu;
    SET_GPR_U32(ctx, 31, 0x24FA44u);
    ctx->pc = 0x24FA40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24FA3Cu;
    // 0x24fa40: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2292B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2292B8u, 0x24FA3Cu, 0x24FA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FA44u;
label_24fa44:
    // 0x24fa44: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x24FA44u;
    {
        const bool branch_taken_0x24fa44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24FA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FA44u;
        // 0x24fa48: 0x93a30001  lbu         $v1, 0x1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24fa44) {
            ctx->pc = 0x24FAACu;
            goto label_24faac;
        }
    }
    ctx->pc = 0x24FA4Cu;
label_24fa4c:
    // 0x24fa4c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24fa4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fa50: 0x37a60001  ori         $a2, $sp, 0x1
    ctx->pc = 0x24fa50u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    // 0x24fa54: 0xc064796  jal         func_191E58
    ctx->pc = 0x24FA54u;
    SET_GPR_U32(ctx, 31, 0x24FA5Cu);
    ctx->pc = 0x24FA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24FA54u;
    // 0x24fa58: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191E58u, 0x24FA54u, 0x24FA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FA5Cu;
label_24fa5c:
    // 0x24fa5c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x24FA5Cu;
    {
        const bool branch_taken_0x24fa5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24FA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FA5Cu;
        // 0x24fa60: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24fa5c) {
            ctx->pc = 0x24FAA8u;
            goto label_24faa8;
        }
    }
    ctx->pc = 0x24FA64u;
label_24fa64:
    // 0x24fa64: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24fa64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fa68: 0x37a60001  ori         $a2, $sp, 0x1
    ctx->pc = 0x24fa68u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    // 0x24fa6c: 0xc0897f0  jal         func_225FC0
    ctx->pc = 0x24FA6Cu;
    SET_GPR_U32(ctx, 31, 0x24FA74u);
    ctx->pc = 0x24FA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24FA6Cu;
    // 0x24fa70: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x225FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225FC0u, 0x24FA6Cu, 0x24FA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FA74u;
label_24fa74:
    // 0x24fa74: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x24FA74u;
    {
        const bool branch_taken_0x24fa74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24FA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FA74u;
        // 0x24fa78: 0x93a30001  lbu         $v1, 0x1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24fa74) {
            ctx->pc = 0x24FAACu;
            goto label_24faac;
        }
    }
    ctx->pc = 0x24FA7Cu;
label_24fa7c:
    // 0x24fa7c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24fa7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fa80: 0x37a60001  ori         $a2, $sp, 0x1
    ctx->pc = 0x24fa80u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    // 0x24fa84: 0xc089d3c  jal         func_2274F0
    ctx->pc = 0x24FA84u;
    SET_GPR_U32(ctx, 31, 0x24FA8Cu);
    ctx->pc = 0x24FA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24FA84u;
    // 0x24fa88: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2274F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2274F0u, 0x24FA84u, 0x24FA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FA8Cu;
label_24fa8c:
    // 0x24fa8c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x24FA8Cu;
    {
        const bool branch_taken_0x24fa8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24FA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FA8Cu;
        // 0x24fa90: 0x93a30001  lbu         $v1, 0x1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24fa8c) {
            ctx->pc = 0x24FAACu;
            goto label_24faac;
        }
    }
    ctx->pc = 0x24FA94u;
label_24fa94:
    // 0x24fa94: 0xc089fdc  jal         func_227F70
    ctx->pc = 0x24FA94u;
    SET_GPR_U32(ctx, 31, 0x24FA9Cu);
    ctx->pc = 0x24FA98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24FA94u;
    // 0x24fa98: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227F70u, 0x24FA94u, 0x24FA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FA9Cu;
label_24fa9c:
    // 0x24fa9c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x24fa9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24faa0: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x24faa0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x24faa4: 0xa3a30001  sb          $v1, 0x1($sp)
    ctx->pc = 0x24faa4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 3));
label_24faa8:
    // 0x24faa8: 0x93a30001  lbu         $v1, 0x1($sp)
    ctx->pc = 0x24faa8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
label_24faac:
    // 0x24faac: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x24faacu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fab0: 0x8f85e5c4  lw          $a1, -0x1A3C($gp)
    ctx->pc = 0x24fab0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960580)));
    // 0x24fab4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x24fab4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24fab8: 0xa0a30089  sb          $v1, 0x89($a1)
    ctx->pc = 0x24fab8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 137), (uint8_t)GPR_U32(ctx, 3));
    // 0x24fabc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24fabcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24fac0: 0x8f84e5c4  lw          $a0, -0x1A3C($gp)
    ctx->pc = 0x24fac0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960580)));
    // 0x24fac4: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x24fac4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24fac8: 0xa0830088  sb          $v1, 0x88($a0)
    ctx->pc = 0x24fac8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 136), (uint8_t)GPR_U32(ctx, 3));
    // 0x24facc: 0x3e00008  jr          $ra
    ctx->pc = 0x24FACCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24FAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FACCu;
        // 0x24fad0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24FACCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24FAD4u;
    // 0x24fad4: 0x0  nop
    ctx->pc = 0x24fad4u;
    // NOP
}
