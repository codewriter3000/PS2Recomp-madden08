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

// Function: sub_00562718
// Address: 0x562718 - 0x562810
void sub_00562718_0x562718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00562718_0x562718");
#endif

    switch (ctx->pc) {
        case 0x562738u: goto label_562738;
        case 0x562758u: goto label_562758;
        case 0x562764u: goto label_562764;
        case 0x562788u: goto label_562788;
        case 0x562794u: goto label_562794;
        case 0x5627c0u: goto label_5627c0;
        case 0x5627c8u: goto label_5627c8;
        case 0x5627f0u: goto label_5627f0;
        default: break;
    }

    ctx->pc = 0x562718u;

    // 0x562718: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x562718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x56271c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x56271cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x562720: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x562720u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x562724: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x562724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x562728: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x562728u;
    {
        const bool branch_taken_0x562728 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56272Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x562728u;
        // 0x56272c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x562728) {
            ctx->pc = 0x562740u;
            goto label_562740;
        }
    }
    ctx->pc = 0x562730u;
    // 0x562730: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x562730u;
    SET_GPR_U32(ctx, 31, 0x562738u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x562730u, 0x562738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562738u;
label_562738:
    // 0x562738: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x562738u;
    {
        const bool branch_taken_0x562738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56273Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x562738u;
        // 0x56273c: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x562738) {
            ctx->pc = 0x562748u;
            goto label_562748;
        }
    }
    ctx->pc = 0x562740u;
label_562740:
    // 0x562740: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x562740u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x562744: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x562744u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_562748:
    // 0x562748: 0x1440002d  bnez        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x562748u;
    {
        const bool branch_taken_0x562748 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x56274Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x562748u;
        // 0x56274c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x562748) {
            ctx->pc = 0x562800u;
            goto label_562800;
        }
    }
    ctx->pc = 0x562750u;
    // 0x562750: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x562750u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x562754: 0x0  nop
    ctx->pc = 0x562754u;
    // NOP
label_562758:
    // 0x562758: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x562758u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56275c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x56275Cu;
    SET_GPR_U32(ctx, 31, 0x562764u);
    ctx->pc = 0x562760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56275Cu;
    // 0x562760: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x56275Cu, 0x562764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562764u;
label_562764:
    // 0x562764: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x562764u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x562768: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x562768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x56276c: 0x8cc30014  lw          $v1, 0x14($a2)
    ctx->pc = 0x56276cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x562770: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x562770u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x562774: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x562774u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x562778: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x562778u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x56277c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x56277Cu;
    {
        const bool branch_taken_0x56277c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x562780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56277Cu;
        // 0x562780: 0xacc30014  sw          $v1, 0x14($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56277c) {
            ctx->pc = 0x562758u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_562758;
        }
    }
    ctx->pc = 0x562784u;
    // 0x562784: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x562784u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_562788:
    // 0x562788: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x562788u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56278c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x56278Cu;
    SET_GPR_U32(ctx, 31, 0x562794u);
    ctx->pc = 0x562790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56278Cu;
    // 0x562790: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x56278Cu, 0x562794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562794u;
label_562794:
    // 0x562794: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x562794u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x562798: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x562798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x56279c: 0x8cc30014  lw          $v1, 0x14($a2)
    ctx->pc = 0x56279cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x5627a0: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x5627a0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5627a4: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x5627a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5627a8: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x5627a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x5627ac: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x5627ACu;
    {
        const bool branch_taken_0x5627ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5627B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5627ACu;
        // 0x5627b0: 0xacc30014  sw          $v1, 0x14($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5627ac) {
            ctx->pc = 0x562788u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_562788;
        }
    }
    ctx->pc = 0x5627B4u;
    // 0x5627b4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x5627B4u;
    {
        const bool branch_taken_0x5627b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5627B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5627B4u;
        // 0x5627b8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5627b4) {
            ctx->pc = 0x5627E8u;
            goto label_5627e8;
        }
    }
    ctx->pc = 0x5627BCu;
    // 0x5627bc: 0x0  nop
    ctx->pc = 0x5627bcu;
    // NOP
label_5627c0:
    // 0x5627c0: 0xc1532a8  jal         func_54CAA0
    ctx->pc = 0x5627C0u;
    SET_GPR_U32(ctx, 31, 0x5627C8u);
    ctx->pc = 0x5627C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5627C0u;
    // 0x5627c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54CAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAA0u, 0x5627C0u, 0x5627C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5627C8u;
label_5627c8:
    // 0x5627c8: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x5627C8u;
    {
        const bool branch_taken_0x5627c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5627c8) {
            ctx->pc = 0x5627CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5627C8u;
            // 0x5627cc: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5627E4u;
            goto label_5627e4;
        }
    }
    ctx->pc = 0x5627D0u;
    // 0x5627d0: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x5627d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x5627d4: 0x8cc20014  lw          $v0, 0x14($a2)
    ctx->pc = 0x5627d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x5627d8: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x5627d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x5627dc: 0xacc20014  sw          $v0, 0x14($a2)
    ctx->pc = 0x5627dcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 2));
    // 0x5627e0: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x5627e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_5627e4:
    // 0x5627e4: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x5627e4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_5627e8:
    // 0x5627e8: 0xc1532b0  jal         func_54CAC0
    ctx->pc = 0x5627E8u;
    SET_GPR_U32(ctx, 31, 0x5627F0u);
    ctx->pc = 0x54CAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAC0u, 0x5627E8u, 0x5627F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5627F0u;
label_5627f0:
    // 0x5627f0: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x5627f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5627f4: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x5627F4u;
    {
        const bool branch_taken_0x5627f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5627f4) {
            ctx->pc = 0x5627C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5627c0;
        }
    }
    ctx->pc = 0x5627FCu;
    // 0x5627fc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5627fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_562800:
    // 0x562800: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x562800u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x562804: 0x3e00008  jr          $ra
    ctx->pc = 0x562804u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x562808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x562804u;
        // 0x562808: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x562804u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x56280Cu;
    // 0x56280c: 0x0  nop
    ctx->pc = 0x56280cu;
    // NOP
}
