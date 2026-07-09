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

// Function: sub_00699408
// Address: 0x699408 - 0x6994c8
void sub_00699408_0x699408(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00699408_0x699408");
#endif

    switch (ctx->pc) {
        case 0x699454u: goto label_699454;
        case 0x699470u: goto label_699470;
        case 0x699480u: goto label_699480;
        case 0x699490u: goto label_699490;
        case 0x6994a0u: goto label_6994a0;
        default: break;
    }

    ctx->pc = 0x699408u;

    // 0x699408: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x699408u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x69940c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x69940cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x699410: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x699410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x699414: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x699414u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x699418: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x699418u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x69941c: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x69941cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x699420: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x699420u;
    {
        const bool branch_taken_0x699420 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x699424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699420u;
        // 0x699424: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x699420) {
            ctx->pc = 0x6994A8u;
            goto label_6994a8;
        }
    }
    ctx->pc = 0x699428u;
    // 0x699428: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x699428u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x69942c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x69942cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x699430: 0x2442f280  addiu       $v0, $v0, -0xD80
    ctx->pc = 0x699430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963840));
    // 0x699434: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x699434u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x699438: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x699438u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x69943c: 0x800008  jr          $a0
    ctx->pc = 0x69943Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x699444u: goto label_699444;
            case 0x69945Cu: goto label_69945c;
            case 0x699478u: goto label_699478;
            case 0x699488u: goto label_699488;
            case 0x699498u: goto label_699498;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69943Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x699444u;
label_699444:
    // 0x699444: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x699444u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x699448: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x699448u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x69944c: 0xc1a613e  jal         func_6984F8
    ctx->pc = 0x69944Cu;
    SET_GPR_U32(ctx, 31, 0x699454u);
    ctx->pc = 0x699450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69944Cu;
    // 0x699450: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6984F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6984F8u, 0x69944Cu, 0x699454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x699454u;
label_699454:
    // 0x699454: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x699454u;
    {
        const bool branch_taken_0x699454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x699458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699454u;
        // 0x699458: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x699454) {
            ctx->pc = 0x6994B0u;
            goto label_6994b0;
        }
    }
    ctx->pc = 0x69945Cu;
label_69945c:
    // 0x69945c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x69945cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x699460: 0x94a40000  lhu         $a0, 0x0($a1)
    ctx->pc = 0x699460u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x699464: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x699464u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x699468: 0xc1a617e  jal         func_6985F8
    ctx->pc = 0x699468u;
    SET_GPR_U32(ctx, 31, 0x699470u);
    ctx->pc = 0x69946Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x699468u;
    // 0x69946c: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6985F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6985F8u, 0x699468u, 0x699470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x699470u;
label_699470:
    // 0x699470: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x699470u;
    {
        const bool branch_taken_0x699470 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x699474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699470u;
        // 0x699474: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x699470) {
            ctx->pc = 0x6994B4u;
            goto label_6994b4;
        }
    }
    ctx->pc = 0x699478u;
label_699478:
    // 0x699478: 0xc1a60ee  jal         func_6983B8
    ctx->pc = 0x699478u;
    SET_GPR_U32(ctx, 31, 0x699480u);
    ctx->pc = 0x6983B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6983B8u, 0x699478u, 0x699480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x699480u;
label_699480:
    // 0x699480: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x699480u;
    {
        const bool branch_taken_0x699480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x699484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699480u;
        // 0x699484: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x699480) {
            ctx->pc = 0x6994B0u;
            goto label_6994b0;
        }
    }
    ctx->pc = 0x699488u;
label_699488:
    // 0x699488: 0xc1a63ac  jal         func_698EB0
    ctx->pc = 0x699488u;
    SET_GPR_U32(ctx, 31, 0x699490u);
    ctx->pc = 0x69948Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x699488u;
    // 0x69948c: 0x90a40000  lbu         $a0, 0x0($a1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x698EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x698EB0u, 0x699488u, 0x699490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x699490u;
label_699490:
    // 0x699490: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x699490u;
    {
        const bool branch_taken_0x699490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x699494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699490u;
        // 0x699494: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x699490) {
            ctx->pc = 0x6994B4u;
            goto label_6994b4;
        }
    }
    ctx->pc = 0x699498u;
label_699498:
    // 0x699498: 0xc1a63ae  jal         func_698EB8
    ctx->pc = 0x699498u;
    SET_GPR_U32(ctx, 31, 0x6994A0u);
    ctx->pc = 0x698EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x698EB8u, 0x699498u, 0x6994A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6994A0u;
label_6994a0:
    // 0x6994a0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6994A0u;
    {
        const bool branch_taken_0x6994a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6994A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6994A0u;
        // 0x6994a4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6994a0) {
            ctx->pc = 0x6994B4u;
            goto label_6994b4;
        }
    }
    ctx->pc = 0x6994A8u;
label_6994a8:
    // 0x6994a8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6994A8u;
    {
        const bool branch_taken_0x6994a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6994ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6994A8u;
        // 0x6994ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6994a8) {
            ctx->pc = 0x6994B4u;
            goto label_6994b4;
        }
    }
    ctx->pc = 0x6994B0u;
label_6994b0:
    // 0x6994b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6994b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6994b4:
    // 0x6994b4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6994b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6994b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6994b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6994bc: 0x3e00008  jr          $ra
    ctx->pc = 0x6994BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6994C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6994BCu;
        // 0x6994c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6994BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6994C4u;
    // 0x6994c4: 0x0  nop
    ctx->pc = 0x6994c4u;
    // NOP
}
