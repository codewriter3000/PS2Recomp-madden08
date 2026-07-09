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

// Function: sub_00373D60
// Address: 0x373d60 - 0x373e50
void sub_00373D60_0x373d60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00373D60_0x373d60");
#endif

    switch (ctx->pc) {
        case 0x373e00u: goto label_373e00;
        case 0x373e0cu: goto label_373e0c;
        case 0x373e24u: goto label_373e24;
        case 0x373e38u: goto label_373e38;
        default: break;
    }

    ctx->pc = 0x373d60u;

    // 0x373d60: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x373d60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x373d64: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x373d64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x373d68: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x373d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x373d6c: 0x2469c558  addiu       $t1, $v1, -0x3AA8
    ctx->pc = 0x373d6cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952280));
    // 0x373d70: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x373d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x373d74: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x373d74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x373d78: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x373d78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x373d7c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x373d7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x373d80: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x373d80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x373d84: 0x1620001b  bnez        $s1, . + 4 + (0x1B << 2)
    ctx->pc = 0x373D84u;
    {
        const bool branch_taken_0x373d84 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x373D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373D84u;
        // 0x373d88: 0xac490000  sw          $t1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x373d84) {
            ctx->pc = 0x373DF4u;
            goto label_373df4;
        }
    }
    ctx->pc = 0x373D8Cu;
    // 0x373d8c: 0xdc67c558  ld          $a3, -0x3AA8($v1)
    ctx->pc = 0x373d8cu;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 4294952280)));
    // 0x373d90: 0xdd220010  ld          $v0, 0x10($t1)
    ctx->pc = 0x373d90u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 9), 16)));
    // 0x373d94: 0xdd230018  ld          $v1, 0x18($t1)
    ctx->pc = 0x373d94u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 9), 24)));
    // 0x373d98: 0xdd240020  ld          $a0, 0x20($t1)
    ctx->pc = 0x373d98u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 9), 32)));
    // 0x373d9c: 0xdd250028  ld          $a1, 0x28($t1)
    ctx->pc = 0x373d9cu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 9), 40)));
    // 0x373da0: 0xdd280008  ld          $t0, 0x8($t1)
    ctx->pc = 0x373da0u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x373da4: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x373da4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x373da8: 0xffa30018  sd          $v1, 0x18($sp)
    ctx->pc = 0x373da8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 3));
    // 0x373dac: 0xffa40020  sd          $a0, 0x20($sp)
    ctx->pc = 0x373dacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 4));
    // 0x373db0: 0xffa20010  sd          $v0, 0x10($sp)
    ctx->pc = 0x373db0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 2));
    // 0x373db4: 0xffa50028  sd          $a1, 0x28($sp)
    ctx->pc = 0x373db4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 5));
    // 0x373db8: 0xffa70000  sd          $a3, 0x0($sp)
    ctx->pc = 0x373db8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 7));
    // 0x373dbc: 0xffa80008  sd          $t0, 0x8($sp)
    ctx->pc = 0x373dbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 8));
    // 0x373dc0: 0xacdd0000  sw          $sp, 0x0($a2)
    ctx->pc = 0x373dc0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 29));
    // 0x373dc4: 0x95250020  lhu         $a1, 0x20($t1)
    ctx->pc = 0x373dc4u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 32)));
    // 0x373dc8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x373dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x373dcc: 0x95240010  lhu         $a0, 0x10($t1)
    ctx->pc = 0x373dccu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 16)));
    // 0x373dd0: 0x2442ffdc  addiu       $v0, $v0, -0x24
    ctx->pc = 0x373dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967260));
    // 0x373dd4: 0x95230018  lhu         $v1, 0x18($t1)
    ctx->pc = 0x373dd4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 24)));
    // 0x373dd8: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x373dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x373ddc: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x373ddcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x373de0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x373de0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x373de4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x373de4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x373de8: 0xa7a40010  sh          $a0, 0x10($sp)
    ctx->pc = 0x373de8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 4));
    // 0x373dec: 0xa7a30018  sh          $v1, 0x18($sp)
    ctx->pc = 0x373decu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 3));
    // 0x373df0: 0xa7a50020  sh          $a1, 0x20($sp)
    ctx->pc = 0x373df0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 5));
label_373df4:
    // 0x373df4: 0x26040018  addiu       $a0, $s0, 0x18
    ctx->pc = 0x373df4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x373df8: 0xc0dd948  jal         func_376520
    ctx->pc = 0x373DF8u;
    SET_GPR_U32(ctx, 31, 0x373E00u);
    ctx->pc = 0x373DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x373DF8u;
    // 0x373dfc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x376520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x376520u, 0x373DF8u, 0x373E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373E00u;
label_373e00:
    // 0x373e00: 0x26040004  addiu       $a0, $s0, 0x4
    ctx->pc = 0x373e00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x373e04: 0xc117b14  jal         func_45EC50
    ctx->pc = 0x373E04u;
    SET_GPR_U32(ctx, 31, 0x373E0Cu);
    ctx->pc = 0x373E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x373E04u;
    // 0x373e08: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EC50u, 0x373E04u, 0x373E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373E0Cu;
label_373e0c:
    // 0x373e0c: 0x32220002  andi        $v0, $s1, 0x2
    ctx->pc = 0x373e0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)2);
    // 0x373e10: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x373E10u;
    {
        const bool branch_taken_0x373e10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x373E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373E10u;
        // 0x373e14: 0x32220001  andi        $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x373e10) {
            ctx->pc = 0x373E28u;
            goto label_373e28;
        }
    }
    ctx->pc = 0x373E18u;
    // 0x373e18: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x373e18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x373e1c: 0xc0dcf0c  jal         func_373C30
    ctx->pc = 0x373E1Cu;
    SET_GPR_U32(ctx, 31, 0x373E24u);
    ctx->pc = 0x373E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x373E1Cu;
    // 0x373e20: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x373C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x373C30u, 0x373E1Cu, 0x373E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373E24u;
label_373e24:
    // 0x373e24: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x373e24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_373e28:
    // 0x373e28: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x373E28u;
    {
        const bool branch_taken_0x373e28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x373e28) {
            ctx->pc = 0x373E2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x373E28u;
            // 0x373e2c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x373E3Cu;
            goto label_373e3c;
        }
    }
    ctx->pc = 0x373E30u;
    // 0x373e30: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x373E30u;
    SET_GPR_U32(ctx, 31, 0x373E38u);
    ctx->pc = 0x373E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x373E30u;
    // 0x373e34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x373E30u, 0x373E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373E38u;
label_373e38:
    // 0x373e38: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x373e38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_373e3c:
    // 0x373e3c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x373e3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x373e40: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x373e40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x373e44: 0x3e00008  jr          $ra
    ctx->pc = 0x373E44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x373E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373E44u;
        // 0x373e48: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x373E44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x373E4Cu;
    // 0x373e4c: 0x0  nop
    ctx->pc = 0x373e4cu;
    // NOP
}
