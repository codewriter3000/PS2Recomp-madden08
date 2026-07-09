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

// Function: sub_006EE428
// Address: 0x6ee428 - 0x6ee4d0
void sub_006EE428_0x6ee428(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006EE428_0x6ee428");
#endif

    switch (ctx->pc) {
        case 0x6ee454u: goto label_6ee454;
        case 0x6ee460u: goto label_6ee460;
        case 0x6ee48cu: goto label_6ee48c;
        case 0x6ee4b0u: goto label_6ee4b0;
        default: break;
    }

    ctx->pc = 0x6ee428u;

    // 0x6ee428: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6ee428u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6ee42c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6ee42cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6ee430: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x6ee430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x6ee434: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6ee434u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee438: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x6ee438u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee43c: 0x8f84c6b4  lw          $a0, -0x394C($gp)
    ctx->pc = 0x6ee43cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952628)));
    // 0x6ee440: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6ee440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6ee444: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6ee444u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6ee448: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6ee448u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6ee44c: 0xc1bcd86  jal         func_6F3618
    ctx->pc = 0x6EE44Cu;
    SET_GPR_U32(ctx, 31, 0x6EE454u);
    ctx->pc = 0x6EE450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EE44Cu;
    // 0x6ee450: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3618u, 0x6EE44Cu, 0x6EE454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EE454u;
label_6ee454:
    // 0x6ee454: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6ee454u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee458: 0x3c12008f  lui         $s2, 0x8F
    ctx->pc = 0x6ee458u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)143 << 16));
    // 0x6ee45c: 0x0  nop
    ctx->pc = 0x6ee45cu;
    // NOP
label_6ee460:
    // 0x6ee460: 0x24500001  addiu       $s0, $v0, 0x1
    ctx->pc = 0x6ee460u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6ee464: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x6ee464u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x6ee468: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6EE468u;
    {
        const bool branch_taken_0x6ee468 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EE46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EE468u;
        // 0x6ee46c: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ee468) {
            ctx->pc = 0x6EE494u;
            goto label_6ee494;
        }
    }
    ctx->pc = 0x6EE470u;
    // 0x6ee470: 0x8f86c6b4  lw          $a2, -0x394C($gp)
    ctx->pc = 0x6ee470u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952628)));
    // 0x6ee474: 0x24a5fa78  addiu       $a1, $a1, -0x588
    ctx->pc = 0x6ee474u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965880));
    // 0x6ee478: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6ee478u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee47c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x6ee47cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee480: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x6ee480u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee484: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6EE484u;
    SET_GPR_U32(ctx, 31, 0x6EE48Cu);
    ctx->pc = 0x6EE488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EE484u;
    // 0x6ee488: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6EE484u, 0x6EE48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EE48Cu;
label_6ee48c:
    // 0x6ee48c: 0x1040fff4  beqz        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x6EE48Cu;
    {
        const bool branch_taken_0x6ee48c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EE490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EE48Cu;
        // 0x6ee490: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ee48c) {
            ctx->pc = 0x6EE460u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6ee460;
        }
    }
    ctx->pc = 0x6EE494u;
label_6ee494:
    // 0x6ee494: 0x8f86c6b4  lw          $a2, -0x394C($gp)
    ctx->pc = 0x6ee494u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952628)));
    // 0x6ee498: 0x2645fac0  addiu       $a1, $s2, -0x540
    ctx->pc = 0x6ee498u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294965952));
    // 0x6ee49c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x6ee49cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee4a0: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x6ee4a0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee4a4: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x6ee4a4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ee4a8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6EE4A8u;
    SET_GPR_U32(ctx, 31, 0x6EE4B0u);
    ctx->pc = 0x6EE4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EE4A8u;
    // 0x6ee4ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6EE4A8u, 0x6EE4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EE4B0u;
label_6ee4b0:
    // 0x6ee4b0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6ee4b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6ee4b4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6ee4b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6ee4b8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6ee4b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6ee4bc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x6ee4bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6ee4c0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6ee4c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ee4c4: 0x3e00008  jr          $ra
    ctx->pc = 0x6EE4C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EE4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EE4C4u;
        // 0x6ee4c8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EE4C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EE4CCu;
    // 0x6ee4cc: 0x0  nop
    ctx->pc = 0x6ee4ccu;
    // NOP
}
