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

// Function: FUN_004ff8c0
// Address: 0x4ff8c0 - 0x4ff938
void FUN_004ff8c0_0x4ff8c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004ff8c0_0x4ff8c0");
#endif

    switch (ctx->pc) {
        case 0x4ff8ecu: goto label_4ff8ec;
        default: break;
    }

    ctx->pc = 0x4ff8c0u;

    // 0x4ff8c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4ff8c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4ff8c4: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x4ff8c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x4ff8c8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4ff8c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4ff8cc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4ff8ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ff8d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4ff8d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4ff8d4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4ff8d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ff8d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4ff8d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4ff8dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4ff8dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ff8e0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4ff8e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ff8e4: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4FF8E4u;
    SET_GPR_U32(ctx, 31, 0x4FF8ECu);
    ctx->pc = 0x4FF8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FF8E4u;
    // 0x4ff8e8: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4FF8E4u, 0x4FF8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FF8ECu;
label_4ff8ec:
    // 0x4ff8ec: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4ff8ecu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ff8f0: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x4ff8f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4ff8f4: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4FF8F4u;
    {
        const bool branch_taken_0x4ff8f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4FF8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FF8F4u;
        // 0x4ff8f8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ff8f4) {
            ctx->pc = 0x4FF924u;
            goto label_4ff924;
        }
    }
    ctx->pc = 0x4FF8FCu;
    // 0x4ff8fc: 0x54600003  bnel        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x4FF8FCu;
    {
        const bool branch_taken_0x4ff8fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4ff8fc) {
            ctx->pc = 0x4FF900u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FF8FCu;
            // 0x4ff900: 0x8e02031c  lw          $v0, 0x31C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FF90Cu;
            goto label_4ff90c;
        }
    }
    ctx->pc = 0x4FF904u;
    // 0x4ff904: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4FF904u;
    {
        const bool branch_taken_0x4ff904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FF908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FF904u;
        // 0x4ff908: 0x921101a8  lbu         $s1, 0x1A8($s0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 424)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ff904) {
            ctx->pc = 0x4FF920u;
            goto label_4ff920;
        }
    }
    ctx->pc = 0x4FF90Cu;
label_4ff90c:
    // 0x4ff90c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4ff90cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4ff910: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4ff910u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4ff914: 0x90640001  lbu         $a0, 0x1($v1)
    ctx->pc = 0x4ff914u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x4ff918: 0x38840001  xori        $a0, $a0, 0x1
    ctx->pc = 0x4ff918u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    // 0x4ff91c: 0x2c910001  sltiu       $s1, $a0, 0x1
    ctx->pc = 0x4ff91cu;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_4ff920:
    // 0x4ff920: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x4ff920u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4ff924:
    // 0x4ff924: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4ff924u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4ff928: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4ff928u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ff92c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4ff92cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4ff930: 0x3e00008  jr          $ra
    ctx->pc = 0x4FF930u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4FF934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FF930u;
        // 0x4ff934: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4FF930u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4FF938u;
}
