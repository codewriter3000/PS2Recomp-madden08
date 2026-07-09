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

// Function: sub_004B2188
// Address: 0x4b2188 - 0x4b2228
void sub_004B2188_0x4b2188(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004B2188_0x4b2188");
#endif

    switch (ctx->pc) {
        case 0x4b21acu: goto label_4b21ac;
        case 0x4b21c0u: goto label_4b21c0;
        case 0x4b21e0u: goto label_4b21e0;
        case 0x4b21f4u: goto label_4b21f4;
        case 0x4b2204u: goto label_4b2204;
        case 0x4b220cu: goto label_4b220c;
        default: break;
    }

    ctx->pc = 0x4b2188u;

    // 0x4b2188: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4b2188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4b218c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4b218cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4b2190: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4b2190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4b2194: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4b2194u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b2198: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4b2198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4b219c: 0x12000017  beqz        $s0, . + 4 + (0x17 << 2)
    ctx->pc = 0x4B219Cu;
    {
        const bool branch_taken_0x4b219c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B21A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B219Cu;
        // 0x4b21a0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b219c) {
            ctx->pc = 0x4B21FCu;
            goto label_4b21fc;
        }
    }
    ctx->pc = 0x4B21A4u;
    // 0x4b21a4: 0xc1ea5cc  jal         func_7A9730
    ctx->pc = 0x4B21A4u;
    SET_GPR_U32(ctx, 31, 0x4B21ACu);
    ctx->pc = 0x7A9730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9730u, 0x4B21A4u, 0x4B21ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B21ACu;
label_4b21ac:
    // 0x4b21ac: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x4b21acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x4b21b0: 0x2463a0d8  addiu       $v1, $v1, -0x5F28
    ctx->pc = 0x4b21b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942936));
    // 0x4b21b4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4b21b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4b21b8: 0xc1ea5cc  jal         func_7A9730
    ctx->pc = 0x4B21B8u;
    SET_GPR_U32(ctx, 31, 0x4B21C0u);
    ctx->pc = 0x4B21BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B21B8u;
    // 0x4b21bc: 0x90520000  lbu         $s2, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9730u, 0x4B21B8u, 0x4B21C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B21C0u;
label_4b21c0:
    // 0x4b21c0: 0x8e100004  lw          $s0, 0x4($s0)
    ctx->pc = 0x4b21c0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x4b21c4: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x4b21c4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4b21c8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4b21c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b21cc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4b21ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b21d0: 0x2610006c  addiu       $s0, $s0, 0x6C
    ctx->pc = 0x4b21d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 108));
    // 0x4b21d4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4b21d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b21d8: 0xc12c7cc  jal         func_4B1F30
    ctx->pc = 0x4B21D8u;
    SET_GPR_U32(ctx, 31, 0x4B21E0u);
    ctx->pc = 0x4B21DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B21D8u;
    // 0x4b21dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B1F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B1F30u, 0x4B21D8u, 0x4B21E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B21E0u;
label_4b21e0:
    // 0x4b21e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4b21e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b21e4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4b21e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b21e8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4b21e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b21ec: 0xc12c7cc  jal         func_4B1F30
    ctx->pc = 0x4B21ECu;
    SET_GPR_U32(ctx, 31, 0x4B21F4u);
    ctx->pc = 0x4B21F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B21ECu;
    // 0x4b21f0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B1F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B1F30u, 0x4B21ECu, 0x4B21F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B21F4u;
label_4b21f4:
    // 0x4b21f4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4B21F4u;
    {
        const bool branch_taken_0x4b21f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B21F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B21F4u;
        // 0x4b21f8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b21f4) {
            ctx->pc = 0x4B2210u;
            goto label_4b2210;
        }
    }
    ctx->pc = 0x4B21FCu;
label_4b21fc:
    // 0x4b21fc: 0xc1ea5cc  jal         func_7A9730
    ctx->pc = 0x4B21FCu;
    SET_GPR_U32(ctx, 31, 0x4B2204u);
    ctx->pc = 0x7A9730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9730u, 0x4B21FCu, 0x4B2204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B2204u;
label_4b2204:
    // 0x4b2204: 0xc1ea5cc  jal         func_7A9730
    ctx->pc = 0x4B2204u;
    SET_GPR_U32(ctx, 31, 0x4B220Cu);
    ctx->pc = 0x7A9730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9730u, 0x4B2204u, 0x4B220Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B220Cu;
label_4b220c:
    // 0x4b220c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4b220cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4b2210:
    // 0x4b2210: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4b2210u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4b2214: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4b2214u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4b2218: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4b2218u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4b221c: 0x3e00008  jr          $ra
    ctx->pc = 0x4B221Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B2220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B221Cu;
        // 0x4b2220: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B221Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B2224u;
    // 0x4b2224: 0x0  nop
    ctx->pc = 0x4b2224u;
    // NOP
}
