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

// Function: FUN_0022a768
// Address: 0x22a768 - 0x22a830
void FUN_0022a768_0x22a768(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0022a768_0x22a768");
#endif

    switch (ctx->pc) {
        case 0x22a788u: goto label_22a788;
        case 0x22a79cu: goto label_22a79c;
        case 0x22a7c0u: goto label_22a7c0;
        case 0x22a7d8u: goto label_22a7d8;
        case 0x22a7ecu: goto label_22a7ec;
        case 0x22a804u: goto label_22a804;
        case 0x22a818u: goto label_22a818;
        default: break;
    }

    ctx->pc = 0x22a768u;

    // 0x22a768: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x22a768u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x22a76c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x22a76cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x22a770: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x22a770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x22a774: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x22a774u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a778: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x22a778u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x22a77c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x22a77cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a780: 0xc1c0714  jal         func_701C50
    ctx->pc = 0x22A780u;
    SET_GPR_U32(ctx, 31, 0x22A788u);
    ctx->pc = 0x22A784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A780u;
    // 0x22a784: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C50u, 0x22A780u, 0x22A788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A788u;
label_22a788:
    // 0x22a788: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x22a788u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a78c: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x22a78cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x22a790: 0x37a70008  ori         $a3, $sp, 0x8
    ctx->pc = 0x22a790u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x22a794: 0xc08a9d0  jal         func_22A740
    ctx->pc = 0x22A794u;
    SET_GPR_U32(ctx, 31, 0x22A79Cu);
    ctx->pc = 0x22A798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A794u;
    // 0x22a798: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22A740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22A740u, 0x22A794u, 0x22A79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A79Cu;
label_22a79c:
    // 0x22a79c: 0x8fa90004  lw          $t1, 0x4($sp)
    ctx->pc = 0x22a79cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x22a7a0: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22a7a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22a7a4: 0x8faa0008  lw          $t2, 0x8($sp)
    ctx->pc = 0x22a7a4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x22a7a8: 0x24a56550  addiu       $a1, $a1, 0x6550
    ctx->pc = 0x22a7a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25936));
    // 0x22a7ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22a7acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a7b0: 0x37a6000c  ori         $a2, $sp, 0xC
    ctx->pc = 0x22a7b0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x22a7b4: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x22a7b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x22a7b8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22A7B8u;
    SET_GPR_U32(ctx, 31, 0x22A7C0u);
    ctx->pc = 0x22A7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A7B8u;
    // 0x22a7bc: 0x27a80014  addiu       $t0, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22A7B8u, 0x22A7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A7C0u;
label_22a7c0:
    // 0x22a7c0: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x22a7c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x22a7c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22a7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22a7c8: 0x14620013  bne         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x22A7C8u;
    {
        const bool branch_taken_0x22a7c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x22A7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A7C8u;
        // 0x22a7cc: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a7c8) {
            ctx->pc = 0x22A818u;
            goto label_22a818;
        }
    }
    ctx->pc = 0x22A7D0u;
    // 0x22a7d0: 0xc1934f2  jal         func_64D3C8
    ctx->pc = 0x22A7D0u;
    SET_GPR_U32(ctx, 31, 0x22A7D8u);
    ctx->pc = 0x64D3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D3C8u, 0x22A7D0u, 0x22A7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A7D8u;
label_22a7d8:
    // 0x22a7d8: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x22a7d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x22a7dc: 0x8fa5000c  lw          $a1, 0xC($sp)
    ctx->pc = 0x22a7dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x22a7e0: 0x8fa70008  lw          $a3, 0x8($sp)
    ctx->pc = 0x22a7e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x22a7e4: 0xc1a4e82  jal         func_693A08
    ctx->pc = 0x22A7E4u;
    SET_GPR_U32(ctx, 31, 0x22A7ECu);
    ctx->pc = 0x22A7E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A7E4u;
    // 0x22a7e8: 0x8fa60010  lw          $a2, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x693A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x693A08u, 0x22A7E4u, 0x22A7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A7ECu;
label_22a7ec:
    // 0x22a7ec: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x22a7ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x22a7f0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x22a7f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a7f4: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x22a7f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x22a7f8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x22a7f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a7fc: 0xc0743dc  jal         func_1D0F70
    ctx->pc = 0x22A7FCu;
    SET_GPR_U32(ctx, 31, 0x22A804u);
    ctx->pc = 0x22A800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A7FCu;
    // 0x22a800: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0F70u, 0x22A7FCu, 0x22A804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A804u;
label_22a804:
    // 0x22a804: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x22a804u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22a808: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x22A808u;
    {
        const bool branch_taken_0x22a808 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A808u;
        // 0x22a80c: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a808) {
            ctx->pc = 0x22A81Cu;
            goto label_22a81c;
        }
    }
    ctx->pc = 0x22A810u;
    // 0x22a810: 0xc19b6a0  jal         func_66DA80
    ctx->pc = 0x22A810u;
    SET_GPR_U32(ctx, 31, 0x22A818u);
    ctx->pc = 0x66DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA80u, 0x22A810u, 0x22A818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A818u;
label_22a818:
    // 0x22a818: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x22a818u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_22a81c:
    // 0x22a81c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x22a81cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22a820: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x22a820u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22a824: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x22a824u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22a828: 0x3e00008  jr          $ra
    ctx->pc = 0x22A828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22A82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A828u;
        // 0x22a82c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22A828u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22A830u;
}
