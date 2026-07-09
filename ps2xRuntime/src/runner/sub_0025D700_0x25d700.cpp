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

// Function: sub_0025D700
// Address: 0x25d700 - 0x25da20
void sub_0025D700_0x25d700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025D700_0x25d700");
#endif

    switch (ctx->pc) {
        case 0x25d718u: goto label_25d718;
        case 0x25d728u: goto label_25d728;
        case 0x25d730u: goto label_25d730;
        case 0x25d738u: goto label_25d738;
        case 0x25d740u: goto label_25d740;
        case 0x25d774u: goto label_25d774;
        case 0x25d7a8u: goto label_25d7a8;
        case 0x25d83cu: goto label_25d83c;
        case 0x25d87cu: goto label_25d87c;
        case 0x25d8bcu: goto label_25d8bc;
        case 0x25d90cu: goto label_25d90c;
        case 0x25d91cu: goto label_25d91c;
        case 0x25d93cu: goto label_25d93c;
        case 0x25d978u: goto label_25d978;
        case 0x25d9a8u: goto label_25d9a8;
        default: break;
    }

    ctx->pc = 0x25d700u;

    // 0x25d700: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25d700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25d704: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x25d704u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x25d708: 0x90842ed0  lbu         $a0, 0x2ED0($a0)
    ctx->pc = 0x25d708u;
    SET_GPR_U32(ctx, 4, (uint8_t)FAST_READ8(0x912ED0u));
    // 0x25d70c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25d70cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25d710: 0xc1b9a40  jal         func_6E6900
    ctx->pc = 0x25D710u;
    SET_GPR_U32(ctx, 31, 0x25D718u);
    ctx->pc = 0x6E6900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E6900u, 0x25D710u, 0x25D718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D718u;
label_25d718:
    // 0x25d718: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x25d718u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x25d71c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x25d71cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d720: 0xc1f2a0e  jal         func_7CA838
    ctx->pc = 0x25D720u;
    SET_GPR_U32(ctx, 31, 0x25D728u);
    ctx->pc = 0x25D724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D720u;
    // 0x25d724: 0x24847b58  addiu       $a0, $a0, 0x7B58 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA838u, 0x25D720u, 0x25D728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D728u;
label_25d728:
    // 0x25d728: 0xc1f29ce  jal         func_7CA738
    ctx->pc = 0x25D728u;
    SET_GPR_U32(ctx, 31, 0x25D730u);
    ctx->pc = 0x25D72Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D728u;
    // 0x25d72c: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA738u, 0x25D728u, 0x25D730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D730u;
label_25d730:
    // 0x25d730: 0xc1f2960  jal         func_7CA580
    ctx->pc = 0x25D730u;
    SET_GPR_U32(ctx, 31, 0x25D738u);
    ctx->pc = 0x25D734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D730u;
    // 0x25d734: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA580u, 0x25D730u, 0x25D738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D738u;
label_25d738:
    // 0x25d738: 0xc1a8018  jal         func_6A0060
    ctx->pc = 0x25D738u;
    SET_GPR_U32(ctx, 31, 0x25D740u);
    ctx->pc = 0x6A0060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A0060u, 0x25D738u, 0x25D740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D740u;
label_25d740:
    // 0x25d740: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25d740u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25d744: 0x3e00008  jr          $ra
    ctx->pc = 0x25D744u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25D748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D744u;
        // 0x25d748: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25D744u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25D74Cu;
    // 0x25d74c: 0x0  nop
    ctx->pc = 0x25d74cu;
    // NOP
    // 0x25d750: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25d750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25d754: 0x2402270f  addiu       $v0, $zero, 0x270F
    ctx->pc = 0x25d754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
    // 0x25d758: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25d758u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25d75c: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x25d75cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x25d760: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x25d760u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x25d764: 0x24840d70  addiu       $a0, $a0, 0xD70
    ctx->pc = 0x25d764u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3440));
    // 0x25d768: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x25d768u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d76c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x25D76Cu;
    SET_GPR_U32(ctx, 31, 0x25D774u);
    ctx->pc = 0x25D770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D76Cu;
    // 0x25d770: 0x24060078  addiu       $a2, $zero, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x25D76Cu, 0x25D774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D774u;
label_25d774:
    // 0x25d774: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25d774u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25d778: 0x3e00008  jr          $ra
    ctx->pc = 0x25D778u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25D77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D778u;
        // 0x25d77c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25D778u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25D780u;
    // 0x25d780: 0x3e00008  jr          $ra
    ctx->pc = 0x25D780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25D784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D780u;
        // 0x25d784: 0xaf80ea24  sw          $zero, -0x15DC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294961700), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25D780u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25D788u;
    // 0x25d788: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x25d788u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x25d78c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x25d78cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d790: 0x24420d74  addiu       $v0, $v0, 0xD74
    ctx->pc = 0x25d790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3444));
    // 0x25d794: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x25d794u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d798: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x25d798u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d79c: 0x244b0004  addiu       $t3, $v0, 0x4
    ctx->pc = 0x25d79cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x25d7a0: 0x246cfffc  addiu       $t4, $v1, -0x4
    ctx->pc = 0x25d7a0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x25d7a4: 0x0  nop
    ctx->pc = 0x25d7a4u;
    // NOP
label_25d7a8:
    // 0x25d7a8: 0x8f82ea24  lw          $v0, -0x15DC($gp)
    ctx->pc = 0x25d7a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961700)));
    // 0x25d7ac: 0x55220012  bnel        $t1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x25D7ACu;
    {
        const bool branch_taken_0x25d7ac = (GPR_U64(ctx, 9) != GPR_U64(ctx, 2));
        if (branch_taken_0x25d7ac) {
            ctx->pc = 0x25D7B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25D7ACu;
            // 0x25d7b0: 0x25290001  addiu       $t1, $t1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25D7F8u;
            goto label_25d7f8;
        }
    }
    ctx->pc = 0x25D7B4u;
    // 0x25d7b4: 0x14c4021  addu        $t0, $t2, $t4
    ctx->pc = 0x25d7b4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 12)));
    // 0x25d7b8: 0x91020010  lbu         $v0, 0x10($t0)
    ctx->pc = 0x25d7b8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x25d7bc: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x25D7BCu;
    {
        const bool branch_taken_0x25d7bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25D7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D7BCu;
        // 0x25d7c0: 0x25220001  addiu       $v0, $t1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d7bc) {
            ctx->pc = 0x25D7F0u;
            goto label_25d7f0;
        }
    }
    ctx->pc = 0x25D7C4u;
    // 0x25d7c4: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x25d7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x25d7c8: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x25d7c8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x25d7cc: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x25d7ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x25d7d0: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x25d7d0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x25d7d4: 0x8d620000  lw          $v0, 0x0($t3)
    ctx->pc = 0x25d7d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x25d7d8: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x25d7d8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x25d7dc: 0xace00000  sw          $zero, 0x0($a3)
    ctx->pc = 0x25d7dcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
    // 0x25d7e0: 0x8f82ea24  lw          $v0, -0x15DC($gp)
    ctx->pc = 0x25d7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961700)));
    // 0x25d7e4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x25d7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x25d7e8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x25D7E8u;
    {
        const bool branch_taken_0x25d7e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25D7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D7E8u;
        // 0x25d7ec: 0xaf82ea24  sw          $v0, -0x15DC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294961700), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d7e8) {
            ctx->pc = 0x25D80Cu;
            goto label_25d80c;
        }
    }
    ctx->pc = 0x25D7F0u;
label_25d7f0:
    // 0x25d7f0: 0xaf82ea24  sw          $v0, -0x15DC($gp)
    ctx->pc = 0x25d7f0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294961700), GPR_U32(ctx, 2));
    // 0x25d7f4: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x25d7f4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
label_25d7f8:
    // 0x25d7f8: 0x256b0014  addiu       $t3, $t3, 0x14
    ctx->pc = 0x25d7f8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 20));
    // 0x25d7fc: 0x24630014  addiu       $v1, $v1, 0x14
    ctx->pc = 0x25d7fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20));
    // 0x25d800: 0x2d220006  sltiu       $v0, $t1, 0x6
    ctx->pc = 0x25d800u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x25d804: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x25D804u;
    {
        const bool branch_taken_0x25d804 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25D808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D804u;
        // 0x25d808: 0x254a0014  addiu       $t2, $t2, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d804) {
            ctx->pc = 0x25D7A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_25d7a8;
        }
    }
    ctx->pc = 0x25D80Cu;
label_25d80c:
    // 0x25d80c: 0x3e00008  jr          $ra
    ctx->pc = 0x25D80Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25D810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D80Cu;
        // 0x25d810: 0x2d220006  sltiu       $v0, $t1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25D80Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25D814u;
    // 0x25d814: 0x0  nop
    ctx->pc = 0x25d814u;
    // NOP
    // 0x25d818: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25d818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25d81c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x25d81cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d820: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x25d820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x25d824: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x25D824u;
    {
        const bool branch_taken_0x25d824 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x25D828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D824u;
        // 0x25d828: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d824) {
            ctx->pc = 0x25D834u;
            goto label_25d834;
        }
    }
    ctx->pc = 0x25D82Cu;
    // 0x25d82c: 0x8f82ea24  lw          $v0, -0x15DC($gp)
    ctx->pc = 0x25d82cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961700)));
    // 0x25d830: 0x2445fffd  addiu       $a1, $v0, -0x3
    ctx->pc = 0x25d830u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
label_25d834:
    // 0x25d834: 0xc1c2506  jal         func_709418
    ctx->pc = 0x25D834u;
    SET_GPR_U32(ctx, 31, 0x25D83Cu);
    ctx->pc = 0x709418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709418u, 0x25D834u, 0x25D83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D83Cu;
label_25d83c:
    // 0x25d83c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25d83cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25d840: 0x3e00008  jr          $ra
    ctx->pc = 0x25D840u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25D844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D840u;
        // 0x25d844: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25D840u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25D848u;
    // 0x25d848: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x25d848u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x25d84c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x25d84cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x25d850: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x25d850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x25d854: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x25d854u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d858: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x25d858u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d85c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x25d85cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x25d860: 0x142400  sll         $a0, $s4, 16
    ctx->pc = 0x25d860u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 20), 16));
    // 0x25d864: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x25d864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x25d868: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x25d868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x25d86c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x25d86cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d870: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25d870u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25d874: 0xc1f2b3c  jal         func_7CACF0
    ctx->pc = 0x25D874u;
    SET_GPR_U32(ctx, 31, 0x25D87Cu);
    ctx->pc = 0x25D878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D874u;
    // 0x25d878: 0x42403  sra         $a0, $a0, 16 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CACF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CACF0u, 0x25D874u, 0x25D87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D87Cu;
label_25d87c:
    // 0x25d87c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x25d87cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d880: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x25d880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x25d884: 0x16620011  bne         $s3, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x25D884u;
    {
        const bool branch_taken_0x25d884 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x25D888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D884u;
        // 0x25d888: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d884) {
            ctx->pc = 0x25D8CCu;
            goto label_25d8cc;
        }
    }
    ctx->pc = 0x25D88Cu;
    // 0x25d88c: 0x3c110094  lui         $s1, 0x94
    ctx->pc = 0x25d88cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)148 << 16));
    // 0x25d890: 0x26300d70  addiu       $s0, $s1, 0xD70
    ctx->pc = 0x25d890u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 3440));
    // 0x25d894: 0x92020010  lbu         $v0, 0x10($s0)
    ctx->pc = 0x25d894u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x940D80u));
    // 0x25d898: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x25D898u;
    {
        const bool branch_taken_0x25d898 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25D89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D898u;
        // 0x25d89c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d898) {
            ctx->pc = 0x25D8B0u;
            goto label_25d8b0;
        }
    }
    ctx->pc = 0x25D8A0u;
    // 0x25d8a0: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x25d8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x25d8a4: 0x47102b  sltu        $v0, $v0, $a3
    ctx->pc = 0x25d8a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x25d8a8: 0x10400053  beqz        $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x25D8A8u;
    {
        const bool branch_taken_0x25d8a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25D8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D8A8u;
        // 0x25d8ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d8a8) {
            ctx->pc = 0x25D9F8u;
            goto label_25d9f8;
        }
    }
    ctx->pc = 0x25D8B0u;
label_25d8b0:
    // 0x25d8b0: 0xae07000c  sw          $a3, 0xC($s0)
    ctx->pc = 0x25d8b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 7));
    // 0x25d8b4: 0xc1f29d0  jal         func_7CA740
    ctx->pc = 0x25D8B4u;
    SET_GPR_U32(ctx, 31, 0x25D8BCu);
    ctx->pc = 0x25D8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D8B4u;
    // 0x25d8b8: 0xa2020010  sb          $v0, 0x10($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 16), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA740u, 0x25D8B4u, 0x25D8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D8BCu;
label_25d8bc:
    // 0x25d8bc: 0xae220d70  sw          $v0, 0xD70($s1)
    ctx->pc = 0x25d8bcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 3440), GPR_U32(ctx, 2));
    // 0x25d8c0: 0xae140008  sw          $s4, 0x8($s0)
    ctx->pc = 0x25d8c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 20));
    // 0x25d8c4: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x25D8C4u;
    {
        const bool branch_taken_0x25d8c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25D8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D8C4u;
        // 0x25d8c8: 0xae130004  sw          $s3, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d8c4) {
            ctx->pc = 0x25D9F8u;
            goto label_25d9f8;
        }
    }
    ctx->pc = 0x25D8CCu;
label_25d8cc:
    // 0x25d8cc: 0x12620003  beq         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x25D8CCu;
    {
        const bool branch_taken_0x25d8cc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x25D8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D8CCu;
        // 0x25d8d0: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d8cc) {
            ctx->pc = 0x25D8DCu;
            goto label_25d8dc;
        }
    }
    ctx->pc = 0x25D8D4u;
    // 0x25d8d4: 0x1662001f  bne         $s3, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x25D8D4u;
    {
        const bool branch_taken_0x25d8d4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x25D8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D8D4u;
        // 0x25d8d8: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d8d4) {
            ctx->pc = 0x25D954u;
            goto label_25d954;
        }
    }
    ctx->pc = 0x25D8DCu;
label_25d8dc:
    // 0x25d8dc: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x25d8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x25d8e0: 0x24500d70  addiu       $s0, $v0, 0xD70
    ctx->pc = 0x25d8e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 3440));
    // 0x25d8e4: 0x92030024  lbu         $v1, 0x24($s0)
    ctx->pc = 0x25d8e4u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x940D94u));
    // 0x25d8e8: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x25D8E8u;
    {
        const bool branch_taken_0x25d8e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x25D8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D8E8u;
        // 0x25d8ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d8e8) {
            ctx->pc = 0x25D900u;
            goto label_25d900;
        }
    }
    ctx->pc = 0x25D8F0u;
    // 0x25d8f0: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x25d8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x25d8f4: 0x47102b  sltu        $v0, $v0, $a3
    ctx->pc = 0x25d8f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x25d8f8: 0x1040003f  beqz        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x25D8F8u;
    {
        const bool branch_taken_0x25d8f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25D8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D8F8u;
        // 0x25d8fc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d8f8) {
            ctx->pc = 0x25D9F8u;
            goto label_25d9f8;
        }
    }
    ctx->pc = 0x25D900u;
label_25d900:
    // 0x25d900: 0xae070020  sw          $a3, 0x20($s0)
    ctx->pc = 0x25d900u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 7));
    // 0x25d904: 0xc1f29d0  jal         func_7CA740
    ctx->pc = 0x25D904u;
    SET_GPR_U32(ctx, 31, 0x25D90Cu);
    ctx->pc = 0x25D908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D904u;
    // 0x25d908: 0xa2020024  sb          $v0, 0x24($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 36), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA740u, 0x25D904u, 0x25D90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D90Cu;
label_25d90c:
    // 0x25d90c: 0xae14001c  sw          $s4, 0x1C($s0)
    ctx->pc = 0x25d90cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 20));
    // 0x25d910: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x25d910u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x25d914: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x25D914u;
    {
        const bool branch_taken_0x25d914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25D918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D914u;
        // 0x25d918: 0xae130018  sw          $s3, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d914) {
            ctx->pc = 0x25D9F8u;
            goto label_25d9f8;
        }
    }
    ctx->pc = 0x25D91Cu;
label_25d91c:
    // 0x25d91c: 0x26310d70  addiu       $s1, $s1, 0xD70
    ctx->pc = 0x25d91cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 3440));
    // 0x25d920: 0xb08018  mult        $s0, $a1, $s0
    ctx->pc = 0x25d920u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x25d924: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x25d924u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25d928: 0x2119021  addu        $s2, $s0, $s1
    ctx->pc = 0x25d928u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x25d92c: 0x2301021  addu        $v0, $s1, $s0
    ctx->pc = 0x25d92cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x25d930: 0xa2430010  sb          $v1, 0x10($s2)
    ctx->pc = 0x25d930u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 16), (uint8_t)GPR_U32(ctx, 3));
    // 0x25d934: 0xc1f29d0  jal         func_7CA740
    ctx->pc = 0x25D934u;
    SET_GPR_U32(ctx, 31, 0x25D93Cu);
    ctx->pc = 0x25D938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D934u;
    // 0x25d938: 0xac47000c  sw          $a3, 0xC($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA740u, 0x25D934u, 0x25D93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D93Cu;
label_25d93c:
    // 0x25d93c: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x25d93cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x25d940: 0x2301021  addu        $v0, $s1, $s0
    ctx->pc = 0x25d940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x25d944: 0xac530004  sw          $s3, 0x4($v0)
    ctx->pc = 0x25d944u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 19));
    // 0x25d948: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x25d948u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d94c: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x25D94Cu;
    {
        const bool branch_taken_0x25d94c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25D950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D94Cu;
        // 0x25d950: 0xae340008  sw          $s4, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d94c) {
            ctx->pc = 0x25D9F8u;
            goto label_25d9f8;
        }
    }
    ctx->pc = 0x25D954u;
label_25d954:
    // 0x25d954: 0x16620029  bne         $s3, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x25D954u;
    {
        const bool branch_taken_0x25d954 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x25D958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D954u;
        // 0x25d958: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d954) {
            ctx->pc = 0x25D9FCu;
            goto label_25d9fc;
        }
    }
    ctx->pc = 0x25D95Cu;
    // 0x25d95c: 0x3c110094  lui         $s1, 0x94
    ctx->pc = 0x25d95cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)148 << 16));
    // 0x25d960: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x25d960u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d964: 0x26220d70  addiu       $v0, $s1, 0xD70
    ctx->pc = 0x25d964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 3440));
    // 0x25d968: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x25d968u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x25d96c: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x25d96cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d970: 0x24460034  addiu       $a2, $v0, 0x34
    ctx->pc = 0x25d970u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 52));
    // 0x25d974: 0x0  nop
    ctx->pc = 0x25d974u;
    // NOP
label_25d978:
    // 0x25d978: 0x90c20004  lbu         $v0, 0x4($a2)
    ctx->pc = 0x25d978u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x25d97c: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x25D97Cu;
    {
        const bool branch_taken_0x25d97c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x25d97c) {
            ctx->pc = 0x25D980u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25D97Cu;
            // 0x25d980: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25D98Cu;
            goto label_25d98c;
        }
    }
    ctx->pc = 0x25D984u;
    // 0x25d984: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x25D984u;
    {
        const bool branch_taken_0x25d984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25D988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D984u;
        // 0x25d988: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d984) {
            ctx->pc = 0x25D9E0u;
            goto label_25d9e0;
        }
    }
    ctx->pc = 0x25D98Cu;
label_25d98c:
    // 0x25d98c: 0x47102b  sltu        $v0, $v0, $a3
    ctx->pc = 0x25d98cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x25d990: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x25D990u;
    {
        const bool branch_taken_0x25d990 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25D994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D990u;
        // 0x25d994: 0x2ca20005  sltiu       $v0, $a1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d990) {
            ctx->pc = 0x25D9E0u;
            goto label_25d9e0;
        }
    }
    ctx->pc = 0x25D998u;
    // 0x25d998: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x25d998u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25d99c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x25D99Cu;
    {
        const bool branch_taken_0x25d99c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25D9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D99Cu;
        // 0x25d9a0: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d99c) {
            ctx->pc = 0x25D9E0u;
            goto label_25d9e0;
        }
    }
    ctx->pc = 0x25D9A4u;
    // 0x25d9a4: 0x25230064  addiu       $v1, $t1, 0x64
    ctx->pc = 0x25d9a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), 100));
label_25d9a8:
    // 0x25d9a8: 0x6862fff3  ldl         $v0, -0xD($v1)
    ctx->pc = 0x25d9a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 4294967283); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x25d9ac: 0x6c62ffec  ldr         $v0, -0x14($v1)
    ctx->pc = 0x25d9acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 4294967276); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x25d9b0: 0x686afffb  ldl         $t2, -0x5($v1)
    ctx->pc = 0x25d9b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 4294967291); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x25d9b4: 0x6c6afff4  ldr         $t2, -0xC($v1)
    ctx->pc = 0x25d9b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 4294967284); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x25d9b8: 0x8c6bfffc  lw          $t3, -0x4($v1)
    ctx->pc = 0x25d9b8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    // 0x25d9bc: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x25d9bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x25d9c0: 0xb4620000  sdr         $v0, 0x0($v1)
    ctx->pc = 0x25d9c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x25d9c4: 0xb06a000f  sdl         $t2, 0xF($v1)
    ctx->pc = 0x25d9c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x25d9c8: 0xb46a0008  sdr         $t2, 0x8($v1)
    ctx->pc = 0x25d9c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x25d9cc: 0xac6b0010  sw          $t3, 0x10($v1)
    ctx->pc = 0x25d9ccu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 11));
    // 0x25d9d0: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x25d9d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x25d9d4: 0xa4102b  sltu        $v0, $a1, $a0
    ctx->pc = 0x25d9d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x25d9d8: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x25D9D8u;
    {
        const bool branch_taken_0x25d9d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25D9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D9D8u;
        // 0x25d9dc: 0x2463ffec  addiu       $v1, $v1, -0x14 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967276));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d9d8) {
            ctx->pc = 0x25D9A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_25d9a8;
        }
    }
    ctx->pc = 0x25D9E0u;
label_25d9e0:
    // 0x25d9e0: 0x1500ffce  bnez        $t0, . + 4 + (-0x32 << 2)
    ctx->pc = 0x25D9E0u;
    {
        const bool branch_taken_0x25d9e0 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x25D9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D9E0u;
        // 0x25d9e4: 0x24100014  addiu       $s0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d9e0) {
            ctx->pc = 0x25D91Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_25d91c;
        }
    }
    ctx->pc = 0x25D9E8u;
    // 0x25d9e8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x25d9e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x25d9ec: 0x2ca20006  sltiu       $v0, $a1, 0x6
    ctx->pc = 0x25d9ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x25d9f0: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x25D9F0u;
    {
        const bool branch_taken_0x25d9f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25D9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D9F0u;
        // 0x25d9f4: 0x24c60014  addiu       $a2, $a2, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d9f0) {
            ctx->pc = 0x25D978u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_25d978;
        }
    }
    ctx->pc = 0x25D9F8u;
label_25d9f8:
    // 0x25d9f8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x25d9f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_25d9fc:
    // 0x25d9fc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x25d9fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25da00: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x25da00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x25da04: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x25da04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25da08: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x25da08u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25da0c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x25da0cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25da10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25da10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25da14: 0x3e00008  jr          $ra
    ctx->pc = 0x25DA14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25DA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DA14u;
        // 0x25da18: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25DA14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25DA1Cu;
    // 0x25da1c: 0x0  nop
    ctx->pc = 0x25da1cu;
    // NOP
}
