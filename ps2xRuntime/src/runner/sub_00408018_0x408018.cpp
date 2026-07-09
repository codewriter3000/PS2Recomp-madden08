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

// Function: sub_00408018
// Address: 0x408018 - 0x408108
void sub_00408018_0x408018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00408018_0x408018");
#endif

    switch (ctx->pc) {
        case 0x408040u: goto label_408040;
        case 0x408058u: goto label_408058;
        case 0x408070u: goto label_408070;
        case 0x4080acu: goto label_4080ac;
        case 0x4080e0u: goto label_4080e0;
        default: break;
    }

    ctx->pc = 0x408018u;

    // 0x408018: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x408018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x40801c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x40801cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x408020: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x408020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x408024: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x408024u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x408028: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x408028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x40802c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x40802cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x408030: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x408030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x408034: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x408034u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x408038: 0xc0f47d6  jal         func_3D1F58
    ctx->pc = 0x408038u;
    SET_GPR_U32(ctx, 31, 0x408040u);
    ctx->pc = 0x40803Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x408038u;
    // 0x40803c: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F58u, 0x408038u, 0x408040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x408040u;
label_408040:
    // 0x408040: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x408040u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x408044: 0x3c05706e  lui         $a1, 0x706E
    ctx->pc = 0x408044u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28782 << 16));
    // 0x408048: 0x2404005c  addiu       $a0, $zero, 0x5C
    ctx->pc = 0x408048u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    // 0x40804c: 0x34a5616d  ori         $a1, $a1, 0x616D
    ctx->pc = 0x40804cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)24941);
    // 0x408050: 0xc115b48  jal         func_456D20
    ctx->pc = 0x408050u;
    SET_GPR_U32(ctx, 31, 0x408058u);
    ctx->pc = 0x408054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x408050u;
    // 0x408054: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456D20u, 0x408050u, 0x408058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x408058u;
label_408058:
    // 0x408058: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x408058u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40805c: 0x12200020  beqz        $s1, . + 4 + (0x20 << 2)
    ctx->pc = 0x40805Cu;
    {
        const bool branch_taken_0x40805c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x408060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40805Cu;
        // 0x408060: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40805c) {
            ctx->pc = 0x4080E0u;
            goto label_4080e0;
        }
    }
    ctx->pc = 0x408064u;
    // 0x408064: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x408064u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x408068: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x408068u;
    SET_GPR_U32(ctx, 31, 0x408070u);
    ctx->pc = 0x40806Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x408068u;
    // 0x40806c: 0x2406005c  addiu       $a2, $zero, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x408068u, 0x408070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x408070u;
label_408070:
    // 0x408070: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x408070u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x408074: 0x3c020040  lui         $v0, 0x40
    ctx->pc = 0x408074u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
    // 0x408078: 0x3c100098  lui         $s0, 0x98
    ctx->pc = 0x408078u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)152 << 16));
    // 0x40807c: 0x24637ea0  addiu       $v1, $v1, 0x7EA0
    ctx->pc = 0x40807cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32416));
    // 0x408080: 0x2610f3f0  addiu       $s0, $s0, -0xC10
    ctx->pc = 0x408080u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294964208));
    // 0x408084: 0x24427f80  addiu       $v0, $v0, 0x7F80
    ctx->pc = 0x408084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32640));
    // 0x408088: 0xae320050  sw          $s2, 0x50($s1)
    ctx->pc = 0x408088u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 80), GPR_U32(ctx, 18));
    // 0x40808c: 0x3c056e61  lui         $a1, 0x6E61
    ctx->pc = 0x40808cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28257 << 16));
    // 0x408090: 0x3c066c6f  lui         $a2, 0x6C6F
    ctx->pc = 0x408090u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)27759 << 16));
    // 0x408094: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x408094u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x408098: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x408098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40809c: 0x34a56d65  ori         $a1, $a1, 0x6D65
    ctx->pc = 0x40809cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28005);
    // 0x4080a0: 0x34c66f6b  ori         $a2, $a2, 0x6F6B
    ctx->pc = 0x4080a0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)28523);
    // 0x4080a4: 0xc0f4c78  jal         func_3D31E0
    ctx->pc = 0x4080A4u;
    SET_GPR_U32(ctx, 31, 0x4080ACu);
    ctx->pc = 0x4080A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4080A4u;
    // 0x4080a8: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31E0u, 0x4080A4u, 0x4080ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4080ACu;
label_4080ac:
    // 0x4080ac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4080acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4080b0: 0x26220058  addiu       $v0, $s1, 0x58
    ctx->pc = 0x4080b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 88));
    // 0x4080b4: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x4080b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x4080b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4080b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4080bc: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x4080bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x4080c0: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x4080c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4080c4: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x4080c4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4080c8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4080c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4080cc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4080ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4080d0: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x4080d0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4080d4: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x4080d4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4080d8: 0xc0f4c6c  jal         func_3D31B0
    ctx->pc = 0x4080D8u;
    SET_GPR_U32(ctx, 31, 0x4080E0u);
    ctx->pc = 0x4080DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4080D8u;
    // 0x4080dc: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31B0u, 0x4080D8u, 0x4080E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4080E0u;
label_4080e0:
    // 0x4080e0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x4080e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4080e4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x4080e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4080e8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x4080e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4080ec: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x4080ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4080f0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x4080f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4080f4: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x4080f4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4080f8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4080f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4080fc: 0x3e00008  jr          $ra
    ctx->pc = 0x4080FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x408100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4080FCu;
        // 0x408100: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4080FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x408104u;
    // 0x408104: 0x0  nop
    ctx->pc = 0x408104u;
    // NOP
}
