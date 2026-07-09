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

// Function: sub_0064FA18
// Address: 0x64fa18 - 0x64fb18
void sub_0064FA18_0x64fa18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0064FA18_0x64fa18");
#endif

    switch (ctx->pc) {
        case 0x64fa3cu: goto label_64fa3c;
        case 0x64fa44u: goto label_64fa44;
        case 0x64fa4cu: goto label_64fa4c;
        case 0x64fa68u: goto label_64fa68;
        case 0x64fa70u: goto label_64fa70;
        case 0x64fa88u: goto label_64fa88;
        case 0x64fad8u: goto label_64fad8;
        case 0x64fae0u: goto label_64fae0;
        case 0x64faf8u: goto label_64faf8;
        default: break;
    }

    ctx->pc = 0x64fa18u;

    // 0x64fa18: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x64fa18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x64fa1c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x64fa1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x64fa20: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x64fa20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x64fa24: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x64fa24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64fa28: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x64fa28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64fa2c: 0x12200033  beqz        $s1, . + 4 + (0x33 << 2)
    ctx->pc = 0x64FA2Cu;
    {
        const bool branch_taken_0x64fa2c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x64FA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64FA2Cu;
        // 0x64fa30: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64fa2c) {
            ctx->pc = 0x64FAFCu;
            goto label_64fafc;
        }
    }
    ctx->pc = 0x64FA34u;
    // 0x64fa34: 0xc19bcf6  jal         func_66F3D8
    ctx->pc = 0x64FA34u;
    SET_GPR_U32(ctx, 31, 0x64FA3Cu);
    ctx->pc = 0x66F3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F3D8u, 0x64FA34u, 0x64FA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64FA3Cu;
label_64fa3c:
    // 0x64fa3c: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x64FA3Cu;
    SET_GPR_U32(ctx, 31, 0x64FA44u);
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x64FA3Cu, 0x64FA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64FA44u;
label_64fa44:
    // 0x64fa44: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x64FA44u;
    SET_GPR_U32(ctx, 31, 0x64FA4Cu);
    ctx->pc = 0x64FA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64FA44u;
    // 0x64fa48: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x64FA44u, 0x64FA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64FA4Cu;
label_64fa4c:
    // 0x64fa4c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x64fa4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x64fa50: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x64fa50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x64fa54: 0x1043002a  beq         $v0, $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x64FA54u;
    {
        const bool branch_taken_0x64fa54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x64FA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64FA54u;
        // 0x64fa58: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64fa54) {
            ctx->pc = 0x64FB00u;
            goto label_64fb00;
        }
    }
    ctx->pc = 0x64FA5Cu;
    // 0x64fa5c: 0x3c10008c  lui         $s0, 0x8C
    ctx->pc = 0x64fa5cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)140 << 16));
    // 0x64fa60: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x64FA60u;
    SET_GPR_U32(ctx, 31, 0x64FA68u);
    ctx->pc = 0x64FA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64FA60u;
    // 0x64fa64: 0x26107a80  addiu       $s0, $s0, 0x7A80 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 31360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x64FA60u, 0x64FA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64FA68u;
label_64fa68:
    // 0x64fa68: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x64FA68u;
    SET_GPR_U32(ctx, 31, 0x64FA70u);
    ctx->pc = 0x64FA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64FA68u;
    // 0x64fa6c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x64FA68u, 0x64FA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64FA70u;
label_64fa70:
    // 0x64fa70: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x64fa70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64fa74: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x64fa74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64fa78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64fa78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64fa7c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x64fa7cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64fa80: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64FA80u;
    SET_GPR_U32(ctx, 31, 0x64FA88u);
    ctx->pc = 0x64FA84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64FA80u;
    // 0x64fa84: 0x37a80004  ori         $t0, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64FA80u, 0x64FA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64FA88u;
label_64fa88:
    // 0x64fa88: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x64fa88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x64fa8c: 0x223102b  sltu        $v0, $s1, $v1
    ctx->pc = 0x64fa8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x64fa90: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x64FA90u;
    {
        const bool branch_taken_0x64fa90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64FA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64FA90u;
        // 0x64fa94: 0x711023  subu        $v0, $v1, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64fa90) {
            ctx->pc = 0x64FAA0u;
            goto label_64faa0;
        }
    }
    ctx->pc = 0x64FA98u;
    // 0x64fa98: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x64FA98u;
    {
        const bool branch_taken_0x64fa98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x64FA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64FA98u;
        // 0x64fa9c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64fa98) {
            ctx->pc = 0x64FAA4u;
            goto label_64faa4;
        }
    }
    ctx->pc = 0x64FAA0u;
label_64faa0:
    // 0x64faa0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x64faa0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_64faa4:
    // 0x64faa4: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x64faa4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x64faa8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x64faa8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x64faac: 0x111027  nor         $v0, $zero, $s1
    ctx->pc = 0x64faacu;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 17)));
    // 0x64fab0: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x64fab0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x64fab4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x64FAB4u;
    {
        const bool branch_taken_0x64fab4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64FAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64FAB4u;
        // 0x64fab8: 0x3463ffff  ori         $v1, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x64fab4) {
            ctx->pc = 0x64FAC8u;
            goto label_64fac8;
        }
    }
    ctx->pc = 0x64FABCu;
    // 0x64fabc: 0x911021  addu        $v0, $a0, $s1
    ctx->pc = 0x64fabcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x64fac0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x64FAC0u;
    {
        const bool branch_taken_0x64fac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x64FAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64FAC0u;
        // 0x64fac4: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64fac0) {
            ctx->pc = 0x64FACCu;
            goto label_64facc;
        }
    }
    ctx->pc = 0x64FAC8u;
label_64fac8:
    // 0x64fac8: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x64fac8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
label_64facc:
    // 0x64facc: 0x3c10008c  lui         $s0, 0x8C
    ctx->pc = 0x64faccu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)140 << 16));
    // 0x64fad0: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x64FAD0u;
    SET_GPR_U32(ctx, 31, 0x64FAD8u);
    ctx->pc = 0x64FAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64FAD0u;
    // 0x64fad4: 0x26107ac0  addiu       $s0, $s0, 0x7AC0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 31424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x64FAD0u, 0x64FAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64FAD8u;
label_64fad8:
    // 0x64fad8: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x64FAD8u;
    SET_GPR_U32(ctx, 31, 0x64FAE0u);
    ctx->pc = 0x64FADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64FAD8u;
    // 0x64fadc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x64FAD8u, 0x64FAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64FAE0u;
label_64fae0:
    // 0x64fae0: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x64fae0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x64fae4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x64fae4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64fae8: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x64fae8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x64faec: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x64faecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64faf0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64FAF0u;
    SET_GPR_U32(ctx, 31, 0x64FAF8u);
    ctx->pc = 0x64FAF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64FAF0u;
    // 0x64faf4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64FAF0u, 0x64FAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64FAF8u;
label_64faf8:
    // 0x64faf8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x64faf8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_64fafc:
    // 0x64fafc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x64fafcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_64fb00:
    // 0x64fb00: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x64fb00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x64fb04: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x64fb04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x64fb08: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x64fb08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x64fb0c: 0x3e00008  jr          $ra
    ctx->pc = 0x64FB0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x64FB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64FB0Cu;
        // 0x64fb10: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x64FB0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x64FB14u;
    // 0x64fb14: 0x0  nop
    ctx->pc = 0x64fb14u;
    // NOP
}
