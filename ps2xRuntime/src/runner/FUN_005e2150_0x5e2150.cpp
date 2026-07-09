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

// Function: FUN_005e2150
// Address: 0x5e2150 - 0x5e2218
void FUN_005e2150_0x5e2150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005e2150_0x5e2150");
#endif

    switch (ctx->pc) {
        case 0x5e2178u: goto label_5e2178;
        case 0x5e21a0u: goto label_5e21a0;
        case 0x5e21b0u: goto label_5e21b0;
        case 0x5e21c8u: goto label_5e21c8;
        case 0x5e2200u: goto label_5e2200;
        default: break;
    }

    ctx->pc = 0x5e2150u;

    // 0x5e2150: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x5e2150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x5e2154: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x5e2154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x5e2158: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x5e2158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x5e215c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5e215cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2160: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x5e2160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x5e2164: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5e2164u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2168: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x5e2168u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e216c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x5e216cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x5e2170: 0xc190256  jal         func_640958
    ctx->pc = 0x5E2170u;
    SET_GPR_U32(ctx, 31, 0x5E2178u);
    ctx->pc = 0x5E2174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2170u;
    // 0x5e2174: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x5E2170u, 0x5E2178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2178u;
label_5e2178:
    // 0x5e2178: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5e2178u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e217c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5E217Cu;
    {
        const bool branch_taken_0x5e217c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E2180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E217Cu;
        // 0x5e2180: 0x24020084  addiu       $v0, $zero, 0x84 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e217c) {
            ctx->pc = 0x5E218Cu;
            goto label_5e218c;
        }
    }
    ctx->pc = 0x5E2184u;
    // 0x5e2184: 0x5462001f  bnel        $v1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x5E2184u;
    {
        const bool branch_taken_0x5e2184 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5e2184) {
            ctx->pc = 0x5E2188u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E2184u;
            // 0x5e2188: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E2204u;
            goto label_5e2204;
        }
    }
    ctx->pc = 0x5E218Cu;
label_5e218c:
    // 0x5e218c: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x5e218cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5e2190: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e2190u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2194: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5e2194u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2198: 0xc1787a0  jal         func_5E1E80
    ctx->pc = 0x5E2198u;
    SET_GPR_U32(ctx, 31, 0x5E21A0u);
    ctx->pc = 0x5E219Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2198u;
    // 0x5e219c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1E80u, 0x5E2198u, 0x5E21A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E21A0u;
label_5e21a0:
    // 0x5e21a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e21a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e21a4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5e21a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e21a8: 0xc190298  jal         func_640A60
    ctx->pc = 0x5E21A8u;
    SET_GPR_U32(ctx, 31, 0x5E21B0u);
    ctx->pc = 0x5E21ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E21A8u;
    // 0x5e21ac: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640A60u, 0x5E21A8u, 0x5E21B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E21B0u;
label_5e21b0:
    // 0x5e21b0: 0x54400014  bnel        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x5E21B0u;
    {
        const bool branch_taken_0x5e21b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5e21b0) {
            ctx->pc = 0x5E21B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E21B0u;
            // 0x5e21b4: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E2204u;
            goto label_5e2204;
        }
    }
    ctx->pc = 0x5E21B8u;
    // 0x5e21b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e21b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e21bc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5e21bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e21c0: 0xc190256  jal         func_640958
    ctx->pc = 0x5E21C0u;
    SET_GPR_U32(ctx, 31, 0x5E21C8u);
    ctx->pc = 0x5E21C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E21C0u;
    // 0x5e21c4: 0x27a60024  addiu       $a2, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x5E21C0u, 0x5E21C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E21C8u;
label_5e21c8:
    // 0x5e21c8: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x5E21C8u;
    {
        const bool branch_taken_0x5e21c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5e21c8) {
            ctx->pc = 0x5E21CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E21C8u;
            // 0x5e21cc: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E2204u;
            goto label_5e2204;
        }
    }
    ctx->pc = 0x5E21D0u;
    // 0x5e21d0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x5e21d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e21d4: 0x8faa0020  lw          $t2, 0x20($sp)
    ctx->pc = 0x5e21d4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5e21d8: 0x8fab0024  lw          $t3, 0x24($sp)
    ctx->pc = 0x5e21d8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x5e21dc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5e21dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e21e0: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x5e21e0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e21e4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x5e21e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x5e21e8: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x5e21e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x5e21ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5e21ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e21f0: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x5e21f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x5e21f4: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x5e21f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e21f8: 0xc17863e  jal         func_5E18F8
    ctx->pc = 0x5E21F8u;
    SET_GPR_U32(ctx, 31, 0x5E2200u);
    ctx->pc = 0x5E21FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E21F8u;
    // 0x5e21fc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E18F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E18F8u, 0x5E21F8u, 0x5E2200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2200u;
label_5e2200:
    // 0x5e2200: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x5e2200u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_5e2204:
    // 0x5e2204: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x5e2204u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5e2208: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x5e2208u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5e220c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x5e220cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5e2210: 0x3e00008  jr          $ra
    ctx->pc = 0x5E2210u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E2214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E2210u;
        // 0x5e2214: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E2210u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E2218u;
}
