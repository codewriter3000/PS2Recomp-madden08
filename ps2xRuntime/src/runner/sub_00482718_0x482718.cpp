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

// Function: sub_00482718
// Address: 0x482718 - 0x482af0
void sub_00482718_0x482718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00482718_0x482718");
#endif

    switch (ctx->pc) {
        case 0x482738u: goto label_482738;
        case 0x482744u: goto label_482744;
        case 0x482808u: goto label_482808;
        case 0x482814u: goto label_482814;
        case 0x482824u: goto label_482824;
        case 0x482830u: goto label_482830;
        case 0x482874u: goto label_482874;
        case 0x482884u: goto label_482884;
        case 0x482894u: goto label_482894;
        case 0x4828a4u: goto label_4828a4;
        case 0x4828b4u: goto label_4828b4;
        case 0x4828c4u: goto label_4828c4;
        case 0x4828d0u: goto label_4828d0;
        case 0x4828d8u: goto label_4828d8;
        case 0x4828e0u: goto label_4828e0;
        case 0x4828f0u: goto label_4828f0;
        case 0x4829a0u: goto label_4829a0;
        case 0x4829acu: goto label_4829ac;
        case 0x4829bcu: goto label_4829bc;
        case 0x4829c8u: goto label_4829c8;
        case 0x482a0cu: goto label_482a0c;
        case 0x482a1cu: goto label_482a1c;
        case 0x482a2cu: goto label_482a2c;
        case 0x482a3cu: goto label_482a3c;
        case 0x482a4cu: goto label_482a4c;
        case 0x482a5cu: goto label_482a5c;
        case 0x482a68u: goto label_482a68;
        case 0x482a70u: goto label_482a70;
        case 0x482a78u: goto label_482a78;
        case 0x482a88u: goto label_482a88;
        default: break;
    }

    ctx->pc = 0x482718u;

    // 0x482718: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x482718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x48271c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x48271cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x482720: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x482720u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x482724: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x482724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x482728: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x482728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x48272c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48272cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x482730: 0xc1eef32  jal         func_7BBCC8
    ctx->pc = 0x482730u;
    SET_GPR_U32(ctx, 31, 0x482738u);
    ctx->pc = 0x482734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x482730u;
    // 0x482734: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBCC8u, 0x482730u, 0x482738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482738u;
label_482738:
    // 0x482738: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x482738u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48273c: 0xc1209b4  jal         func_4826D0
    ctx->pc = 0x48273Cu;
    SET_GPR_U32(ctx, 31, 0x482744u);
    ctx->pc = 0x482740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48273Cu;
    // 0x482740: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4826D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4826D0u, 0x48273Cu, 0x482744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482744u;
label_482744:
    // 0x482744: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x482744u;
    {
        const bool branch_taken_0x482744 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x482748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482744u;
        // 0x482748: 0x2622fff9  addiu       $v0, $s1, -0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967289));
        ctx->in_delay_slot = false;
        if (branch_taken_0x482744) {
            ctx->pc = 0x482750u;
            goto label_482750;
        }
    }
    ctx->pc = 0x48274Cu;
    // 0x48274c: 0x2c520002  sltiu       $s2, $v0, 0x2
    ctx->pc = 0x48274cu;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_482750:
    // 0x482750: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x482750u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x482754: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x482754u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x482758: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x482758u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x48275c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x48275cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x482760: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x482760u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x482764: 0x3e00008  jr          $ra
    ctx->pc = 0x482764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x482768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482764u;
        // 0x482768: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482764u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48276Cu;
    // 0x48276c: 0x0  nop
    ctx->pc = 0x48276cu;
    // NOP
    // 0x482770: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x482770u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x482774: 0x3e00008  jr          $ra
    ctx->pc = 0x482774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x482778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482774u;
        // 0x482778: 0x24428b20  addiu       $v0, $v0, -0x74E0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937376));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482774u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48277Cu;
    // 0x48277c: 0x0  nop
    ctx->pc = 0x48277cu;
    // NOP
    // 0x482780: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x482780u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x482784: 0x3e00008  jr          $ra
    ctx->pc = 0x482784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x482788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482784u;
        // 0x482788: 0x24428e58  addiu       $v0, $v0, -0x71A8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938200));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482784u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48278Cu;
    // 0x48278c: 0x0  nop
    ctx->pc = 0x48278cu;
    // NOP
    // 0x482790: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x482790u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x482794: 0x3e00008  jr          $ra
    ctx->pc = 0x482794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x482798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482794u;
        // 0x482798: 0x24428e78  addiu       $v0, $v0, -0x7188 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938232));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482794u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48279Cu;
    // 0x48279c: 0x0  nop
    ctx->pc = 0x48279cu;
    // NOP
    // 0x4827a0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4827a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4827a4: 0x10a2000f  beq         $a1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4827A4u;
    {
        const bool branch_taken_0x4827a4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4827A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4827A4u;
        // 0x4827a8: 0x3c020086  lui         $v0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4827a4) {
            ctx->pc = 0x4827E4u;
            goto label_4827e4;
        }
    }
    ctx->pc = 0x4827ACu;
    // 0x4827ac: 0x28a20003  slti        $v0, $a1, 0x3
    ctx->pc = 0x4827acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x4827b0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4827B0u;
    {
        const bool branch_taken_0x4827b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4827B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4827B0u;
        // 0x4827b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4827b0) {
            ctx->pc = 0x4827C8u;
            goto label_4827c8;
        }
    }
    ctx->pc = 0x4827B8u;
    // 0x4827b8: 0x10a20008  beq         $a1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4827B8u;
    {
        const bool branch_taken_0x4827b8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4827BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4827B8u;
        // 0x4827bc: 0x3c020086  lui         $v0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4827b8) {
            ctx->pc = 0x4827DCu;
            goto label_4827dc;
        }
    }
    ctx->pc = 0x4827C0u;
    // 0x4827c0: 0x3e00008  jr          $ra
    ctx->pc = 0x4827C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4827C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4827C0u;
        // 0x4827c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4827C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4827C8u;
label_4827c8:
    // 0x4827c8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x4827c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4827cc: 0x10a20007  beq         $a1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4827CCu;
    {
        const bool branch_taken_0x4827cc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4827D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4827CCu;
        // 0x4827d0: 0x3c020086  lui         $v0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4827cc) {
            ctx->pc = 0x4827ECu;
            goto label_4827ec;
        }
    }
    ctx->pc = 0x4827D4u;
    // 0x4827d4: 0x3e00008  jr          $ra
    ctx->pc = 0x4827D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4827D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4827D4u;
        // 0x4827d8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4827D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4827DCu;
label_4827dc:
    // 0x4827dc: 0x3e00008  jr          $ra
    ctx->pc = 0x4827DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4827E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4827DCu;
        // 0x4827e0: 0x24428e90  addiu       $v0, $v0, -0x7170 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4827DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4827E4u;
label_4827e4:
    // 0x4827e4: 0x3e00008  jr          $ra
    ctx->pc = 0x4827E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4827E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4827E4u;
        // 0x4827e8: 0x24428f10  addiu       $v0, $v0, -0x70F0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938384));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4827E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4827ECu;
label_4827ec:
    // 0x4827ec: 0x3e00008  jr          $ra
    ctx->pc = 0x4827ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4827F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4827ECu;
        // 0x4827f0: 0x24428f90  addiu       $v0, $v0, -0x7070 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938512));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4827ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4827F4u;
    // 0x4827f4: 0x0  nop
    ctx->pc = 0x4827f4u;
    // NOP
    // 0x4827f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4827f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4827fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4827fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x482800: 0xc120878  jal         func_4821E0
    ctx->pc = 0x482800u;
    SET_GPR_U32(ctx, 31, 0x482808u);
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x482800u, 0x482808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482808u;
label_482808:
    // 0x482808: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x482808u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48280c: 0xc1eed72  jal         func_7BB5C8
    ctx->pc = 0x48280Cu;
    SET_GPR_U32(ctx, 31, 0x482814u);
    ctx->pc = 0x482810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48280Cu;
    // 0x482810: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB5C8u, 0x48280Cu, 0x482814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482814u;
label_482814:
    // 0x482814: 0x14400037  bnez        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x482814u;
    {
        const bool branch_taken_0x482814 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x482818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482814u;
        // 0x482818: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x482814) {
            ctx->pc = 0x4828F4u;
            goto label_4828f4;
        }
    }
    ctx->pc = 0x48281Cu;
    // 0x48281c: 0xc120878  jal         func_4821E0
    ctx->pc = 0x48281Cu;
    SET_GPR_U32(ctx, 31, 0x482824u);
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x48281Cu, 0x482824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482824u;
label_482824:
    // 0x482824: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x482824u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x482828: 0xc1eed7c  jal         func_7BB5F0
    ctx->pc = 0x482828u;
    SET_GPR_U32(ctx, 31, 0x482830u);
    ctx->pc = 0x48282Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x482828u;
    // 0x48282c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB5F0u, 0x482828u, 0x482830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482830u;
label_482830:
    // 0x482830: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x482830u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x482834: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x482834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x482838: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x482838u;
    {
        const bool branch_taken_0x482838 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x48283Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482838u;
        // 0x48283c: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x482838) {
            ctx->pc = 0x48288Cu;
            goto label_48288c;
        }
    }
    ctx->pc = 0x482840u;
    // 0x482840: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x482840u;
    {
        const bool branch_taken_0x482840 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x482844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482840u;
        // 0x482844: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x482840) {
            ctx->pc = 0x482858u;
            goto label_482858;
        }
    }
    ctx->pc = 0x482848u;
    // 0x482848: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x482848u;
    {
        const bool branch_taken_0x482848 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x48284Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482848u;
        // 0x48284c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x482848) {
            ctx->pc = 0x48286Cu;
            goto label_48286c;
        }
    }
    ctx->pc = 0x482850u;
    // 0x482850: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x482850u;
    {
        const bool branch_taken_0x482850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x482850) {
            ctx->pc = 0x4828F4u;
            goto label_4828f4;
        }
    }
    ctx->pc = 0x482858u;
label_482858:
    // 0x482858: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x482858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x48285c: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x48285Cu;
    {
        const bool branch_taken_0x48285c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x482860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48285Cu;
        // 0x482860: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48285c) {
            ctx->pc = 0x4828BCu;
            goto label_4828bc;
        }
    }
    ctx->pc = 0x482864u;
    // 0x482864: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x482864u;
    {
        const bool branch_taken_0x482864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x482864) {
            ctx->pc = 0x4828F4u;
            goto label_4828f4;
        }
    }
    ctx->pc = 0x48286Cu;
label_48286c:
    // 0x48286c: 0xc120878  jal         func_4821E0
    ctx->pc = 0x48286Cu;
    SET_GPR_U32(ctx, 31, 0x482874u);
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x48286Cu, 0x482874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482874u;
label_482874:
    // 0x482874: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x482874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x482878: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x482878u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48287c: 0xc1eed86  jal         func_7BB618
    ctx->pc = 0x48287Cu;
    SET_GPR_U32(ctx, 31, 0x482884u);
    ctx->pc = 0x482880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48287Cu;
    // 0x482880: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB618u, 0x48287Cu, 0x482884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482884u;
label_482884:
    // 0x482884: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x482884u;
    {
        const bool branch_taken_0x482884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x482888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482884u;
        // 0x482888: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x482884) {
            ctx->pc = 0x4828F4u;
            goto label_4828f4;
        }
    }
    ctx->pc = 0x48288Cu;
label_48288c:
    // 0x48288c: 0xc1c0848  jal         func_702120
    ctx->pc = 0x48288Cu;
    SET_GPR_U32(ctx, 31, 0x482894u);
    ctx->pc = 0x702120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x702120u, 0x48288Cu, 0x482894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482894u;
label_482894:
    // 0x482894: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x482894u;
    {
        const bool branch_taken_0x482894 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x482898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482894u;
        // 0x482898: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x482894) {
            ctx->pc = 0x4828F4u;
            goto label_4828f4;
        }
    }
    ctx->pc = 0x48289Cu;
    // 0x48289c: 0xc120878  jal         func_4821E0
    ctx->pc = 0x48289Cu;
    SET_GPR_U32(ctx, 31, 0x4828A4u);
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x48289Cu, 0x4828A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4828A4u;
label_4828a4:
    // 0x4828a4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4828a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4828a8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4828a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4828ac: 0xc1eed86  jal         func_7BB618
    ctx->pc = 0x4828ACu;
    SET_GPR_U32(ctx, 31, 0x4828B4u);
    ctx->pc = 0x4828B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4828ACu;
    // 0x4828b0: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB618u, 0x4828ACu, 0x4828B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4828B4u;
label_4828b4:
    // 0x4828b4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x4828B4u;
    {
        const bool branch_taken_0x4828b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4828B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4828B4u;
        // 0x4828b8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4828b4) {
            ctx->pc = 0x4828F4u;
            goto label_4828f4;
        }
    }
    ctx->pc = 0x4828BCu;
label_4828bc:
    // 0x4828bc: 0xc120878  jal         func_4821E0
    ctx->pc = 0x4828BCu;
    SET_GPR_U32(ctx, 31, 0x4828C4u);
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x4828BCu, 0x4828C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4828C4u;
label_4828c4:
    // 0x4828c4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4828c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4828c8: 0xc1eed4e  jal         func_7BB538
    ctx->pc = 0x4828C8u;
    SET_GPR_U32(ctx, 31, 0x4828D0u);
    ctx->pc = 0x4828CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4828C8u;
    // 0x4828cc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB538u, 0x4828C8u, 0x4828D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4828D0u;
label_4828d0:
    // 0x4828d0: 0xc11af3a  jal         func_46BCE8
    ctx->pc = 0x4828D0u;
    SET_GPR_U32(ctx, 31, 0x4828D8u);
    ctx->pc = 0x4828D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4828D0u;
    // 0x4828d4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BCE8u, 0x4828D0u, 0x4828D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4828D8u;
label_4828d8:
    // 0x4828d8: 0xc120878  jal         func_4821E0
    ctx->pc = 0x4828D8u;
    SET_GPR_U32(ctx, 31, 0x4828E0u);
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x4828D8u, 0x4828E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4828E0u;
label_4828e0:
    // 0x4828e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4828e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4828e4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x4828e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4828e8: 0xc1eed22  jal         func_7BB488
    ctx->pc = 0x4828E8u;
    SET_GPR_U32(ctx, 31, 0x4828F0u);
    ctx->pc = 0x4828ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4828E8u;
    // 0x4828ec: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB488u, 0x4828E8u, 0x4828F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4828F0u;
label_4828f0:
    // 0x4828f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4828f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4828f4:
    // 0x4828f4: 0x3e00008  jr          $ra
    ctx->pc = 0x4828F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4828F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4828F4u;
        // 0x4828f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4828F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4828FCu;
    // 0x4828fc: 0x0  nop
    ctx->pc = 0x4828fcu;
    // NOP
    // 0x482900: 0x3e00008  jr          $ra
    ctx->pc = 0x482900u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x482904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482900u;
        // 0x482904: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482900u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x482908u;
    // 0x482908: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x482908u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x48290c: 0x3e00008  jr          $ra
    ctx->pc = 0x48290Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x482910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48290Cu;
        // 0x482910: 0x24428b58  addiu       $v0, $v0, -0x74A8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937432));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48290Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x482914u;
    // 0x482914: 0x0  nop
    ctx->pc = 0x482914u;
    // NOP
    // 0x482918: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x482918u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x48291c: 0x3e00008  jr          $ra
    ctx->pc = 0x48291Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x482920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48291Cu;
        // 0x482920: 0x24428fa0  addiu       $v0, $v0, -0x7060 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938528));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48291Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x482924u;
    // 0x482924: 0x0  nop
    ctx->pc = 0x482924u;
    // NOP
    // 0x482928: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x482928u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x48292c: 0x3e00008  jr          $ra
    ctx->pc = 0x48292Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x482930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48292Cu;
        // 0x482930: 0x24428fc0  addiu       $v0, $v0, -0x7040 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938560));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48292Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x482934u;
    // 0x482934: 0x0  nop
    ctx->pc = 0x482934u;
    // NOP
    // 0x482938: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x482938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x48293c: 0x10a2000f  beq         $a1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x48293Cu;
    {
        const bool branch_taken_0x48293c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x482940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48293Cu;
        // 0x482940: 0x3c020086  lui         $v0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48293c) {
            ctx->pc = 0x48297Cu;
            goto label_48297c;
        }
    }
    ctx->pc = 0x482944u;
    // 0x482944: 0x28a20006  slti        $v0, $a1, 0x6
    ctx->pc = 0x482944u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x482948: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x482948u;
    {
        const bool branch_taken_0x482948 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x48294Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482948u;
        // 0x48294c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x482948) {
            ctx->pc = 0x482960u;
            goto label_482960;
        }
    }
    ctx->pc = 0x482950u;
    // 0x482950: 0x10a20008  beq         $a1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x482950u;
    {
        const bool branch_taken_0x482950 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x482954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482950u;
        // 0x482954: 0x3c020086  lui         $v0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x482950) {
            ctx->pc = 0x482974u;
            goto label_482974;
        }
    }
    ctx->pc = 0x482958u;
    // 0x482958: 0x3e00008  jr          $ra
    ctx->pc = 0x482958u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48295Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482958u;
        // 0x48295c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482958u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x482960u;
label_482960:
    // 0x482960: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x482960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x482964: 0x10a20007  beq         $a1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x482964u;
    {
        const bool branch_taken_0x482964 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x482968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482964u;
        // 0x482968: 0x3c020086  lui         $v0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x482964) {
            ctx->pc = 0x482984u;
            goto label_482984;
        }
    }
    ctx->pc = 0x48296Cu;
    // 0x48296c: 0x3e00008  jr          $ra
    ctx->pc = 0x48296Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x482970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48296Cu;
        // 0x482970: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48296Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x482974u;
label_482974:
    // 0x482974: 0x3e00008  jr          $ra
    ctx->pc = 0x482974u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x482978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482974u;
        // 0x482978: 0x24428fd8  addiu       $v0, $v0, -0x7028 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938584));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482974u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48297Cu;
label_48297c:
    // 0x48297c: 0x3e00008  jr          $ra
    ctx->pc = 0x48297Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x482980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48297Cu;
        // 0x482980: 0x24429178  addiu       $v0, $v0, -0x6E88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939000));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48297Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x482984u;
label_482984:
    // 0x482984: 0x3e00008  jr          $ra
    ctx->pc = 0x482984u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x482988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482984u;
        // 0x482988: 0x24429310  addiu       $v0, $v0, -0x6CF0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939408));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482984u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48298Cu;
    // 0x48298c: 0x0  nop
    ctx->pc = 0x48298cu;
    // NOP
    // 0x482990: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x482990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x482994: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x482994u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x482998: 0xc120878  jal         func_4821E0
    ctx->pc = 0x482998u;
    SET_GPR_U32(ctx, 31, 0x4829A0u);
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x482998u, 0x4829A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4829A0u;
label_4829a0:
    // 0x4829a0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4829a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4829a4: 0xc1eed72  jal         func_7BB5C8
    ctx->pc = 0x4829A4u;
    SET_GPR_U32(ctx, 31, 0x4829ACu);
    ctx->pc = 0x4829A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4829A4u;
    // 0x4829a8: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB5C8u, 0x4829A4u, 0x4829ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4829ACu;
label_4829ac:
    // 0x4829ac: 0x14400037  bnez        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x4829ACu;
    {
        const bool branch_taken_0x4829ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4829B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4829ACu;
        // 0x4829b0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4829ac) {
            ctx->pc = 0x482A8Cu;
            goto label_482a8c;
        }
    }
    ctx->pc = 0x4829B4u;
    // 0x4829b4: 0xc120878  jal         func_4821E0
    ctx->pc = 0x4829B4u;
    SET_GPR_U32(ctx, 31, 0x4829BCu);
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x4829B4u, 0x4829BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4829BCu;
label_4829bc:
    // 0x4829bc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4829bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4829c0: 0xc1eed7c  jal         func_7BB5F0
    ctx->pc = 0x4829C0u;
    SET_GPR_U32(ctx, 31, 0x4829C8u);
    ctx->pc = 0x4829C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4829C0u;
    // 0x4829c4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB5F0u, 0x4829C0u, 0x4829C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4829C8u;
label_4829c8:
    // 0x4829c8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4829c8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4829cc: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x4829ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4829d0: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x4829D0u;
    {
        const bool branch_taken_0x4829d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4829D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4829D0u;
        // 0x4829d4: 0x28620006  slti        $v0, $v1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4829d0) {
            ctx->pc = 0x482A24u;
            goto label_482a24;
        }
    }
    ctx->pc = 0x4829D8u;
    // 0x4829d8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4829D8u;
    {
        const bool branch_taken_0x4829d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4829DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4829D8u;
        // 0x4829dc: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4829d8) {
            ctx->pc = 0x4829F0u;
            goto label_4829f0;
        }
    }
    ctx->pc = 0x4829E0u;
    // 0x4829e0: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4829E0u;
    {
        const bool branch_taken_0x4829e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4829E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4829E0u;
        // 0x4829e4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4829e0) {
            ctx->pc = 0x482A04u;
            goto label_482a04;
        }
    }
    ctx->pc = 0x4829E8u;
    // 0x4829e8: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x4829E8u;
    {
        const bool branch_taken_0x4829e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4829e8) {
            ctx->pc = 0x482A8Cu;
            goto label_482a8c;
        }
    }
    ctx->pc = 0x4829F0u;
label_4829f0:
    // 0x4829f0: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x4829f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4829f4: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x4829F4u;
    {
        const bool branch_taken_0x4829f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4829F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4829F4u;
        // 0x4829f8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4829f4) {
            ctx->pc = 0x482A54u;
            goto label_482a54;
        }
    }
    ctx->pc = 0x4829FCu;
    // 0x4829fc: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x4829FCu;
    {
        const bool branch_taken_0x4829fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4829fc) {
            ctx->pc = 0x482A8Cu;
            goto label_482a8c;
        }
    }
    ctx->pc = 0x482A04u;
label_482a04:
    // 0x482a04: 0xc120878  jal         func_4821E0
    ctx->pc = 0x482A04u;
    SET_GPR_U32(ctx, 31, 0x482A0Cu);
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x482A04u, 0x482A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482A0Cu;
label_482a0c:
    // 0x482a0c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x482a0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x482a10: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x482a10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x482a14: 0xc1eed86  jal         func_7BB618
    ctx->pc = 0x482A14u;
    SET_GPR_U32(ctx, 31, 0x482A1Cu);
    ctx->pc = 0x482A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x482A14u;
    // 0x482a18: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB618u, 0x482A14u, 0x482A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482A1Cu;
label_482a1c:
    // 0x482a1c: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x482A1Cu;
    {
        const bool branch_taken_0x482a1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x482A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482A1Cu;
        // 0x482a20: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x482a1c) {
            ctx->pc = 0x482A8Cu;
            goto label_482a8c;
        }
    }
    ctx->pc = 0x482A24u;
label_482a24:
    // 0x482a24: 0xc1c0cf6  jal         func_7033D8
    ctx->pc = 0x482A24u;
    SET_GPR_U32(ctx, 31, 0x482A2Cu);
    ctx->pc = 0x7033D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7033D8u, 0x482A24u, 0x482A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482A2Cu;
label_482a2c:
    // 0x482a2c: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x482A2Cu;
    {
        const bool branch_taken_0x482a2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x482A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482A2Cu;
        // 0x482a30: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x482a2c) {
            ctx->pc = 0x482A8Cu;
            goto label_482a8c;
        }
    }
    ctx->pc = 0x482A34u;
    // 0x482a34: 0xc120878  jal         func_4821E0
    ctx->pc = 0x482A34u;
    SET_GPR_U32(ctx, 31, 0x482A3Cu);
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x482A34u, 0x482A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482A3Cu;
label_482a3c:
    // 0x482a3c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x482a3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x482a40: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x482a40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x482a44: 0xc1eed86  jal         func_7BB618
    ctx->pc = 0x482A44u;
    SET_GPR_U32(ctx, 31, 0x482A4Cu);
    ctx->pc = 0x482A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x482A44u;
    // 0x482a48: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB618u, 0x482A44u, 0x482A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482A4Cu;
label_482a4c:
    // 0x482a4c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x482A4Cu;
    {
        const bool branch_taken_0x482a4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x482A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482A4Cu;
        // 0x482a50: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x482a4c) {
            ctx->pc = 0x482A8Cu;
            goto label_482a8c;
        }
    }
    ctx->pc = 0x482A54u;
label_482a54:
    // 0x482a54: 0xc120878  jal         func_4821E0
    ctx->pc = 0x482A54u;
    SET_GPR_U32(ctx, 31, 0x482A5Cu);
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x482A54u, 0x482A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482A5Cu;
label_482a5c:
    // 0x482a5c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x482a5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x482a60: 0xc1eed4e  jal         func_7BB538
    ctx->pc = 0x482A60u;
    SET_GPR_U32(ctx, 31, 0x482A68u);
    ctx->pc = 0x482A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x482A60u;
    // 0x482a64: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB538u, 0x482A60u, 0x482A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482A68u;
label_482a68:
    // 0x482a68: 0xc11af3a  jal         func_46BCE8
    ctx->pc = 0x482A68u;
    SET_GPR_U32(ctx, 31, 0x482A70u);
    ctx->pc = 0x482A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x482A68u;
    // 0x482a6c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BCE8u, 0x482A68u, 0x482A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482A70u;
label_482a70:
    // 0x482a70: 0xc120878  jal         func_4821E0
    ctx->pc = 0x482A70u;
    SET_GPR_U32(ctx, 31, 0x482A78u);
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x482A70u, 0x482A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482A78u;
label_482a78:
    // 0x482a78: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x482a78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x482a7c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x482a7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x482a80: 0xc1eed22  jal         func_7BB488
    ctx->pc = 0x482A80u;
    SET_GPR_U32(ctx, 31, 0x482A88u);
    ctx->pc = 0x482A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x482A80u;
    // 0x482a84: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB488u, 0x482A80u, 0x482A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482A88u;
label_482a88:
    // 0x482a88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x482a88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_482a8c:
    // 0x482a8c: 0x3e00008  jr          $ra
    ctx->pc = 0x482A8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x482A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482A8Cu;
        // 0x482a90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482A8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x482A94u;
    // 0x482a94: 0x0  nop
    ctx->pc = 0x482a94u;
    // NOP
    // 0x482a98: 0x3e00008  jr          $ra
    ctx->pc = 0x482A98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x482A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482A98u;
        // 0x482a9c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482A98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x482AA0u;
    // 0x482aa0: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x482aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x482aa4: 0x3e00008  jr          $ra
    ctx->pc = 0x482AA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x482AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482AA4u;
        // 0x482aa8: 0x24428b78  addiu       $v0, $v0, -0x7488 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937464));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482AA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x482AACu;
    // 0x482aac: 0x0  nop
    ctx->pc = 0x482aacu;
    // NOP
    // 0x482ab0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x482ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x482ab4: 0x3e00008  jr          $ra
    ctx->pc = 0x482AB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x482AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482AB4u;
        // 0x482ab8: 0x24429328  addiu       $v0, $v0, -0x6CD8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939432));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482AB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x482ABCu;
    // 0x482abc: 0x0  nop
    ctx->pc = 0x482abcu;
    // NOP
    // 0x482ac0: 0x278283a8  addiu       $v0, $gp, -0x7C58
    ctx->pc = 0x482ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935464));
    // 0x482ac4: 0x3e00008  jr          $ra
    ctx->pc = 0x482AC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482AC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x482ACCu;
    // 0x482acc: 0x0  nop
    ctx->pc = 0x482accu;
    // NOP
    // 0x482ad0: 0x38a50013  xori        $a1, $a1, 0x13
    ctx->pc = 0x482ad0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)19);
    // 0x482ad4: 0x278283b0  addiu       $v0, $gp, -0x7C50
    ctx->pc = 0x482ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935472));
    // 0x482ad8: 0x3e00008  jr          $ra
    ctx->pc = 0x482AD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x482ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482AD8u;
        // 0x482adc: 0x5100b  movn        $v0, $zero, $a1 (Delay Slot)
        if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482AD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x482AE0u;
    // 0x482ae0: 0x3e00008  jr          $ra
    ctx->pc = 0x482AE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482AE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x482AE8u;
    // 0x482ae8: 0x3e00008  jr          $ra
    ctx->pc = 0x482AE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x482AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482AE8u;
        // 0x482aec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482AE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x482AF0u;
}
