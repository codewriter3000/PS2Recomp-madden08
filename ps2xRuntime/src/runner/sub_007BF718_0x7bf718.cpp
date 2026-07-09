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

// Function: sub_007BF718
// Address: 0x7bf718 - 0x7bf7e8
void sub_007BF718_0x7bf718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BF718_0x7bf718");
#endif

    switch (ctx->pc) {
        case 0x7bf72cu: goto label_7bf72c;
        case 0x7bf754u: goto label_7bf754;
        case 0x7bf780u: goto label_7bf780;
        case 0x7bf7a0u: goto label_7bf7a0;
        case 0x7bf7c8u: goto label_7bf7c8;
        case 0x7bf7d4u: goto label_7bf7d4;
        default: break;
    }

    ctx->pc = 0x7bf718u;

    // 0x7bf718: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7bf718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7bf71c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7bf71cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7bf720: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7bf720u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7bf724: 0xc1ef872  jal         func_7BE1C8
    ctx->pc = 0x7BF724u;
    SET_GPR_U32(ctx, 31, 0x7BF72Cu);
    ctx->pc = 0x7BE1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BE1C8u, 0x7BF724u, 0x7BF72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF72Cu;
label_7bf72c:
    // 0x7bf72c: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x7BF72Cu;
    {
        const bool branch_taken_0x7bf72c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BF730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BF72Cu;
        // 0x7bf730: 0x9382593a  lbu         $v0, 0x593A($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 22842)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bf72c) {
            ctx->pc = 0x7BF7D4u;
            goto label_7bf7d4;
        }
    }
    ctx->pc = 0x7BF734u;
    // 0x7bf734: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x7bf734u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7bf738: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7bf738u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7bf73c: 0x8f841bd8  lw          $a0, 0x1BD8($gp)
    ctx->pc = 0x7bf73cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7128)));
    // 0x7bf740: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7BF740u;
    {
        const bool branch_taken_0x7bf740 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7BF744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BF740u;
        // 0x7bf744: 0x62800b  movn        $s0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bf740) {
            ctx->pc = 0x7BF764u;
            goto label_7bf764;
        }
    }
    ctx->pc = 0x7BF748u;
    // 0x7bf748: 0xaf901bdc  sw          $s0, 0x1BDC($gp)
    ctx->pc = 0x7bf748u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7132), GPR_U32(ctx, 16));
    // 0x7bf74c: 0xc1ecbda  jal         func_7B2F68
    ctx->pc = 0x7BF74Cu;
    SET_GPR_U32(ctx, 31, 0x7BF754u);
    ctx->pc = 0x7B2F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2F68u, 0x7BF74Cu, 0x7BF754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF754u;
label_7bf754:
    // 0x7bf754: 0xaf821bd4  sw          $v0, 0x1BD4($gp)
    ctx->pc = 0x7bf754u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7124), GPR_U32(ctx, 2));
    // 0x7bf758: 0xaf901bd8  sw          $s0, 0x1BD8($gp)
    ctx->pc = 0x7bf758u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7128), GPR_U32(ctx, 16));
    // 0x7bf75c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x7BF75Cu;
    {
        const bool branch_taken_0x7bf75c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7bf75c) {
            ctx->pc = 0x7BF7A4u;
            goto label_7bf7a4;
        }
    }
    ctx->pc = 0x7BF764u;
label_7bf764:
    // 0x7bf764: 0x3c040098  lui         $a0, 0x98
    ctx->pc = 0x7bf764u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
    // 0x7bf768: 0x8f831bd4  lw          $v1, 0x1BD4($gp)
    ctx->pc = 0x7bf768u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7124)));
    // 0x7bf76c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7bf76cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7bf770: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7BF770u;
    {
        const bool branch_taken_0x7bf770 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7BF774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BF770u;
        // 0x7bf774: 0x34849680  ori         $a0, $a0, 0x9680 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)38528);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bf770) {
            ctx->pc = 0x7BF794u;
            goto label_7bf794;
        }
    }
    ctx->pc = 0x7BF778u;
    // 0x7bf778: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x7bf778u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7bf77c: 0x0  nop
    ctx->pc = 0x7bf77cu;
    // NOP
label_7bf780:
    // 0x7bf780: 0x8f821bd4  lw          $v0, 0x1BD4($gp)
    ctx->pc = 0x7bf780u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7124)));
    // 0x7bf784: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7BF784u;
    {
        const bool branch_taken_0x7bf784 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x7BF788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BF784u;
        // 0x7bf788: 0x2484ffff  addiu       $a0, $a0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bf784) {
            ctx->pc = 0x7BF794u;
            goto label_7bf794;
        }
    }
    ctx->pc = 0x7BF78Cu;
    // 0x7bf78c: 0x1480fffc  bnez        $a0, . + 4 + (-0x4 << 2)
    ctx->pc = 0x7BF78Cu;
    {
        const bool branch_taken_0x7bf78c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x7bf78c) {
            ctx->pc = 0x7BF780u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7bf780;
        }
    }
    ctx->pc = 0x7BF794u;
label_7bf794:
    // 0x7bf794: 0xaf901bdc  sw          $s0, 0x1BDC($gp)
    ctx->pc = 0x7bf794u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7132), GPR_U32(ctx, 16));
    // 0x7bf798: 0xc1ecbda  jal         func_7B2F68
    ctx->pc = 0x7BF798u;
    SET_GPR_U32(ctx, 31, 0x7BF7A0u);
    ctx->pc = 0x7B2F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2F68u, 0x7BF798u, 0x7BF7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF7A0u;
label_7bf7a0:
    // 0x7bf7a0: 0xaf821bd4  sw          $v0, 0x1BD4($gp)
    ctx->pc = 0x7bf7a0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7124), GPR_U32(ctx, 2));
label_7bf7a4:
    // 0x7bf7a4: 0x8f821c4c  lw          $v0, 0x1C4C($gp)
    ctx->pc = 0x7bf7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7244)));
    // 0x7bf7a8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x7bf7a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7bf7ac: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x7BF7ACu;
    {
        const bool branch_taken_0x7bf7ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x7bf7ac) {
            ctx->pc = 0x7BF7C8u;
            goto label_7bf7c8;
        }
    }
    ctx->pc = 0x7BF7B4u;
    // 0x7bf7b4: 0x8f821bd4  lw          $v0, 0x1BD4($gp)
    ctx->pc = 0x7bf7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7124)));
    // 0x7bf7b8: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7BF7B8u;
    {
        const bool branch_taken_0x7bf7b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x7bf7b8) {
            ctx->pc = 0x7BF7C8u;
            goto label_7bf7c8;
        }
    }
    ctx->pc = 0x7BF7C0u;
    // 0x7bf7c0: 0xc1f0446  jal         func_7C1118
    ctx->pc = 0x7BF7C0u;
    SET_GPR_U32(ctx, 31, 0x7BF7C8u);
    ctx->pc = 0x7C1118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1118u, 0x7BF7C0u, 0x7BF7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF7C8u;
label_7bf7c8:
    // 0x7bf7c8: 0xaf801be0  sw          $zero, 0x1BE0($gp)
    ctx->pc = 0x7bf7c8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7136), GPR_U32(ctx, 0));
    // 0x7bf7cc: 0xc1ecbd6  jal         func_7B2F58
    ctx->pc = 0x7BF7CCu;
    SET_GPR_U32(ctx, 31, 0x7BF7D4u);
    ctx->pc = 0x7B2F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2F58u, 0x7BF7CCu, 0x7BF7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF7D4u;
label_7bf7d4:
    // 0x7bf7d4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7bf7d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7bf7d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7bf7d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7bf7dc: 0x3e00008  jr          $ra
    ctx->pc = 0x7BF7DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BF7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BF7DCu;
        // 0x7bf7e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BF7DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BF7E4u;
    // 0x7bf7e4: 0x0  nop
    ctx->pc = 0x7bf7e4u;
    // NOP
}
