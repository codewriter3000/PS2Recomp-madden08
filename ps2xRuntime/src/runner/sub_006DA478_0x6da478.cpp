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

// Function: sub_006DA478
// Address: 0x6da478 - 0x6da4c0
void sub_006DA478_0x6da478(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006DA478_0x6da478");
#endif

    switch (ctx->pc) {
        case 0x6da498u: goto label_6da498;
        case 0x6da4b0u: goto label_6da4b0;
        default: break;
    }

    ctx->pc = 0x6da478u;

    // 0x6da478: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6da478u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6da47c: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x6da47cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x6da480: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x6da480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6da484: 0x42603  sra         $a0, $a0, 24
    ctx->pc = 0x6da484u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    // 0x6da488: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6DA488u;
    {
        const bool branch_taken_0x6da488 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x6DA48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DA488u;
        // 0x6da48c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6da488) {
            ctx->pc = 0x6DA49Cu;
            goto label_6da49c;
        }
    }
    ctx->pc = 0x6DA490u;
    // 0x6da490: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x6DA490u;
    SET_GPR_U32(ctx, 31, 0x6DA498u);
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x6DA490u, 0x6DA498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DA498u;
label_6da498:
    // 0x6da498: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6da498u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6da49c:
    // 0x6da49c: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x6da49cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x6da4a0: 0x3c064954  lui         $a2, 0x4954
    ctx->pc = 0x6da4a0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)18772 << 16));
    // 0x6da4a4: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x6da4a4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x6da4a8: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x6DA4A8u;
    SET_GPR_U32(ctx, 31, 0x6DA4B0u);
    ctx->pc = 0x6DA4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DA4A8u;
    // 0x6da4ac: 0x34c64655  ori         $a2, $a2, 0x4655 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18005);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x6DA4A8u, 0x6DA4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DA4B0u;
label_6da4b0:
    // 0x6da4b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6da4b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6da4b4: 0x3e00008  jr          $ra
    ctx->pc = 0x6DA4B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DA4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DA4B4u;
        // 0x6da4b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DA4B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DA4BCu;
    // 0x6da4bc: 0x0  nop
    ctx->pc = 0x6da4bcu;
    // NOP
}
