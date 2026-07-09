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

// Function: sub_006367D0
// Address: 0x6367d0 - 0x636820
void sub_006367D0_0x6367d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006367D0_0x6367d0");
#endif

    switch (ctx->pc) {
        case 0x6367e8u: goto label_6367e8;
        default: break;
    }

    ctx->pc = 0x6367d0u;

    // 0x6367d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6367d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6367d4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6367d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6367d8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6367d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6367dc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6367dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6367e0: 0xc18d694  jal         func_635A50
    ctx->pc = 0x6367E0u;
    SET_GPR_U32(ctx, 31, 0x6367E8u);
    ctx->pc = 0x6367E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6367E0u;
    // 0x6367e4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x635A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x635A50u, 0x6367E0u, 0x6367E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6367E8u;
label_6367e8:
    // 0x6367e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6367e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6367ec: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6367ECu;
    {
        const bool branch_taken_0x6367ec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x6367F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6367ECu;
        // 0x6367f0: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6367ec) {
            ctx->pc = 0x636804u;
            goto label_636804;
        }
    }
    ctx->pc = 0x6367F4u;
    // 0x6367f4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6367f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6367f8: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x6367f8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6367fc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6367FCu;
    {
        const bool branch_taken_0x6367fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x636800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6367FCu;
        // 0x636800: 0xa6030000  sh          $v1, 0x0($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6367fc) {
            ctx->pc = 0x636808u;
            goto label_636808;
        }
    }
    ctx->pc = 0x636804u;
label_636804:
    // 0x636804: 0xa6020000  sh          $v0, 0x0($s0)
    ctx->pc = 0x636804u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
label_636808:
    // 0x636808: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x636808u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x63680c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x63680cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x636810: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x636810u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x636814: 0x3e00008  jr          $ra
    ctx->pc = 0x636814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x636818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x636814u;
        // 0x636818: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x636814u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63681Cu;
    // 0x63681c: 0x0  nop
    ctx->pc = 0x63681cu;
    // NOP
}
