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

// Function: sub_006A1668
// Address: 0x6a1668 - 0x6a16d8
void sub_006A1668_0x6a1668(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A1668_0x6a1668");
#endif

    switch (ctx->pc) {
        case 0x6a16a4u: goto label_6a16a4;
        case 0x6a16b0u: goto label_6a16b0;
        case 0x6a16b8u: goto label_6a16b8;
        case 0x6a16c0u: goto label_6a16c0;
        default: break;
    }

    ctx->pc = 0x6a1668u;

    // 0x6a1668: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6a1668u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6a166c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x6a166cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1670: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6a1670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6a1674: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x6a1674u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1678: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6a1678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6a167c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6a167cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1680: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6a1680u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6a1684: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x6a1684u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1688: 0x113400  sll         $a2, $s1, 16
    ctx->pc = 0x6a1688u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 17), 16));
    // 0x6a168c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6a168cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6a1690: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x6a1690u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x6a1694: 0x63403  sra         $a2, $a2, 16
    ctx->pc = 0x6a1694u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 16));
    // 0x6a1698: 0x24090015  addiu       $t1, $zero, 0x15
    ctx->pc = 0x6a1698u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x6a169c: 0xc1f2a20  jal         func_7CA880
    ctx->pc = 0x6A169Cu;
    SET_GPR_U32(ctx, 31, 0x6A16A4u);
    ctx->pc = 0x6A16A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A169Cu;
    // 0x6a16a0: 0x24a50230  addiu       $a1, $a1, 0x230 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA880u, 0x6A169Cu, 0x6A16A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A16A4u;
label_6a16a4:
    // 0x6a16a4: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x6a16a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x6a16a8: 0xc1f29ec  jal         func_7CA7B0
    ctx->pc = 0x6A16A8u;
    SET_GPR_U32(ctx, 31, 0x6A16B0u);
    ctx->pc = 0x6A16ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A16A8u;
    // 0x6a16ac: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA7B0u, 0x6A16A8u, 0x6A16B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A16B0u;
label_6a16b0:
    // 0x6a16b0: 0xc1f2a02  jal         func_7CA808
    ctx->pc = 0x6A16B0u;
    SET_GPR_U32(ctx, 31, 0x6A16B8u);
    ctx->pc = 0x6A16B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A16B0u;
    // 0x6a16b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA808u, 0x6A16B0u, 0x6A16B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A16B8u;
label_6a16b8:
    // 0x6a16b8: 0xc1c24ae  jal         func_7092B8
    ctx->pc = 0x6A16B8u;
    SET_GPR_U32(ctx, 31, 0x6A16C0u);
    ctx->pc = 0x6A16BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A16B8u;
    // 0x6a16bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7092B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7092B8u, 0x6A16B8u, 0x6A16C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A16C0u;
label_6a16c0:
    // 0x6a16c0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6a16c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6a16c4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6a16c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6a16c8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6a16c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6a16cc: 0x3e00008  jr          $ra
    ctx->pc = 0x6A16CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A16D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A16CCu;
        // 0x6a16d0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A16CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A16D4u;
    // 0x6a16d4: 0x0  nop
    ctx->pc = 0x6a16d4u;
    // NOP
}
