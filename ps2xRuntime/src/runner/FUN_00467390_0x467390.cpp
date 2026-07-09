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

// Function: FUN_00467390
// Address: 0x467390 - 0x467408
void FUN_00467390_0x467390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00467390_0x467390");
#endif

    switch (ctx->pc) {
        case 0x4673c4u: goto label_4673c4;
        case 0x4673d0u: goto label_4673d0;
        case 0x4673dcu: goto label_4673dc;
        case 0x4673f0u: goto label_4673f0;
        default: break;
    }

    ctx->pc = 0x467390u;

    // 0x467390: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x467390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x467394: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x467394u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x467398: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x467398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x46739c: 0x24425a50  addiu       $v0, $v0, 0x5A50
    ctx->pc = 0x46739cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23120));
    // 0x4673a0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4673a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4673a4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4673a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4673a8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4673a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4673ac: 0x26510008  addiu       $s1, $s2, 0x8
    ctx->pc = 0x4673acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x4673b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4673b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4673b4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x4673b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4673b8: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x4673b8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x4673bc: 0xc116f46  jal         func_45BD18
    ctx->pc = 0x4673BCu;
    SET_GPR_U32(ctx, 31, 0x4673C4u);
    ctx->pc = 0x4673C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4673BCu;
    // 0x4673c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BD18u, 0x4673BCu, 0x4673C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4673C4u;
label_4673c4:
    // 0x4673c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4673c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4673c8: 0xc116ee4  jal         func_45BB90
    ctx->pc = 0x4673C8u;
    SET_GPR_U32(ctx, 31, 0x4673D0u);
    ctx->pc = 0x4673CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4673C8u;
    // 0x4673cc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB90u, 0x4673C8u, 0x4673D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4673D0u;
label_4673d0:
    // 0x4673d0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4673d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4673d4: 0xc115cda  jal         func_457368
    ctx->pc = 0x4673D4u;
    SET_GPR_U32(ctx, 31, 0x4673DCu);
    ctx->pc = 0x4673D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4673D4u;
    // 0x4673d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x4673D4u, 0x4673DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4673DCu;
label_4673dc:
    // 0x4673dc: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x4673dcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x4673e0: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4673E0u;
    {
        const bool branch_taken_0x4673e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4673E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4673E0u;
        // 0x4673e4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4673e0) {
            ctx->pc = 0x4673F4u;
            goto label_4673f4;
        }
    }
    ctx->pc = 0x4673E8u;
    // 0x4673e8: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x4673E8u;
    SET_GPR_U32(ctx, 31, 0x4673F0u);
    ctx->pc = 0x4673ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4673E8u;
    // 0x4673ec: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x4673E8u, 0x4673F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4673F0u;
label_4673f0:
    // 0x4673f0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4673f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4673f4:
    // 0x4673f4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4673f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4673f8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4673f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4673fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4673fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x467400: 0x3e00008  jr          $ra
    ctx->pc = 0x467400u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x467404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467400u;
        // 0x467404: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x467400u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x467408u;
}
