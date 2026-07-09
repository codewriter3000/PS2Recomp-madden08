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

// Function: sub_007A21A0
// Address: 0x7a21a0 - 0x7a2228
void sub_007A21A0_0x7a21a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A21A0_0x7a21a0");
#endif

    switch (ctx->pc) {
        case 0x7a21d8u: goto label_7a21d8;
        case 0x7a21e8u: goto label_7a21e8;
        case 0x7a21f8u: goto label_7a21f8;
        default: break;
    }

    ctx->pc = 0x7a21a0u;

    // 0x7a21a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7a21a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7a21a4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x7a21a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x7a21a8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7a21a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7a21ac: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7a21acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7a21b0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7a21b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a21b4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7a21b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7a21b8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7a21b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a21bc: 0x8c43c57c  lw          $v1, -0x3A84($v0)
    ctx->pc = 0x7a21bcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x88C57Cu));
    // 0x7a21c0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7a21c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a21c4: 0x1460000d  bnez        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x7A21C4u;
    {
        const bool branch_taken_0x7a21c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A21C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A21C4u;
        // 0x7a21c8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a21c4) {
            ctx->pc = 0x7A21FCu;
            goto label_7a21fc;
        }
    }
    ctx->pc = 0x7A21CCu;
    // 0x7a21cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7a21ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7a21d0: 0xc1e9090  jal         func_7A4240
    ctx->pc = 0x7A21D0u;
    SET_GPR_U32(ctx, 31, 0x7A21D8u);
    ctx->pc = 0x7A21D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A21D0u;
    // 0x7a21d4: 0xae42c57c  sw          $v0, -0x3A84($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4294952316), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A4240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A4240u, 0x7A21D0u, 0x7A21D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A21D8u;
label_7a21d8:
    // 0x7a21d8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7A21D8u;
    {
        const bool branch_taken_0x7a21d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7a21d8) {
            ctx->pc = 0x7A21F0u;
            goto label_7a21f0;
        }
    }
    ctx->pc = 0x7A21E0u;
    // 0x7a21e0: 0xc1e888a  jal         func_7A2228
    ctx->pc = 0x7A21E0u;
    SET_GPR_U32(ctx, 31, 0x7A21E8u);
    ctx->pc = 0x7A21E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A21E0u;
    // 0x7a21e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A2228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A2228u, 0x7A21E0u, 0x7A21E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A21E8u;
label_7a21e8:
    // 0x7a21e8: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7A21E8u;
    {
        const bool branch_taken_0x7a21e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a21e8) {
            ctx->pc = 0x7A21ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A21E8u;
            // 0x7a21ec: 0xae40c57c  sw          $zero, -0x3A84($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 4294952316), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A2200u;
            goto label_7a2200;
        }
    }
    ctx->pc = 0x7A21F0u;
label_7a21f0:
    // 0x7a21f0: 0xc1e9098  jal         func_7A4260
    ctx->pc = 0x7A21F0u;
    SET_GPR_U32(ctx, 31, 0x7A21F8u);
    ctx->pc = 0x7A21F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A21F0u;
    // 0x7a21f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A4260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A4260u, 0x7A21F0u, 0x7A21F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A21F8u;
label_7a21f8:
    // 0x7a21f8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7a21f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7a21fc:
    // 0x7a21fc: 0xae40c57c  sw          $zero, -0x3A84($s2)
    ctx->pc = 0x7a21fcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4294952316), GPR_U32(ctx, 0));
label_7a2200:
    // 0x7a2200: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7a2200u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a2204: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7a2204u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7a2208: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7a2208u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7a220c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7a220cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7a2210: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a2210u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a2214: 0x3e00008  jr          $ra
    ctx->pc = 0x7A2214u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A2218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A2214u;
        // 0x7a2218: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A2214u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A221Cu;
    // 0x7a221c: 0x0  nop
    ctx->pc = 0x7a221cu;
    // NOP
    // 0x7a2220: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x7a2220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7a2224: 0x0  nop
    ctx->pc = 0x7a2224u;
    // NOP
}
