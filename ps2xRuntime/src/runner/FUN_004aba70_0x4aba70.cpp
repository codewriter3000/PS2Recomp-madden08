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

// Function: FUN_004aba70
// Address: 0x4aba70 - 0x4abb58
void FUN_004aba70_0x4aba70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004aba70_0x4aba70");
#endif

    switch (ctx->pc) {
        case 0x4abab0u: goto label_4abab0;
        case 0x4abab8u: goto label_4abab8;
        case 0x4abad8u: goto label_4abad8;
        case 0x4abae4u: goto label_4abae4;
        case 0x4abaf4u: goto label_4abaf4;
        case 0x4abb04u: goto label_4abb04;
        case 0x4abb28u: goto label_4abb28;
        case 0x4abb38u: goto label_4abb38;
        default: break;
    }

    ctx->pc = 0x4aba70u;

    // 0x4aba70: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4aba70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x4aba74: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4aba74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4aba78: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4aba78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x4aba7c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x4aba7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aba80: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4aba80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x4aba84: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4aba84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aba88: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x4aba88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x4aba8c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x4aba8cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aba90: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x4aba90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x4aba94: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x4aba94u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aba98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4aba98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4aba9c: 0x311400ff  andi        $s4, $t0, 0xFF
    ctx->pc = 0x4aba9cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x4abaa0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4abaa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4abaa4: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x4abaa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4abaa8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4ABAA8u;
    SET_GPR_U32(ctx, 31, 0x4ABAB0u);
    ctx->pc = 0x4ABAACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ABAA8u;
    // 0x4abaac: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4ABAA8u, 0x4ABAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ABAB0u;
label_4abab0:
    // 0x4abab0: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x4ABAB0u;
    SET_GPR_U32(ctx, 31, 0x4ABAB8u);
    ctx->pc = 0x4ABAB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ABAB0u;
    // 0x4abab4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x4ABAB0u, 0x4ABAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ABAB8u;
label_4abab8:
    // 0x4abab8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4ABAB8u;
    {
        const bool branch_taken_0x4abab8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ABABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ABAB8u;
        // 0x4ababc: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4abab8) {
            ctx->pc = 0x4ABAC4u;
            goto label_4abac4;
        }
    }
    ctx->pc = 0x4ABAC0u;
    // 0x4abac0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4abac0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4abac4:
    // 0x4abac4: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x4abac4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x4abac8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x4abac8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4abacc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4abaccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4abad0: 0xc12ade2  jal         func_4AB788
    ctx->pc = 0x4ABAD0u;
    SET_GPR_U32(ctx, 31, 0x4ABAD8u);
    ctx->pc = 0x4ABAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ABAD0u;
    // 0x4abad4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AB788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AB788u, 0x4ABAD0u, 0x4ABAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ABAD8u;
label_4abad8:
    // 0x4abad8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4abad8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4abadc: 0xc12ae46  jal         func_4AB918
    ctx->pc = 0x4ABADCu;
    SET_GPR_U32(ctx, 31, 0x4ABAE4u);
    ctx->pc = 0x4ABAE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ABADCu;
    // 0x4abae0: 0xa2020001  sb          $v0, 0x1($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AB918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AB918u, 0x4ABADCu, 0x4ABAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ABAE4u;
label_4abae4:
    // 0x4abae4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x4abae4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4abae8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4abae8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4abaec: 0xc12ae36  jal         func_4AB8D8
    ctx->pc = 0x4ABAECu;
    SET_GPR_U32(ctx, 31, 0x4ABAF4u);
    ctx->pc = 0x4ABAF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ABAECu;
    // 0x4abaf0: 0xa2020003  sb          $v0, 0x3($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AB8D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AB8D8u, 0x4ABAECu, 0x4ABAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ABAF4u;
label_4abaf4:
    // 0x4abaf4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4abaf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4abaf8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4abaf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4abafc: 0xc14e206  jal         func_538818
    ctx->pc = 0x4ABAFCu;
    SET_GPR_U32(ctx, 31, 0x4ABB04u);
    ctx->pc = 0x4ABB00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ABAFCu;
    // 0x4abb00: 0xa2020002  sb          $v0, 0x2($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538818u, 0x4ABAFCu, 0x4ABB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ABB04u;
label_4abb04:
    // 0x4abb04: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x4abb04u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x4abb08: 0x8e230328  lw          $v1, 0x328($s1)
    ctx->pc = 0x4abb08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4abb0c: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x4abb0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x4abb10: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x4abb10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4abb14: 0x94500006  lhu         $s0, 0x6($v0)
    ctx->pc = 0x4abb14u;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x4abb18: 0x94640002  lhu         $a0, 0x2($v1)
    ctx->pc = 0x4abb18u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x4abb1c: 0x32107fff  andi        $s0, $s0, 0x7FFF
    ctx->pc = 0x4abb1cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)32767);
    // 0x4abb20: 0xc1e9e74  jal         func_7A79D0
    ctx->pc = 0x4ABB20u;
    SET_GPR_U32(ctx, 31, 0x4ABB28u);
    ctx->pc = 0x4ABB24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ABB20u;
    // 0x4abb24: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A79D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A79D0u, 0x4ABB20u, 0x4ABB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ABB28u;
label_4abb28:
    // 0x4abb28: 0x8e220328  lw          $v0, 0x328($s1)
    ctx->pc = 0x4abb28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4abb2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4abb2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4abb30: 0xc1e9ec6  jal         func_7A7B18
    ctx->pc = 0x4ABB30u;
    SET_GPR_U32(ctx, 31, 0x4ABB38u);
    ctx->pc = 0x4ABB34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ABB30u;
    // 0x4abb34: 0x94450002  lhu         $a1, 0x2($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A7B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7B18u, 0x4ABB30u, 0x4ABB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ABB38u;
label_4abb38:
    // 0x4abb38: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4abb38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4abb3c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x4abb3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4abb40: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x4abb40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4abb44: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x4abb44u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4abb48: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x4abb48u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4abb4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4abb4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4abb50: 0x3e00008  jr          $ra
    ctx->pc = 0x4ABB50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4ABB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ABB50u;
        // 0x4abb54: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4ABB50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4ABB58u;
}
