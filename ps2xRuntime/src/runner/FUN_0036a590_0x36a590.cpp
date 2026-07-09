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

// Function: FUN_0036a590
// Address: 0x36a590 - 0x36a620
void FUN_0036a590_0x36a590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036a590_0x36a590");
#endif

    switch (ctx->pc) {
        case 0x36a590u: goto label_36a590;
        case 0x36a594u: goto label_36a594;
        case 0x36a598u: goto label_36a598;
        case 0x36a59cu: goto label_36a59c;
        case 0x36a5a0u: goto label_36a5a0;
        case 0x36a5a4u: goto label_36a5a4;
        case 0x36a5a8u: goto label_36a5a8;
        case 0x36a5acu: goto label_36a5ac;
        case 0x36a5b0u: goto label_36a5b0;
        case 0x36a5b4u: goto label_36a5b4;
        case 0x36a5b8u: goto label_36a5b8;
        case 0x36a5bcu: goto label_36a5bc;
        case 0x36a5c0u: goto label_36a5c0;
        case 0x36a5c4u: goto label_36a5c4;
        case 0x36a5c8u: goto label_36a5c8;
        case 0x36a5ccu: goto label_36a5cc;
        case 0x36a5d0u: goto label_36a5d0;
        case 0x36a5d4u: goto label_36a5d4;
        case 0x36a5d8u: goto label_36a5d8;
        case 0x36a5dcu: goto label_36a5dc;
        case 0x36a5e0u: goto label_36a5e0;
        case 0x36a5e4u: goto label_36a5e4;
        case 0x36a5e8u: goto label_36a5e8;
        case 0x36a5ecu: goto label_36a5ec;
        case 0x36a5f0u: goto label_36a5f0;
        case 0x36a5f4u: goto label_36a5f4;
        case 0x36a5f8u: goto label_36a5f8;
        case 0x36a5fcu: goto label_36a5fc;
        case 0x36a600u: goto label_36a600;
        case 0x36a604u: goto label_36a604;
        case 0x36a608u: goto label_36a608;
        case 0x36a60cu: goto label_36a60c;
        case 0x36a610u: goto label_36a610;
        case 0x36a614u: goto label_36a614;
        case 0x36a618u: goto label_36a618;
        case 0x36a61cu: goto label_36a61c;
        default: break;
    }

    ctx->pc = 0x36a590u;

label_36a590:
    // 0x36a590: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x36a590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_36a594:
    // 0x36a594: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x36a594u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_36a598:
    // 0x36a598: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x36a598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_36a59c:
    // 0x36a59c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x36a59cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_36a5a0:
    // 0x36a5a0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x36a5a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36a5a4:
    // 0x36a5a4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x36a5a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_36a5a8:
    // 0x36a5a8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x36a5a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_36a5ac:
    // 0x36a5ac: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x36a5acu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36a5b0:
    // 0x36a5b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36a5b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36a5b4:
    // 0x36a5b4: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x36a5b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_36a5b8:
    // 0x36a5b8: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x36a5b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_36a5bc:
    // 0x36a5bc: 0x8c640010  lw          $a0, 0x10($v1)
    ctx->pc = 0x36a5bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_36a5c0:
    // 0x36a5c0: 0x8c920084  lw          $s2, 0x84($a0)
    ctx->pc = 0x36a5c0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 132)));
label_36a5c4:
    // 0x36a5c4: 0x24910070  addiu       $s1, $a0, 0x70
    ctx->pc = 0x36a5c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 112));
label_36a5c8:
    // 0x36a5c8: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x36a5c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_36a5cc:
    // 0x36a5cc: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_36a5d0:
    if (ctx->pc == 0x36A5D0u) {
        ctx->pc = 0x36A5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A5CCu;
        // 0x36a5d0: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A5D4u;
        goto label_36a5d4;
    }
    ctx->pc = 0x36A5CCu;
    {
        const bool branch_taken_0x36a5cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x36A5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A5CCu;
        // 0x36a5d0: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36a5cc) {
            ctx->pc = 0x36A604u;
            goto label_36a604;
        }
    }
    ctx->pc = 0x36A5D4u;
label_36a5d4:
    // 0x36a5d4: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x36a5d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_36a5d8:
    // 0x36a5d8: 0xc116efa  jal         func_45BBE8
label_36a5dc:
    if (ctx->pc == 0x36A5DCu) {
        ctx->pc = 0x36A5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A5D8u;
        // 0x36a5dc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A5E0u;
        goto label_36a5e0;
    }
    ctx->pc = 0x36A5D8u;
    SET_GPR_U32(ctx, 31, 0x36A5E0u);
    ctx->pc = 0x36A5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36A5D8u;
    // 0x36a5dc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x36A5D8u, 0x36A5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36A5E0u;
label_36a5e0:
    // 0x36a5e0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x36a5e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_36a5e4:
    // 0x36a5e4: 0x84640210  lh          $a0, 0x210($v1)
    ctx->pc = 0x36a5e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 528)));
label_36a5e8:
    // 0x36a5e8: 0x8c650214  lw          $a1, 0x214($v1)
    ctx->pc = 0x36a5e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 532)));
label_36a5ec:
    // 0x36a5ec: 0xa0f809  jalr        $a1
label_36a5f0:
    if (ctx->pc == 0x36A5F0u) {
        ctx->pc = 0x36A5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A5ECu;
        // 0x36a5f0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A5F4u;
        goto label_36a5f4;
    }
    ctx->pc = 0x36A5ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x36A5F4u);
        ctx->pc = 0x36A5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A5ECu;
        // 0x36a5f0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36A5ECu, 0x36A5F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36A5F4u;
label_36a5f4:
    // 0x36a5f4: 0x1040fff4  beqz        $v0, . + 4 + (-0xC << 2)
label_36a5f8:
    if (ctx->pc == 0x36A5F8u) {
        ctx->pc = 0x36A5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A5F4u;
        // 0x36a5f8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A5FCu;
        goto label_36a5fc;
    }
    ctx->pc = 0x36A5F4u;
    {
        const bool branch_taken_0x36a5f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x36A5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A5F4u;
        // 0x36a5f8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36a5f4) {
            ctx->pc = 0x36A5C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_36a5c8;
        }
    }
    ctx->pc = 0x36A5FCu;
label_36a5fc:
    // 0x36a5fc: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x36a5fcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_36a600:
    // 0x36a600: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x36a600u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_36a604:
    // 0x36a604: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x36a604u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_36a608:
    // 0x36a608: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x36a608u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36a60c:
    // 0x36a60c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x36a60cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36a610:
    // 0x36a610: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x36a610u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36a614:
    // 0x36a614: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36a614u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36a618:
    // 0x36a618: 0x3e00008  jr          $ra
label_36a61c:
    if (ctx->pc == 0x36A61Cu) {
        ctx->pc = 0x36A61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A618u;
        // 0x36a61c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A620u;
        goto label_fallthrough_0x36a618;
    }
    ctx->pc = 0x36A618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36A61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A618u;
        // 0x36a61c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36A618u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36a618:
    ctx->pc = 0x36A620u;
}
