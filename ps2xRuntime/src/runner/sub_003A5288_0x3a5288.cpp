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

// Function: sub_003A5288
// Address: 0x3a5288 - 0x3a52e0
void sub_003A5288_0x3a5288(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A5288_0x3a5288");
#endif

    switch (ctx->pc) {
        case 0x3a52b4u: goto label_3a52b4;
        case 0x3a52c8u: goto label_3a52c8;
        default: break;
    }

    ctx->pc = 0x3a5288u;

    // 0x3a5288: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a5288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a528c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a528cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a5290: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a5290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a5294: 0x24421278  addiu       $v0, $v0, 0x1278
    ctx->pc = 0x3a5294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4728));
    // 0x3a5298: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a5298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a529c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3a529cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a52a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a52a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a52a4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3a52a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a52a8: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3a52a8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3a52ac: 0xc0c9b44  jal         func_326D10
    ctx->pc = 0x3A52ACu;
    SET_GPR_U32(ctx, 31, 0x3A52B4u);
    ctx->pc = 0x3A52B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A52ACu;
    // 0x3a52b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x326D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x326D10u, 0x3A52ACu, 0x3A52B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A52B4u;
label_3a52b4:
    // 0x3a52b4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3a52b4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3a52b8: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A52B8u;
    {
        const bool branch_taken_0x3a52b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A52BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A52B8u;
        // 0x3a52bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a52b8) {
            ctx->pc = 0x3A52C8u;
            goto label_3a52c8;
        }
    }
    ctx->pc = 0x3A52C0u;
    // 0x3a52c0: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x3A52C0u;
    SET_GPR_U32(ctx, 31, 0x3A52C8u);
    ctx->pc = 0x3A52C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A52C0u;
    // 0x3a52c4: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3A52C0u, 0x3A52C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A52C8u;
label_3a52c8:
    // 0x3a52c8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a52c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a52cc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a52ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a52d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a52d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a52d4: 0x3e00008  jr          $ra
    ctx->pc = 0x3A52D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A52D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A52D4u;
        // 0x3a52d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A52D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A52DCu;
    // 0x3a52dc: 0x0  nop
    ctx->pc = 0x3a52dcu;
    // NOP
}
