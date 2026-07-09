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

// Function: sub_005521A8
// Address: 0x5521a8 - 0x552240
void sub_005521A8_0x5521a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005521A8_0x5521a8");
#endif

    switch (ctx->pc) {
        case 0x5521c4u: goto label_5521c4;
        case 0x5521f0u: goto label_5521f0;
        case 0x552200u: goto label_552200;
        default: break;
    }

    ctx->pc = 0x5521a8u;

    // 0x5521a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5521a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5521ac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5521acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5521b0: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x5521b0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5521b4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5521b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5521b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5521b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5521bc: 0xc154722  jal         func_551C88
    ctx->pc = 0x5521BCu;
    SET_GPR_U32(ctx, 31, 0x5521C4u);
    ctx->pc = 0x5521C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5521BCu;
    // 0x5521c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551C88u, 0x5521BCu, 0x5521C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5521C4u;
label_5521c4:
    // 0x5521c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5521c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5521c8: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5521c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5521cc: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x5521ccu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x5521d0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5521D0u;
    {
        const bool branch_taken_0x5521d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5521D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5521D0u;
        // 0x5521d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5521d0) {
            ctx->pc = 0x5521E0u;
            goto label_5521e0;
        }
    }
    ctx->pc = 0x5521D8u;
    // 0x5521d8: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x5521d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x5521dc: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x5521dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_5521e0:
    // 0x5521e0: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x5521E0u;
    {
        const bool branch_taken_0x5521e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5521e0) {
            ctx->pc = 0x5521E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5521E0u;
            // 0x5521e4: 0x92020000  lbu         $v0, 0x0($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x552210u;
            goto label_552210;
        }
    }
    ctx->pc = 0x5521E8u;
    // 0x5521e8: 0xc1d1cea  jal         func_7473A8
    ctx->pc = 0x5521E8u;
    SET_GPR_U32(ctx, 31, 0x5521F0u);
    ctx->pc = 0x7473A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7473A8u, 0x5521E8u, 0x5521F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5521F0u;
label_5521f0:
    // 0x5521f0: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x5521F0u;
    {
        const bool branch_taken_0x5521f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5521f0) {
            ctx->pc = 0x5521F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5521F0u;
            // 0x5521f4: 0x92020000  lbu         $v0, 0x0($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x552210u;
            goto label_552210;
        }
    }
    ctx->pc = 0x5521F8u;
    // 0x5521f8: 0xc15709a  jal         func_55C268
    ctx->pc = 0x5521F8u;
    SET_GPR_U32(ctx, 31, 0x552200u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5521F8u, 0x552200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x552200u;
label_552200:
    // 0x552200: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x552200u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x552204: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x552204u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x552208: 0x62880b  movn        $s1, $v1, $v0
    ctx->pc = 0x552208u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
    // 0x55220c: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x55220cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_552210:
    // 0x552210: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x552210u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x552214: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x552214u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x552218: 0x16230003  bne         $s1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x552218u;
    {
        const bool branch_taken_0x552218 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 3));
        ctx->pc = 0x55221Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x552218u;
        // 0x55221c: 0xa2020000  sb          $v0, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x552218) {
            ctx->pc = 0x552228u;
            goto label_552228;
        }
    }
    ctx->pc = 0x552220u;
    // 0x552220: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x552220u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x552224: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x552224u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
label_552228:
    // 0x552228: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x552228u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x55222c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x55222cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x552230: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x552230u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x552234: 0x3e00008  jr          $ra
    ctx->pc = 0x552234u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x552238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x552234u;
        // 0x552238: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x552234u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55223Cu;
    // 0x55223c: 0x0  nop
    ctx->pc = 0x55223cu;
    // NOP
}
