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

// Function: FUN_0061a070
// Address: 0x61a070 - 0x61a110
void FUN_0061a070_0x61a070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0061a070_0x61a070");
#endif

    switch (ctx->pc) {
        case 0x61a088u: goto label_61a088;
        default: break;
    }

    ctx->pc = 0x61a070u;

    // 0x61a070: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x61a070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x61a074: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x61a074u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x61a078: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x61a078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x61a07c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x61a07cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x61a080: 0xc186736  jal         func_619CD8
    ctx->pc = 0x61A080u;
    SET_GPR_U32(ctx, 31, 0x61A088u);
    ctx->pc = 0x61A084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61A080u;
    // 0x61a084: 0x30b000ff  andi        $s0, $a1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x619CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619CD8u, 0x61A080u, 0x61A088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61A088u;
label_61a088:
    // 0x61a088: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x61a088u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61a08c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x61a08cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x61a090: 0x10a20010  beq         $a1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x61A090u;
    {
        const bool branch_taken_0x61a090 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x61A094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A090u;
        // 0x61a094: 0x101040  sll         $v0, $s0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a090) {
            ctx->pc = 0x61A0D4u;
            goto label_61a0d4;
        }
    }
    ctx->pc = 0x61A098u;
    // 0x61a098: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x61A098u;
    {
        const bool branch_taken_0x61a098 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x61A09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A098u;
        // 0x61a09c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a098) {
            ctx->pc = 0x61A0B8u;
            goto label_61a0b8;
        }
    }
    ctx->pc = 0x61A0A0u;
    // 0x61a0a0: 0x10a20016  beq         $a1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x61A0A0u;
    {
        const bool branch_taken_0x61a0a0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x61A0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A0A0u;
        // 0x61a0a4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a0a0) {
            ctx->pc = 0x61A0FCu;
            goto label_61a0fc;
        }
    }
    ctx->pc = 0x61A0A8u;
    // 0x61a0a8: 0x10a2000d  beq         $a1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x61A0A8u;
    {
        const bool branch_taken_0x61a0a8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x61A0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A0A8u;
        // 0x61a0ac: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a0a8) {
            ctx->pc = 0x61A0E0u;
            goto label_61a0e0;
        }
    }
    ctx->pc = 0x61A0B0u;
    // 0x61a0b0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x61A0B0u;
    {
        const bool branch_taken_0x61a0b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61A0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A0B0u;
        // 0x61a0b4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a0b0) {
            ctx->pc = 0x61A104u;
            goto label_61a104;
        }
    }
    ctx->pc = 0x61A0B8u;
label_61a0b8:
    // 0x61a0b8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x61a0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x61a0bc: 0x202001b  divu        $zero, $s0, $v0
    ctx->pc = 0x61a0bcu;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,16); } }
    // 0x61a0c0: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x61A0C0u;
    {
        const bool branch_taken_0x61a0c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x61a0c0) {
            ctx->pc = 0x61A0C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61A0C0u;
            // 0x61a0c4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x61A0C8u;
            goto label_61a0c8;
        }
    }
    ctx->pc = 0x61A0C8u;
label_61a0c8:
    // 0x61a0c8: 0x1812  mflo        $v1
    ctx->pc = 0x61a0c8u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x61a0cc: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x61A0CCu;
    {
        const bool branch_taken_0x61a0cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61A0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A0CCu;
        // 0x61a0d0: 0x307000ff  andi        $s0, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a0cc) {
            ctx->pc = 0x61A0FCu;
            goto label_61a0fc;
        }
    }
    ctx->pc = 0x61A0D4u;
label_61a0d4:
    // 0x61a0d4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x61a0d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x61a0d8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x61A0D8u;
    {
        const bool branch_taken_0x61a0d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61A0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A0D8u;
        // 0x61a0dc: 0x43001a  div         $zero, $v0, $v1 (Delay Slot)
        { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a0d8) {
            ctx->pc = 0x61A0ECu;
            goto label_61a0ec;
        }
    }
    ctx->pc = 0x61A0E0u;
label_61a0e0:
    // 0x61a0e0: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x61a0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x61a0e4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x61a0e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x61a0e8: 0x45001a  div         $zero, $v0, $a1
    ctx->pc = 0x61a0e8u;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_61a0ec:
    // 0x61a0ec: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x61A0ECu;
    {
        const bool branch_taken_0x61a0ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x61a0ec) {
            ctx->pc = 0x61A0F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61A0ECu;
            // 0x61a0f0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x61A0F4u;
            goto label_61a0f4;
        }
    }
    ctx->pc = 0x61A0F4u;
label_61a0f4:
    // 0x61a0f4: 0x1012  mflo        $v0
    ctx->pc = 0x61a0f4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x61a0f8: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x61a0f8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_61a0fc:
    // 0x61a0fc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x61a0fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61a100: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x61a100u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_61a104:
    // 0x61a104: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x61a104u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x61a108: 0x3e00008  jr          $ra
    ctx->pc = 0x61A108u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61A10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A108u;
        // 0x61a10c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61A108u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61A110u;
}
