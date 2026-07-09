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

// Function: sub_00377868
// Address: 0x377868 - 0x3778e8
void sub_00377868_0x377868(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00377868_0x377868");
#endif

    switch (ctx->pc) {
        case 0x377888u: goto label_377888;
        case 0x3778acu: goto label_3778ac;
        case 0x3778c8u: goto label_3778c8;
        default: break;
    }

    ctx->pc = 0x377868u;

    // 0x377868: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x377868u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x37786c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x37786cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x377870: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x377870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x377874: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x377874u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x377878: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x377878u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37787c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37787cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x377880: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x377880u;
    SET_GPR_U32(ctx, 31, 0x377888u);
    ctx->pc = 0x377884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x377880u;
    // 0x377884: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x377880u, 0x377888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x377888u;
label_377888:
    // 0x377888: 0x8e260008  lw          $a2, 0x8($s1)
    ctx->pc = 0x377888u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x37788c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x37788cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x377890: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x377890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x377894: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x377894u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x377898: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x377898u;
    {
        const bool branch_taken_0x377898 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x37789Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377898u;
        // 0x37789c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x377898) {
            ctx->pc = 0x3778D0u;
            goto label_3778d0;
        }
    }
    ctx->pc = 0x3778A0u;
    // 0x3778a0: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x3778a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x3778a4: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x3778A4u;
    SET_GPR_U32(ctx, 31, 0x3778ACu);
    ctx->pc = 0x3778A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3778A4u;
    // 0x3778a8: 0x862021  addu        $a0, $a0, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x3778A4u, 0x3778ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3778ACu;
label_3778ac:
    // 0x3778ac: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x3778acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x3778b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3778b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3778b4: 0x8e300008  lw          $s0, 0x8($s1)
    ctx->pc = 0x3778b4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x3778b8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x3778b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x3778bc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3778bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x3778c0: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x3778C0u;
    SET_GPR_U32(ctx, 31, 0x3778C8u);
    ctx->pc = 0x3778C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3778C0u;
    // 0x3778c4: 0xae23000c  sw          $v1, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x3778C0u, 0x3778C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3778C8u;
label_3778c8:
    // 0x3778c8: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x3778c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x3778cc: 0xae300008  sw          $s0, 0x8($s1)
    ctx->pc = 0x3778ccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 16));
label_3778d0:
    // 0x3778d0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3778d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3778d4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3778d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3778d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3778d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3778dc: 0x3e00008  jr          $ra
    ctx->pc = 0x3778DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3778E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3778DCu;
        // 0x3778e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3778DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3778E4u;
    // 0x3778e4: 0x0  nop
    ctx->pc = 0x3778e4u;
    // NOP
}
