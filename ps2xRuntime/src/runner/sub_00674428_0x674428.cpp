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

// Function: sub_00674428
// Address: 0x674428 - 0x674618
void sub_00674428_0x674428(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00674428_0x674428");
#endif

    switch (ctx->pc) {
        case 0x67444cu: goto label_67444c;
        case 0x674460u: goto label_674460;
        case 0x6744acu: goto label_6744ac;
        case 0x6744c0u: goto label_6744c0;
        case 0x6744f0u: goto label_6744f0;
        case 0x674514u: goto label_674514;
        case 0x67451cu: goto label_67451c;
        case 0x674538u: goto label_674538;
        case 0x674540u: goto label_674540;
        case 0x674550u: goto label_674550;
        case 0x674558u: goto label_674558;
        case 0x674578u: goto label_674578;
        case 0x67458cu: goto label_67458c;
        case 0x674594u: goto label_674594;
        case 0x6745a8u: goto label_6745a8;
        case 0x6745b0u: goto label_6745b0;
        case 0x6745c0u: goto label_6745c0;
        case 0x6745c8u: goto label_6745c8;
        case 0x6745d8u: goto label_6745d8;
        case 0x6745e0u: goto label_6745e0;
        case 0x6745f0u: goto label_6745f0;
        default: break;
    }

    ctx->pc = 0x674428u;

label_674428:
    // 0x674428: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x674428u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x67442c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x67442cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x674430: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x674430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x674434: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x674434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x674438: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x674438u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x67443c: 0x24a569a0  addiu       $a1, $a1, 0x69A0
    ctx->pc = 0x67443cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27040));
    // 0x674440: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x674440u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x674444: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x674444u;
    SET_GPR_U32(ctx, 31, 0x67444Cu);
    ctx->pc = 0x674448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x674444u;
    // 0x674448: 0x2407001f  addiu       $a3, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x674444u, 0x67444Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67444Cu;
label_67444c:
    // 0x67444c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x67444cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x674450: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x674450u;
    {
        const bool branch_taken_0x674450 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x674454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674450u;
        // 0x674454: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x674450) {
            ctx->pc = 0x674464u;
            goto label_674464;
        }
    }
    ctx->pc = 0x674458u;
    // 0x674458: 0xc19b66e  jal         func_66D9B8
    ctx->pc = 0x674458u;
    SET_GPR_U32(ctx, 31, 0x674460u);
    ctx->pc = 0x66D9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D9B8u, 0x674458u, 0x674460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674460u;
label_674460:
    // 0x674460: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x674460u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_674464:
    // 0x674464: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x674464u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x674468: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x674468u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x67446c: 0x3e00008  jr          $ra
    ctx->pc = 0x67446Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x674470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67446Cu;
        // 0x674470: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67446Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x674474u;
    // 0x674474: 0x0  nop
    ctx->pc = 0x674474u;
    // NOP
    // 0x674478: 0x3e00008  jr          $ra
    ctx->pc = 0x674478u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67447Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674478u;
        // 0x67447c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x674478u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x674480u;
    // 0x674480: 0x3e00008  jr          $ra
    ctx->pc = 0x674480u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x674484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674480u;
        // 0x674484: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x674480u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x674488u;
    // 0x674488: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x674488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x67448c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x67448cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x674490: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x674490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x674494: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x674494u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x674498: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x674498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x67449c: 0x24a56b38  addiu       $a1, $a1, 0x6B38
    ctx->pc = 0x67449cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27448));
    // 0x6744a0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6744a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6744a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6744A4u;
    SET_GPR_U32(ctx, 31, 0x6744ACu);
    ctx->pc = 0x6744A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6744A4u;
    // 0x6744a8: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6744A4u, 0x6744ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6744ACu;
label_6744ac:
    // 0x6744ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6744acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6744b0: 0x16000051  bnez        $s0, . + 4 + (0x51 << 2)
    ctx->pc = 0x6744B0u;
    {
        const bool branch_taken_0x6744b0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6744B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6744B0u;
        // 0x6744b4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6744b0) {
            ctx->pc = 0x6745F8u;
            goto label_6745f8;
        }
    }
    ctx->pc = 0x6744B8u;
    // 0x6744b8: 0xc19d10a  jal         func_674428
    ctx->pc = 0x6744B8u;
    SET_GPR_U32(ctx, 31, 0x6744C0u);
    ctx->pc = 0x674428u;
    goto label_674428;
    ctx->pc = 0x6744C0u;
label_6744c0:
    // 0x6744c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6744c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6744c4: 0x1600004c  bnez        $s0, . + 4 + (0x4C << 2)
    ctx->pc = 0x6744C4u;
    {
        const bool branch_taken_0x6744c4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6744C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6744C4u;
        // 0x6744c8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6744c4) {
            ctx->pc = 0x6745F8u;
            goto label_6745f8;
        }
    }
    ctx->pc = 0x6744CCu;
    // 0x6744cc: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x6744ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6744d0: 0x240200cd  addiu       $v0, $zero, 0xCD
    ctx->pc = 0x6744d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 205));
    // 0x6744d4: 0x10620044  beq         $v1, $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x6744D4u;
    {
        const bool branch_taken_0x6744d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6744D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6744D4u;
        // 0x6744d8: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6744d4) {
            ctx->pc = 0x6745E8u;
            goto label_6745e8;
        }
    }
    ctx->pc = 0x6744DCu;
    // 0x6744dc: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x6744dcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x6744e0: 0x24a56c30  addiu       $a1, $a1, 0x6C30
    ctx->pc = 0x6744e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27696));
    // 0x6744e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6744e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6744e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6744E8u;
    SET_GPR_U32(ctx, 31, 0x6744F0u);
    ctx->pc = 0x6744ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6744E8u;
    // 0x6744ec: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6744E8u, 0x6744F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6744F0u;
label_6744f0:
    // 0x6744f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6744f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6744f4: 0x16000019  bnez        $s0, . + 4 + (0x19 << 2)
    ctx->pc = 0x6744F4u;
    {
        const bool branch_taken_0x6744f4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6744F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6744F4u;
        // 0x6744f8: 0x2402003f  addiu       $v0, $zero, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6744f4) {
            ctx->pc = 0x67455Cu;
            goto label_67455c;
        }
    }
    ctx->pc = 0x6744FCu;
    // 0x6744fc: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x6744fcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x674500: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x674500u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x674504: 0x14510005  bne         $v0, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x674504u;
    {
        const bool branch_taken_0x674504 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x674504) {
            ctx->pc = 0x67451Cu;
            goto label_67451c;
        }
    }
    ctx->pc = 0x67450Cu;
    // 0x67450c: 0xc06ae1a  jal         func_1AB868
    ctx->pc = 0x67450Cu;
    SET_GPR_U32(ctx, 31, 0x674514u);
    ctx->pc = 0x1AB868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AB868u, 0x67450Cu, 0x674514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674514u;
label_674514:
    // 0x674514: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x674514u;
    SET_GPR_U32(ctx, 31, 0x67451Cu);
    ctx->pc = 0x674518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x674514u;
    // 0x674518: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x674514u, 0x67451Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67451Cu;
label_67451c:
    // 0x67451c: 0x1600000f  bnez        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x67451Cu;
    {
        const bool branch_taken_0x67451c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x674520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67451Cu;
        // 0x674520: 0x2402003f  addiu       $v0, $zero, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67451c) {
            ctx->pc = 0x67455Cu;
            goto label_67455c;
        }
    }
    ctx->pc = 0x674524u;
    // 0x674524: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x674524u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x674528: 0x14510005  bne         $v0, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x674528u;
    {
        const bool branch_taken_0x674528 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x674528) {
            ctx->pc = 0x674540u;
            goto label_674540;
        }
    }
    ctx->pc = 0x674530u;
    // 0x674530: 0xc06ae52  jal         func_1AB948
    ctx->pc = 0x674530u;
    SET_GPR_U32(ctx, 31, 0x674538u);
    ctx->pc = 0x1AB948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AB948u, 0x674530u, 0x674538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674538u;
label_674538:
    // 0x674538: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x674538u;
    SET_GPR_U32(ctx, 31, 0x674540u);
    ctx->pc = 0x67453Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x674538u;
    // 0x67453c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x674538u, 0x674540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674540u;
label_674540:
    // 0x674540: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x674540u;
    {
        const bool branch_taken_0x674540 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x674544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674540u;
        // 0x674544: 0x2402003f  addiu       $v0, $zero, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
        ctx->in_delay_slot = false;
        if (branch_taken_0x674540) {
            ctx->pc = 0x67455Cu;
            goto label_67455c;
        }
    }
    ctx->pc = 0x674548u;
    // 0x674548: 0xc199c90  jal         func_667240
    ctx->pc = 0x674548u;
    SET_GPR_U32(ctx, 31, 0x674550u);
    ctx->pc = 0x667240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x667240u, 0x674548u, 0x674550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674550u;
label_674550:
    // 0x674550: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x674550u;
    SET_GPR_U32(ctx, 31, 0x674558u);
    ctx->pc = 0x674554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x674550u;
    // 0x674554: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x674550u, 0x674558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674558u;
label_674558:
    // 0x674558: 0x2402003f  addiu       $v0, $zero, 0x3F
    ctx->pc = 0x674558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
label_67455c:
    // 0x67455c: 0x16000025  bnez        $s0, . + 4 + (0x25 << 2)
    ctx->pc = 0x67455Cu;
    {
        const bool branch_taken_0x67455c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x674560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67455Cu;
        // 0x674560: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67455c) {
            ctx->pc = 0x6745F4u;
            goto label_6745f4;
        }
    }
    ctx->pc = 0x674564u;
    // 0x674564: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x674564u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x674568: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x674568u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67456c: 0x24a56b60  addiu       $a1, $a1, 0x6B60
    ctx->pc = 0x67456cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27488));
    // 0x674570: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x674570u;
    SET_GPR_U32(ctx, 31, 0x674578u);
    ctx->pc = 0x674574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x674570u;
    // 0x674574: 0x37a60008  ori         $a2, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x674570u, 0x674578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674578u;
label_674578:
    // 0x674578: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x674578u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67457c: 0x1600001e  bnez        $s0, . + 4 + (0x1E << 2)
    ctx->pc = 0x67457Cu;
    {
        const bool branch_taken_0x67457c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x674580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67457Cu;
        // 0x674580: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67457c) {
            ctx->pc = 0x6745F8u;
            goto label_6745f8;
        }
    }
    ctx->pc = 0x674584u;
    // 0x674584: 0xc069bf6  jal         func_1A6FD8
    ctx->pc = 0x674584u;
    SET_GPR_U32(ctx, 31, 0x67458Cu);
    ctx->pc = 0x674588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x674584u;
    // 0x674588: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A6FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6FD8u, 0x674584u, 0x67458Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67458Cu;
label_67458c:
    // 0x67458c: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x67458Cu;
    SET_GPR_U32(ctx, 31, 0x674594u);
    ctx->pc = 0x674590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67458Cu;
    // 0x674590: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x67458Cu, 0x674594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674594u;
label_674594:
    // 0x674594: 0x16000018  bnez        $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x674594u;
    {
        const bool branch_taken_0x674594 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x674598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674594u;
        // 0x674598: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x674594) {
            ctx->pc = 0x6745F8u;
            goto label_6745f8;
        }
    }
    ctx->pc = 0x67459Cu;
    // 0x67459c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67459cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6745a0: 0xc1979c4  jal         func_65E710
    ctx->pc = 0x6745A0u;
    SET_GPR_U32(ctx, 31, 0x6745A8u);
    ctx->pc = 0x6745A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6745A0u;
    // 0x6745a4: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E710u, 0x6745A0u, 0x6745A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6745A8u;
label_6745a8:
    // 0x6745a8: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x6745A8u;
    SET_GPR_U32(ctx, 31, 0x6745B0u);
    ctx->pc = 0x6745ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6745A8u;
    // 0x6745ac: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x6745A8u, 0x6745B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6745B0u;
label_6745b0:
    // 0x6745b0: 0x16000011  bnez        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6745B0u;
    {
        const bool branch_taken_0x6745b0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6745B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6745B0u;
        // 0x6745b4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6745b0) {
            ctx->pc = 0x6745F8u;
            goto label_6745f8;
        }
    }
    ctx->pc = 0x6745B8u;
    // 0x6745b8: 0xc19d186  jal         func_674618
    ctx->pc = 0x6745B8u;
    SET_GPR_U32(ctx, 31, 0x6745C0u);
    ctx->pc = 0x674618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x674618u, 0x6745B8u, 0x6745C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6745C0u;
label_6745c0:
    // 0x6745c0: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x6745C0u;
    SET_GPR_U32(ctx, 31, 0x6745C8u);
    ctx->pc = 0x6745C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6745C0u;
    // 0x6745c4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x6745C0u, 0x6745C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6745C8u;
label_6745c8:
    // 0x6745c8: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x6745C8u;
    {
        const bool branch_taken_0x6745c8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6745CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6745C8u;
        // 0x6745cc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6745c8) {
            ctx->pc = 0x6745F8u;
            goto label_6745f8;
        }
    }
    ctx->pc = 0x6745D0u;
    // 0x6745d0: 0xc06b036  jal         func_1AC0D8
    ctx->pc = 0x6745D0u;
    SET_GPR_U32(ctx, 31, 0x6745D8u);
    ctx->pc = 0x1AC0D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AC0D8u, 0x6745D0u, 0x6745D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6745D8u;
label_6745d8:
    // 0x6745d8: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x6745D8u;
    SET_GPR_U32(ctx, 31, 0x6745E0u);
    ctx->pc = 0x6745DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6745D8u;
    // 0x6745dc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x6745D8u, 0x6745E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6745E0u;
label_6745e0:
    // 0x6745e0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6745E0u;
    {
        const bool branch_taken_0x6745e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6745E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6745E0u;
        // 0x6745e4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6745e0) {
            ctx->pc = 0x6745F8u;
            goto label_6745f8;
        }
    }
    ctx->pc = 0x6745E8u;
label_6745e8:
    // 0x6745e8: 0xc19d238  jal         func_6748E0
    ctx->pc = 0x6745E8u;
    SET_GPR_U32(ctx, 31, 0x6745F0u);
    ctx->pc = 0x6748E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6748E0u, 0x6745E8u, 0x6745F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6745F0u;
label_6745f0:
    // 0x6745f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6745f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6745f4:
    // 0x6745f4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6745f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6745f8:
    // 0x6745f8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6745f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6745fc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6745fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x674600: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x674600u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x674604: 0x3e00008  jr          $ra
    ctx->pc = 0x674604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x674608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674604u;
        // 0x674608: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x674604u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67460Cu;
    // 0x67460c: 0x0  nop
    ctx->pc = 0x67460cu;
    // NOP
    // 0x674610: 0x3e00008  jr          $ra
    ctx->pc = 0x674610u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x674614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674610u;
        // 0x674614: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x674610u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x674618u;
}
