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

// Function: sub_0049A4F8
// Address: 0x49a4f8 - 0x49a568
void sub_0049A4F8_0x49a4f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0049A4F8_0x49a4f8");
#endif

    switch (ctx->pc) {
        case 0x49a510u: goto label_49a510;
        case 0x49a554u: goto label_49a554;
        default: break;
    }

    ctx->pc = 0x49a4f8u;

    // 0x49a4f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x49a4f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x49a4fc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x49a4fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x49a500: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x49a500u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x49a504: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x49a504u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49a508: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x49A508u;
    SET_GPR_U32(ctx, 31, 0x49A510u);
    ctx->pc = 0x49A50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49A508u;
    // 0x49a50c: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x49A508u, 0x49A510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49A510u;
label_49a510:
    // 0x49a510: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x49a510u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x49a514: 0x240200cf  addiu       $v0, $zero, 0xCF
    ctx->pc = 0x49a514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 207));
    // 0x49a518: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x49A518u;
    {
        const bool branch_taken_0x49a518 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x49A51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49A518u;
        // 0x49a51c: 0x286200d0  slti        $v0, $v1, 0xD0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)208) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x49a518) {
            ctx->pc = 0x49A554u;
            goto label_49a554;
        }
    }
    ctx->pc = 0x49A520u;
    // 0x49a520: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x49A520u;
    {
        const bool branch_taken_0x49a520 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49A524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49A520u;
        // 0x49a524: 0x2862004b  slti        $v0, $v1, 0x4B (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)75) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x49a520) {
            ctx->pc = 0x49A540u;
            goto label_49a540;
        }
    }
    ctx->pc = 0x49A528u;
    // 0x49a528: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x49A528u;
    {
        const bool branch_taken_0x49a528 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49A52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49A528u;
        // 0x49a52c: 0x28620049  slti        $v0, $v1, 0x49 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)73) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x49a528) {
            ctx->pc = 0x49A54Cu;
            goto label_49a54c;
        }
    }
    ctx->pc = 0x49A530u;
    // 0x49a530: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x49A530u;
    {
        const bool branch_taken_0x49a530 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x49a530) {
            ctx->pc = 0x49A54Cu;
            goto label_49a54c;
        }
    }
    ctx->pc = 0x49A538u;
    // 0x49a538: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x49A538u;
    {
        const bool branch_taken_0x49a538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49A53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49A538u;
        // 0x49a53c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49a538) {
            ctx->pc = 0x49A558u;
            goto label_49a558;
        }
    }
    ctx->pc = 0x49A540u;
label_49a540:
    // 0x49a540: 0x240200dc  addiu       $v0, $zero, 0xDC
    ctx->pc = 0x49a540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 220));
    // 0x49a544: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x49A544u;
    {
        const bool branch_taken_0x49a544 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x49a544) {
            ctx->pc = 0x49A548u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49A544u;
            // 0x49a548: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x49A558u;
            goto label_49a558;
        }
    }
    ctx->pc = 0x49A54Cu;
label_49a54c:
    // 0x49a54c: 0xc12695a  jal         func_49A568
    ctx->pc = 0x49A54Cu;
    SET_GPR_U32(ctx, 31, 0x49A554u);
    ctx->pc = 0x49A550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49A54Cu;
    // 0x49a550: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A568u, 0x49A54Cu, 0x49A554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49A554u;
label_49a554:
    // 0x49a554: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x49a554u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_49a558:
    // 0x49a558: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x49a558u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x49a55c: 0x3e00008  jr          $ra
    ctx->pc = 0x49A55Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49A560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49A55Cu;
        // 0x49a560: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49A55Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49A564u;
    // 0x49a564: 0x0  nop
    ctx->pc = 0x49a564u;
    // NOP
}
