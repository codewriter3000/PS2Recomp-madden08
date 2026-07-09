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

// Function: FUN_0039d440
// Address: 0x39d440 - 0x39d4c4
void FUN_0039d440_0x39d440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039d440_0x39d440");
#endif

    switch (ctx->pc) {
        case 0x39d440u: goto label_39d440;
        case 0x39d444u: goto label_39d444;
        case 0x39d448u: goto label_39d448;
        case 0x39d44cu: goto label_39d44c;
        case 0x39d450u: goto label_39d450;
        case 0x39d454u: goto label_39d454;
        case 0x39d458u: goto label_39d458;
        case 0x39d45cu: goto label_39d45c;
        case 0x39d460u: goto label_39d460;
        case 0x39d464u: goto label_39d464;
        case 0x39d468u: goto label_39d468;
        case 0x39d46cu: goto label_39d46c;
        case 0x39d470u: goto label_39d470;
        case 0x39d474u: goto label_39d474;
        case 0x39d478u: goto label_39d478;
        case 0x39d47cu: goto label_39d47c;
        case 0x39d480u: goto label_39d480;
        case 0x39d484u: goto label_39d484;
        case 0x39d488u: goto label_39d488;
        case 0x39d48cu: goto label_39d48c;
        case 0x39d490u: goto label_39d490;
        case 0x39d494u: goto label_39d494;
        case 0x39d498u: goto label_39d498;
        case 0x39d49cu: goto label_39d49c;
        case 0x39d4a0u: goto label_39d4a0;
        case 0x39d4a4u: goto label_39d4a4;
        case 0x39d4a8u: goto label_39d4a8;
        case 0x39d4acu: goto label_39d4ac;
        case 0x39d4b0u: goto label_39d4b0;
        case 0x39d4b4u: goto label_39d4b4;
        case 0x39d4b8u: goto label_39d4b8;
        case 0x39d4bcu: goto label_39d4bc;
        case 0x39d4c0u: goto label_39d4c0;
        default: break;
    }

    ctx->pc = 0x39d440u;

label_39d440:
    // 0x39d440: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x39d440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_39d444:
    // 0x39d444: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39d444u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39d448:
    // 0x39d448: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x39d448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_39d44c:
    // 0x39d44c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x39d44cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_39d450:
    // 0x39d450: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
label_39d454:
    if (ctx->pc == 0x39D454u) {
        ctx->pc = 0x39D454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D450u;
        // 0x39d454: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D458u;
        goto label_39d458;
    }
    ctx->pc = 0x39D450u;
    {
        const bool branch_taken_0x39d450 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D450u;
        // 0x39d454: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d450) {
            ctx->pc = 0x39D4A8u;
            goto label_39d4a8;
        }
    }
    ctx->pc = 0x39D458u;
label_39d458:
    // 0x39d458: 0x8f913a68  lw          $s1, 0x3A68($gp)
    ctx->pc = 0x39d458u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14952)));
label_39d45c:
    // 0x39d45c: 0xc0e94b8  jal         func_3A52E0
label_39d460:
    if (ctx->pc == 0x39D460u) {
        ctx->pc = 0x39D460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D45Cu;
        // 0x39d460: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D464u;
        goto label_39d464;
    }
    ctx->pc = 0x39D45Cu;
    SET_GPR_U32(ctx, 31, 0x39D464u);
    ctx->pc = 0x39D460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D45Cu;
    // 0x39d460: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39D45Cu, 0x39D464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D464u;
label_39d464:
    // 0x39d464: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x39d464u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39d468:
    // 0x39d468: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x39d468u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_39d46c:
    // 0x39d46c: 0xc0e1cb0  jal         func_3872C0
label_39d470:
    if (ctx->pc == 0x39D470u) {
        ctx->pc = 0x39D470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D46Cu;
        // 0x39d470: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D474u;
        goto label_39d474;
    }
    ctx->pc = 0x39D46Cu;
    SET_GPR_U32(ctx, 31, 0x39D474u);
    ctx->pc = 0x39D470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D46Cu;
    // 0x39d470: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3872C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3872C0u, 0x39D46Cu, 0x39D474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D474u;
label_39d474:
    // 0x39d474: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x39d474u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_39d478:
    // 0x39d478: 0xc0e1ca4  jal         func_387290
label_39d47c:
    if (ctx->pc == 0x39D47Cu) {
        ctx->pc = 0x39D47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D478u;
        // 0x39d47c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D480u;
        goto label_39d480;
    }
    ctx->pc = 0x39D478u;
    SET_GPR_U32(ctx, 31, 0x39D480u);
    ctx->pc = 0x39D47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D478u;
    // 0x39d47c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387290u, 0x39D478u, 0x39D480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D480u;
label_39d480:
    // 0x39d480: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x39d480u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39d484:
    // 0x39d484: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x39d484u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_39d488:
    // 0x39d488: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x39d488u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_39d48c:
    // 0x39d48c: 0xa0f809  jalr        $a1
label_39d490:
    if (ctx->pc == 0x39D490u) {
        ctx->pc = 0x39D490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D48Cu;
        // 0x39d490: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D494u;
        goto label_39d494;
    }
    ctx->pc = 0x39D48Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39D494u);
        ctx->pc = 0x39D490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D48Cu;
        // 0x39d490: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39D48Cu, 0x39D494u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39D494u;
label_39d494:
    // 0x39d494: 0xc0e9520  jal         func_3A5480
label_39d498:
    if (ctx->pc == 0x39D498u) {
        ctx->pc = 0x39D498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D494u;
        // 0x39d498: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D49Cu;
        goto label_39d49c;
    }
    ctx->pc = 0x39D494u;
    SET_GPR_U32(ctx, 31, 0x39D49Cu);
    ctx->pc = 0x39D498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D494u;
    // 0x39d498: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39D494u, 0x39D49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D49Cu;
label_39d49c:
    // 0x39d49c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x39d49cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39d4a0:
    // 0x39d4a0: 0x10000003  b           . + 4 + (0x3 << 2)
label_39d4a4:
    if (ctx->pc == 0x39D4A4u) {
        ctx->pc = 0x39D4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D4A0u;
        // 0x39d4a4: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D4A8u;
        goto label_39d4a8;
    }
    ctx->pc = 0x39D4A0u;
    {
        const bool branch_taken_0x39d4a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D4A0u;
        // 0x39d4a4: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d4a0) {
            ctx->pc = 0x39D4B0u;
            goto label_39d4b0;
        }
    }
    ctx->pc = 0x39D4A8u;
label_39d4a8:
    // 0x39d4a8: 0xc0e94f0  jal         func_3A53C0
label_39d4ac:
    if (ctx->pc == 0x39D4ACu) {
        ctx->pc = 0x39D4B0u;
        goto label_39d4b0;
    }
    ctx->pc = 0x39D4A8u;
    SET_GPR_U32(ctx, 31, 0x39D4B0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39D4A8u, 0x39D4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D4B0u;
label_39d4b0:
    // 0x39d4b0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x39d4b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_39d4b4:
    // 0x39d4b4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x39d4b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_39d4b8:
    // 0x39d4b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x39d4b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_39d4bc:
    // 0x39d4bc: 0x3e00008  jr          $ra
label_39d4c0:
    if (ctx->pc == 0x39D4C0u) {
        ctx->pc = 0x39D4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D4BCu;
        // 0x39d4c0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D4C4u;
        goto label_fallthrough_0x39d4bc;
    }
    ctx->pc = 0x39D4BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39D4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D4BCu;
        // 0x39d4c0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39D4BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39d4bc:
    ctx->pc = 0x39D4C4u;
}
