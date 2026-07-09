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

// Function: FUN_00476b78
// Address: 0x476b78 - 0x476c58
void FUN_00476b78_0x476b78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00476b78_0x476b78");
#endif

    switch (ctx->pc) {
        case 0x476ba4u: goto label_476ba4;
        case 0x476bb4u: goto label_476bb4;
        case 0x476bc4u: goto label_476bc4;
        case 0x476bccu: goto label_476bcc;
        case 0x476bd4u: goto label_476bd4;
        case 0x476bfcu: goto label_476bfc;
        case 0x476c18u: goto label_476c18;
        case 0x476c20u: goto label_476c20;
        case 0x476c44u: goto label_476c44;
        default: break;
    }

    ctx->pc = 0x476b78u;

    // 0x476b78: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x476b78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x476b7c: 0x3c086672  lui         $t0, 0x6672
    ctx->pc = 0x476b7cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)26226 << 16));
    // 0x476b80: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x476b80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x476b84: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x476b84u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x476b88: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x476b88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x476b8c: 0x35087374  ori         $t0, $t0, 0x7374
    ctx->pc = 0x476b8cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)29556);
    // 0x476b90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x476b90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x476b94: 0x27858308  addiu       $a1, $gp, -0x7CF8
    ctx->pc = 0x476b94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935304));
    // 0x476b98: 0x24060030  addiu       $a2, $zero, 0x30
    ctx->pc = 0x476b98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x476b9c: 0xc20683e  jal         func_81A0F8
    ctx->pc = 0x476B9Cu;
    SET_GPR_U32(ctx, 31, 0x476BA4u);
    ctx->pc = 0x476BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x476B9Cu;
    // 0x476ba0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F8u, 0x476B9Cu, 0x476BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x476BA4u;
label_476ba4:
    // 0x476ba4: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x476ba4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x476ba8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x476ba8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x476bac: 0xc20683c  jal         func_81A0F0
    ctx->pc = 0x476BACu;
    SET_GPR_U32(ctx, 31, 0x476BB4u);
    ctx->pc = 0x476BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x476BACu;
    // 0x476bb0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F0u, 0x476BACu, 0x476BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x476BB4u;
label_476bb4:
    // 0x476bb4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x476bb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x476bb8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x476bb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x476bbc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x476BBCu;
    SET_GPR_U32(ctx, 31, 0x476BC4u);
    ctx->pc = 0x476BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x476BBCu;
    // 0x476bc0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x476BBCu, 0x476BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x476BC4u;
label_476bc4:
    // 0x476bc4: 0xc206862  jal         func_81A188
    ctx->pc = 0x476BC4u;
    SET_GPR_U32(ctx, 31, 0x476BCCu);
    ctx->pc = 0x476BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x476BC4u;
    // 0x476bc8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A188u, 0x476BC4u, 0x476BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x476BCCu;
label_476bcc:
    // 0x476bcc: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x476BCCu;
    SET_GPR_U32(ctx, 31, 0x476BD4u);
    ctx->pc = 0x476BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x476BCCu;
    // 0x476bd0: 0x24040082  addiu       $a0, $zero, 0x82 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x476BCCu, 0x476BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x476BD4u;
label_476bd4:
    // 0x476bd4: 0x14510003  bne         $v0, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x476BD4u;
    {
        const bool branch_taken_0x476bd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x476BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x476BD4u;
        // 0x476bd8: 0x8f828308  lw          $v0, -0x7CF8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x476bd4) {
            ctx->pc = 0x476BE4u;
            goto label_476be4;
        }
    }
    ctx->pc = 0x476BDCu;
    // 0x476bdc: 0xa051002b  sb          $s1, 0x2B($v0)
    ctx->pc = 0x476bdcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 43), (uint8_t)GPR_U32(ctx, 17));
    // 0x476be0: 0x8f828308  lw          $v0, -0x7CF8($gp)
    ctx->pc = 0x476be0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935304)));
label_476be4:
    // 0x476be4: 0x9043002b  lbu         $v1, 0x2B($v0)
    ctx->pc = 0x476be4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 43)));
    // 0x476be8: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x476BE8u;
    {
        const bool branch_taken_0x476be8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x476BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x476BE8u;
        // 0x476bec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x476be8) {
            ctx->pc = 0x476C44u;
            goto label_476c44;
        }
    }
    ctx->pc = 0x476BF0u;
    // 0x476bf0: 0x3c054955  lui         $a1, 0x4955
    ctx->pc = 0x476bf0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18773 << 16));
    // 0x476bf4: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x476BF4u;
    SET_GPR_U32(ctx, 31, 0x476BFCu);
    ctx->pc = 0x476BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x476BF4u;
    // 0x476bf8: 0x34a5534f  ori         $a1, $a1, 0x534F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21327);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x476BF4u, 0x476BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x476BFCu;
label_476bfc:
    // 0x476bfc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x476BFCu;
    {
        const bool branch_taken_0x476bfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x476C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x476BFCu;
        // 0x476c00: 0x3c054955  lui         $a1, 0x4955 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18773 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x476bfc) {
            ctx->pc = 0x476C18u;
            goto label_476c18;
        }
    }
    ctx->pc = 0x476C04u;
    // 0x476c04: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x476c04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x476c08: 0xa0312690  sb          $s1, 0x2690($at)
    ctx->pc = 0x476c08u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x912690u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x912690u, _value); } while (0);
    // 0x476c0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x476c0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x476c10: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x476C10u;
    SET_GPR_U32(ctx, 31, 0x476C18u);
    ctx->pc = 0x476C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x476C10u;
    // 0x476c14: 0x34a5534f  ori         $a1, $a1, 0x534F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21327);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x476C10u, 0x476C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x476C18u;
label_476c18:
    // 0x476c18: 0xc11daca  jal         func_476B28
    ctx->pc = 0x476C18u;
    SET_GPR_U32(ctx, 31, 0x476C20u);
    ctx->pc = 0x476B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476B28u, 0x476C18u, 0x476C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x476C20u;
label_476c20:
    // 0x476c20: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x476c20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x476c24: 0x90422690  lbu         $v0, 0x2690($v0)
    ctx->pc = 0x476c24u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x912690u));
    // 0x476c28: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x476C28u;
    {
        const bool branch_taken_0x476c28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x476C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x476C28u;
        // 0x476c2c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x476c28) {
            ctx->pc = 0x476C44u;
            goto label_476c44;
        }
    }
    ctx->pc = 0x476C30u;
    // 0x476c30: 0x3c054955  lui         $a1, 0x4955
    ctx->pc = 0x476c30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18773 << 16));
    // 0x476c34: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x476c34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x476c38: 0xa0202690  sb          $zero, 0x2690($at)
    ctx->pc = 0x476c38u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912690u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x912690u, _value); } while (0);
    // 0x476c3c: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x476C3Cu;
    SET_GPR_U32(ctx, 31, 0x476C44u);
    ctx->pc = 0x476C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x476C3Cu;
    // 0x476c40: 0x34a5534f  ori         $a1, $a1, 0x534F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21327);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x476C3Cu, 0x476C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x476C44u;
label_476c44:
    // 0x476c44: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x476c44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x476c48: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x476c48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x476c4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x476c4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x476c50: 0x3e00008  jr          $ra
    ctx->pc = 0x476C50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x476C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x476C50u;
        // 0x476c54: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x476C50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x476C58u;
}
