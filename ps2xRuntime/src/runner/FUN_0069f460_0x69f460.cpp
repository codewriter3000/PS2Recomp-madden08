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

// Function: FUN_0069f460
// Address: 0x69f460 - 0x69f4e0
void FUN_0069f460_0x69f460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0069f460_0x69f460");
#endif

    switch (ctx->pc) {
        case 0x69f480u: goto label_69f480;
        case 0x69f488u: goto label_69f488;
        case 0x69f4b4u: goto label_69f4b4;
        default: break;
    }

    ctx->pc = 0x69f460u;

    // 0x69f460: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x69f460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x69f464: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x69f464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x69f468: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x69f468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x69f46c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x69f46cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69f470: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x69f470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x69f474: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x69f474u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69f478: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x69f478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x69f47c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x69f47cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_69f480:
    // 0x69f480: 0xc1f2acc  jal         func_7CAB30
    ctx->pc = 0x69F480u;
    SET_GPR_U32(ctx, 31, 0x69F488u);
    ctx->pc = 0x69F484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69F480u;
    // 0x69f484: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAB30u, 0x69F480u, 0x69F488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F488u;
label_69f488:
    // 0x69f488: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x69f488u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x69f48c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x69F48Cu;
    {
        const bool branch_taken_0x69f48c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x69F490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F48Cu;
        // 0x69f490: 0x112400  sll         $a0, $s1, 16 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69f48c) {
            ctx->pc = 0x69F4C4u;
            goto label_69f4c4;
        }
    }
    ctx->pc = 0x69F494u;
    // 0x69f494: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x69f494u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69f498: 0x42403  sra         $a0, $a0, 16
    ctx->pc = 0x69f498u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    // 0x69f49c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x69f49cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69f4a0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x69f4a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69f4a4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x69f4a4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69f4a8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x69f4a8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69f4ac: 0xc1f2ade  jal         func_7CAB78
    ctx->pc = 0x69F4ACu;
    SET_GPR_U32(ctx, 31, 0x69F4B4u);
    ctx->pc = 0x69F4B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69F4ACu;
    // 0x69f4b0: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAB78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAB78u, 0x69F4ACu, 0x69F4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F4B4u;
label_69f4b4:
    // 0x69f4b4: 0x2603ffff  addiu       $v1, $s0, -0x1
    ctx->pc = 0x69f4b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x69f4b8: 0x62800b  movn        $s0, $v1, $v0
    ctx->pc = 0x69f4b8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x69f4bc: 0x603fff0  bgezl       $s0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x69F4BCu;
    {
        const bool branch_taken_0x69f4bc = (GPR_S32(ctx, 16) >= 0);
        if (branch_taken_0x69f4bc) {
            ctx->pc = 0x69F4C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x69F4BCu;
            // 0x69f4c0: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x69F480u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_69f480;
        }
    }
    ctx->pc = 0x69F4C4u;
label_69f4c4:
    // 0x69f4c4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x69f4c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69f4c8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x69f4c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x69f4cc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x69f4ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x69f4d0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x69f4d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x69f4d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69f4d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69f4d8: 0x3e00008  jr          $ra
    ctx->pc = 0x69F4D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69F4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F4D8u;
        // 0x69f4dc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69F4D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69F4E0u;
}
