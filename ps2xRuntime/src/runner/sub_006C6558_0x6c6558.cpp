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

// Function: sub_006C6558
// Address: 0x6c6558 - 0x6c6610
void sub_006C6558_0x6c6558(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C6558_0x6c6558");
#endif

    switch (ctx->pc) {
        case 0x6c6564u: goto label_6c6564;
        case 0x6c65bcu: goto label_6c65bc;
        case 0x6c65ccu: goto label_6c65cc;
        case 0x6c65d4u: goto label_6c65d4;
        case 0x6c65f0u: goto label_6c65f0;
        default: break;
    }

    ctx->pc = 0x6c6558u;

    // 0x6c6558: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6c6558u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6c655c: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x6c655cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x6c6560: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6c6560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_6c6564:
    // 0x6c6564: 0x8c62c9a8  lw          $v0, -0x3658($v1)
    ctx->pc = 0x6c6564u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294953384)));
    // 0x6c6568: 0x2471c9a8  addiu       $s1, $v1, -0x3658
    ctx->pc = 0x6c6568u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953384));
    // 0x6c656c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6c656cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6c6570: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x6C6570u;
    {
        const bool branch_taken_0x6c6570 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6C6574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6570u;
        // 0x6c6574: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6570) {
            ctx->pc = 0x6C65F8u;
            goto label_6c65f8;
        }
    }
    ctx->pc = 0x6C6578u;
    // 0x6c6578: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6c6578u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6c657c: 0xac60c9a8  sw          $zero, -0x3658($v1)
    ctx->pc = 0x6c657cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294953384), GPR_U32(ctx, 0));
    // 0x6c6580: 0x9384bc59  lbu         $a0, -0x43A7($gp)
    ctx->pc = 0x6c6580u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294949977)));
    // 0x6c6584: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6c6584u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6c6588: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x6c6588u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x6c658c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6c658cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c6590: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x6c6590u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x6c6594: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x6c6594u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x6c6598: 0x1483000a  bne         $a0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x6C6598u;
    {
        const bool branch_taken_0x6c6598 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x6C659Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6598u;
        // 0x6c659c: 0xa7a00000  sh          $zero, 0x0($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6598) {
            ctx->pc = 0x6C65C4u;
            goto label_6c65c4;
        }
    }
    ctx->pc = 0x6C65A0u;
    // 0x6c65a0: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c65a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c65a4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6c65a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c65a8: 0x24a566a0  addiu       $a1, $a1, 0x66A0
    ctx->pc = 0x6c65a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26272));
    // 0x6c65ac: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6c65acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c65b0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x6c65b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c65b4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6C65B4u;
    SET_GPR_U32(ctx, 31, 0x6C65BCu);
    ctx->pc = 0x6C65B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C65B4u;
    // 0x6c65b8: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6C65B4u, 0x6C65BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C65BCu;
label_6c65bc:
    // 0x6c65bc: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x6C65BCu;
    {
        const bool branch_taken_0x6c65bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C65C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C65BCu;
        // 0x6c65c0: 0x97a20000  lhu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c65bc) {
            ctx->pc = 0x6C65F4u;
            goto label_6c65f4;
        }
    }
    ctx->pc = 0x6C65C4u;
label_6c65c4:
    // 0x6c65c4: 0xc126888  jal         func_49A220
    ctx->pc = 0x6C65C4u;
    SET_GPR_U32(ctx, 31, 0x6C65CCu);
    ctx->pc = 0x49A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A220u, 0x6C65C4u, 0x6C65CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C65CCu;
label_6c65cc:
    // 0x6c65cc: 0xc12688a  jal         func_49A228
    ctx->pc = 0x6C65CCu;
    SET_GPR_U32(ctx, 31, 0x6C65D4u);
    ctx->pc = 0x6C65D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C65CCu;
    // 0x6c65d0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A228u, 0x6C65CCu, 0x6C65D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C65D4u;
label_6c65d4:
    // 0x6c65d4: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c65d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c65d8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6c65d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c65dc: 0x24a56708  addiu       $a1, $a1, 0x6708
    ctx->pc = 0x6c65dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26376));
    // 0x6c65e0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6c65e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c65e4: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x6c65e4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c65e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6C65E8u;
    SET_GPR_U32(ctx, 31, 0x6C65F0u);
    ctx->pc = 0x6C65ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C65E8u;
    // 0x6c65ec: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6C65E8u, 0x6C65F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C65F0u;
label_6c65f0:
    // 0x6c65f0: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x6c65f0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
label_6c65f4:
    // 0x6c65f4: 0xa782bc4a  sh          $v0, -0x43B6($gp)
    ctx->pc = 0x6c65f4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294949962), (uint16_t)GPR_U32(ctx, 2));
label_6c65f8:
    // 0x6c65f8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6c65f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6c65fc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6c65fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6c6600: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6c6600u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c6604: 0x3e00008  jr          $ra
    ctx->pc = 0x6C6604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C6608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6604u;
        // 0x6c6608: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C6604u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C660Cu;
    // 0x6c660c: 0x0  nop
    ctx->pc = 0x6c660cu;
    // NOP
}
