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

// Function: FUN_002c8858
// Address: 0x2c8858 - 0x2c8908
void FUN_002c8858_0x2c8858(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c8858_0x2c8858");
#endif

    switch (ctx->pc) {
        case 0x2c8890u: goto label_2c8890;
        case 0x2c88b4u: goto label_2c88b4;
        case 0x2c88d8u: goto label_2c88d8;
        case 0x2c88e0u: goto label_2c88e0;
        case 0x2c88ecu: goto label_2c88ec;
        default: break;
    }

    ctx->pc = 0x2c8858u;

    // 0x2c8858: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2c8858u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2c885c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2c885cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2c8860: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2c8860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2c8864: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2c8864u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c8868: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2c8868u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2c886c: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x2C886Cu;
    {
        const bool branch_taken_0x2c886c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C8870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C886Cu;
        // 0x2c8870: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c886c) {
            ctx->pc = 0x2C88A0u;
            goto label_2c88a0;
        }
    }
    ctx->pc = 0x2C8874u;
    // 0x2c8874: 0x8f840724  lw          $a0, 0x724($gp)
    ctx->pc = 0x2c8874u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1828)));
    // 0x2c8878: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x2c8878u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x2c887c: 0x2c420038  sltiu       $v0, $v0, 0x38
    ctx->pc = 0x2c887cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)56) ? 1 : 0);
    // 0x2c8880: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C8880u;
    {
        const bool branch_taken_0x2c8880 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C8884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8880u;
        // 0x2c8884: 0x24850008  addiu       $a1, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8880) {
            ctx->pc = 0x2C889Cu;
            goto label_2c889c;
        }
    }
    ctx->pc = 0x2C8888u;
    // 0x2c8888: 0xc064202  jal         func_190808
    ctx->pc = 0x2C8888u;
    SET_GPR_U32(ctx, 31, 0x2C8890u);
    ctx->pc = 0x2C888Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8888u;
    // 0x2c888c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190808u, 0x2C8888u, 0x2C8890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8890u;
label_2c8890:
    // 0x2c8890: 0x24030024  addiu       $v1, $zero, 0x24
    ctx->pc = 0x2c8890u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x2c8894: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2C8894u;
    {
        const bool branch_taken_0x2c8894 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C8898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8894u;
        // 0x2c8898: 0x62800a  movz        $s0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8894) {
            ctx->pc = 0x2C88A0u;
            goto label_2c88a0;
        }
    }
    ctx->pc = 0x2C889Cu;
label_2c889c:
    // 0x2c889c: 0x24100024  addiu       $s0, $zero, 0x24
    ctx->pc = 0x2c889cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_2c88a0:
    // 0x2c88a0: 0x8f840724  lw          $a0, 0x724($gp)
    ctx->pc = 0x2c88a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1828)));
    // 0x2c88a4: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C88A4u;
    {
        const bool branch_taken_0x2c88a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c88a4) {
            ctx->pc = 0x2C88B8u;
            goto label_2c88b8;
        }
    }
    ctx->pc = 0x2C88ACu;
    // 0x2c88ac: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x2C88ACu;
    SET_GPR_U32(ctx, 31, 0x2C88B4u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x2C88ACu, 0x2C88B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C88B4u;
label_2c88b4:
    // 0x2c88b4: 0xaf800724  sw          $zero, 0x724($gp)
    ctx->pc = 0x2c88b4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 1828), GPR_U32(ctx, 0));
label_2c88b8:
    // 0x2c88b8: 0x1200000f  beqz        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x2C88B8u;
    {
        const bool branch_taken_0x2c88b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C88BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C88B8u;
        // 0x2c88bc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c88b8) {
            ctx->pc = 0x2C88F8u;
            goto label_2c88f8;
        }
    }
    ctx->pc = 0x2C88C0u;
    // 0x2c88c0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2c88c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2c88c4: 0x442000d  bltzl       $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2C88C4u;
    {
        const bool branch_taken_0x2c88c4 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x2c88c4) {
            ctx->pc = 0x2C88C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C88C4u;
            // 0x2c88c8: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C88FCu;
            goto label_2c88fc;
        }
    }
    ctx->pc = 0x2C88CCu;
    // 0x2c88cc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2c88ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c88d0: 0xc1c2510  jal         func_709440
    ctx->pc = 0x2C88D0u;
    SET_GPR_U32(ctx, 31, 0x2C88D8u);
    ctx->pc = 0x2C88D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C88D0u;
    // 0x2c88d4: 0x37a50004  ori         $a1, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x709440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709440u, 0x2C88D0u, 0x2C88D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C88D8u;
label_2c88d8:
    // 0x2c88d8: 0xc1f2a06  jal         func_7CA818
    ctx->pc = 0x2C88D8u;
    SET_GPR_U32(ctx, 31, 0x2C88E0u);
    ctx->pc = 0x7CA818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA818u, 0x2C88D8u, 0x2C88E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C88E0u;
label_2c88e0:
    // 0x2c88e0: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x2c88e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c88e4: 0xc1c25fe  jal         func_7097F8
    ctx->pc = 0x2C88E4u;
    SET_GPR_U32(ctx, 31, 0x2C88ECu);
    ctx->pc = 0x2C88E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C88E4u;
    // 0x2c88e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7097F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7097F8u, 0x2C88E4u, 0x2C88ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C88ECu;
label_2c88ec:
    // 0x2c88ec: 0x2402ff9c  addiu       $v0, $zero, -0x64
    ctx->pc = 0x2c88ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967196));
    // 0x2c88f0: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2c88f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x2c88f4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2c88f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2c88f8:
    // 0x2c88f8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2c88f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2c88fc:
    // 0x2c88fc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2c88fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c8900: 0x3e00008  jr          $ra
    ctx->pc = 0x2C8900u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C8904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8900u;
        // 0x2c8904: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C8900u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C8908u;
}
