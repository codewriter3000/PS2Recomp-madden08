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

// Function: sub_00694D90
// Address: 0x694d90 - 0x694e60
void sub_00694D90_0x694d90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00694D90_0x694d90");
#endif

    switch (ctx->pc) {
        case 0x694db0u: goto label_694db0;
        case 0x694db8u: goto label_694db8;
        default: break;
    }

    ctx->pc = 0x694d90u;

    // 0x694d90: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x694d90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x694d94: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x694d94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x694d98: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x694d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x694d9c: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x694d9cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x694da0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x694da0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x694da4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x694da4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x694da8: 0xc157dea  jal         func_55F7A8
    ctx->pc = 0x694DA8u;
    SET_GPR_U32(ctx, 31, 0x694DB0u);
    ctx->pc = 0x694DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x694DA8u;
    // 0x694dac: 0x309200ff  andi        $s2, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x55F7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F7A8u, 0x694DA8u, 0x694DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x694DB0u;
label_694db0:
    // 0x694db0: 0xc157dee  jal         func_55F7B8
    ctx->pc = 0x694DB0u;
    SET_GPR_U32(ctx, 31, 0x694DB8u);
    ctx->pc = 0x694DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x694DB0u;
    // 0x694db4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55F7B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F7B8u, 0x694DB0u, 0x694DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x694DB8u;
label_694db8:
    // 0x694db8: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x694db8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x694dbc: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x694dbcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x694dc0: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x694DC0u;
    {
        const bool branch_taken_0x694dc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x694DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694DC0u;
        // 0x694dc4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x694dc0) {
            ctx->pc = 0x694E44u;
            goto label_694e44;
        }
    }
    ctx->pc = 0x694DC8u;
    // 0x694dc8: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x694DC8u;
    {
        const bool branch_taken_0x694dc8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x694DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694DC8u;
        // 0x694dcc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x694dc8) {
            ctx->pc = 0x694DE8u;
            goto label_694de8;
        }
    }
    ctx->pc = 0x694DD0u;
    // 0x694dd0: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x694DD0u;
    {
        const bool branch_taken_0x694dd0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x694DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694DD0u;
        // 0x694dd4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x694dd0) {
            ctx->pc = 0x694DE8u;
            goto label_694de8;
        }
    }
    ctx->pc = 0x694DD8u;
    // 0x694dd8: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x694dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x694ddc: 0xa062312a  sb          $v0, 0x312A($v1)
    ctx->pc = 0x694ddcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x93312Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x93312Au, _value); } while (0);
    // 0x694de0: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x694DE0u;
    {
        const bool branch_taken_0x694de0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x694DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694DE0u;
        // 0x694de4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x694de0) {
            ctx->pc = 0x694E44u;
            goto label_694e44;
        }
    }
    ctx->pc = 0x694DE8u;
label_694de8:
    // 0x694de8: 0x1620000c  bnez        $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x694DE8u;
    {
        const bool branch_taken_0x694de8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x694DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694DE8u;
        // 0x694dec: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x694de8) {
            ctx->pc = 0x694E1Cu;
            goto label_694e1c;
        }
    }
    ctx->pc = 0x694DF0u;
    // 0x694df0: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x694df0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x694df4: 0x90623120  lbu         $v0, 0x3120($v1)
    ctx->pc = 0x694df4u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x933120u));
    // 0x694df8: 0x16420004  bne         $s2, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x694DF8u;
    {
        const bool branch_taken_0x694df8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x694DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694DF8u;
        // 0x694dfc: 0x24643120  addiu       $a0, $v1, 0x3120 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 12576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x694df8) {
            ctx->pc = 0x694E0Cu;
            goto label_694e0c;
        }
    }
    ctx->pc = 0x694E00u;
    // 0x694e00: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x694e00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x694e04: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x694E04u;
    {
        const bool branch_taken_0x694e04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x694E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694E04u;
        // 0x694e08: 0xa082000a  sb          $v0, 0xA($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 10), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x694e04) {
            ctx->pc = 0x694E14u;
            goto label_694e14;
        }
    }
    ctx->pc = 0x694E0Cu;
label_694e0c:
    // 0x694e0c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x694e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x694e10: 0xa082000b  sb          $v0, 0xB($a0)
    ctx->pc = 0x694e10u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 11), (uint8_t)GPR_U32(ctx, 2));
label_694e14:
    // 0x694e14: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x694E14u;
    {
        const bool branch_taken_0x694e14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x694E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694E14u;
        // 0x694e18: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x694e14) {
            ctx->pc = 0x694E44u;
            goto label_694e44;
        }
    }
    ctx->pc = 0x694E1Cu;
label_694e1c:
    // 0x694e1c: 0x202001b  divu        $zero, $s0, $v0
    ctx->pc = 0x694e1cu;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,16); } }
    // 0x694e20: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x694E20u;
    {
        const bool branch_taken_0x694e20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x694e20) {
            ctx->pc = 0x694E24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x694E20u;
            // 0x694e24: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x694E28u;
            goto label_694e28;
        }
    }
    ctx->pc = 0x694E28u;
label_694e28:
    // 0x694e28: 0x1810  mfhi        $v1
    ctx->pc = 0x694e28u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x694e2c: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x694E2Cu;
    {
        const bool branch_taken_0x694e2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x694E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694E2Cu;
        // 0x694e30: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x694e2c) {
            ctx->pc = 0x694E44u;
            goto label_694e44;
        }
    }
    ctx->pc = 0x694E34u;
    // 0x694e34: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x694e34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x694e38: 0x12230002  beq         $s1, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x694E38u;
    {
        const bool branch_taken_0x694e38 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        ctx->pc = 0x694E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694E38u;
        // 0x694e3c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x694e38) {
            ctx->pc = 0x694E44u;
            goto label_694e44;
        }
    }
    ctx->pc = 0x694E40u;
    // 0x694e40: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x694e40u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_694e44:
    // 0x694e44: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x694e44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x694e48: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x694e48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x694e4c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x694e4cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x694e50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x694e50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x694e54: 0x3e00008  jr          $ra
    ctx->pc = 0x694E54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x694E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694E54u;
        // 0x694e58: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x694E54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x694E5Cu;
    // 0x694e5c: 0x0  nop
    ctx->pc = 0x694e5cu;
    // NOP
}
