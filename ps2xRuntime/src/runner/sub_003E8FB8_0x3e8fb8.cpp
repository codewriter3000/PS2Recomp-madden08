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

// Function: sub_003E8FB8
// Address: 0x3e8fb8 - 0x3e9088
void sub_003E8FB8_0x3e8fb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E8FB8_0x3e8fb8");
#endif

    switch (ctx->pc) {
        case 0x3e8fe4u: goto label_3e8fe4;
        case 0x3e9000u: goto label_3e9000;
        case 0x3e9018u: goto label_3e9018;
        case 0x3e904cu: goto label_3e904c;
        default: break;
    }

    ctx->pc = 0x3e8fb8u;

    // 0x3e8fb8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3e8fb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3e8fbc: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3e8fbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3e8fc0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3e8fc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x3e8fc4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3e8fc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e8fc8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3e8fc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x3e8fcc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3e8fccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e8fd0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3e8fd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3e8fd4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3e8fd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x3e8fd8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3e8fd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3e8fdc: 0xc0f47d6  jal         func_3D1F58
    ctx->pc = 0x3E8FDCu;
    SET_GPR_U32(ctx, 31, 0x3E8FE4u);
    ctx->pc = 0x3E8FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E8FDCu;
    // 0x3e8fe0: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F58u, 0x3E8FDCu, 0x3E8FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E8FE4u;
label_3e8fe4:
    // 0x3e8fe4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3e8fe4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e8fe8: 0x3c056862  lui         $a1, 0x6862
    ctx->pc = 0x3e8fe8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26722 << 16));
    // 0x3e8fec: 0x251880a  movz        $s1, $s2, $s1
    ctx->pc = 0x3e8fecu;
    if (GPR_U64(ctx, 17) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 18));
    // 0x3e8ff0: 0x240400e8  addiu       $a0, $zero, 0xE8
    ctx->pc = 0x3e8ff0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 232));
    // 0x3e8ff4: 0x34a57564  ori         $a1, $a1, 0x7564
    ctx->pc = 0x3e8ff4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30052);
    // 0x3e8ff8: 0xc115b48  jal         func_456D20
    ctx->pc = 0x3E8FF8u;
    SET_GPR_U32(ctx, 31, 0x3E9000u);
    ctx->pc = 0x3E8FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E8FF8u;
    // 0x3e8ffc: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456D20u, 0x3E8FF8u, 0x3E9000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E9000u;
label_3e9000:
    // 0x3e9000: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3e9000u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9004: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x3E9004u;
    {
        const bool branch_taken_0x3e9004 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E9008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E9004u;
        // 0x3e9008: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e9004) {
            ctx->pc = 0x3E9038u;
            goto label_3e9038;
        }
    }
    ctx->pc = 0x3E900Cu;
    // 0x3e900c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3e900cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9010: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3E9010u;
    SET_GPR_U32(ctx, 31, 0x3E9018u);
    ctx->pc = 0x3E9014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E9010u;
    // 0x3e9014: 0x240600e8  addiu       $a2, $zero, 0xE8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3E9010u, 0x3E9018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E9018u;
label_3e9018:
    // 0x3e9018: 0x3c030045  lui         $v1, 0x45
    ctx->pc = 0x3e9018u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)69 << 16));
    // 0x3e901c: 0x3c020045  lui         $v0, 0x45
    ctx->pc = 0x3e901cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)69 << 16));
    // 0x3e9020: 0x24636d20  addiu       $v1, $v1, 0x6D20
    ctx->pc = 0x3e9020u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27936));
    // 0x3e9024: 0x24426e28  addiu       $v0, $v0, 0x6E28
    ctx->pc = 0x3e9024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28200));
    // 0x3e9028: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x3e9028u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x3e902c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x3e902cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x3e9030: 0xae12000c  sw          $s2, 0xC($s0)
    ctx->pc = 0x3e9030u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 18));
    // 0x3e9034: 0xae110010  sw          $s1, 0x10($s0)
    ctx->pc = 0x3e9034u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 17));
label_3e9038:
    // 0x3e9038: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3e9038u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e903c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3e903cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9040: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x3e9040u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9044: 0xc0fa39c  jal         func_3E8E70
    ctx->pc = 0x3E9044u;
    SET_GPR_U32(ctx, 31, 0x3E904Cu);
    ctx->pc = 0x3E9048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E9044u;
    // 0x3e9048: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E8E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E8E70u, 0x3E9044u, 0x3E904Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E904Cu;
label_3e904c:
    // 0x3e904c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3e904cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3e9050: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3e9050u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3e9054: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3e9054u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3e9058: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3e9058u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3e905c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3e905cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3e9060: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e9060u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3e9064: 0x3e00008  jr          $ra
    ctx->pc = 0x3E9064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E9068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E9064u;
        // 0x3e9068: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E9064u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E906Cu;
    // 0x3e906c: 0x0  nop
    ctx->pc = 0x3e906cu;
    // NOP
    // 0x3e9070: 0x27bd0080  addiu       $sp, $sp, 0x80
    ctx->pc = 0x3e9070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x3e9074: 0x0  nop
    ctx->pc = 0x3e9074u;
    // NOP
    // 0x3e9078: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3e9078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3e907c: 0x0  nop
    ctx->pc = 0x3e907cu;
    // NOP
    // 0x3e9080: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3e9080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3e9084: 0x0  nop
    ctx->pc = 0x3e9084u;
    // NOP
}
