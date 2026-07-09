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

// Function: FUN_003a72c0
// Address: 0x3a72c0 - 0x3a7324
void FUN_003a72c0_0x3a72c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a72c0_0x3a72c0");
#endif

    switch (ctx->pc) {
        case 0x3a72f0u: goto label_3a72f0;
        case 0x3a72fcu: goto label_3a72fc;
        case 0x3a7310u: goto label_3a7310;
        default: break;
    }

    ctx->pc = 0x3a72c0u;

    // 0x3a72c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a72c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a72c4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a72c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a72c8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a72c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a72cc: 0x2442fb18  addiu       $v0, $v0, -0x4E8
    ctx->pc = 0x3a72ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966040));
    // 0x3a72d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a72d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a72d4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3a72d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a72d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a72d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a72dc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3a72dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a72e0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3a72e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3a72e4: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3a72e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x3a72e8: 0xc0e9d04  jal         func_3A7410
    ctx->pc = 0x3A72E8u;
    SET_GPR_U32(ctx, 31, 0x3A72F0u);
    ctx->pc = 0x3A72ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A72E8u;
    // 0x3a72ec: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A7410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A7410u, 0x3A72E8u, 0x3A72F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A72F0u;
label_3a72f0:
    // 0x3a72f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3a72f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a72f4: 0xc0e94a2  jal         func_3A5288
    ctx->pc = 0x3A72F4u;
    SET_GPR_U32(ctx, 31, 0x3A72FCu);
    ctx->pc = 0x3A72F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A72F4u;
    // 0x3a72f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3A72F4u, 0x3A72FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A72FCu;
label_3a72fc:
    // 0x3a72fc: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3a72fcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3a7300: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A7300u;
    {
        const bool branch_taken_0x3a7300 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A7304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7300u;
        // 0x3a7304: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a7300) {
            ctx->pc = 0x3A7310u;
            goto label_3a7310;
        }
    }
    ctx->pc = 0x3A7308u;
    // 0x3a7308: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x3A7308u;
    SET_GPR_U32(ctx, 31, 0x3A7310u);
    ctx->pc = 0x3A730Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7308u;
    // 0x3a730c: 0x240500a4  addiu       $a1, $zero, 0xA4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 164));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3A7308u, 0x3A7310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7310u;
label_3a7310:
    // 0x3a7310: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a7310u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a7314: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a7314u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a7318: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a7318u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a731c: 0x3e00008  jr          $ra
    ctx->pc = 0x3A731Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A7320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A731Cu;
        // 0x3a7320: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A731Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A7324u;
}
