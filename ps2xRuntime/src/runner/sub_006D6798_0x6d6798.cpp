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

// Function: sub_006D6798
// Address: 0x6d6798 - 0x6d68b0
void sub_006D6798_0x6d6798(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006D6798_0x6d6798");
#endif

    switch (ctx->pc) {
        case 0x6d67d0u: goto label_6d67d0;
        case 0x6d67e4u: goto label_6d67e4;
        case 0x6d6820u: goto label_6d6820;
        case 0x6d6828u: goto label_6d6828;
        case 0x6d6848u: goto label_6d6848;
        case 0x6d6864u: goto label_6d6864;
        case 0x6d6870u: goto label_6d6870;
        case 0x6d6890u: goto label_6d6890;
        default: break;
    }

    ctx->pc = 0x6d6798u;

    // 0x6d6798: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6d6798u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6d679c: 0x9382c17a  lbu         $v0, -0x3E86($gp)
    ctx->pc = 0x6d679cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951290)));
    // 0x6d67a0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x6d67a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x6d67a4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6d67a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d67a8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6d67a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6d67ac: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x6d67acu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d67b0: 0x327000ff  andi        $s0, $s3, 0xFF
    ctx->pc = 0x6d67b0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x6d67b4: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x6d67b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x6d67b8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6d67b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6d67bc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6d67bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d67c0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6d67c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6d67c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6d67c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6d67c8: 0xc16a544  jal         func_5A9510
    ctx->pc = 0x6D67C8u;
    SET_GPR_U32(ctx, 31, 0x6D67D0u);
    ctx->pc = 0x6D67CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D67C8u;
    // 0x6d67cc: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9510u, 0x6D67C8u, 0x6D67D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D67D0u;
label_6d67d0:
    // 0x6d67d0: 0x9384c17a  lbu         $a0, -0x3E86($gp)
    ctx->pc = 0x6d67d0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951290)));
    // 0x6d67d4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6d67d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d67d8: 0x9386c180  lbu         $a2, -0x3E80($gp)
    ctx->pc = 0x6d67d8u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951296)));
    // 0x6d67dc: 0xc16a56c  jal         func_5A95B0
    ctx->pc = 0x6D67DCu;
    SET_GPR_U32(ctx, 31, 0x6D67E4u);
    ctx->pc = 0x6D67E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D67DCu;
    // 0x6d67e0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A95B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A95B0u, 0x6D67DCu, 0x6D67E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D67E4u;
label_6d67e4:
    // 0x6d67e4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6d67e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d67e8: 0x240200fd  addiu       $v0, $zero, 0xFD
    ctx->pc = 0x6d67e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
    // 0x6d67ec: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6D67ECu;
    {
        const bool branch_taken_0x6d67ec = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x6D67F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D67ECu;
        // 0x6d67f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d67ec) {
            ctx->pc = 0x6D67FCu;
            goto label_6d67fc;
        }
    }
    ctx->pc = 0x6D67F4u;
    // 0x6d67f4: 0x16220002  bne         $s1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x6D67F4u;
    {
        const bool branch_taken_0x6d67f4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x6D67F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D67F4u;
        // 0x6d67f8: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d67f4) {
            ctx->pc = 0x6D6800u;
            goto label_6d6800;
        }
    }
    ctx->pc = 0x6D67FCu;
label_6d67fc:
    // 0x6d67fc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6d67fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6d6800:
    // 0x6d6800: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6d6800u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6d6804: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6d6804u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6d6808: 0x12420021  beq         $s2, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x6D6808u;
    {
        const bool branch_taken_0x6d6808 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x6D680Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6808u;
        // 0x6d680c: 0x9382c17e  lbu         $v0, -0x3E82($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951294)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6808) {
            ctx->pc = 0x6D6890u;
            goto label_6d6890;
        }
    }
    ctx->pc = 0x6D6810u;
    // 0x6d6810: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6D6810u;
    {
        const bool branch_taken_0x6d6810 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D6814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6810u;
        // 0x6d6814: 0x3c10008f  lui         $s0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6810) {
            ctx->pc = 0x6D6848u;
            goto label_6d6848;
        }
    }
    ctx->pc = 0x6D6818u;
    // 0x6d6818: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x6D6818u;
    SET_GPR_U32(ctx, 31, 0x6D6820u);
    ctx->pc = 0x6D681Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D6818u;
    // 0x6d681c: 0x2610a778  addiu       $s0, $s0, -0x5888 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294944632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x6D6818u, 0x6D6820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6820u;
label_6d6820:
    // 0x6d6820: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x6D6820u;
    SET_GPR_U32(ctx, 31, 0x6D6828u);
    ctx->pc = 0x6D6824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D6820u;
    // 0x6d6824: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x6D6820u, 0x6D6828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6828u;
label_6d6828:
    // 0x6d6828: 0x938ac180  lbu         $t2, -0x3E80($gp)
    ctx->pc = 0x6d6828u;
    SET_GPR_U32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951296)));
    // 0x6d682c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6d682cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d6830: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6d6830u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d6834: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d6834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d6838: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x6d6838u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d683c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x6d683cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d6840: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D6840u;
    SET_GPR_U32(ctx, 31, 0x6D6848u);
    ctx->pc = 0x6D6844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D6840u;
    // 0x6d6844: 0x260482d  daddu       $t1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D6840u, 0x6D6848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6848u;
label_6d6848:
    // 0x6d6848: 0x9384c180  lbu         $a0, -0x3E80($gp)
    ctx->pc = 0x6d6848u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951296)));
    // 0x6d684c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x6d684cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d6850: 0x9385c17a  lbu         $a1, -0x3E86($gp)
    ctx->pc = 0x6d6850u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951290)));
    // 0x6d6854: 0x326600ff  andi        $a2, $s3, 0xFF
    ctx->pc = 0x6d6854u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x6d6858: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x6d6858u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d685c: 0xc16aebc  jal         func_5ABAF0
    ctx->pc = 0x6D685Cu;
    SET_GPR_U32(ctx, 31, 0x6D6864u);
    ctx->pc = 0x6D6860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D685Cu;
    // 0x6d6860: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABAF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABAF0u, 0x6D685Cu, 0x6D6864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6864u;
label_6d6864:
    // 0x6d6864: 0x9384c17a  lbu         $a0, -0x3E86($gp)
    ctx->pc = 0x6d6864u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951290)));
    // 0x6d6868: 0xc16a252  jal         func_5A8948
    ctx->pc = 0x6D6868u;
    SET_GPR_U32(ctx, 31, 0x6D6870u);
    ctx->pc = 0x6D686Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D6868u;
    // 0x6d686c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A8948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A8948u, 0x6D6868u, 0x6D6870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6870u;
label_6d6870:
    // 0x6d6870: 0x9387c17e  lbu         $a3, -0x3E82($gp)
    ctx->pc = 0x6d6870u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951294)));
    // 0x6d6874: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6d6874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6d6878: 0x9384c17a  lbu         $a0, -0x3E86($gp)
    ctx->pc = 0x6d6878u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951290)));
    // 0x6d687c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6d687cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d6880: 0xa382c17f  sb          $v0, -0x3E81($gp)
    ctx->pc = 0x6d6880u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294951295), (uint8_t)GPR_U32(ctx, 2));
    // 0x6d6884: 0x2ce70001  sltiu       $a3, $a3, 0x1
    ctx->pc = 0x6d6884u;
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x6d6888: 0xc16abd2  jal         func_5AAF48
    ctx->pc = 0x6D6888u;
    SET_GPR_U32(ctx, 31, 0x6D6890u);
    ctx->pc = 0x6D688Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D6888u;
    // 0x6d688c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AAF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AAF48u, 0x6D6888u, 0x6D6890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6890u;
label_6d6890:
    // 0x6d6890: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6d6890u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6d6894: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6d6894u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6d6898: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6d6898u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6d689c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x6d689cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d68a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6d68a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d68a4: 0x3e00008  jr          $ra
    ctx->pc = 0x6D68A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D68A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D68A4u;
        // 0x6d68a8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D68A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D68ACu;
    // 0x6d68ac: 0x0  nop
    ctx->pc = 0x6d68acu;
    // NOP
}
