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

// Function: FUN_007b18b8
// Address: 0x7b18b8 - 0x7b1908
void FUN_007b18b8_0x7b18b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b18b8_0x7b18b8");
#endif

    switch (ctx->pc) {
        case 0x7b18b8u: goto label_7b18b8;
        case 0x7b18bcu: goto label_7b18bc;
        case 0x7b18c0u: goto label_7b18c0;
        case 0x7b18c4u: goto label_7b18c4;
        case 0x7b18c8u: goto label_7b18c8;
        case 0x7b18ccu: goto label_7b18cc;
        case 0x7b18d0u: goto label_7b18d0;
        case 0x7b18d4u: goto label_7b18d4;
        case 0x7b18d8u: goto label_7b18d8;
        case 0x7b18dcu: goto label_7b18dc;
        case 0x7b18e0u: goto label_7b18e0;
        case 0x7b18e4u: goto label_7b18e4;
        case 0x7b18e8u: goto label_7b18e8;
        case 0x7b18ecu: goto label_7b18ec;
        case 0x7b18f0u: goto label_7b18f0;
        case 0x7b18f4u: goto label_7b18f4;
        case 0x7b18f8u: goto label_7b18f8;
        case 0x7b18fcu: goto label_7b18fc;
        case 0x7b1900u: goto label_7b1900;
        case 0x7b1904u: goto label_7b1904;
        default: break;
    }

    ctx->pc = 0x7b18b8u;

label_7b18b8:
    // 0x7b18b8: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x7b18b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7b18bc:
    // 0x7b18bc: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x7b18bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_7b18c0:
    // 0x7b18c0: 0xa31818  mult        $v1, $a1, $v1
    ctx->pc = 0x7b18c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_7b18c4:
    // 0x7b18c4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7b18c4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_7b18c8:
    // 0x7b18c8: 0x8f841a88  lw          $a0, 0x1A88($gp)
    ctx->pc = 0x7b18c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6792)));
label_7b18cc:
    // 0x7b18cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b18ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7b18d0:
    // 0x7b18d0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x7b18d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_7b18d4:
    // 0x7b18d4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7b18d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_7b18d8:
    // 0x7b18d8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x7b18d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_7b18dc:
    // 0x7b18dc: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_7b18e0:
    if (ctx->pc == 0x7B18E0u) {
        ctx->pc = 0x7B18E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B18DCu;
        // 0x7b18e0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B18E4u;
        goto label_7b18e4;
    }
    ctx->pc = 0x7B18DCu;
    {
        const bool branch_taken_0x7b18dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B18E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B18DCu;
        // 0x7b18e0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b18dc) {
            ctx->pc = 0x7B1900u;
            goto label_7b1900;
        }
    }
    ctx->pc = 0x7B18E4u;
label_7b18e4:
    // 0x7b18e4: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x7b18e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_7b18e8:
    // 0x7b18e8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_7b18ec:
    if (ctx->pc == 0x7B18ECu) {
        ctx->pc = 0x7B18ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B18E8u;
        // 0x7b18ec: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B18F0u;
        goto label_7b18f0;
    }
    ctx->pc = 0x7B18E8u;
    {
        const bool branch_taken_0x7b18e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B18ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B18E8u;
        // 0x7b18ec: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b18e8) {
            ctx->pc = 0x7B1900u;
            goto label_7b1900;
        }
    }
    ctx->pc = 0x7B18F0u;
label_7b18f0:
    // 0x7b18f0: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x7b18f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_7b18f4:
    // 0x7b18f4: 0x40f809  jalr        $v0
label_7b18f8:
    if (ctx->pc == 0x7B18F8u) {
        ctx->pc = 0x7B18F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B18F4u;
        // 0x7b18f8: 0x8c650018  lw          $a1, 0x18($v1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B18FCu;
        goto label_7b18fc;
    }
    ctx->pc = 0x7B18F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7B18FCu);
        ctx->pc = 0x7B18F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B18F4u;
        // 0x7b18f8: 0x8c650018  lw          $a1, 0x18($v1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B18F4u, 0x7B18FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7B18FCu;
label_7b18fc:
    // 0x7b18fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b18fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7b1900:
    // 0x7b1900: 0x3e00008  jr          $ra
label_7b1904:
    if (ctx->pc == 0x7B1904u) {
        ctx->pc = 0x7B1904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1900u;
        // 0x7b1904: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B1908u;
        goto label_fallthrough_0x7b1900;
    }
    ctx->pc = 0x7B1900u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B1904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1900u;
        // 0x7b1904: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B1900u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7b1900:
    ctx->pc = 0x7B1908u;
}
