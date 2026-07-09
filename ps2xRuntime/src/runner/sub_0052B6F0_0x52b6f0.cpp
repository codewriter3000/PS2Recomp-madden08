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

// Function: sub_0052B6F0
// Address: 0x52b6f0 - 0x52b8b0
void sub_0052B6F0_0x52b6f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0052B6F0_0x52b6f0");
#endif

    switch (ctx->pc) {
        case 0x52b720u: goto label_52b720;
        case 0x52b734u: goto label_52b734;
        case 0x52b748u: goto label_52b748;
        case 0x52b75cu: goto label_52b75c;
        case 0x52b774u: goto label_52b774;
        case 0x52b7c4u: goto label_52b7c4;
        case 0x52b7c8u: goto label_52b7c8;
        case 0x52b7dcu: goto label_52b7dc;
        case 0x52b838u: goto label_52b838;
        case 0x52b854u: goto label_52b854;
        case 0x52b860u: goto label_52b860;
        case 0x52b874u: goto label_52b874;
        default: break;
    }

    ctx->pc = 0x52b6f0u;

    // 0x52b6f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x52b6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x52b6f4: 0x3e00008  jr          $ra
    ctx->pc = 0x52B6F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52B6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52B6F4u;
        // 0x52b6f8: 0xa3828d69  sb          $v0, -0x7297($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294937961), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52B6F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52B6FCu;
    // 0x52b6fc: 0x0  nop
    ctx->pc = 0x52b6fcu;
    // NOP
    // 0x52b700: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x52b700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x52b704: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x52b704u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52b708: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x52b708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x52b70c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x52b70cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52b710: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x52b710u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52b714: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x52b714u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x52b718: 0xc14ae9e  jal         func_52BA78
    ctx->pc = 0x52B718u;
    SET_GPR_U32(ctx, 31, 0x52B720u);
    ctx->pc = 0x52B71Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52B718u;
    // 0x52b71c: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BA78u, 0x52B718u, 0x52B720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52B720u;
label_52b720:
    // 0x52b720: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x52b720u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x52b724: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x52b724u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52b728: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x52b728u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x52b72c: 0xc14ae9e  jal         func_52BA78
    ctx->pc = 0x52B72Cu;
    SET_GPR_U32(ctx, 31, 0x52B734u);
    ctx->pc = 0x52B730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52B72Cu;
    // 0x52b730: 0x24060007  addiu       $a2, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BA78u, 0x52B72Cu, 0x52B734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52B734u;
label_52b734:
    // 0x52b734: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x52b734u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x52b738: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x52b738u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52b73c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x52b73cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x52b740: 0xc14ae9e  jal         func_52BA78
    ctx->pc = 0x52B740u;
    SET_GPR_U32(ctx, 31, 0x52B748u);
    ctx->pc = 0x52B744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52B740u;
    // 0x52b744: 0x24060007  addiu       $a2, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BA78u, 0x52B740u, 0x52B748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52B748u;
label_52b748:
    // 0x52b748: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x52b748u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x52b74c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x52b74cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52b750: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x52b750u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x52b754: 0xc14ae9e  jal         func_52BA78
    ctx->pc = 0x52B754u;
    SET_GPR_U32(ctx, 31, 0x52B75Cu);
    ctx->pc = 0x52B758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52B754u;
    // 0x52b758: 0x2406000b  addiu       $a2, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BA78u, 0x52B754u, 0x52B75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52B75Cu;
label_52b75c:
    // 0x52b75c: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x52b75cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x52b760: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x52b760u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52b764: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x52b764u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x52b768: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x52b768u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52b76c: 0xc11b62e  jal         func_46D8B8
    ctx->pc = 0x52B76Cu;
    SET_GPR_U32(ctx, 31, 0x52B774u);
    ctx->pc = 0x52B770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52B76Cu;
    // 0x52b770: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46D8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46D8B8u, 0x52B76Cu, 0x52B774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52B774u;
label_52b774:
    // 0x52b774: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x52b774u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x52b778: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x52b778u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52b77c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x52b77cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x52b780: 0x3e00008  jr          $ra
    ctx->pc = 0x52B780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52B784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52B780u;
        // 0x52b784: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52B780u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52B788u;
    // 0x52b788: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x52b788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x52b78c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x52b78cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x52b790: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x52b790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x52b794: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x52b794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x52b798: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x52b798u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52b79c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x52b79cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x52b7a0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x52b7a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52b7a4: 0x26420008  addiu       $v0, $s2, 0x8
    ctx->pc = 0x52b7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x52b7a8: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x52b7a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x52b7ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x52b7acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52b7b0: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x52b7b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x52b7b4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x52b7b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x52b7b8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x52b7b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x52b7bc: 0xc11b678  jal         func_46D9E0
    ctx->pc = 0x52B7BCu;
    SET_GPR_U32(ctx, 31, 0x52B7C4u);
    ctx->pc = 0x52B7C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52B7BCu;
    // 0x52b7c0: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46D9E0u, 0x52B7BCu, 0x52B7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52B7C4u;
label_52b7c4:
    // 0x52b7c4: 0x0  nop
    ctx->pc = 0x52b7c4u;
    // NOP
label_52b7c8:
    // 0x52b7c8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x52b7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x52b7cc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x52B7CCu;
    {
        const bool branch_taken_0x52b7cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52B7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52B7CCu;
        // 0x52b7d0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52b7cc) {
            ctx->pc = 0x52B7DCu;
            goto label_52b7dc;
        }
    }
    ctx->pc = 0x52B7D4u;
    // 0x52b7d4: 0xc14aeb8  jal         func_52BAE0
    ctx->pc = 0x52B7D4u;
    SET_GPR_U32(ctx, 31, 0x52B7DCu);
    ctx->pc = 0x52B7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52B7D4u;
    // 0x52b7d8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BAE0u, 0x52B7D4u, 0x52B7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52B7DCu;
label_52b7dc:
    // 0x52b7dc: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x52b7dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x52b7e0: 0x2a220004  slti        $v0, $s1, 0x4
    ctx->pc = 0x52b7e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x52b7e4: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x52B7E4u;
    {
        const bool branch_taken_0x52b7e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x52B7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52B7E4u;
        // 0x52b7e8: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52b7e4) {
            ctx->pc = 0x52B7C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_52b7c8;
        }
    }
    ctx->pc = 0x52B7ECu;
    // 0x52b7ec: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x52b7ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x52b7f0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x52b7f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52b7f4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x52b7f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x52b7f8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x52b7f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x52b7fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x52b7fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x52b800: 0x3e00008  jr          $ra
    ctx->pc = 0x52B800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52B804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52B800u;
        // 0x52b804: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52B800u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52B808u;
    // 0x52b808: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x52b808u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x52b80c: 0x2406001c  addiu       $a2, $zero, 0x1C
    ctx->pc = 0x52b80cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x52b810: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x52b810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x52b814: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x52b814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x52b818: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x52b818u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52b81c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x52b81cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52b820: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x52b820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x52b824: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x52b824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x52b828: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x52b828u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52b82c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x52b82cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x52b830: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x52B830u;
    SET_GPR_U32(ctx, 31, 0x52B838u);
    ctx->pc = 0x52B834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52B830u;
    // 0x52b834: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x52B830u, 0x52B838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52B838u;
label_52b838:
    // 0x52b838: 0x2631001c  addiu       $s1, $s1, 0x1C
    ctx->pc = 0x52b838u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
    // 0x52b83c: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x52b83cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x52b840: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x52b840u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52b844: 0x26120008  addiu       $s2, $s0, 0x8
    ctx->pc = 0x52b844u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x52b848: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x52b848u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x52b84c: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x52B84Cu;
    SET_GPR_U32(ctx, 31, 0x52B854u);
    ctx->pc = 0x52B850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52B84Cu;
    // 0x52b850: 0x26310100  addiu       $s1, $s1, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x52B84Cu, 0x52B854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52B854u;
label_52b854:
    // 0x52b854: 0x3c100001  lui         $s0, 0x1
    ctx->pc = 0x52b854u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
    // 0x52b858: 0x3c130001  lui         $s3, 0x1
    ctx->pc = 0x52b858u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)1 << 16));
    // 0x52b85c: 0x0  nop
    ctx->pc = 0x52b85cu;
    // NOP
label_52b860:
    // 0x52b860: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x52b860u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x52b864: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x52b864u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52b868: 0x2406002c  addiu       $a2, $zero, 0x2C
    ctx->pc = 0x52b868u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x52b86c: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x52B86Cu;
    SET_GPR_U32(ctx, 31, 0x52B874u);
    ctx->pc = 0x52B870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52B86Cu;
    // 0x52b870: 0x2631002c  addiu       $s1, $s1, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x52B86Cu, 0x52B874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52B874u;
label_52b874:
    // 0x52b874: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x52b874u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x52b878: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x52b878u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52b87c: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x52b87cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x52b880: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x52b880u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x52b884: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x52B884u;
    {
        const bool branch_taken_0x52b884 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x52B888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52B884u;
        // 0x52b888: 0x2138021  addu        $s0, $s0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52b884) {
            ctx->pc = 0x52B860u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_52b860;
        }
    }
    ctx->pc = 0x52B88Cu;
    // 0x52b88c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x52b88cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x52b890: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x52b890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x52b894: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x52b894u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x52b898: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x52b898u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x52b89c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x52b89cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x52b8a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x52b8a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x52b8a4: 0x3e00008  jr          $ra
    ctx->pc = 0x52B8A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52B8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52B8A4u;
        // 0x52b8a8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52B8A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52B8ACu;
    // 0x52b8ac: 0x0  nop
    ctx->pc = 0x52b8acu;
    // NOP
}
