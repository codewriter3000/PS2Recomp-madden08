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

// Function: sub_0055EFB8
// Address: 0x55efb8 - 0x55f0a8
void sub_0055EFB8_0x55efb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0055EFB8_0x55efb8");
#endif

    switch (ctx->pc) {
        case 0x55efe4u: goto label_55efe4;
        case 0x55efecu: goto label_55efec;
        case 0x55f01cu: goto label_55f01c;
        case 0x55f024u: goto label_55f024;
        case 0x55f058u: goto label_55f058;
        case 0x55f068u: goto label_55f068;
        default: break;
    }

    ctx->pc = 0x55efb8u;

    // 0x55efb8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x55efb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x55efbc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x55efbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x55efc0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x55efc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x55efc4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x55efc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55efc8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x55efc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x55efcc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x55efccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55efd0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x55efd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x55efd4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x55efd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x55efd8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55efd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55efdc: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x55EFDCu;
    SET_GPR_U32(ctx, 31, 0x55EFE4u);
    ctx->pc = 0x55EFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55EFDCu;
    // 0x55efe0: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x55EFDCu, 0x55EFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55EFE4u;
label_55efe4:
    // 0x55efe4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x55EFE4u;
    SET_GPR_U32(ctx, 31, 0x55EFECu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x55EFE4u, 0x55EFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55EFECu;
label_55efec:
    // 0x55efec: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x55efecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55eff0: 0x1693000e  bne         $s4, $s3, . + 4 + (0xE << 2)
    ctx->pc = 0x55EFF0u;
    {
        const bool branch_taken_0x55eff0 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 19));
        ctx->pc = 0x55EFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55EFF0u;
        // 0x55eff4: 0x8f838ffc  lw          $v1, -0x7004($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55eff0) {
            ctx->pc = 0x55F02Cu;
            goto label_55f02c;
        }
    }
    ctx->pc = 0x55EFF8u;
    // 0x55eff8: 0x8f828ffc  lw          $v0, -0x7004($gp)
    ctx->pc = 0x55eff8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55effc: 0x24050258  addiu       $a1, $zero, 0x258
    ctx->pc = 0x55effcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 600));
    // 0x55f000: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x55f000u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55f004: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x55f004u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x55f008: 0xac45000c  sw          $a1, 0xC($v0)
    ctx->pc = 0x55f008u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 5));
    // 0x55f00c: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x55f00cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x55f010: 0xac400010  sw          $zero, 0x10($v0)
    ctx->pc = 0x55f010u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
    // 0x55f014: 0xc175758  jal         func_5D5D60
    ctx->pc = 0x55F014u;
    SET_GPR_U32(ctx, 31, 0x55F01Cu);
    ctx->pc = 0x55F018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55F014u;
    // 0x55f018: 0xac430008  sw          $v1, 0x8($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5D60u, 0x55F014u, 0x55F01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F01Cu;
label_55f01c:
    // 0x55f01c: 0xc175758  jal         func_5D5D60
    ctx->pc = 0x55F01Cu;
    SET_GPR_U32(ctx, 31, 0x55F024u);
    ctx->pc = 0x55F020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55F01Cu;
    // 0x55f020: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5D60u, 0x55F01Cu, 0x55F024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F024u;
label_55f024:
    // 0x55f024: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x55F024u;
    {
        const bool branch_taken_0x55f024 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55F028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55F024u;
        // 0x55f028: 0x108600  sll         $s0, $s0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55f024) {
            ctx->pc = 0x55F03Cu;
            goto label_55f03c;
        }
    }
    ctx->pc = 0x55F02Cu;
label_55f02c:
    // 0x55f02c: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x55f02cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x55f030: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x55f030u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x55f034: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x55f034u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
    // 0x55f038: 0x108600  sll         $s0, $s0, 24
    ctx->pc = 0x55f038u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
label_55f03c:
    // 0x55f03c: 0x325200ff  andi        $s2, $s2, 0xFF
    ctx->pc = 0x55f03cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x55f040: 0x108603  sra         $s0, $s0, 24
    ctx->pc = 0x55f040u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 24));
    // 0x55f044: 0x329100ff  andi        $s1, $s4, 0xFF
    ctx->pc = 0x55f044u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x55f048: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x55f048u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55f04c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x55f04cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55f050: 0xc16a4f6  jal         func_5A93D8
    ctx->pc = 0x55F050u;
    SET_GPR_U32(ctx, 31, 0x55F058u);
    ctx->pc = 0x55F054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55F050u;
    // 0x55f054: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A93D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A93D8u, 0x55F050u, 0x55F058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F058u;
label_55f058:
    // 0x55f058: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x55f058u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55f05c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x55f05cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55f060: 0xc16a50a  jal         func_5A9428
    ctx->pc = 0x55F060u;
    SET_GPR_U32(ctx, 31, 0x55F068u);
    ctx->pc = 0x55F064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55F060u;
    // 0x55f064: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9428u, 0x55F060u, 0x55F068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F068u;
label_55f068:
    // 0x55f068: 0x8f848ffc  lw          $a0, -0x7004($gp)
    ctx->pc = 0x55f068u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55f06c: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x55f06cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x55f070: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x55f070u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x55f074: 0x16930002  bne         $s4, $s3, . + 4 + (0x2 << 2)
    ctx->pc = 0x55F074u;
    {
        const bool branch_taken_0x55f074 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 19));
        ctx->pc = 0x55F078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55F074u;
        // 0x55f078: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55f074) {
            ctx->pc = 0x55F080u;
            goto label_55f080;
        }
    }
    ctx->pc = 0x55F07Cu;
    // 0x55f07c: 0xa0800053  sb          $zero, 0x53($a0)
    ctx->pc = 0x55f07cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 83), (uint8_t)GPR_U32(ctx, 0));
label_55f080:
    // 0x55f080: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x55f080u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x55f084: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x55f084u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x55f088: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x55f088u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x55f08c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x55f08cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x55f090: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x55f090u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x55f094: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55f094u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55f098: 0x3e00008  jr          $ra
    ctx->pc = 0x55F098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55F09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55F098u;
        // 0x55f09c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55F098u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55F0A0u;
    // 0x55f0a0: 0x27bd00d0  addiu       $sp, $sp, 0xD0
    ctx->pc = 0x55f0a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x55f0a4: 0x0  nop
    ctx->pc = 0x55f0a4u;
    // NOP
}
