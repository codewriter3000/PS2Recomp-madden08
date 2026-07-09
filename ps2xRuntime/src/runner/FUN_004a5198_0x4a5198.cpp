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

// Function: FUN_004a5198
// Address: 0x4a5198 - 0x4a5200
void FUN_004a5198_0x4a5198(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004a5198_0x4a5198");
#endif

    switch (ctx->pc) {
        case 0x4a51ccu: goto label_4a51cc;
        case 0x4a51e0u: goto label_4a51e0;
        default: break;
    }

    ctx->pc = 0x4a5198u;

    // 0x4a5198: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4a5198u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4a519c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4a519cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4a51a0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4a51a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4a51a4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4a51a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4a51a8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4a51a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a51ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a51acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a51b0: 0x10a2000d  beq         $a1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4A51B0u;
    {
        const bool branch_taken_0x4a51b0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A51B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A51B0u;
        // 0x4a51b4: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a51b0) {
            ctx->pc = 0x4A51E8u;
            goto label_4a51e8;
        }
    }
    ctx->pc = 0x4A51B8u;
    // 0x4a51b8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x4a51b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4a51bc: 0x14a2000a  bne         $a1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4A51BCu;
    {
        const bool branch_taken_0x4a51bc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x4A51C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A51BCu;
        // 0x4a51c0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a51bc) {
            ctx->pc = 0x4A51E8u;
            goto label_4a51e8;
        }
    }
    ctx->pc = 0x4A51C4u;
    // 0x4a51c4: 0xc16254c  jal         func_589530
    ctx->pc = 0x4A51C4u;
    SET_GPR_U32(ctx, 31, 0x4A51CCu);
    ctx->pc = 0x589530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x589530u, 0x4A51C4u, 0x4A51CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A51CCu;
label_4a51cc:
    // 0x4a51cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4a51ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a51d0: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4A51D0u;
    {
        const bool branch_taken_0x4a51d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A51D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A51D0u;
        // 0x4a51d4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a51d0) {
            ctx->pc = 0x4A51ECu;
            goto label_4a51ec;
        }
    }
    ctx->pc = 0x4A51D8u;
    // 0x4a51d8: 0xc14ea84  jal         func_53AA10
    ctx->pc = 0x4A51D8u;
    SET_GPR_U32(ctx, 31, 0x4A51E0u);
    ctx->pc = 0x4A51DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A51D8u;
    // 0x4a51dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53AA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53AA10u, 0x4A51D8u, 0x4A51E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A51E0u;
label_4a51e0:
    // 0x4a51e0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4A51E0u;
    {
        const bool branch_taken_0x4a51e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A51E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A51E0u;
        // 0x4a51e4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a51e0) {
            ctx->pc = 0x4A51ECu;
            goto label_4a51ec;
        }
    }
    ctx->pc = 0x4A51E8u;
label_4a51e8:
    // 0x4a51e8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x4a51e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4a51ec:
    // 0x4a51ec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4a51ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a51f0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4a51f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a51f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a51f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a51f8: 0x3e00008  jr          $ra
    ctx->pc = 0x4A51F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A51FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A51F8u;
        // 0x4a51fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A51F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A5200u;
}
