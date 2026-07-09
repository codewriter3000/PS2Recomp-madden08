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

// Function: FUN_007bb538
// Address: 0x7bb538 - 0x7bb5c8
void FUN_007bb538_0x7bb538(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007bb538_0x7bb538");
#endif

    switch (ctx->pc) {
        case 0x7bb564u: goto label_7bb564;
        case 0x7bb574u: goto label_7bb574;
        case 0x7bb580u: goto label_7bb580;
        case 0x7bb59cu: goto label_7bb59c;
        case 0x7bb5a8u: goto label_7bb5a8;
        default: break;
    }

    ctx->pc = 0x7bb538u;

    // 0x7bb538: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7bb538u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7bb53c: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x7bb53cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x7bb540: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7bb540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7bb544: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7bb544u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bb548: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7bb548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7bb54c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7bb54cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7bb550: 0x26420010  addiu       $v0, $s2, 0x10
    ctx->pc = 0x7bb550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x7bb554: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7bb554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7bb558: 0x458021  addu        $s0, $v0, $a1
    ctx->pc = 0x7bb558u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x7bb55c: 0xc1eef30  jal         func_7BBCC0
    ctx->pc = 0x7BB55Cu;
    SET_GPR_U32(ctx, 31, 0x7BB564u);
    ctx->pc = 0x7BB560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BB55Cu;
    // 0x7bb560: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBCC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBCC0u, 0x7BB55Cu, 0x7BB564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BB564u;
label_7bb564:
    // 0x7bb564: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x7BB564u;
    {
        const bool branch_taken_0x7bb564 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BB568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BB564u;
        // 0x7bb568: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bb564) {
            ctx->pc = 0x7BB5B0u;
            goto label_7bb5b0;
        }
    }
    ctx->pc = 0x7BB56Cu;
    // 0x7bb56c: 0xc1eef32  jal         func_7BBCC8
    ctx->pc = 0x7BB56Cu;
    SET_GPR_U32(ctx, 31, 0x7BB574u);
    ctx->pc = 0x7BB570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BB56Cu;
    // 0x7bb570: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBCC8u, 0x7BB56Cu, 0x7BB574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BB574u;
label_7bb574:
    // 0x7bb574: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x7bb574u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7bb578: 0xc1eef2a  jal         func_7BBCA8
    ctx->pc = 0x7BB578u;
    SET_GPR_U32(ctx, 31, 0x7BB580u);
    ctx->pc = 0x7BB57Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BB578u;
    // 0x7bb57c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBCA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBCA8u, 0x7BB578u, 0x7BB580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BB580u;
label_7bb580:
    // 0x7bb580: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7bb580u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bb584: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7bb584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7bb588: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7BB588u;
    {
        const bool branch_taken_0x7bb588 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7BB58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BB588u;
        // 0x7bb58c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bb588) {
            ctx->pc = 0x7BB5B0u;
            goto label_7bb5b0;
        }
    }
    ctx->pc = 0x7BB590u;
    // 0x7bb590: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x7bb590u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7bb594: 0xc1eef3e  jal         func_7BBCF8
    ctx->pc = 0x7BB594u;
    SET_GPR_U32(ctx, 31, 0x7BB59Cu);
    ctx->pc = 0x7BB598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BB594u;
    // 0x7bb598: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBCF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBCF8u, 0x7BB594u, 0x7BB59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BB59Cu;
label_7bb59c:
    // 0x7bb59c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7bb59cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bb5a0: 0xc1eee34  jal         func_7BB8D0
    ctx->pc = 0x7BB5A0u;
    SET_GPR_U32(ctx, 31, 0x7BB5A8u);
    ctx->pc = 0x7BB5A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BB5A0u;
    // 0x7bb5a4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB8D0u, 0x7BB5A0u, 0x7BB5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BB5A8u;
label_7bb5a8:
    // 0x7bb5a8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7bb5a8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bb5ac: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x7bb5acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_7bb5b0:
    // 0x7bb5b0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7bb5b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7bb5b4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7bb5b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7bb5b8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7bb5b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7bb5bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7bb5bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7bb5c0: 0x3e00008  jr          $ra
    ctx->pc = 0x7BB5C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BB5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BB5C0u;
        // 0x7bb5c4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BB5C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BB5C8u;
}
