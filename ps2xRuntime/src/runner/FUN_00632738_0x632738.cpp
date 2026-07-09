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

// Function: FUN_00632738
// Address: 0x632738 - 0x632800
void FUN_00632738_0x632738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00632738_0x632738");
#endif

    switch (ctx->pc) {
        case 0x632750u: goto label_632750;
        default: break;
    }

    ctx->pc = 0x632738u;

    // 0x632738: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x632738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x63273c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x63273cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x632740: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x632740u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x632744: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x632744u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x632748: 0xc18c9c0  jal         func_632700
    ctx->pc = 0x632748u;
    SET_GPR_U32(ctx, 31, 0x632750u);
    ctx->pc = 0x63274Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x632748u;
    // 0x63274c: 0x8e050014  lw          $a1, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x632700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x632700u, 0x632748u, 0x632750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x632750u;
label_632750:
    // 0x632750: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x632750u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x632754: 0x92020078  lbu         $v0, 0x78($s0)
    ctx->pc = 0x632754u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 120)));
    // 0x632758: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x632758u;
    {
        const bool branch_taken_0x632758 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x632758) {
            ctx->pc = 0x63275Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x632758u;
            // 0x63275c: 0x9202007b  lbu         $v0, 0x7B($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 123)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x632770u;
            goto label_632770;
        }
    }
    ctx->pc = 0x632760u;
    // 0x632760: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x632760u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x632764: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x632764u;
    {
        const bool branch_taken_0x632764 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x632764) {
            ctx->pc = 0x632768u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x632764u;
            // 0x632768: 0xa2000078  sb          $zero, 0x78($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 120), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63276Cu;
            goto label_63276c;
        }
    }
    ctx->pc = 0x63276Cu;
label_63276c:
    // 0x63276c: 0x9202007b  lbu         $v0, 0x7B($s0)
    ctx->pc = 0x63276cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 123)));
label_632770:
    // 0x632770: 0x5082000a  beql        $a0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x632770u;
    {
        const bool branch_taken_0x632770 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x632770) {
            ctx->pc = 0x632774u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x632770u;
            // 0x632774: 0x8e03007c  lw          $v1, 0x7C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 124)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63279Cu;
            goto label_63279c;
        }
    }
    ctx->pc = 0x632778u;
    // 0x632778: 0x92020079  lbu         $v0, 0x79($s0)
    ctx->pc = 0x632778u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 121)));
    // 0x63277c: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x63277Cu;
    {
        const bool branch_taken_0x63277c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x632780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63277Cu;
        // 0x632780: 0xae00007c  sw          $zero, 0x7C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 124), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63277c) {
            ctx->pc = 0x6327ECu;
            goto label_6327ec;
        }
    }
    ctx->pc = 0x632784u;
    // 0x632784: 0x8e020080  lw          $v0, 0x80($s0)
    ctx->pc = 0x632784u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
    // 0x632788: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x632788u;
    {
        const bool branch_taken_0x632788 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x632788) {
            ctx->pc = 0x63278Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x632788u;
            // 0x63278c: 0x92020079  lbu         $v0, 0x79($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 121)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6327C4u;
            goto label_6327c4;
        }
    }
    ctx->pc = 0x632790u;
    // 0x632790: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x632790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x632794: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x632794u;
    {
        const bool branch_taken_0x632794 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x632798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x632794u;
        // 0x632798: 0xae020080  sw          $v0, 0x80($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 128), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x632794) {
            ctx->pc = 0x6327C0u;
            goto label_6327c0;
        }
    }
    ctx->pc = 0x63279Cu;
label_63279c:
    // 0x63279c: 0x2c620079  sltiu       $v0, $v1, 0x79
    ctx->pc = 0x63279cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)121) ? 1 : 0);
    // 0x6327a0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6327A0u;
    {
        const bool branch_taken_0x6327a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6327A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6327A0u;
        // 0x6327a4: 0x24620001  addiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6327a0) {
            ctx->pc = 0x6327BCu;
            goto label_6327bc;
        }
    }
    ctx->pc = 0x6327A8u;
    // 0x6327a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6327a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6327ac: 0xa204007a  sb          $a0, 0x7A($s0)
    ctx->pc = 0x6327acu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 122), (uint8_t)GPR_U32(ctx, 4));
    // 0x6327b0: 0xa2020079  sb          $v0, 0x79($s0)
    ctx->pc = 0x6327b0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 121), (uint8_t)GPR_U32(ctx, 2));
    // 0x6327b4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6327B4u;
    {
        const bool branch_taken_0x6327b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6327B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6327B4u;
        // 0x6327b8: 0xae000080  sw          $zero, 0x80($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 128), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6327b4) {
            ctx->pc = 0x6327C0u;
            goto label_6327c0;
        }
    }
    ctx->pc = 0x6327BCu;
label_6327bc:
    // 0x6327bc: 0xae02007c  sw          $v0, 0x7C($s0)
    ctx->pc = 0x6327bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 124), GPR_U32(ctx, 2));
label_6327c0:
    // 0x6327c0: 0x92020079  lbu         $v0, 0x79($s0)
    ctx->pc = 0x6327c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 121)));
label_6327c4:
    // 0x6327c4: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x6327C4u;
    {
        const bool branch_taken_0x6327c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6327c4) {
            ctx->pc = 0x6327C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6327C4u;
            // 0x6327c8: 0xa204007b  sb          $a0, 0x7B($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 123), (uint8_t)GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6327F0u;
            goto label_6327f0;
        }
    }
    ctx->pc = 0x6327CCu;
    // 0x6327cc: 0x8e020080  lw          $v0, 0x80($s0)
    ctx->pc = 0x6327ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
    // 0x6327d0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6327D0u;
    {
        const bool branch_taken_0x6327d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6327D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6327D0u;
        // 0x6327d4: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6327d0) {
            ctx->pc = 0x6327ECu;
            goto label_6327ec;
        }
    }
    ctx->pc = 0x6327D8u;
    // 0x6327d8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6327D8u;
    {
        const bool branch_taken_0x6327d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6327DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6327D8u;
        // 0x6327dc: 0xae020080  sw          $v0, 0x80($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 128), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6327d8) {
            ctx->pc = 0x6327ECu;
            goto label_6327ec;
        }
    }
    ctx->pc = 0x6327E0u;
    // 0x6327e0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x6327e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6327e4: 0xa2000079  sb          $zero, 0x79($s0)
    ctx->pc = 0x6327e4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 121), (uint8_t)GPR_U32(ctx, 0));
    // 0x6327e8: 0xa202007a  sb          $v0, 0x7A($s0)
    ctx->pc = 0x6327e8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 122), (uint8_t)GPR_U32(ctx, 2));
label_6327ec:
    // 0x6327ec: 0xa204007b  sb          $a0, 0x7B($s0)
    ctx->pc = 0x6327ecu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 123), (uint8_t)GPR_U32(ctx, 4));
label_6327f0:
    // 0x6327f0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6327f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6327f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6327f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6327f8: 0x3e00008  jr          $ra
    ctx->pc = 0x6327F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6327FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6327F8u;
        // 0x6327fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6327F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x632800u;
}
