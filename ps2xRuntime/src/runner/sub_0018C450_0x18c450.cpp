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

// Function: sub_0018C450
// Address: 0x18c450 - 0x18c510
void sub_0018C450_0x18c450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018C450_0x18c450");
#endif

    switch (ctx->pc) {
        case 0x18c478u: goto label_18c478;
        case 0x18c484u: goto label_18c484;
        case 0x18c498u: goto label_18c498;
        case 0x18c4a0u: goto label_18c4a0;
        case 0x18c4acu: goto label_18c4ac;
        case 0x18c4c4u: goto label_18c4c4;
        case 0x18c4f0u: goto label_18c4f0;
        case 0x18c4f8u: goto label_18c4f8;
        default: break;
    }

    ctx->pc = 0x18c450u;

    // 0x18c450: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x18c450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x18c454: 0x8f82d670  lw          $v0, -0x2990($gp)
    ctx->pc = 0x18c454u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956656)));
    // 0x18c458: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x18c458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x18c45c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x18c45cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x18c460: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x18c460u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c464: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x18c464u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x18c468: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x18C468u;
    {
        const bool branch_taken_0x18c468 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18C46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C468u;
        // 0x18c46c: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c468) {
            ctx->pc = 0x18C4F8u;
            goto label_18c4f8;
        }
    }
    ctx->pc = 0x18C470u;
    // 0x18c470: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x18C470u;
    SET_GPR_U32(ctx, 31, 0x18C478u);
    ctx->pc = 0x18C474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C470u;
    // 0x18c474: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x18C470u, 0x18C478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C478u;
label_18c478:
    // 0x18c478: 0x2404004c  addiu       $a0, $zero, 0x4C
    ctx->pc = 0x18c478u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x18c47c: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x18C47Cu;
    SET_GPR_U32(ctx, 31, 0x18C484u);
    ctx->pc = 0x18C480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C47Cu;
    // 0x18c480: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x18C47Cu, 0x18C484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C484u;
label_18c484:
    // 0x18c484: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x18c484u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c488: 0x2406004c  addiu       $a2, $zero, 0x4C
    ctx->pc = 0x18c488u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x18c48c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x18c48cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c490: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x18C490u;
    SET_GPR_U32(ctx, 31, 0x18C498u);
    ctx->pc = 0x18C494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C490u;
    // 0x18c494: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x18C490u, 0x18C498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C498u;
label_18c498:
    // 0x18c498: 0xc062fc6  jal         func_18BF18
    ctx->pc = 0x18C498u;
    SET_GPR_U32(ctx, 31, 0x18C4A0u);
    ctx->pc = 0x18C49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C498u;
    // 0x18c49c: 0x93a40000  lbu         $a0, 0x0($sp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18BF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BF18u, 0x18C498u, 0x18C4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C4A0u;
label_18c4a0:
    // 0x18c4a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x18c4a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c4a4: 0xc063030  jal         func_18C0C0
    ctx->pc = 0x18C4A4u;
    SET_GPR_U32(ctx, 31, 0x18C4ACu);
    ctx->pc = 0x18C4A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C4A4u;
    // 0x18c4a8: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C0C0u, 0x18C4A4u, 0x18C4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C4ACu;
label_18c4ac:
    // 0x18c4ac: 0x93a40000  lbu         $a0, 0x0($sp)
    ctx->pc = 0x18c4acu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18c4b0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x18c4b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18c4b4: 0x14830005  bne         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x18C4B4u;
    {
        const bool branch_taken_0x18c4b4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x18C4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C4B4u;
        // 0x18c4b8: 0xae020044  sw          $v0, 0x44($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c4b4) {
            ctx->pc = 0x18C4CCu;
            goto label_18c4cc;
        }
    }
    ctx->pc = 0x18C4BCu;
    // 0x18c4bc: 0xc06301c  jal         func_18C070
    ctx->pc = 0x18C4BCu;
    SET_GPR_U32(ctx, 31, 0x18C4C4u);
    ctx->pc = 0x18C070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C070u, 0x18C4BCu, 0x18C4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C4C4u;
label_18c4c4:
    // 0x18c4c4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x18C4C4u;
    {
        const bool branch_taken_0x18c4c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18C4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C4C4u;
        // 0x18c4c8: 0xae020048  sw          $v0, 0x48($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c4c4) {
            ctx->pc = 0x18C4D8u;
            goto label_18c4d8;
        }
    }
    ctx->pc = 0x18C4CCu;
label_18c4cc:
    // 0x18c4cc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x18c4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x18c4d0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x18c4d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x18c4d4: 0xae020048  sw          $v0, 0x48($s0)
    ctx->pc = 0x18c4d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 2));
label_18c4d8:
    // 0x18c4d8: 0xaf90d670  sw          $s0, -0x2990($gp)
    ctx->pc = 0x18c4d8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294956656), GPR_U32(ctx, 16));
    // 0x18c4dc: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x18c4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x18c4e0: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x18C4E0u;
    {
        const bool branch_taken_0x18c4e0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x18C4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C4E0u;
        // 0x18c4e4: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c4e0) {
            ctx->pc = 0x18C4F0u;
            goto label_18c4f0;
        }
    }
    ctx->pc = 0x18C4E8u;
    // 0x18c4e8: 0xc063166  jal         func_18C598
    ctx->pc = 0x18C4E8u;
    SET_GPR_U32(ctx, 31, 0x18C4F0u);
    ctx->pc = 0x18C4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C4E8u;
    // 0x18c4ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C598u, 0x18C4E8u, 0x18C4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C4F0u;
label_18c4f0:
    // 0x18c4f0: 0xc0631bc  jal         func_18C6F0
    ctx->pc = 0x18C4F0u;
    SET_GPR_U32(ctx, 31, 0x18C4F8u);
    ctx->pc = 0x18C6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C6F0u, 0x18C4F0u, 0x18C4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C4F8u;
label_18c4f8:
    // 0x18c4f8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x18c4f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18c4fc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x18c4fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18c500: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x18c500u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18c504: 0x3e00008  jr          $ra
    ctx->pc = 0x18C504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18C508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C504u;
        // 0x18c508: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18C504u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18C50Cu;
    // 0x18c50c: 0x0  nop
    ctx->pc = 0x18c50cu;
    // NOP
}
