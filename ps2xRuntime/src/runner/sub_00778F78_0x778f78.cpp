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

// Function: sub_00778F78
// Address: 0x778f78 - 0x779050
void sub_00778F78_0x778f78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00778F78_0x778f78");
#endif

    switch (ctx->pc) {
        case 0x778fe4u: goto label_778fe4;
        case 0x779008u: goto label_779008;
        case 0x779034u: goto label_779034;
        default: break;
    }

    ctx->pc = 0x778f78u;

    // 0x778f78: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x778f78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x778f7c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x778f7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x778f80: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x778f80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x778f84: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x778f84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x778f88: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x778f88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x778f8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x778f8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x778f90: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x778f90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x778f94: 0x30820200  andi        $v0, $a0, 0x200
    ctx->pc = 0x778f94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)512);
    // 0x778f98: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x778F98u;
    {
        const bool branch_taken_0x778f98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x778F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x778F98u;
        // 0x778f9c: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x778f98) {
            ctx->pc = 0x779018u;
            goto label_779018;
        }
    }
    ctx->pc = 0x778FA0u;
    // 0x778fa0: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x778fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x778fa4: 0x831024  and         $v0, $a0, $v1
    ctx->pc = 0x778fa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x778fa8: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x778FA8u;
    {
        const bool branch_taken_0x778fa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x778FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x778FA8u;
        // 0x778fac: 0x410fa  dsrl        $v0, $a0, 3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) >> 3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x778fa8) {
            ctx->pc = 0x778FBCu;
            goto label_778fbc;
        }
    }
    ctx->pc = 0x778FB0u;
    // 0x778fb0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x778fb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x778fb4: 0x50400020  beql        $v0, $zero, . + 4 + (0x20 << 2)
    ctx->pc = 0x778FB4u;
    {
        const bool branch_taken_0x778fb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x778fb4) {
            ctx->pc = 0x778FB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x778FB4u;
            // 0x778fb8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x779038u;
            goto label_779038;
        }
    }
    ctx->pc = 0x778FBCu;
label_778fbc:
    // 0x778fbc: 0x53840  sll         $a3, $a1, 1
    ctx->pc = 0x778fbcu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x778fc0: 0x261201c0  addiu       $s2, $s0, 0x1C0
    ctx->pc = 0x778fc0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 448));
    // 0x778fc4: 0xe53821  addu        $a3, $a3, $a1
    ctx->pc = 0x778fc4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x778fc8: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x778fc8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x778fcc: 0x24e7035d  addiu       $a3, $a3, 0x35D
    ctx->pc = 0x778fccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 861));
    // 0x778fd0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x778fd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x778fd4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x778fd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x778fd8: 0x260601d8  addiu       $a2, $s0, 0x1D8
    ctx->pc = 0x778fd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 472));
    // 0x778fdc: 0xc20553e  jal         func_8154F8
    ctx->pc = 0x778FDCu;
    SET_GPR_U32(ctx, 31, 0x778FE4u);
    ctx->pc = 0x778FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x778FDCu;
    // 0x778fe0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8154F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8154F8u, 0x778FDCu, 0x778FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x778FE4u;
label_778fe4:
    // 0x778fe4: 0x54400014  bnel        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x778FE4u;
    {
        const bool branch_taken_0x778fe4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x778fe4) {
            ctx->pc = 0x778FE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x778FE4u;
            // 0x778fe8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x779038u;
            goto label_779038;
        }
    }
    ctx->pc = 0x778FECu;
    // 0x778fec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x778fecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x778ff0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x778ff0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x778ff4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x778ff4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x778ff8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x778ff8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x778ffc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x778ffcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x779000: 0xc20553e  jal         func_8154F8
    ctx->pc = 0x779000u;
    SET_GPR_U32(ctx, 31, 0x779008u);
    ctx->pc = 0x779004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x779000u;
    // 0x779004: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8154F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8154F8u, 0x779000u, 0x779008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x779008u;
label_779008:
    // 0x779008: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x779008u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x77900c: 0x34630200  ori         $v1, $v1, 0x200
    ctx->pc = 0x77900cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)512);
    // 0x779010: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x779010u;
    {
        const bool branch_taken_0x779010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x779014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x779010u;
        // 0x779014: 0xae030014  sw          $v1, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x779010) {
            ctx->pc = 0x779034u;
            goto label_779034;
        }
    }
    ctx->pc = 0x779018u;
label_779018:
    // 0x779018: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x779018u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77901c: 0x260501c0  addiu       $a1, $s0, 0x1C0
    ctx->pc = 0x77901cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 448));
    // 0x779020: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x779020u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x779024: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x779024u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x779028: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x779028u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77902c: 0xc20553e  jal         func_8154F8
    ctx->pc = 0x77902Cu;
    SET_GPR_U32(ctx, 31, 0x779034u);
    ctx->pc = 0x779030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77902Cu;
    // 0x779030: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8154F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8154F8u, 0x77902Cu, 0x779034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x779034u;
label_779034:
    // 0x779034: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x779034u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_779038:
    // 0x779038: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x779038u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x77903c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x77903cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x779040: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x779040u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x779044: 0x3e00008  jr          $ra
    ctx->pc = 0x779044u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x779048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x779044u;
        // 0x779048: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x779044u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77904Cu;
    // 0x77904c: 0x0  nop
    ctx->pc = 0x77904cu;
    // NOP
}
