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

// Function: FUN_00254588
// Address: 0x254588 - 0x2546b8
void FUN_00254588_0x254588(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00254588_0x254588");
#endif

    switch (ctx->pc) {
        case 0x2545b8u: goto label_2545b8;
        case 0x2545f0u: goto label_2545f0;
        case 0x254604u: goto label_254604;
        case 0x25461cu: goto label_25461c;
        case 0x254648u: goto label_254648;
        case 0x254658u: goto label_254658;
        case 0x254668u: goto label_254668;
        case 0x2546a4u: goto label_2546a4;
        default: break;
    }

    ctx->pc = 0x254588u;

    // 0x254588: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x254588u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x25458c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x25458cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254590: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x254590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x254594: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x254594u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x254598: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x254598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x25459c: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x25459cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x2545a0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2545a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2545a4: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x2545a4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x2545a8: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x2545a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x2545ac: 0x2411ffff  addiu       $s1, $zero, -0x1
    ctx->pc = 0x2545acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2545b0: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x2545B0u;
    SET_GPR_U32(ctx, 31, 0x2545B8u);
    ctx->pc = 0x2545B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2545B0u;
    // 0x2545b4: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x2545B0u, 0x2545B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2545B8u;
label_2545b8:
    // 0x2545b8: 0xaf82e6dc  sw          $v0, -0x1924($gp)
    ctx->pc = 0x2545b8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294960860), GPR_U32(ctx, 2));
    // 0x2545bc: 0xac510010  sw          $s1, 0x10($v0)
    ctx->pc = 0x2545bcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 17));
    // 0x2545c0: 0xac400014  sw          $zero, 0x14($v0)
    ctx->pc = 0x2545c0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 0));
    // 0x2545c4: 0xa4400018  sh          $zero, 0x18($v0)
    ctx->pc = 0x2545c4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 24), (uint16_t)GPR_U32(ctx, 0));
    // 0x2545c8: 0xac50001c  sw          $s0, 0x1C($v0)
    ctx->pc = 0x2545c8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 16));
    // 0x2545cc: 0xac400020  sw          $zero, 0x20($v0)
    ctx->pc = 0x2545ccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 0));
    // 0x2545d0: 0xac400024  sw          $zero, 0x24($v0)
    ctx->pc = 0x2545d0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 0));
    // 0x2545d4: 0xa4400028  sh          $zero, 0x28($v0)
    ctx->pc = 0x2545d4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 40), (uint16_t)GPR_U32(ctx, 0));
    // 0x2545d8: 0xac50002c  sw          $s0, 0x2C($v0)
    ctx->pc = 0x2545d8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 16));
    // 0x2545dc: 0xac400030  sw          $zero, 0x30($v0)
    ctx->pc = 0x2545dcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 0));
    // 0x2545e0: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x2545e0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x2545e4: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x2545e4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x2545e8: 0xc0951c6  jal         func_254718
    ctx->pc = 0x2545E8u;
    SET_GPR_U32(ctx, 31, 0x2545F0u);
    ctx->pc = 0x2545ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2545E8u;
    // 0x2545ec: 0xac51000c  sw          $s1, 0xC($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x254718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x254718u, 0x2545E8u, 0x2545F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2545F0u;
label_2545f0:
    // 0x2545f0: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2545f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2545f4: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x2545f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2545f8: 0x24a53eb8  addiu       $a1, $a1, 0x3EB8
    ctx->pc = 0x2545f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16056));
    // 0x2545fc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2545FCu;
    SET_GPR_U32(ctx, 31, 0x254604u);
    ctx->pc = 0x254600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2545FCu;
    // 0x254600: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2545FCu, 0x254604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254604u;
label_254604:
    // 0x254604: 0x8f86e6dc  lw          $a2, -0x1924($gp)
    ctx->pc = 0x254604u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960860)));
    // 0x254608: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x254608u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25460c: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x25460cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x254610: 0x24a53ee0  addiu       $a1, $a1, 0x3EE0
    ctx->pc = 0x254610u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16096));
    // 0x254614: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x254614u;
    SET_GPR_U32(ctx, 31, 0x25461Cu);
    ctx->pc = 0x254618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254614u;
    // 0x254618: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x254614u, 0x25461Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25461Cu;
label_25461c:
    // 0x25461c: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x25461cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x254620: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x254620u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x254624: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x254624u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x254628: 0x24a53f18  addiu       $a1, $a1, 0x3F18
    ctx->pc = 0x254628u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16152));
    // 0x25462c: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x25462cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x254630: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x254630u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254634: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x254634u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x254638: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x254638u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25463c: 0x8f82e6dc  lw          $v0, -0x1924($gp)
    ctx->pc = 0x25463cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960860)));
    // 0x254640: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x254640u;
    SET_GPR_U32(ctx, 31, 0x254648u);
    ctx->pc = 0x254644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254640u;
    // 0x254644: 0x8c470000  lw          $a3, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x254640u, 0x254648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254648u;
label_254648:
    // 0x254648: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x254648u;
    {
        const bool branch_taken_0x254648 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25464Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254648u;
        // 0x25464c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254648) {
            ctx->pc = 0x254694u;
            goto label_254694;
        }
    }
    ctx->pc = 0x254650u;
    // 0x254650: 0x3c100015  lui         $s0, 0x15
    ctx->pc = 0x254650u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)21 << 16));
    // 0x254654: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x254654u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_254658:
    // 0x254658: 0x26053f58  addiu       $a1, $s0, 0x3F58
    ctx->pc = 0x254658u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16216));
    // 0x25465c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x25465cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254660: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x254660u;
    SET_GPR_U32(ctx, 31, 0x254668u);
    ctx->pc = 0x254664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254660u;
    // 0x254664: 0x27a70014  addiu       $a3, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x254660u, 0x254668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254668u;
label_254668:
    // 0x254668: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x254668u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25466c: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x25466cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x254670: 0x10510005  beq         $v0, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x254670u;
    {
        const bool branch_taken_0x254670 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x254674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254670u;
        // 0x254674: 0x8f83e6dc  lw          $v1, -0x1924($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960860)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254670) {
            ctx->pc = 0x254688u;
            goto label_254688;
        }
    }
    ctx->pc = 0x254678u;
    // 0x254678: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x254678u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x25467c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x25467cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x254680: 0xac620010  sw          $v0, 0x10($v1)
    ctx->pc = 0x254680u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 2));
    // 0x254684: 0x8fb10014  lw          $s1, 0x14($sp)
    ctx->pc = 0x254684u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_254688:
    // 0x254688: 0x1080fff3  beqz        $a0, . + 4 + (-0xD << 2)
    ctx->pc = 0x254688u;
    {
        const bool branch_taken_0x254688 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x25468Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254688u;
        // 0x25468c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254688) {
            ctx->pc = 0x254658u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_254658;
        }
    }
    ctx->pc = 0x254690u;
    // 0x254690: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x254690u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_254694:
    // 0x254694: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x254694u;
    {
        const bool branch_taken_0x254694 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x254698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254694u;
        // 0x254698: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254694) {
            ctx->pc = 0x2546A8u;
            goto label_2546a8;
        }
    }
    ctx->pc = 0x25469Cu;
    // 0x25469c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x25469Cu;
    SET_GPR_U32(ctx, 31, 0x2546A4u);
    ctx->pc = 0x2546A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25469Cu;
    // 0x2546a0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x25469Cu, 0x2546A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2546A4u;
label_2546a4:
    // 0x2546a4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2546a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2546a8:
    // 0x2546a8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2546a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2546ac: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2546acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2546b0: 0x3e00008  jr          $ra
    ctx->pc = 0x2546B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2546B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2546B0u;
        // 0x2546b4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2546B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2546B8u;
}
