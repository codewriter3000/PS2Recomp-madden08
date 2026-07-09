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

// Function: sub_00694540
// Address: 0x694540 - 0x6945f8
void sub_00694540_0x694540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00694540_0x694540");
#endif

    switch (ctx->pc) {
        case 0x694590u: goto label_694590;
        case 0x6945c4u: goto label_6945c4;
        case 0x6945d4u: goto label_6945d4;
        default: break;
    }

    ctx->pc = 0x694540u;

    // 0x694540: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x694540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x694544: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x694544u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x694548: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x694548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x69454c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x69454cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x694550: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x694550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x694554: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x694554u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x694558: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x694558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x69455c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x69455cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x694560: 0x2e420041  sltiu       $v0, $s2, 0x41
    ctx->pc = 0x694560u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)65) ? 1 : 0);
    // 0x694564: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x694564u;
    {
        const bool branch_taken_0x694564 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x694568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694564u;
        // 0x694568: 0xffbf0050  sd          $ra, 0x50($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x694564) {
            ctx->pc = 0x6945D4u;
            goto label_6945d4;
        }
    }
    ctx->pc = 0x69456Cu;
    // 0x69456c: 0x2c820005  sltiu       $v0, $a0, 0x5
    ctx->pc = 0x69456cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x694570: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x694570u;
    {
        const bool branch_taken_0x694570 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x694574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694570u;
        // 0x694574: 0x8f82b100  lw          $v0, -0x4F00($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947072)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x694570) {
            ctx->pc = 0x6945D4u;
            goto label_6945d4;
        }
    }
    ctx->pc = 0x694578u;
    // 0x694578: 0x2410001c  addiu       $s0, $zero, 0x1C
    ctx->pc = 0x694578u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x69457c: 0x908018  mult        $s0, $a0, $s0
    ctx->pc = 0x69457cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x694580: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x694580u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x694584: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x694584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x694588: 0xc19f136  jal         func_67C4D8
    ctx->pc = 0x694588u;
    SET_GPR_U32(ctx, 31, 0x694590u);
    ctx->pc = 0x69458Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x694588u;
    // 0x69458c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67C4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67C4D8u, 0x694588u, 0x694590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x694590u;
label_694590:
    // 0x694590: 0x28880  sll         $s1, $v0, 2
    ctx->pc = 0x694590u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x694594: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x694594u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x694598: 0x2463b910  addiu       $v1, $v1, -0x46F0
    ctx->pc = 0x694598u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949136));
    // 0x69459c: 0x8f82b100  lw          $v0, -0x4F00($gp)
    ctx->pc = 0x69459cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947072)));
    // 0x6945a0: 0x2238821  addu        $s1, $s1, $v1
    ctx->pc = 0x6945a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x6945a4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6945a4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6945a8: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x6945a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x6945ac: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x6945acu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6945b0: 0x24c688a8  addiu       $a2, $a2, -0x7758
    ctx->pc = 0x6945b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294936744));
    // 0x6945b4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6945b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6945b8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6945b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6945bc: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6945BCu;
    SET_GPR_U32(ctx, 31, 0x6945C4u);
    ctx->pc = 0x6945C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6945BCu;
    // 0x6945c0: 0x8e100014  lw          $s0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6945BCu, 0x6945C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6945C4u;
label_6945c4:
    // 0x6945c4: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x6945c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6945c8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6945c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6945cc: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x6945CCu;
    SET_GPR_U32(ctx, 31, 0x6945D4u);
    ctx->pc = 0x6945D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6945CCu;
    // 0x6945d0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x6945CCu, 0x6945D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6945D4u;
label_6945d4:
    // 0x6945d4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6945d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6945d8: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x6945d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6945dc: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x6945dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6945e0: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x6945e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6945e4: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x6945e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6945e8: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x6945e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6945ec: 0x3e00008  jr          $ra
    ctx->pc = 0x6945ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6945F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6945ECu;
        // 0x6945f0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6945ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6945F4u;
    // 0x6945f4: 0x0  nop
    ctx->pc = 0x6945f4u;
    // NOP
}
