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

// Function: sub_006643A0
// Address: 0x6643a0 - 0x664438
void sub_006643A0_0x6643a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006643A0_0x6643a0");
#endif

    switch (ctx->pc) {
        case 0x6643a0u: goto label_6643a0;
        case 0x6643a4u: goto label_6643a4;
        case 0x6643a8u: goto label_6643a8;
        case 0x6643acu: goto label_6643ac;
        case 0x6643b0u: goto label_6643b0;
        case 0x6643b4u: goto label_6643b4;
        case 0x6643b8u: goto label_6643b8;
        case 0x6643bcu: goto label_6643bc;
        case 0x6643c0u: goto label_6643c0;
        case 0x6643c4u: goto label_6643c4;
        case 0x6643c8u: goto label_6643c8;
        case 0x6643ccu: goto label_6643cc;
        case 0x6643d0u: goto label_6643d0;
        case 0x6643d4u: goto label_6643d4;
        case 0x6643d8u: goto label_6643d8;
        case 0x6643dcu: goto label_6643dc;
        case 0x6643e0u: goto label_6643e0;
        case 0x6643e4u: goto label_6643e4;
        case 0x6643e8u: goto label_6643e8;
        case 0x6643ecu: goto label_6643ec;
        case 0x6643f0u: goto label_6643f0;
        case 0x6643f4u: goto label_6643f4;
        case 0x6643f8u: goto label_6643f8;
        case 0x6643fcu: goto label_6643fc;
        case 0x664400u: goto label_664400;
        case 0x664404u: goto label_664404;
        case 0x664408u: goto label_664408;
        case 0x66440cu: goto label_66440c;
        case 0x664410u: goto label_664410;
        case 0x664414u: goto label_664414;
        case 0x664418u: goto label_664418;
        case 0x66441cu: goto label_66441c;
        case 0x664420u: goto label_664420;
        case 0x664424u: goto label_664424;
        case 0x664428u: goto label_664428;
        case 0x66442cu: goto label_66442c;
        case 0x664430u: goto label_664430;
        case 0x664434u: goto label_664434;
        default: break;
    }

    ctx->pc = 0x6643a0u;

label_6643a0:
    // 0x6643a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6643a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_6643a4:
    // 0x6643a4: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x6643a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
label_6643a8:
    // 0x6643a8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6643a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_6643ac:
    // 0x6643ac: 0x24632d88  addiu       $v1, $v1, 0x2D88
    ctx->pc = 0x6643acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 11656));
label_6643b0:
    // 0x6643b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6643b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6643b4:
    // 0x6643b4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x6643b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6643b8:
    // 0x6643b8: 0x24100006  addiu       $s0, $zero, 0x6
    ctx->pc = 0x6643b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_6643bc:
    // 0x6643bc: 0x24052710  addiu       $a1, $zero, 0x2710
    ctx->pc = 0x6643bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10000));
label_6643c0:
    // 0x6643c0: 0x90660001  lbu         $a2, 0x1($v1)
    ctx->pc = 0x6643c0u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
label_6643c4:
    // 0x6643c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6643c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6643c8:
    // 0x6643c8: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x6643c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_6643cc:
    // 0x6643cc: 0x38c60001  xori        $a2, $a2, 0x1
    ctx->pc = 0x6643ccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)1);
label_6643d0:
    // 0x6643d0: 0x40f809  jalr        $v0
label_6643d4:
    if (ctx->pc == 0x6643D4u) {
        ctx->pc = 0x6643D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6643D0u;
        // 0x6643d4: 0xe6800a  movz        $s0, $a3, $a2 (Delay Slot)
        if (GPR_U64(ctx, 6) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6643D8u;
        goto label_6643d8;
    }
    ctx->pc = 0x6643D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6643D8u);
        ctx->pc = 0x6643D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6643D0u;
        // 0x6643d4: 0xe6800a  movz        $s0, $a3, $a2 (Delay Slot)
        if (GPR_U64(ctx, 6) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6643D0u, 0x6643D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6643D8u;
label_6643d8:
    // 0x6643d8: 0x3047ffff  andi        $a3, $v0, 0xFFFF
    ctx->pc = 0x6643d8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_6643dc:
    // 0x6643dc: 0x12000010  beqz        $s0, . + 4 + (0x10 << 2)
label_6643e0:
    if (ctx->pc == 0x6643E0u) {
        ctx->pc = 0x6643E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6643DCu;
        // 0x6643e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6643E4u;
        goto label_6643e4;
    }
    ctx->pc = 0x6643DCu;
    {
        const bool branch_taken_0x6643dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6643E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6643DCu;
        // 0x6643e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6643dc) {
            ctx->pc = 0x664420u;
            goto label_664420;
        }
    }
    ctx->pc = 0x6643E4u;
label_6643e4:
    // 0x6643e4: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x6643e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
label_6643e8:
    // 0x6643e8: 0x94642728  lhu         $a0, 0x2728($v1)
    ctx->pc = 0x6643e8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 10024)));
label_6643ec:
    // 0x6643ec: 0xe4102b  sltu        $v0, $a3, $a0
    ctx->pc = 0x6643ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
label_6643f0:
    // 0x6643f0: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
label_6643f4:
    if (ctx->pc == 0x6643F4u) {
        ctx->pc = 0x6643F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6643F0u;
        // 0x6643f4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6643F8u;
        goto label_6643f8;
    }
    ctx->pc = 0x6643F0u;
    {
        const bool branch_taken_0x6643f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6643f0) {
            ctx->pc = 0x6643F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6643F0u;
            // 0x6643f4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x664424u;
            goto label_664424;
        }
    }
    ctx->pc = 0x6643F8u;
label_6643f8:
    // 0x6643f8: 0x24662728  addiu       $a2, $v1, 0x2728
    ctx->pc = 0x6643f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 10024));
label_6643fc:
    // 0x6643fc: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x6643fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_664400:
    // 0x664400: 0xb0102b  sltu        $v0, $a1, $s0
    ctx->pc = 0x664400u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_664404:
    // 0x664404: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_664408:
    if (ctx->pc == 0x664408u) {
        ctx->pc = 0x664408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664404u;
        // 0x664408: 0x24c60002  addiu       $a2, $a2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66440Cu;
        goto label_66440c;
    }
    ctx->pc = 0x664404u;
    {
        const bool branch_taken_0x664404 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x664408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664404u;
        // 0x664408: 0x24c60002  addiu       $a2, $a2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x664404) {
            ctx->pc = 0x664420u;
            goto label_664420;
        }
    }
    ctx->pc = 0x66440Cu;
label_66440c:
    // 0x66440c: 0x94c20000  lhu         $v0, 0x0($a2)
    ctx->pc = 0x66440cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
label_664410:
    // 0x664410: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x664410u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_664414:
    // 0x664414: 0xe4182b  sltu        $v1, $a3, $a0
    ctx->pc = 0x664414u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
label_664418:
    // 0x664418: 0x5060fff9  beql        $v1, $zero, . + 4 + (-0x7 << 2)
label_66441c:
    if (ctx->pc == 0x66441Cu) {
        ctx->pc = 0x66441Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664418u;
        // 0x66441c: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x664420u;
        goto label_664420;
    }
    ctx->pc = 0x664418u;
    {
        const bool branch_taken_0x664418 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x664418) {
            ctx->pc = 0x66441Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x664418u;
            // 0x66441c: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x664400u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_664400;
        }
    }
    ctx->pc = 0x664420u;
label_664420:
    // 0x664420: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x664420u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_664424:
    // 0x664424: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x664424u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_664428:
    // 0x664428: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x664428u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_66442c:
    // 0x66442c: 0x3e00008  jr          $ra
label_664430:
    if (ctx->pc == 0x664430u) {
        ctx->pc = 0x664430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66442Cu;
        // 0x664430: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x664434u;
        goto label_664434;
    }
    ctx->pc = 0x66442Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x664430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66442Cu;
        // 0x664430: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66442Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x664434u;
label_664434:
    // 0x664434: 0x0  nop
    ctx->pc = 0x664434u;
    // NOP
}
