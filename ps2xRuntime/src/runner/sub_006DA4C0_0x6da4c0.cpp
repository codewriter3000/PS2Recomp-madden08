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

// Function: sub_006DA4C0
// Address: 0x6da4c0 - 0x6da518
void sub_006DA4C0_0x6da4c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006DA4C0_0x6da4c0");
#endif

    switch (ctx->pc) {
        case 0x6da4e8u: goto label_6da4e8;
        case 0x6da504u: goto label_6da504;
        default: break;
    }

    ctx->pc = 0x6da4c0u;

    // 0x6da4c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6da4c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6da4c4: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x6da4c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x6da4c8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6da4c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6da4cc: 0x42603  sra         $a0, $a0, 24
    ctx->pc = 0x6da4ccu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    // 0x6da4d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6da4d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6da4d4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x6da4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6da4d8: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6DA4D8u;
    {
        const bool branch_taken_0x6da4d8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x6DA4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DA4D8u;
        // 0x6da4dc: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6da4d8) {
            ctx->pc = 0x6DA4ECu;
            goto label_6da4ec;
        }
    }
    ctx->pc = 0x6DA4E0u;
    // 0x6da4e0: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x6DA4E0u;
    SET_GPR_U32(ctx, 31, 0x6DA4E8u);
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x6DA4E0u, 0x6DA4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DA4E8u;
label_6da4e8:
    // 0x6da4e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6da4e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6da4ec:
    // 0x6da4ec: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x6da4ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x6da4f0: 0x3c064954  lui         $a2, 0x4954
    ctx->pc = 0x6da4f0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)18772 << 16));
    // 0x6da4f4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6da4f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6da4f8: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x6da4f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x6da4fc: 0xc1b6244  jal         func_6D8910
    ctx->pc = 0x6DA4FCu;
    SET_GPR_U32(ctx, 31, 0x6DA504u);
    ctx->pc = 0x6DA500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DA4FCu;
    // 0x6da500: 0x34c64655  ori         $a2, $a2, 0x4655 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18005);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8910u, 0x6DA4FCu, 0x6DA504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DA504u;
label_6da504:
    // 0x6da504: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6da504u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6da508: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6da508u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6da50c: 0x3e00008  jr          $ra
    ctx->pc = 0x6DA50Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DA510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DA50Cu;
        // 0x6da510: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DA50Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DA514u;
    // 0x6da514: 0x0  nop
    ctx->pc = 0x6da514u;
    // NOP
}
