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

// Function: sub_00414468
// Address: 0x414468 - 0x4144f8
void sub_00414468_0x414468(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00414468_0x414468");
#endif

    switch (ctx->pc) {
        case 0x41448cu: goto label_41448c;
        case 0x4144a8u: goto label_4144a8;
        case 0x4144d0u: goto label_4144d0;
        case 0x4144e0u: goto label_4144e0;
        default: break;
    }

    ctx->pc = 0x414468u;

    // 0x414468: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x414468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x41446c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x41446cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x414470: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x414470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x414474: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x414474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x414478: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x414478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x41447c: 0x14c2000c  bne         $a2, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x41447Cu;
    {
        const bool branch_taken_0x41447c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x414480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41447Cu;
        // 0x414480: 0x858021  addu        $s0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41447c) {
            ctx->pc = 0x4144B0u;
            goto label_4144b0;
        }
    }
    ctx->pc = 0x414484u;
    // 0x414484: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x414484u;
    SET_GPR_U32(ctx, 31, 0x41448Cu);
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x414484u, 0x41448Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41448Cu;
label_41448c:
    // 0x41448c: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x41448cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x414490: 0x3c06474d  lui         $a2, 0x474D
    ctx->pc = 0x414490u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)18253 << 16));
    // 0x414494: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x414494u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x414498: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x414498u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x41449c: 0x34c64955  ori         $a2, $a2, 0x4955
    ctx->pc = 0x41449cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
    // 0x4144a0: 0xc1b614e  jal         func_6D8538
    ctx->pc = 0x4144A0u;
    SET_GPR_U32(ctx, 31, 0x4144A8u);
    ctx->pc = 0x4144A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4144A0u;
    // 0x4144a4: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8538u, 0x4144A0u, 0x4144A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4144A8u;
label_4144a8:
    // 0x4144a8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4144A8u;
    {
        const bool branch_taken_0x4144a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4144ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4144A8u;
        // 0x4144ac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4144a8) {
            ctx->pc = 0x4144D4u;
            goto label_4144d4;
        }
    }
    ctx->pc = 0x4144B0u;
label_4144b0:
    // 0x4144b0: 0x62600  sll         $a0, $a2, 24
    ctx->pc = 0x4144b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x4144b4: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x4144b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x4144b8: 0x3c06474d  lui         $a2, 0x474D
    ctx->pc = 0x4144b8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)18253 << 16));
    // 0x4144bc: 0x42603  sra         $a0, $a0, 24
    ctx->pc = 0x4144bcu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    // 0x4144c0: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x4144c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x4144c4: 0x34c64955  ori         $a2, $a2, 0x4955
    ctx->pc = 0x4144c4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
    // 0x4144c8: 0xc1b614e  jal         func_6D8538
    ctx->pc = 0x4144C8u;
    SET_GPR_U32(ctx, 31, 0x4144D0u);
    ctx->pc = 0x4144CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4144C8u;
    // 0x4144cc: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8538u, 0x4144C8u, 0x4144D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4144D0u;
label_4144d0:
    // 0x4144d0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4144d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4144d4:
    // 0x4144d4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4144d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4144d8: 0xc10509a  jal         func_414268
    ctx->pc = 0x4144D8u;
    SET_GPR_U32(ctx, 31, 0x4144E0u);
    ctx->pc = 0x4144DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4144D8u;
    // 0x4144dc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x414268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x414268u, 0x4144D8u, 0x4144E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4144E0u;
label_4144e0:
    // 0x4144e0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4144e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4144e4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x4144e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4144e8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4144e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4144ec: 0x3e00008  jr          $ra
    ctx->pc = 0x4144ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4144F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4144ECu;
        // 0x4144f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4144ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4144F4u;
    // 0x4144f4: 0x0  nop
    ctx->pc = 0x4144f4u;
    // NOP
}
