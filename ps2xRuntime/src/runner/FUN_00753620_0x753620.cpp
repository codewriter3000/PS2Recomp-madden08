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

// Function: FUN_00753620
// Address: 0x753620 - 0x753738
void FUN_00753620_0x753620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00753620_0x753620");
#endif

    switch (ctx->pc) {
        case 0x753640u: goto label_753640;
        case 0x753648u: goto label_753648;
        case 0x753650u: goto label_753650;
        case 0x753664u: goto label_753664;
        case 0x75369cu: goto label_75369c;
        case 0x7536a8u: goto label_7536a8;
        case 0x7536d4u: goto label_7536d4;
        case 0x7536e8u: goto label_7536e8;
        case 0x753718u: goto label_753718;
        default: break;
    }

    ctx->pc = 0x753620u;

    // 0x753620: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x753620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x753624: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x753624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x753628: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x753628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x75362c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x75362cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x753630: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x753630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x753634: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x753634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x753638: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x753638u;
    {
        const bool branch_taken_0x753638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75363Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x753638u;
        // 0x75363c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x753638) {
            ctx->pc = 0x753648u;
            goto label_753648;
        }
    }
    ctx->pc = 0x753640u;
label_753640:
    // 0x753640: 0xc1f7488  jal         func_7DD220
    ctx->pc = 0x753640u;
    SET_GPR_U32(ctx, 31, 0x753648u);
    ctx->pc = 0x7DD220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DD220u, 0x753640u, 0x753648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753648u;
label_753648:
    // 0x753648: 0xc1f7e02  jal         func_7DF808
    ctx->pc = 0x753648u;
    SET_GPR_U32(ctx, 31, 0x753650u);
    ctx->pc = 0x75364Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x753648u;
    // 0x75364c: 0x8f8455cc  lw          $a0, 0x55CC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21964)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DF808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DF808u, 0x753648u, 0x753650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753650u;
label_753650:
    // 0x753650: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x753650u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x753654: 0x56200008  bnel        $s1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x753654u;
    {
        const bool branch_taken_0x753654 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x753654) {
            ctx->pc = 0x753658u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x753654u;
            // 0x753658: 0x8e300004  lw          $s0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x753678u;
            goto label_753678;
        }
    }
    ctx->pc = 0x75365Cu;
    // 0x75365c: 0xc1f7e96  jal         func_7DFA58
    ctx->pc = 0x75365Cu;
    SET_GPR_U32(ctx, 31, 0x753664u);
    ctx->pc = 0x753660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75365Cu;
    // 0x753660: 0x8f8455cc  lw          $a0, 0x55CC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21964)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DFA58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DFA58u, 0x75365Cu, 0x753664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753664u;
label_753664:
    // 0x753664: 0x1040fff6  beqz        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x753664u;
    {
        const bool branch_taken_0x753664 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x753664) {
            ctx->pc = 0x753640u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_753640;
        }
    }
    ctx->pc = 0x75366Cu;
    // 0x75366c: 0x1220001b  beqz        $s1, . + 4 + (0x1B << 2)
    ctx->pc = 0x75366Cu;
    {
        const bool branch_taken_0x75366c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x753670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75366Cu;
        // 0x753670: 0x24120010  addiu       $s2, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75366c) {
            ctx->pc = 0x7536DCu;
            goto label_7536dc;
        }
    }
    ctx->pc = 0x753674u;
    // 0x753674: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x753674u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_753678:
    // 0x753678: 0x2403fff0  addiu       $v1, $zero, -0x10
    ctx->pc = 0x753678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x75367c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x75367cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x753680: 0x8c842d44  lw          $a0, 0x2D44($a0)
    ctx->pc = 0x753680u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912D44u));
    // 0x753684: 0x26250008  addiu       $a1, $s1, 0x8
    ctx->pc = 0x753684u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x753688: 0x26020007  addiu       $v0, $s0, 0x7
    ctx->pc = 0x753688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 7));
    // 0x75368c: 0x2610fff8  addiu       $s0, $s0, -0x8
    ctx->pc = 0x75368cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
    // 0x753690: 0x439024  and         $s2, $v0, $v1
    ctx->pc = 0x753690u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x753694: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x753694u;
    SET_GPR_U32(ctx, 31, 0x75369Cu);
    ctx->pc = 0x753698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x753694u;
    // 0x753698: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x753694u, 0x75369Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75369Cu;
label_75369c:
    // 0x75369c: 0x212102a  slt         $v0, $s0, $s2
    ctx->pc = 0x75369cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x7536a0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7536A0u;
    {
        const bool branch_taken_0x7536a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7536A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7536A0u;
        // 0x7536a4: 0x8f8455cc  lw          $a0, 0x55CC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21964)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7536a0) {
            ctx->pc = 0x7536CCu;
            goto label_7536cc;
        }
    }
    ctx->pc = 0x7536A8u;
label_7536a8:
    // 0x7536a8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x7536a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x7536ac: 0x8c422d44  lw          $v0, 0x2D44($v0)
    ctx->pc = 0x7536acu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912D44u));
    // 0x7536b0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x7536b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x7536b4: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x7536b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x7536b8: 0x212182a  slt         $v1, $s0, $s2
    ctx->pc = 0x7536b8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x7536bc: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7536BCu;
    {
        const bool branch_taken_0x7536bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7536C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7536BCu;
        // 0x7536c0: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7536bc) {
            ctx->pc = 0x7536A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7536a8;
        }
    }
    ctx->pc = 0x7536C4u;
    // 0x7536c4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x7536c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x7536c8: 0x8c842d3c  lw          $a0, 0x2D3C($a0)
    ctx->pc = 0x7536c8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912D3Cu));
label_7536cc:
    // 0x7536cc: 0xc1f7e44  jal         func_7DF910
    ctx->pc = 0x7536CCu;
    SET_GPR_U32(ctx, 31, 0x7536D4u);
    ctx->pc = 0x7536D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7536CCu;
    // 0x7536d0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DF910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DF910u, 0x7536CCu, 0x7536D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7536D4u;
label_7536d4:
    // 0x7536d4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x7536D4u;
    {
        const bool branch_taken_0x7536d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7536D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7536D4u;
        // 0x7536d8: 0x8f8555d0  lw          $a1, 0x55D0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21968)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7536d4) {
            ctx->pc = 0x75370Cu;
            goto label_75370c;
        }
    }
    ctx->pc = 0x7536DCu;
label_7536dc:
    // 0x7536dc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x7536dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7536e0: 0x3c04b701  lui         $a0, 0xB701
    ctx->pc = 0x7536e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46849 << 16));
    // 0x7536e4: 0x0  nop
    ctx->pc = 0x7536e4u;
    // NOP
label_7536e8:
    // 0x7536e8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x7536e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x7536ec: 0x8c422d44  lw          $v0, 0x2D44($v0)
    ctx->pc = 0x7536ecu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912D44u));
    // 0x7536f0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x7536f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x7536f4: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x7536f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x7536f8: 0x2a030010  slti        $v1, $s0, 0x10
    ctx->pc = 0x7536f8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x7536fc: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7536FCu;
    {
        const bool branch_taken_0x7536fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x753700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7536FCu;
        // 0x753700: 0xac440000  sw          $a0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7536fc) {
            ctx->pc = 0x7536E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7536e8;
        }
    }
    ctx->pc = 0x753704u;
    // 0x753704: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x753704u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x753708: 0x8ca52d40  lw          $a1, 0x2D40($a1)
    ctx->pc = 0x753708u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912D40u));
label_75370c:
    // 0x75370c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x75370cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x753710: 0xc20a410  jal         func_829040
    ctx->pc = 0x753710u;
    SET_GPR_U32(ctx, 31, 0x753718u);
    ctx->pc = 0x753714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x753710u;
    // 0x753714: 0x2646fff0  addiu       $a2, $s2, -0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x829040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x829040u, 0x753710u, 0x753718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753718u;
label_753718:
    // 0x753718: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x753718u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x75371c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x75371cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x753720: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x753720u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x753724: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x753724u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x753728: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x753728u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x75372c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x75372cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x753730: 0x3e00008  jr          $ra
    ctx->pc = 0x753730u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x753734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x753730u;
        // 0x753734: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x753730u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x753738u;
}
