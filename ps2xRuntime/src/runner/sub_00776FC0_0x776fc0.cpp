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

// Function: sub_00776FC0
// Address: 0x776fc0 - 0x777200
void sub_00776FC0_0x776fc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00776FC0_0x776fc0");
#endif

    switch (ctx->pc) {
        case 0x777010u: goto label_777010;
        case 0x77701cu: goto label_77701c;
        case 0x77702cu: goto label_77702c;
        case 0x777068u: goto label_777068;
        case 0x777074u: goto label_777074;
        case 0x777084u: goto label_777084;
        case 0x777090u: goto label_777090;
        case 0x77709cu: goto label_77709c;
        case 0x7770b4u: goto label_7770b4;
        case 0x7770c0u: goto label_7770c0;
        case 0x7770d0u: goto label_7770d0;
        case 0x7770e8u: goto label_7770e8;
        case 0x7770f4u: goto label_7770f4;
        case 0x777104u: goto label_777104;
        case 0x777114u: goto label_777114;
        case 0x777124u: goto label_777124;
        case 0x777138u: goto label_777138;
        case 0x777144u: goto label_777144;
        case 0x777154u: goto label_777154;
        case 0x777160u: goto label_777160;
        case 0x77716cu: goto label_77716c;
        case 0x77717cu: goto label_77717c;
        case 0x777198u: goto label_777198;
        case 0x7771a4u: goto label_7771a4;
        case 0x7771b4u: goto label_7771b4;
        case 0x7771c8u: goto label_7771c8;
        case 0x7771d4u: goto label_7771d4;
        case 0x7771e4u: goto label_7771e4;
        default: break;
    }

    ctx->pc = 0x776fc0u;

    // 0x776fc0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x776fc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x776fc4: 0x24a3fffa  addiu       $v1, $a1, -0x6
    ctx->pc = 0x776fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967290));
    // 0x776fc8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x776fc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x776fcc: 0x2c620014  sltiu       $v0, $v1, 0x14
    ctx->pc = 0x776fccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x776fd0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x776fd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x776fd4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x776fd4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776fd8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x776fd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x776fdc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x776fdcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776fe0: 0x10400080  beqz        $v0, . + 4 + (0x80 << 2)
    ctx->pc = 0x776FE0u;
    {
        const bool branch_taken_0x776fe0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x776FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x776FE0u;
        // 0x776fe4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x776fe0) {
            ctx->pc = 0x7771E4u;
            goto label_7771e4;
        }
    }
    ctx->pc = 0x776FE8u;
    // 0x776fe8: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x776fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x776fec: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x776fecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x776ff0: 0x2442e820  addiu       $v0, $v0, -0x17E0
    ctx->pc = 0x776ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961184));
    // 0x776ff4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x776ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x776ff8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x776ff8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x776ffc: 0x800008  jr          $a0
    ctx->pc = 0x776FFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x777004u: goto label_777004;
            case 0x777038u: goto label_777038;
            case 0x777044u: goto label_777044;
            case 0x777050u: goto label_777050;
            case 0x77705Cu: goto label_77705c;
            case 0x7770A8u: goto label_7770a8;
            case 0x7770DCu: goto label_7770dc;
            case 0x77712Cu: goto label_77712c;
            case 0x777188u: goto label_777188;
            case 0x7771BCu: goto label_7771bc;
            case 0x7771E4u: goto label_7771e4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x776FFCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x777004u;
label_777004:
    // 0x777004: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x777004u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x777008: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x777008u;
    SET_GPR_U32(ctx, 31, 0x777010u);
    ctx->pc = 0x77700Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x777008u;
    // 0x77700c: 0x24050102  addiu       $a1, $zero, 0x102 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 258));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x777008u, 0x777010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x777010u;
label_777010:
    // 0x777010: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x777010u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x777014: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x777014u;
    SET_GPR_U32(ctx, 31, 0x77701Cu);
    ctx->pc = 0x777018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x777014u;
    // 0x777018: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x777014u, 0x77701Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77701Cu;
label_77701c:
    // 0x77701c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x77701cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x777020: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x777020u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x777024: 0xc204fa8  jal         func_813EA0
    ctx->pc = 0x777024u;
    SET_GPR_U32(ctx, 31, 0x77702Cu);
    ctx->pc = 0x777028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x777024u;
    // 0x777028: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x813EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x813EA0u, 0x777024u, 0x77702Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77702Cu;
label_77702c:
    // 0x77702c: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x77702cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x777030: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x777030u;
    {
        const bool branch_taken_0x777030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x777034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x777030u;
        // 0x777034: 0x2405010d  addiu       $a1, $zero, 0x10D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 269));
        ctx->in_delay_slot = false;
        if (branch_taken_0x777030) {
            ctx->pc = 0x77710Cu;
            goto label_77710c;
        }
    }
    ctx->pc = 0x777038u;
label_777038:
    // 0x777038: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x777038u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x77703c: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x77703Cu;
    {
        const bool branch_taken_0x77703c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x777040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77703Cu;
        // 0x777040: 0x24050103  addiu       $a1, $zero, 0x103 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 259));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77703c) {
            ctx->pc = 0x777190u;
            goto label_777190;
        }
    }
    ctx->pc = 0x777044u;
label_777044:
    // 0x777044: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x777044u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x777048: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x777048u;
    {
        const bool branch_taken_0x777048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x77704Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x777048u;
        // 0x77704c: 0x24050108  addiu       $a1, $zero, 0x108 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 264));
        ctx->in_delay_slot = false;
        if (branch_taken_0x777048) {
            ctx->pc = 0x777190u;
            goto label_777190;
        }
    }
    ctx->pc = 0x777050u;
label_777050:
    // 0x777050: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x777050u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x777054: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x777054u;
    {
        const bool branch_taken_0x777054 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x777058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x777054u;
        // 0x777058: 0x24050109  addiu       $a1, $zero, 0x109 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 265));
        ctx->in_delay_slot = false;
        if (branch_taken_0x777054) {
            ctx->pc = 0x777190u;
            goto label_777190;
        }
    }
    ctx->pc = 0x77705Cu;
label_77705c:
    // 0x77705c: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x77705cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x777060: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x777060u;
    SET_GPR_U32(ctx, 31, 0x777068u);
    ctx->pc = 0x777064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x777060u;
    // 0x777064: 0x24050104  addiu       $a1, $zero, 0x104 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 260));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x777060u, 0x777068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x777068u;
label_777068:
    // 0x777068: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x777068u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77706c: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x77706Cu;
    SET_GPR_U32(ctx, 31, 0x777074u);
    ctx->pc = 0x777070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77706Cu;
    // 0x777070: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x77706Cu, 0x777074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x777074u;
label_777074:
    // 0x777074: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x777074u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x777078: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x777078u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77707c: 0xc204fa8  jal         func_813EA0
    ctx->pc = 0x77707Cu;
    SET_GPR_U32(ctx, 31, 0x777084u);
    ctx->pc = 0x777080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77707Cu;
    // 0x777080: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x813EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x813EA0u, 0x77707Cu, 0x777084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x777084u;
label_777084:
    // 0x777084: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x777084u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x777088: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x777088u;
    SET_GPR_U32(ctx, 31, 0x777090u);
    ctx->pc = 0x77708Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x777088u;
    // 0x77708c: 0x24050105  addiu       $a1, $zero, 0x105 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 261));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x777088u, 0x777090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x777090u;
label_777090:
    // 0x777090: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x777090u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x777094: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x777094u;
    SET_GPR_U32(ctx, 31, 0x77709Cu);
    ctx->pc = 0x777098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x777094u;
    // 0x777098: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x777094u, 0x77709Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77709Cu;
label_77709c:
    // 0x77709c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x77709cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7770a0: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x7770A0u;
    {
        const bool branch_taken_0x7770a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7770A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7770A0u;
        // 0x7770a4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7770a0) {
            ctx->pc = 0x77711Cu;
            goto label_77711c;
        }
    }
    ctx->pc = 0x7770A8u;
label_7770a8:
    // 0x7770a8: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x7770a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x7770ac: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x7770ACu;
    SET_GPR_U32(ctx, 31, 0x7770B4u);
    ctx->pc = 0x7770B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7770ACu;
    // 0x7770b0: 0x24050106  addiu       $a1, $zero, 0x106 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 262));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x7770ACu, 0x7770B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7770B4u;
label_7770b4:
    // 0x7770b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7770b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7770b8: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x7770B8u;
    SET_GPR_U32(ctx, 31, 0x7770C0u);
    ctx->pc = 0x7770BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7770B8u;
    // 0x7770bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x7770B8u, 0x7770C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7770C0u;
label_7770c0:
    // 0x7770c0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7770c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7770c4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7770c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7770c8: 0xc204fa8  jal         func_813EA0
    ctx->pc = 0x7770C8u;
    SET_GPR_U32(ctx, 31, 0x7770D0u);
    ctx->pc = 0x7770CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7770C8u;
    // 0x7770cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x813EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x813EA0u, 0x7770C8u, 0x7770D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7770D0u;
label_7770d0:
    // 0x7770d0: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x7770d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x7770d4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x7770D4u;
    {
        const bool branch_taken_0x7770d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7770D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7770D4u;
        // 0x7770d8: 0x24050107  addiu       $a1, $zero, 0x107 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 263));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7770d4) {
            ctx->pc = 0x77710Cu;
            goto label_77710c;
        }
    }
    ctx->pc = 0x7770DCu;
label_7770dc:
    // 0x7770dc: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x7770dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x7770e0: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x7770E0u;
    SET_GPR_U32(ctx, 31, 0x7770E8u);
    ctx->pc = 0x7770E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7770E0u;
    // 0x7770e4: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x7770E0u, 0x7770E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7770E8u;
label_7770e8:
    // 0x7770e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7770e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7770ec: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x7770ECu;
    SET_GPR_U32(ctx, 31, 0x7770F4u);
    ctx->pc = 0x7770F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7770ECu;
    // 0x7770f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x7770ECu, 0x7770F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7770F4u;
label_7770f4:
    // 0x7770f4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7770f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7770f8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7770f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7770fc: 0xc204fa8  jal         func_813EA0
    ctx->pc = 0x7770FCu;
    SET_GPR_U32(ctx, 31, 0x777104u);
    ctx->pc = 0x777100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7770FCu;
    // 0x777100: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x813EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x813EA0u, 0x7770FCu, 0x777104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x777104u;
label_777104:
    // 0x777104: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x777104u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x777108: 0x24050101  addiu       $a1, $zero, 0x101
    ctx->pc = 0x777108u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 257));
label_77710c:
    // 0x77710c: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x77710Cu;
    SET_GPR_U32(ctx, 31, 0x777114u);
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x77710Cu, 0x777114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x777114u;
label_777114:
    // 0x777114: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x777114u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x777118: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x777118u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_77711c:
    // 0x77711c: 0xc204fa8  jal         func_813EA0
    ctx->pc = 0x77711Cu;
    SET_GPR_U32(ctx, 31, 0x777124u);
    ctx->pc = 0x777120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77711Cu;
    // 0x777120: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x813EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x813EA0u, 0x77711Cu, 0x777124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x777124u;
label_777124:
    // 0x777124: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x777124u;
    {
        const bool branch_taken_0x777124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x777128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x777124u;
        // 0x777128: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x777124) {
            ctx->pc = 0x7771E8u;
            goto label_7771e8;
        }
    }
    ctx->pc = 0x77712Cu;
label_77712c:
    // 0x77712c: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x77712cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x777130: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x777130u;
    SET_GPR_U32(ctx, 31, 0x777138u);
    ctx->pc = 0x777134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x777130u;
    // 0x777134: 0x2405010a  addiu       $a1, $zero, 0x10A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 266));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x777130u, 0x777138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x777138u;
label_777138:
    // 0x777138: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x777138u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77713c: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x77713Cu;
    SET_GPR_U32(ctx, 31, 0x777144u);
    ctx->pc = 0x777140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77713Cu;
    // 0x777140: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x77713Cu, 0x777144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x777144u;
label_777144:
    // 0x777144: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x777144u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x777148: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x777148u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77714c: 0xc204fa8  jal         func_813EA0
    ctx->pc = 0x77714Cu;
    SET_GPR_U32(ctx, 31, 0x777154u);
    ctx->pc = 0x777150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77714Cu;
    // 0x777150: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x813EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x813EA0u, 0x77714Cu, 0x777154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x777154u;
label_777154:
    // 0x777154: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x777154u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x777158: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x777158u;
    SET_GPR_U32(ctx, 31, 0x777160u);
    ctx->pc = 0x77715Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x777158u;
    // 0x77715c: 0x2405010b  addiu       $a1, $zero, 0x10B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 267));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x777158u, 0x777160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x777160u;
label_777160:
    // 0x777160: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x777160u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x777164: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x777164u;
    SET_GPR_U32(ctx, 31, 0x77716Cu);
    ctx->pc = 0x777168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x777164u;
    // 0x777168: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x777164u, 0x77716Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77716Cu;
label_77716c:
    // 0x77716c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x77716cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x777170: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x777170u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x777174: 0xc204fa8  jal         func_813EA0
    ctx->pc = 0x777174u;
    SET_GPR_U32(ctx, 31, 0x77717Cu);
    ctx->pc = 0x777178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x777174u;
    // 0x777178: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x813EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x813EA0u, 0x777174u, 0x77717Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77717Cu;
label_77717c:
    // 0x77717c: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x77717cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x777180: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x777180u;
    {
        const bool branch_taken_0x777180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x777184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x777180u;
        // 0x777184: 0x2405010c  addiu       $a1, $zero, 0x10C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
        ctx->in_delay_slot = false;
        if (branch_taken_0x777180) {
            ctx->pc = 0x777190u;
            goto label_777190;
        }
    }
    ctx->pc = 0x777188u;
label_777188:
    // 0x777188: 0x24050031  addiu       $a1, $zero, 0x31
    ctx->pc = 0x777188u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x77718c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x77718cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_777190:
    // 0x777190: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x777190u;
    SET_GPR_U32(ctx, 31, 0x777198u);
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x777190u, 0x777198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x777198u;
label_777198:
    // 0x777198: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x777198u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77719c: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x77719Cu;
    SET_GPR_U32(ctx, 31, 0x7771A4u);
    ctx->pc = 0x7771A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77719Cu;
    // 0x7771a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x77719Cu, 0x7771A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7771A4u;
label_7771a4:
    // 0x7771a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7771a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7771a8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7771a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7771ac: 0xc204fa8  jal         func_813EA0
    ctx->pc = 0x7771ACu;
    SET_GPR_U32(ctx, 31, 0x7771B4u);
    ctx->pc = 0x7771B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7771ACu;
    // 0x7771b0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x813EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x813EA0u, 0x7771ACu, 0x7771B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7771B4u;
label_7771b4:
    // 0x7771b4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x7771B4u;
    {
        const bool branch_taken_0x7771b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7771B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7771B4u;
        // 0x7771b8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7771b4) {
            ctx->pc = 0x7771E8u;
            goto label_7771e8;
        }
    }
    ctx->pc = 0x7771BCu;
label_7771bc:
    // 0x7771bc: 0x24050032  addiu       $a1, $zero, 0x32
    ctx->pc = 0x7771bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x7771c0: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x7771C0u;
    SET_GPR_U32(ctx, 31, 0x7771C8u);
    ctx->pc = 0x7771C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7771C0u;
    // 0x7771c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x7771C0u, 0x7771C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7771C8u;
label_7771c8:
    // 0x7771c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7771c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7771cc: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x7771CCu;
    SET_GPR_U32(ctx, 31, 0x7771D4u);
    ctx->pc = 0x7771D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7771CCu;
    // 0x7771d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x7771CCu, 0x7771D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7771D4u;
label_7771d4:
    // 0x7771d4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7771d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7771d8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7771d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7771dc: 0xc204fa8  jal         func_813EA0
    ctx->pc = 0x7771DCu;
    SET_GPR_U32(ctx, 31, 0x7771E4u);
    ctx->pc = 0x7771E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7771DCu;
    // 0x7771e0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x813EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x813EA0u, 0x7771DCu, 0x7771E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7771E4u;
label_7771e4:
    // 0x7771e4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7771e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7771e8:
    // 0x7771e8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7771e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7771ec: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7771ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7771f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7771f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7771f4: 0x3e00008  jr          $ra
    ctx->pc = 0x7771F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7771F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7771F4u;
        // 0x7771f8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7771F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7771FCu;
    // 0x7771fc: 0x0  nop
    ctx->pc = 0x7771fcu;
    // NOP
}
