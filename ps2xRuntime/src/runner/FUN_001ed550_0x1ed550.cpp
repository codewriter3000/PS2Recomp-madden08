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

// Function: FUN_001ed550
// Address: 0x1ed550 - 0x1ed620
void FUN_001ed550_0x1ed550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001ed550_0x1ed550");
#endif

    switch (ctx->pc) {
        case 0x1ed584u: goto label_1ed584;
        case 0x1ed5acu: goto label_1ed5ac;
        case 0x1ed5d4u: goto label_1ed5d4;
        case 0x1ed5f4u: goto label_1ed5f4;
        case 0x1ed60cu: goto label_1ed60c;
        default: break;
    }

    ctx->pc = 0x1ed550u;

    // 0x1ed550: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1ed550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1ed554: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1ed554u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1ed558: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x1ed558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x1ed55c: 0x24a5e700  addiu       $a1, $a1, -0x1900
    ctx->pc = 0x1ed55cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960896));
    // 0x1ed560: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1ed560u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed564: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x1ed564u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    // 0x1ed568: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ed568u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed56c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1ed56cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed570: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1ed570u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed574: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x1ed574u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x1ed578: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1ed578u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1ed57c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1ED57Cu;
    SET_GPR_U32(ctx, 31, 0x1ED584u);
    ctx->pc = 0x1ED580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED57Cu;
    // 0x1ed580: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1ED57Cu, 0x1ED584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED584u;
label_1ed584:
    // 0x1ed584: 0x54400022  bnel        $v0, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x1ED584u;
    {
        const bool branch_taken_0x1ed584 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ed584) {
            ctx->pc = 0x1ED588u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ED584u;
            // 0x1ed588: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ED610u;
            goto label_1ed610;
        }
    }
    ctx->pc = 0x1ED58Cu;
    // 0x1ed58c: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x1ed58cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ed590: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1ed590u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1ed594: 0x24a5e748  addiu       $a1, $a1, -0x18B8
    ctx->pc = 0x1ed594u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960968));
    // 0x1ed598: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x1ed598u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed59c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ed59cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed5a0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1ed5a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed5a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1ED5A4u;
    SET_GPR_U32(ctx, 31, 0x1ED5ACu);
    ctx->pc = 0x1ED5A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED5A4u;
    // 0x1ed5a8: 0x27a70050  addiu       $a3, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1ED5A4u, 0x1ED5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED5ACu;
label_1ed5ac:
    // 0x1ed5ac: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1ED5ACu;
    {
        const bool branch_taken_0x1ed5ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ED5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED5ACu;
        // 0x1ed5b0: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed5ac) {
            ctx->pc = 0x1ED610u;
            goto label_1ed610;
        }
    }
    ctx->pc = 0x1ED5B4u;
    // 0x1ed5b4: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x1ed5b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1ed5b8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x1ed5b8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x1ed5bc: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1ed5bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed5c0: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x1ed5c0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed5c4: 0x24c6afc8  addiu       $a2, $a2, -0x5038
    ctx->pc = 0x1ed5c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294946760));
    // 0x1ed5c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ed5c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed5cc: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x1ED5CCu;
    SET_GPR_U32(ctx, 31, 0x1ED5D4u);
    ctx->pc = 0x1ED5D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED5CCu;
    // 0x1ed5d0: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x1ED5CCu, 0x1ED5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED5D4u;
label_1ed5d4:
    // 0x1ed5d4: 0x3c110013  lui         $s1, 0x13
    ctx->pc = 0x1ed5d4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)19 << 16));
    // 0x1ed5d8: 0x8fa70050  lw          $a3, 0x50($sp)
    ctx->pc = 0x1ed5d8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ed5dc: 0x2631e790  addiu       $s1, $s1, -0x1870
    ctx->pc = 0x1ed5dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294961040));
    // 0x1ed5e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ed5e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed5e4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1ed5e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed5e8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1ed5e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed5ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1ED5ECu;
    SET_GPR_U32(ctx, 31, 0x1ED5F4u);
    ctx->pc = 0x1ED5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED5ECu;
    // 0x1ed5f0: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1ED5ECu, 0x1ED5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED5F4u;
label_1ed5f4:
    // 0x1ed5f4: 0x8fa70050  lw          $a3, 0x50($sp)
    ctx->pc = 0x1ed5f4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ed5f8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1ed5f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed5fc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1ed5fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed600: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ed600u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed604: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1ED604u;
    SET_GPR_U32(ctx, 31, 0x1ED60Cu);
    ctx->pc = 0x1ED608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED604u;
    // 0x1ed608: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1ED604u, 0x1ED60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED60Cu;
label_1ed60c:
    // 0x1ed60c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x1ed60cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_1ed610:
    // 0x1ed610: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x1ed610u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1ed614: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1ed614u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ed618: 0x3e00008  jr          $ra
    ctx->pc = 0x1ED618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ED61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED618u;
        // 0x1ed61c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ED618u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ED620u;
}
