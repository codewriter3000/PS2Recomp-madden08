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

// Function: FUN_002b66c0
// Address: 0x2b66c0 - 0x2b6728
void FUN_002b66c0_0x2b66c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b66c0_0x2b66c0");
#endif

    switch (ctx->pc) {
        case 0x2b66fcu: goto label_2b66fc;
        case 0x2b6714u: goto label_2b6714;
        default: break;
    }

    ctx->pc = 0x2b66c0u;

    // 0x2b66c0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2b66c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2b66c4: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2b66c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2b66c8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2b66c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2b66cc: 0x24426388  addiu       $v0, $v0, 0x6388
    ctx->pc = 0x2b66ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25480));
    // 0x2b66d0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2b66d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2b66d4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2b66d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b66d8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2b66d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2b66dc: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x2b66dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b66e0: 0xa4440004  sh          $a0, 0x4($v0)
    ctx->pc = 0x2b66e0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x88638Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x88638Cu, _value); } while (0);
    // 0x2b66e4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b66e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b66e8: 0x24a52f80  addiu       $a1, $a1, 0x2F80
    ctx->pc = 0x2b66e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12160));
    // 0x2b66ec: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2b66ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b66f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b66f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b66f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B66F4u;
    SET_GPR_U32(ctx, 31, 0x2B66FCu);
    ctx->pc = 0x2B66F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B66F4u;
    // 0x2b66f8: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B66F4u, 0x2B66FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B66FCu;
label_2b66fc:
    // 0x2b66fc: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B66FCu;
    {
        const bool branch_taken_0x2b66fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b66fc) {
            ctx->pc = 0x2B6700u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B66FCu;
            // 0x2b6700: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B6718u;
            goto label_2b6718;
        }
    }
    ctx->pc = 0x2B6704u;
    // 0x2b6704: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2b6704u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6708: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2b6708u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b670c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2B670Cu;
    SET_GPR_U32(ctx, 31, 0x2B6714u);
    ctx->pc = 0x2B6710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B670Cu;
    // 0x2b6710: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2B670Cu, 0x2B6714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B6714u;
label_2b6714:
    // 0x2b6714: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2b6714u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2b6718:
    // 0x2b6718: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2b6718u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b671c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2b671cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b6720: 0x3e00008  jr          $ra
    ctx->pc = 0x2B6720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B6724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6720u;
        // 0x2b6724: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B6720u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B6728u;
}
