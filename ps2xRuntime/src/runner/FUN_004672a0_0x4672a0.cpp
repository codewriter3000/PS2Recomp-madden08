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

// Function: FUN_004672a0
// Address: 0x4672a0 - 0x467318
void FUN_004672a0_0x4672a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004672a0_0x4672a0");
#endif

    switch (ctx->pc) {
        case 0x4672d4u: goto label_4672d4;
        case 0x4672e0u: goto label_4672e0;
        case 0x4672ecu: goto label_4672ec;
        case 0x467300u: goto label_467300;
        default: break;
    }

    ctx->pc = 0x4672a0u;

    // 0x4672a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4672a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4672a4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x4672a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x4672a8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4672a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4672ac: 0x24425ca8  addiu       $v0, $v0, 0x5CA8
    ctx->pc = 0x4672acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23720));
    // 0x4672b0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4672b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4672b4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4672b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4672b8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4672b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4672bc: 0x26510008  addiu       $s1, $s2, 0x8
    ctx->pc = 0x4672bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x4672c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4672c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4672c4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x4672c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4672c8: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x4672c8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x4672cc: 0xc116f46  jal         func_45BD18
    ctx->pc = 0x4672CCu;
    SET_GPR_U32(ctx, 31, 0x4672D4u);
    ctx->pc = 0x4672D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4672CCu;
    // 0x4672d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BD18u, 0x4672CCu, 0x4672D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4672D4u;
label_4672d4:
    // 0x4672d4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4672d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4672d8: 0xc116ee4  jal         func_45BB90
    ctx->pc = 0x4672D8u;
    SET_GPR_U32(ctx, 31, 0x4672E0u);
    ctx->pc = 0x4672DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4672D8u;
    // 0x4672dc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB90u, 0x4672D8u, 0x4672E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4672E0u;
label_4672e0:
    // 0x4672e0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4672e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4672e4: 0xc115cda  jal         func_457368
    ctx->pc = 0x4672E4u;
    SET_GPR_U32(ctx, 31, 0x4672ECu);
    ctx->pc = 0x4672E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4672E4u;
    // 0x4672e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x4672E4u, 0x4672ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4672ECu;
label_4672ec:
    // 0x4672ec: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x4672ecu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x4672f0: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4672F0u;
    {
        const bool branch_taken_0x4672f0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4672F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4672F0u;
        // 0x4672f4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4672f0) {
            ctx->pc = 0x467304u;
            goto label_467304;
        }
    }
    ctx->pc = 0x4672F8u;
    // 0x4672f8: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x4672F8u;
    SET_GPR_U32(ctx, 31, 0x467300u);
    ctx->pc = 0x4672FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4672F8u;
    // 0x4672fc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x4672F8u, 0x467300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467300u;
label_467300:
    // 0x467300: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x467300u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_467304:
    // 0x467304: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x467304u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x467308: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x467308u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46730c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46730cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x467310: 0x3e00008  jr          $ra
    ctx->pc = 0x467310u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x467314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467310u;
        // 0x467314: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x467310u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x467318u;
}
