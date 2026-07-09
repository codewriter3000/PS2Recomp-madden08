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

// Function: sub_004F7548
// Address: 0x4f7548 - 0x4f7630
void sub_004F7548_0x4f7548(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004F7548_0x4f7548");
#endif

    switch (ctx->pc) {
        case 0x4f7584u: goto label_4f7584;
        case 0x4f759cu: goto label_4f759c;
        case 0x4f75c8u: goto label_4f75c8;
        case 0x4f75e0u: goto label_4f75e0;
        case 0x4f75fcu: goto label_4f75fc;
        case 0x4f7604u: goto label_4f7604;
        case 0x4f760cu: goto label_4f760c;
        default: break;
    }

    ctx->pc = 0x4f7548u;

    // 0x4f7548: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x4f7548u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x4f754c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x4f754cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x4f7550: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x4f7550u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4f7554: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x4f7554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x4f7558: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4f7558u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f755c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x4f755cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f7560: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4f7560u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4f7564: 0x8c846fa0  lw          $a0, 0x6FA0($a0)
    ctx->pc = 0x4f7564u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906FA0u));
    // 0x4f7568: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x4f7568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x4f756c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4f756cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f7570: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x4f7570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x4f7574: 0x27a70011  addiu       $a3, $sp, 0x11
    ctx->pc = 0x4f7574u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 17));
    // 0x4f7578: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4f7578u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4f757c: 0xc16d336  jal         func_5B4CD8
    ctx->pc = 0x4F757Cu;
    SET_GPR_U32(ctx, 31, 0x4F7584u);
    ctx->pc = 0x4F7580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F757Cu;
    // 0x4f7580: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B4CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B4CD8u, 0x4F757Cu, 0x4F7584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F7584u;
label_4f7584:
    // 0x4f7584: 0x9202005a  lbu         $v0, 0x5A($s0)
    ctx->pc = 0x4f7584u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 90)));
    // 0x4f7588: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x4f7588u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x4f758c: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x4F758Cu;
    {
        const bool branch_taken_0x4f758c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F7590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F758Cu;
        // 0x4f7590: 0x24120005  addiu       $s2, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f758c) {
            ctx->pc = 0x4F760Cu;
            goto label_4f760c;
        }
    }
    ctx->pc = 0x4F7594u;
    // 0x4f7594: 0xc18cd60  jal         func_633580
    ctx->pc = 0x4F7594u;
    SET_GPR_U32(ctx, 31, 0x4F759Cu);
    ctx->pc = 0x4F7598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F7594u;
    // 0x4f7598: 0x8f849e80  lw          $a0, -0x6180($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633580u, 0x4F7594u, 0x4F759Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F759Cu;
label_4f759c:
    // 0x4f759c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4f759cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f75a0: 0x1611001b  bne         $s0, $s1, . + 4 + (0x1B << 2)
    ctx->pc = 0x4F75A0u;
    {
        const bool branch_taken_0x4f75a0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        ctx->pc = 0x4F75A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F75A0u;
        // 0x4f75a4: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f75a0) {
            ctx->pc = 0x4F7610u;
            goto label_4f7610;
        }
    }
    ctx->pc = 0x4F75A8u;
    // 0x4f75a8: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x4f75a8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4f75ac: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x4f75acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x4f75b0: 0x14620017  bne         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x4F75B0u;
    {
        const bool branch_taken_0x4f75b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4F75B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F75B0u;
        // 0x4f75b4: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f75b0) {
            ctx->pc = 0x4F7610u;
            goto label_4f7610;
        }
    }
    ctx->pc = 0x4F75B8u;
    // 0x4f75b8: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x4f75b8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x4f75bc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4f75bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f75c0: 0xc16aff8  jal         func_5ABFE0
    ctx->pc = 0x4F75C0u;
    SET_GPR_U32(ctx, 31, 0x4F75C8u);
    ctx->pc = 0x4F75C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F75C0u;
    // 0x4f75c4: 0x92050002  lbu         $a1, 0x2($s0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABFE0u, 0x4F75C0u, 0x4F75C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F75C8u;
label_4f75c8:
    // 0x4f75c8: 0x10520010  beq         $v0, $s2, . + 4 + (0x10 << 2)
    ctx->pc = 0x4F75C8u;
    {
        const bool branch_taken_0x4f75c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x4F75CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F75C8u;
        // 0x4f75cc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f75c8) {
            ctx->pc = 0x4F760Cu;
            goto label_4f760c;
        }
    }
    ctx->pc = 0x4F75D0u;
    // 0x4f75d0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4f75d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f75d4: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x4f75d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4f75d8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4F75D8u;
    SET_GPR_U32(ctx, 31, 0x4F75E0u);
    ctx->pc = 0x4F75DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F75D8u;
    // 0x4f75dc: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4F75D8u, 0x4F75E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F75E0u;
label_4f75e0:
    // 0x4f75e0: 0x24030015  addiu       $v1, $zero, 0x15
    ctx->pc = 0x4f75e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x4f75e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4f75e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f75e8: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x4f75e8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x4f75ec: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4f75ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f75f0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x4f75f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f75f4: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x4F75F4u;
    SET_GPR_U32(ctx, 31, 0x4F75FCu);
    ctx->pc = 0x4F75F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F75F4u;
    // 0x4f75f8: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x4F75F4u, 0x4F75FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F75FCu;
label_4f75fc:
    // 0x4f75fc: 0xc16afae  jal         func_5ABEB8
    ctx->pc = 0x4F75FCu;
    SET_GPR_U32(ctx, 31, 0x4F7604u);
    ctx->pc = 0x4F7600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F75FCu;
    // 0x4f7600: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABEB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABEB8u, 0x4F75FCu, 0x4F7604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F7604u;
label_4f7604:
    // 0x4f7604: 0xc1688e4  jal         func_5A2390
    ctx->pc = 0x4F7604u;
    SET_GPR_U32(ctx, 31, 0x4F760Cu);
    ctx->pc = 0x4F7608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F7604u;
    // 0x4f7608: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2390u, 0x4F7604u, 0x4F760Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F760Cu;
label_4f760c:
    // 0x4f760c: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x4f760cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_4f7610:
    // 0x4f7610: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x4f7610u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4f7614: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x4f7614u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4f7618: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x4f7618u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4f761c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x4f761cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4f7620: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4f7620u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4f7624: 0x3e00008  jr          $ra
    ctx->pc = 0x4F7624u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F7628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F7624u;
        // 0x4f7628: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F7624u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F762Cu;
    // 0x4f762c: 0x0  nop
    ctx->pc = 0x4f762cu;
    // NOP
}
