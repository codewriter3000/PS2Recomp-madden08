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

// Function: FUN_006aaf68
// Address: 0x6aaf68 - 0x6ab070
void FUN_006aaf68_0x6aaf68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006aaf68_0x6aaf68");
#endif

    switch (ctx->pc) {
        case 0x6aafa8u: goto label_6aafa8;
        case 0x6aafecu: goto label_6aafec;
        case 0x6ab008u: goto label_6ab008;
        case 0x6ab050u: goto label_6ab050;
        default: break;
    }

    ctx->pc = 0x6aaf68u;

    // 0x6aaf68: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6aaf68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6aaf6c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6aaf6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6aaf70: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6aaf70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6aaf74: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x6aaf74u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aaf78: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6aaf78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6aaf7c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6aaf7cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aaf80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6aaf80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6aaf84: 0x12400033  beqz        $s2, . + 4 + (0x33 << 2)
    ctx->pc = 0x6AAF84u;
    {
        const bool branch_taken_0x6aaf84 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AAF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AAF84u;
        // 0x6aaf88: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aaf84) {
            ctx->pc = 0x6AB054u;
            goto label_6ab054;
        }
    }
    ctx->pc = 0x6AAF8Cu;
    // 0x6aaf8c: 0x8f83b5e8  lw          $v1, -0x4A18($gp)
    ctx->pc = 0x6aaf8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948328)));
    // 0x6aaf90: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6aaf90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6aaf94: 0x5462001b  bnel        $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x6AAF94u;
    {
        const bool branch_taken_0x6aaf94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x6aaf94) {
            ctx->pc = 0x6AAF98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6AAF94u;
            // 0x6aaf98: 0x24840014  addiu       $a0, $a0, 0x14 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6AB004u;
            goto label_6ab004;
        }
    }
    ctx->pc = 0x6AAF9Cu;
    // 0x6aaf9c: 0x24840030  addiu       $a0, $a0, 0x30
    ctx->pc = 0x6aaf9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    // 0x6aafa0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x6aafa0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aafa4: 0x0  nop
    ctx->pc = 0x6aafa4u;
    // NOP
label_6aafa8:
    // 0x6aafa8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x6aafa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6aafac: 0x47102b  sltu        $v0, $v0, $a3
    ctx->pc = 0x6aafacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x6aafb0: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x6AAFB0u;
    {
        const bool branch_taken_0x6aafb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6aafb0) {
            ctx->pc = 0x6AAFB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6AAFB0u;
            // 0x6aafb4: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6AAFC4u;
            goto label_6aafc4;
        }
    }
    ctx->pc = 0x6AAFB8u;
    // 0x6aafb8: 0x90870000  lbu         $a3, 0x0($a0)
    ctx->pc = 0x6aafb8u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6aafbc: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x6aafbcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aafc0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x6aafc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_6aafc4:
    // 0x6aafc4: 0x28620012  slti        $v0, $v1, 0x12
    ctx->pc = 0x6aafc4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x6aafc8: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x6AAFC8u;
    {
        const bool branch_taken_0x6aafc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6AAFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AAFC8u;
        // 0x6aafcc: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aafc8) {
            ctx->pc = 0x6AAFA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6aafa8;
        }
    }
    ctx->pc = 0x6AAFD0u;
    // 0x6aafd0: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6aafd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6aafd4: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x6aafd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x6aafd8: 0x2442bf90  addiu       $v0, $v0, -0x4070
    ctx->pc = 0x6aafd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950800));
    // 0x6aafdc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6aafdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aafe0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6aafe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6aafe4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6AAFE4u;
    SET_GPR_U32(ctx, 31, 0x6AAFECu);
    ctx->pc = 0x6AAFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AAFE4u;
    // 0x6aafe8: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6AAFE4u, 0x6AAFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AAFECu;
label_6aafec:
    // 0x6aafec: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x6aafecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6aaff0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6aaff0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6aaff4: 0x3a220011  xori        $v0, $s1, 0x11
    ctx->pc = 0x6aaff4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)17);
    // 0x6aaff8: 0x82180a  movz        $v1, $a0, $v0
    ctx->pc = 0x6aaff8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
    // 0x6aaffc: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x6AAFFCu;
    {
        const bool branch_taken_0x6aaffc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AB000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AAFFCu;
        // 0x6ab000: 0xae430000  sw          $v1, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aaffc) {
            ctx->pc = 0x6AB054u;
            goto label_6ab054;
        }
    }
    ctx->pc = 0x6AB004u;
label_6ab004:
    // 0x6ab004: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x6ab004u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6ab008:
    // 0x6ab008: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x6ab008u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6ab00c: 0x47102b  sltu        $v0, $v0, $a3
    ctx->pc = 0x6ab00cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x6ab010: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x6AB010u;
    {
        const bool branch_taken_0x6ab010 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6ab010) {
            ctx->pc = 0x6AB014u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6AB010u;
            // 0x6ab014: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6AB024u;
            goto label_6ab024;
        }
    }
    ctx->pc = 0x6AB018u;
    // 0x6ab018: 0x90870000  lbu         $a3, 0x0($a0)
    ctx->pc = 0x6ab018u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6ab01c: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x6ab01cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab020: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x6ab020u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_6ab024:
    // 0x6ab024: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x6ab024u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x6ab028: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x6AB028u;
    {
        const bool branch_taken_0x6ab028 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6AB02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AB028u;
        // 0x6ab02c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ab028) {
            ctx->pc = 0x6AB008u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6ab008;
        }
    }
    ctx->pc = 0x6AB030u;
    // 0x6ab030: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6ab030u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6ab034: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x6ab034u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x6ab038: 0x2442bf80  addiu       $v0, $v0, -0x4080
    ctx->pc = 0x6ab038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950784));
    // 0x6ab03c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6ab03cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab040: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6ab040u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6ab044: 0x24100003  addiu       $s0, $zero, 0x3
    ctx->pc = 0x6ab044u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6ab048: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6AB048u;
    SET_GPR_U32(ctx, 31, 0x6AB050u);
    ctx->pc = 0x6AB04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AB048u;
    // 0x6ab04c: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6AB048u, 0x6AB050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AB050u;
label_6ab050:
    // 0x6ab050: 0xae500000  sw          $s0, 0x0($s2)
    ctx->pc = 0x6ab050u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
label_6ab054:
    // 0x6ab054: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x6ab054u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab058: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6ab058u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6ab05c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6ab05cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6ab060: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6ab060u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ab064: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ab064u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ab068: 0x3e00008  jr          $ra
    ctx->pc = 0x6AB068u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6AB06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AB068u;
        // 0x6ab06c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6AB068u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6AB070u;
}
