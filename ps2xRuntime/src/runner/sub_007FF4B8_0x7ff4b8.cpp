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

// Function: sub_007FF4B8
// Address: 0x7ff4b8 - 0x7ff568
void sub_007FF4B8_0x7ff4b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007FF4B8_0x7ff4b8");
#endif

    switch (ctx->pc) {
        case 0x7ff518u: goto label_7ff518;
        case 0x7ff540u: goto label_7ff540;
        default: break;
    }

    ctx->pc = 0x7ff4b8u;

    // 0x7ff4b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7ff4b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7ff4bc: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x7ff4bcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff4c0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7ff4c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7ff4c4: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x7ff4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x7ff4c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7ff4c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7ff4cc: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x7ff4ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff4d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ff4d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ff4d4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x7ff4d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff4d8: 0x8d030010  lw          $v1, 0x10($t0)
    ctx->pc = 0x7ff4d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x7ff4dc: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7FF4DCu;
    {
        const bool branch_taken_0x7ff4dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7FF4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FF4DCu;
        // 0x7ff4e0: 0x25060010  addiu       $a2, $t0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ff4dc) {
            ctx->pc = 0x7FF4F8u;
            goto label_7ff4f8;
        }
    }
    ctx->pc = 0x7FF4E4u;
    // 0x7ff4e4: 0x24020039  addiu       $v0, $zero, 0x39
    ctx->pc = 0x7ff4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x7ff4e8: 0x5062000e  beql        $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x7FF4E8u;
    {
        const bool branch_taken_0x7ff4e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x7ff4e8) {
            ctx->pc = 0x7FF4ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FF4E8u;
            // 0x7ff4ec: 0xad030000  sw          $v1, 0x0($t0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FF524u;
            goto label_7ff524;
        }
    }
    ctx->pc = 0x7FF4F0u;
    // 0x7ff4f0: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x7FF4F0u;
    {
        const bool branch_taken_0x7ff4f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FF4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FF4F0u;
        // 0x7ff4f4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ff4f0) {
            ctx->pc = 0x7FF548u;
            goto label_7ff548;
        }
    }
    ctx->pc = 0x7FF4F8u;
label_7ff4f8:
    // 0x7ff4f8: 0xad030000  sw          $v1, 0x0($t0)
    ctx->pc = 0x7ff4f8u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 3));
    // 0x7ff4fc: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x7ff4fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff500: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7ff500u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ff504: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x7ff504u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x7ff508: 0xad020008  sw          $v0, 0x8($t0)
    ctx->pc = 0x7ff508u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 2));
    // 0x7ff50c: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x7ff50cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x7ff510: 0xc200600  jal         func_801800
    ctx->pc = 0x7FF510u;
    SET_GPR_U32(ctx, 31, 0x7FF518u);
    ctx->pc = 0x7FF514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FF510u;
    // 0x7ff514: 0xad030004  sw          $v1, 0x4($t0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x801800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x801800u, 0x7FF510u, 0x7FF518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FF518u;
label_7ff518:
    // 0x7ff518: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x7ff518u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x7ff51c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x7FF51Cu;
    {
        const bool branch_taken_0x7ff51c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FF520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FF51Cu;
        // 0x7ff520: 0x34420009  ori         $v0, $v0, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ff51c) {
            ctx->pc = 0x7FF548u;
            goto label_7ff548;
        }
    }
    ctx->pc = 0x7FF524u;
label_7ff524:
    // 0x7ff524: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x7ff524u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff528: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7ff528u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ff52c: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x7ff52cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x7ff530: 0xad020008  sw          $v0, 0x8($t0)
    ctx->pc = 0x7ff530u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 2));
    // 0x7ff534: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x7ff534u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x7ff538: 0xc200600  jal         func_801800
    ctx->pc = 0x7FF538u;
    SET_GPR_U32(ctx, 31, 0x7FF540u);
    ctx->pc = 0x7FF53Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FF538u;
    // 0x7ff53c: 0xad030004  sw          $v1, 0x4($t0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x801800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x801800u, 0x7FF538u, 0x7FF540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FF540u;
label_7ff540:
    // 0x7ff540: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x7ff540u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x7ff544: 0x3442000a  ori         $v0, $v0, 0xA
    ctx->pc = 0x7ff544u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)10);
label_7ff548:
    // 0x7ff548: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x7ff548u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x7ff54c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7ff54cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff550: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7ff550u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7ff554: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7ff554u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ff558: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ff558u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ff55c: 0x3e00008  jr          $ra
    ctx->pc = 0x7FF55Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7FF560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FF55Cu;
        // 0x7ff560: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FF55Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7FF564u;
    // 0x7ff564: 0x0  nop
    ctx->pc = 0x7ff564u;
    // NOP
}
