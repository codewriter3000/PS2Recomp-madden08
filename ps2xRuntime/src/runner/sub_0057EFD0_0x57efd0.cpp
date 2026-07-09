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

// Function: sub_0057EFD0
// Address: 0x57efd0 - 0x57f0d0
void sub_0057EFD0_0x57efd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057EFD0_0x57efd0");
#endif

    switch (ctx->pc) {
        case 0x57f028u: goto label_57f028;
        case 0x57f070u: goto label_57f070;
        case 0x57f07cu: goto label_57f07c;
        case 0x57f094u: goto label_57f094;
        default: break;
    }

    ctx->pc = 0x57efd0u;

    // 0x57efd0: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x57efd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x57efd4: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x57efd4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x57efd8: 0x24060019  addiu       $a2, $zero, 0x19
    ctx->pc = 0x57efd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x57efdc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x57efdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57efe0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x57efe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x57efe4: 0x44280b  movn        $a1, $v0, $a0
    ctx->pc = 0x57efe4u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
    // 0x57efe8: 0x44300a  movz        $a2, $v0, $a0
    ctx->pc = 0x57efe8u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 2));
    // 0x57efec: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x57efecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x57eff0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x57eff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x57eff4: 0x3c080092  lui         $t0, 0x92
    ctx->pc = 0x57eff4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)146 << 16));
    // 0x57eff8: 0xa6102b  sltu        $v0, $a1, $a2
    ctx->pc = 0x57eff8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x57effc: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x57EFFCu;
    {
        const bool branch_taken_0x57effc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57F000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57EFFCu;
        // 0x57f000: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57effc) {
            ctx->pc = 0x57F044u;
            goto label_57f044;
        }
    }
    ctx->pc = 0x57F004u;
    // 0x57f004: 0x2507d6c0  addiu       $a3, $t0, -0x2940
    ctx->pc = 0x57f004u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), 4294956736));
    // 0x57f008: 0x52100  sll         $a0, $a1, 4
    ctx->pc = 0x57f008u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x57f00c: 0x871821  addu        $v1, $a0, $a3
    ctx->pc = 0x57f00cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x57f010: 0x9062000e  lbu         $v0, 0xE($v1)
    ctx->pc = 0x57f010u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 14)));
    // 0x57f014: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x57F014u;
    {
        const bool branch_taken_0x57f014 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57F018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57F014u;
        // 0x57f018: 0x2482000e  addiu       $v0, $a0, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57f014) {
            ctx->pc = 0x57F044u;
            goto label_57f044;
        }
    }
    ctx->pc = 0x57F01Cu;
    // 0x57f01c: 0x471821  addu        $v1, $v0, $a3
    ctx->pc = 0x57f01cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x57f020: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x57f020u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x57f024: 0x0  nop
    ctx->pc = 0x57f024u;
    // NOP
label_57f028:
    // 0x57f028: 0xa6102b  sltu        $v0, $a1, $a2
    ctx->pc = 0x57f028u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x57f02c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x57F02Cu;
    {
        const bool branch_taken_0x57f02c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57F030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57F02Cu;
        // 0x57f030: 0x24630010  addiu       $v1, $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57f02c) {
            ctx->pc = 0x57F044u;
            goto label_57f044;
        }
    }
    ctx->pc = 0x57F034u;
    // 0x57f034: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x57f034u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x57f038: 0x0  nop
    ctx->pc = 0x57f038u;
    // NOP
    // 0x57f03c: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x57F03Cu;
    {
        const bool branch_taken_0x57f03c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x57f03c) {
            ctx->pc = 0x57F040u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57F03Cu;
            // 0x57f040: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57F028u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_57f028;
        }
    }
    ctx->pc = 0x57F044u;
label_57f044:
    // 0x57f044: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x57f044u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x57f048: 0x2503d6c0  addiu       $v1, $t0, -0x2940
    ctx->pc = 0x57f048u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 4294956736));
    // 0x57f04c: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x57f04cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x57f050: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x57f050u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x57f054: 0x14800016  bnez        $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x57F054u;
    {
        const bool branch_taken_0x57f054 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x57F058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57F054u;
        // 0x57f058: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57f054) {
            ctx->pc = 0x57F0B0u;
            goto label_57f0b0;
        }
    }
    ctx->pc = 0x57F05Cu;
    // 0x57f05c: 0x8f8593a0  lw          $a1, -0x6C60($gp)
    ctx->pc = 0x57f05cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939552)));
    // 0x57f060: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x57f060u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57f064: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x57f064u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57f068: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x57F068u;
    SET_GPR_U32(ctx, 31, 0x57F070u);
    ctx->pc = 0x57F06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57F068u;
    // 0x57f06c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x57F068u, 0x57F070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57F070u;
label_57f070:
    // 0x57f070: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x57f070u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57f074: 0xc1d625a  jal         func_758968
    ctx->pc = 0x57F074u;
    SET_GPR_U32(ctx, 31, 0x57F07Cu);
    ctx->pc = 0x57F078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57F074u;
    // 0x57f078: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x758968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x758968u, 0x57F074u, 0x57F07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57F07Cu;
label_57f07c:
    // 0x57f07c: 0x3c100092  lui         $s0, 0x92
    ctx->pc = 0x57f07cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)146 << 16));
    // 0x57f080: 0x8f8693a0  lw          $a2, -0x6C60($gp)
    ctx->pc = 0x57f080u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939552)));
    // 0x57f084: 0x2610d6b0  addiu       $s0, $s0, -0x2950
    ctx->pc = 0x57f084u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956720));
    // 0x57f088: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x57f088u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57f08c: 0xc1d6270  jal         func_7589C0
    ctx->pc = 0x57F08Cu;
    SET_GPR_U32(ctx, 31, 0x57F094u);
    ctx->pc = 0x57F090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57F08Cu;
    // 0x57f090: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7589C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7589C0u, 0x57F08Cu, 0x57F094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57F094u;
label_57f094:
    // 0x57f094: 0x9204000d  lbu         $a0, 0xD($s0)
    ctx->pc = 0x57f094u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 13)));
    // 0x57f098: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x57f098u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x57f09c: 0x9203000c  lbu         $v1, 0xC($s0)
    ctx->pc = 0x57f09cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x57f0a0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x57f0a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x57f0a4: 0xa223000c  sb          $v1, 0xC($s1)
    ctx->pc = 0x57f0a4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 12), (uint8_t)GPR_U32(ctx, 3));
    // 0x57f0a8: 0xa224000d  sb          $a0, 0xD($s1)
    ctx->pc = 0x57f0a8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 13), (uint8_t)GPR_U32(ctx, 4));
    // 0x57f0ac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x57f0acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_57f0b0:
    // 0x57f0b0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x57f0b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57f0b4: 0xa223000e  sb          $v1, 0xE($s1)
    ctx->pc = 0x57f0b4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 14), (uint8_t)GPR_U32(ctx, 3));
    // 0x57f0b8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x57f0b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x57f0bc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x57f0bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57f0c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57f0c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57f0c4: 0x3e00008  jr          $ra
    ctx->pc = 0x57F0C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57F0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57F0C4u;
        // 0x57f0c8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57F0C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57F0CCu;
    // 0x57f0cc: 0x0  nop
    ctx->pc = 0x57f0ccu;
    // NOP
}
