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

// Function: sub_0066EF90
// Address: 0x66ef90 - 0x66f0a8
void sub_0066EF90_0x66ef90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0066EF90_0x66ef90");
#endif

    switch (ctx->pc) {
        case 0x66efd8u: goto label_66efd8;
        case 0x66eff0u: goto label_66eff0;
        case 0x66f008u: goto label_66f008;
        case 0x66f040u: goto label_66f040;
        case 0x66f054u: goto label_66f054;
        case 0x66f05cu: goto label_66f05c;
        case 0x66f064u: goto label_66f064;
        case 0x66f078u: goto label_66f078;
        case 0x66f080u: goto label_66f080;
        default: break;
    }

    ctx->pc = 0x66ef90u;

    // 0x66ef90: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x66ef90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x66ef94: 0x8382a508  lb          $v0, -0x5AF8($gp)
    ctx->pc = 0x66ef94u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294944008)));
    // 0x66ef98: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x66ef98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x66ef9c: 0x3c12ffff  lui         $s2, 0xFFFF
    ctx->pc = 0x66ef9cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)65535 << 16));
    // 0x66efa0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x66efa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x66efa4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x66efa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x66efa8: 0x3652ffff  ori         $s2, $s2, 0xFFFF
    ctx->pc = 0x66efa8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65535);
    // 0x66efac: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x66efacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x66efb0: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x66efb0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x66efb4: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x66efb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x66efb8: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x66EFB8u;
    {
        const bool branch_taken_0x66efb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66EFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66EFB8u;
        // 0x66efbc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66efb8) {
            ctx->pc = 0x66F080u;
            goto label_66f080;
        }
    }
    ctx->pc = 0x66EFC0u;
    // 0x66efc0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x66efc0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66efc4: 0x3c11008d  lui         $s1, 0x8D
    ctx->pc = 0x66efc4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)141 << 16));
    // 0x66efc8: 0x3c140087  lui         $s4, 0x87
    ctx->pc = 0x66efc8u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)135 << 16));
    // 0x66efcc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x66EFCCu;
    {
        const bool branch_taken_0x66efcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66EFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66EFCCu;
        // 0x66efd0: 0x3c13008d  lui         $s3, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66efcc) {
            ctx->pc = 0x66EFDCu;
            goto label_66efdc;
        }
    }
    ctx->pc = 0x66EFD4u;
    // 0x66efd4: 0x0  nop
    ctx->pc = 0x66efd4u;
    // NOP
label_66efd8:
    // 0x66efd8: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x66efd8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_66efdc:
    // 0x66efdc: 0x262363b0  addiu       $v1, $s1, 0x63B0
    ctx->pc = 0x66efdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 25520));
    // 0x66efe0: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x66efe0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x66efe4: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x66efe4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x66efe8: 0xc19bcde  jal         func_66F378
    ctx->pc = 0x66EFE8u;
    SET_GPR_U32(ctx, 31, 0x66EFF0u);
    ctx->pc = 0x66EFECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66EFE8u;
    // 0x66efec: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F378u, 0x66EFE8u, 0x66EFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66EFF0u;
label_66eff0:
    // 0x66eff0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x66eff0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x66eff4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x66eff4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x66eff8: 0x1443fff7  bne         $v0, $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x66EFF8u;
    {
        const bool branch_taken_0x66eff8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x66EFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66EFF8u;
        // 0x66effc: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66eff8) {
            ctx->pc = 0x66EFD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_66efd8;
        }
    }
    ctx->pc = 0x66F000u;
    // 0x66f000: 0xc19bbaa  jal         func_66EEA8
    ctx->pc = 0x66F000u;
    SET_GPR_U32(ctx, 31, 0x66F008u);
    ctx->pc = 0x66F004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66F000u;
    // 0x66f004: 0x26716288  addiu       $s1, $s3, 0x6288 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 25224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EEA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EEA8u, 0x66F000u, 0x66F008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66F008u;
label_66f008:
    // 0x66f008: 0x8383a508  lb          $v1, -0x5AF8($gp)
    ctx->pc = 0x66f008u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294944008)));
    // 0x66f00c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x66f00cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66f010: 0x2688a508  addiu       $t0, $s4, -0x5AF8
    ctx->pc = 0x66f010u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 20), 4294944008));
    // 0x66f014: 0x8e090000  lw          $t1, 0x0($s0)
    ctx->pc = 0x66f014u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x66f018: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x66f018u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x66f01c: 0x8f85a4fc  lw          $a1, -0x5B04($gp)
    ctx->pc = 0x66f01cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943996)));
    // 0x66f020: 0x681021  addu        $v0, $v1, $t0
    ctx->pc = 0x66f020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x66f024: 0x8f86a500  lw          $a2, -0x5B00($gp)
    ctx->pc = 0x66f024u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944000)));
    // 0x66f028: 0x1034021  addu        $t0, $t0, $v1
    ctx->pc = 0x66f028u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x66f02c: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x66f02cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
    // 0x66f030: 0x120202d  daddu       $a0, $t1, $zero
    ctx->pc = 0x66f030u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66f034: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x66f034u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66f038: 0xc1fddb0  jal         func_7F76C0
    ctx->pc = 0x66F038u;
    SET_GPR_U32(ctx, 31, 0x66F040u);
    ctx->pc = 0x66F03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66F038u;
    // 0x66f03c: 0xad090004  sw          $t1, 0x4($t0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F76C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F76C0u, 0x66F038u, 0x66F040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66F040u;
label_66f040:
    // 0x66f040: 0x9383a508  lbu         $v1, -0x5AF8($gp)
    ctx->pc = 0x66f040u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294944008)));
    // 0x66f044: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x66f044u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66f048: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x66f048u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x66f04c: 0xc19bcf6  jal         func_66F3D8
    ctx->pc = 0x66F04Cu;
    SET_GPR_U32(ctx, 31, 0x66F054u);
    ctx->pc = 0x66F050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66F04Cu;
    // 0x66f050: 0xa383a508  sb          $v1, -0x5AF8($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294944008), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F3D8u, 0x66F04Cu, 0x66F054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66F054u;
label_66f054:
    // 0x66f054: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x66F054u;
    SET_GPR_U32(ctx, 31, 0x66F05Cu);
    ctx->pc = 0x66F058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66F054u;
    // 0x66f058: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x66F054u, 0x66F05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66F05Cu;
label_66f05c:
    // 0x66f05c: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x66F05Cu;
    SET_GPR_U32(ctx, 31, 0x66F064u);
    ctx->pc = 0x66F060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66F05Cu;
    // 0x66f060: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x66F05Cu, 0x66F064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66F064u;
label_66f064:
    // 0x66f064: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x66f064u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66f068: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x66f068u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66f06c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x66f06cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66f070: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66F070u;
    SET_GPR_U32(ctx, 31, 0x66F078u);
    ctx->pc = 0x66F074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66F070u;
    // 0x66f074: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66F070u, 0x66F078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66F078u;
label_66f078:
    // 0x66f078: 0xc19bcf6  jal         func_66F3D8
    ctx->pc = 0x66F078u;
    SET_GPR_U32(ctx, 31, 0x66F080u);
    ctx->pc = 0x66F07Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66F078u;
    // 0x66f07c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F3D8u, 0x66F078u, 0x66F080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66F080u;
label_66f080:
    // 0x66f080: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x66f080u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66f084: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x66f084u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x66f088: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x66f088u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x66f08c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x66f08cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x66f090: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x66f090u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x66f094: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x66f094u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x66f098: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66f098u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66f09c: 0x3e00008  jr          $ra
    ctx->pc = 0x66F09Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66F0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66F09Cu;
        // 0x66f0a0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66F09Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66F0A4u;
    // 0x66f0a4: 0x0  nop
    ctx->pc = 0x66f0a4u;
    // NOP
}
