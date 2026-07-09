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

// Function: sub_007C2498
// Address: 0x7c2498 - 0x7c2538
void sub_007C2498_0x7c2498(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C2498_0x7c2498");
#endif

    switch (ctx->pc) {
        case 0x7c24c8u: goto label_7c24c8;
        case 0x7c250cu: goto label_7c250c;
        case 0x7c2520u: goto label_7c2520;
        default: break;
    }

    ctx->pc = 0x7c2498u;

    // 0x7c2498: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7c2498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7c249c: 0x93821c5c  lbu         $v0, 0x1C5C($gp)
    ctx->pc = 0x7c249cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7260)));
    // 0x7c24a0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7c24a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7c24a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c24a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c24a8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7C24A8u;
    {
        const bool branch_taken_0x7c24a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C24ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C24A8u;
        // 0x7c24ac: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c24a8) {
            ctx->pc = 0x7C24B8u;
            goto label_7c24b8;
        }
    }
    ctx->pc = 0x7C24B0u;
    // 0x7c24b0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7C24B0u;
    {
        const bool branch_taken_0x7c24b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C24B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C24B0u;
        // 0x7c24b4: 0xa3801c5c  sb          $zero, 0x1C5C($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 7260), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c24b0) {
            ctx->pc = 0x7C24C0u;
            goto label_7c24c0;
        }
    }
    ctx->pc = 0x7C24B8u;
label_7c24b8:
    // 0x7c24b8: 0x3c100004  lui         $s0, 0x4
    ctx->pc = 0x7c24b8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)4 << 16));
    // 0x7c24bc: 0x36100002  ori         $s0, $s0, 0x2
    ctx->pc = 0x7c24bcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2);
label_7c24c0:
    // 0x7c24c0: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7C24C0u;
    SET_GPR_U32(ctx, 31, 0x7C24C8u);
    ctx->pc = 0x7C24C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C24C0u;
    // 0x7c24c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7C24C0u, 0x7C24C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C24C8u;
label_7c24c8:
    // 0x7c24c8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7c24c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c24cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c24ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c24d0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7c24d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7c24d4: 0x3e00008  jr          $ra
    ctx->pc = 0x7C24D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C24D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C24D4u;
        // 0x7c24d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C24D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C24DCu;
    // 0x7c24dc: 0x0  nop
    ctx->pc = 0x7c24dcu;
    // NOP
    // 0x7c24e0: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x7c24e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7c24e4: 0x0  nop
    ctx->pc = 0x7c24e4u;
    // NOP
    // 0x7c24e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7c24e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7c24ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7c24ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c24f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7c24f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7c24f4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7c24f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c24f8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7c24f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c24fc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7c24fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7c2500: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c2500u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c2504: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x7C2504u;
    SET_GPR_U32(ctx, 31, 0x7C250Cu);
    ctx->pc = 0x7C2508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C2504u;
    // 0x7c2508: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x7C2504u, 0x7C250Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C250Cu;
label_7c250c:
    // 0x7c250c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7c250cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c2510: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7C2510u;
    {
        const bool branch_taken_0x7c2510 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C2514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C2510u;
        // 0x7c2514: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c2510) {
            ctx->pc = 0x7C2520u;
            goto label_7c2520;
        }
    }
    ctx->pc = 0x7C2518u;
    // 0x7c2518: 0xc1f094e  jal         func_7C2538
    ctx->pc = 0x7C2518u;
    SET_GPR_U32(ctx, 31, 0x7C2520u);
    ctx->pc = 0x7C251Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C2518u;
    // 0x7c251c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2538u, 0x7C2518u, 0x7C2520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C2520u;
label_7c2520:
    // 0x7c2520: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7c2520u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c2524: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7c2524u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7c2528: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7c2528u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7c252c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c252cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c2530: 0x3e00008  jr          $ra
    ctx->pc = 0x7C2530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C2534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C2530u;
        // 0x7c2534: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C2530u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C2538u;
}
