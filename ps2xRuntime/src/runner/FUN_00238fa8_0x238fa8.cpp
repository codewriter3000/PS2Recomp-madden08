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

// Function: FUN_00238fa8
// Address: 0x238fa8 - 0x2390c0
void FUN_00238fa8_0x238fa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00238fa8_0x238fa8");
#endif

    switch (ctx->pc) {
        case 0x239004u: goto label_239004;
        case 0x239020u: goto label_239020;
        case 0x239054u: goto label_239054;
        case 0x239074u: goto label_239074;
        case 0x239088u: goto label_239088;
        default: break;
    }

    ctx->pc = 0x238fa8u;

    // 0x238fa8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x238fa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x238fac: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x238facu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x238fb0: 0x90632e84  lbu         $v1, 0x2E84($v1)
    ctx->pc = 0x238fb0u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x912E84u));
    // 0x238fb4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x238fb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x238fb8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x238fb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x238fbc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x238fbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238fc0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x238fc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x238fc4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x238fc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238fc8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x238fc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x238fcc: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x238fccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x238fd0: 0x10400035  beqz        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x238FD0u;
    {
        const bool branch_taken_0x238fd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x238FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238FD0u;
        // 0x238fd4: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238fd0) {
            ctx->pc = 0x2390A8u;
            goto label_2390a8;
        }
    }
    ctx->pc = 0x238FD8u;
    // 0x238fd8: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x238fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x238fdc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x238fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x238fe0: 0x24429f60  addiu       $v0, $v0, -0x60A0
    ctx->pc = 0x238fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942560));
    // 0x238fe4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x238fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x238fe8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x238fe8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x238fec: 0x800008  jr          $a0
    ctx->pc = 0x238FECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x238FF4u: goto label_238ff4;
            case 0x239028u: goto label_239028;
            case 0x2390A8u: goto label_2390a8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238FECu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x238FF4u;
label_238ff4:
    // 0x238ff4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x238ff4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238ff8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x238ff8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238ffc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x238FFCu;
    SET_GPR_U32(ctx, 31, 0x239004u);
    ctx->pc = 0x239000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238FFCu;
    // 0x239000: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x238FFCu, 0x239004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239004u;
label_239004:
    // 0x239004: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x239004u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x239008: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x239008u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x23900c: 0x8c422e88  lw          $v0, 0x2E88($v0)
    ctx->pc = 0x23900cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912E88u));
    // 0x239010: 0x2052818  mult        $a1, $s0, $a1
    ctx->pc = 0x239010u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x239014: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x239014u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239018: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x239018u;
    SET_GPR_U32(ctx, 31, 0x239020u);
    ctx->pc = 0x23901Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239018u;
    // 0x23901c: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x239018u, 0x239020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239020u;
label_239020:
    // 0x239020: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x239020u;
    {
        const bool branch_taken_0x239020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x239024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239020u;
        // 0x239024: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239020) {
            ctx->pc = 0x2390ACu;
            goto label_2390ac;
        }
    }
    ctx->pc = 0x239028u;
label_239028:
    // 0x239028: 0x8f82de14  lw          $v0, -0x21EC($gp)
    ctx->pc = 0x239028u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958612)));
    // 0x23902c: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x23902Cu;
    {
        const bool branch_taken_0x23902c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x239030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23902Cu;
        // 0x239030: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23902c) {
            ctx->pc = 0x239090u;
            goto label_239090;
        }
    }
    ctx->pc = 0x239034u;
    // 0x239034: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x239034u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x239038: 0x24420608  addiu       $v0, $v0, 0x608
    ctx->pc = 0x239038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1544));
    // 0x23903c: 0x24a59e78  addiu       $a1, $a1, -0x6188
    ctx->pc = 0x23903cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942328));
    // 0x239040: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x239040u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x239044: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x239044u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239048: 0xa4500004  sh          $s0, 0x4($v0)
    ctx->pc = 0x239048u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 16));
    // 0x23904c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23904Cu;
    SET_GPR_U32(ctx, 31, 0x239054u);
    ctx->pc = 0x239050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23904Cu;
    // 0x239050: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23904Cu, 0x239054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239054u;
label_239054:
    // 0x239054: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x239054u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x239058: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x239058u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23905c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23905cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x239060: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x239060u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239064: 0x24a59f18  addiu       $a1, $a1, -0x60E8
    ctx->pc = 0x239064u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942488));
    // 0x239068: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x239068u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23906c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23906Cu;
    SET_GPR_U32(ctx, 31, 0x239074u);
    ctx->pc = 0x239070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23906Cu;
    // 0x239070: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23906Cu, 0x239074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239074u;
label_239074:
    // 0x239074: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x239074u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239078: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x239078u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23907c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x23907cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239080: 0xc1b81b0  jal         func_6E06C0
    ctx->pc = 0x239080u;
    SET_GPR_U32(ctx, 31, 0x239088u);
    ctx->pc = 0x239084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239080u;
    // 0x239084: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E06C0u, 0x239080u, 0x239088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239088u;
label_239088:
    // 0x239088: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x239088u;
    {
        const bool branch_taken_0x239088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23908Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239088u;
        // 0x23908c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239088) {
            ctx->pc = 0x2390ACu;
            goto label_2390ac;
        }
    }
    ctx->pc = 0x239090u;
label_239090:
    // 0x239090: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x239090u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x239094: 0x2446b598  addiu       $a2, $v0, -0x4A68
    ctx->pc = 0x239094u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948248));
    // 0x239098: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x239098u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90B598u));
    // 0x23909c: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x23909cu;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x90B599u));
    // 0x2390a0: 0xa2230000  sb          $v1, 0x0($s1)
    ctx->pc = 0x2390a0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2390a4: 0xa2240001  sb          $a0, 0x1($s1)
    ctx->pc = 0x2390a4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 4));
label_2390a8:
    // 0x2390a8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2390a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2390ac:
    // 0x2390ac: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2390acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2390b0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2390b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2390b4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2390b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2390b8: 0x3e00008  jr          $ra
    ctx->pc = 0x2390B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2390BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2390B8u;
        // 0x2390bc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2390B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2390C0u;
}
