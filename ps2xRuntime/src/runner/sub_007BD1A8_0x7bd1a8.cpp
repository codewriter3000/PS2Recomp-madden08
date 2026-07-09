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

// Function: sub_007BD1A8
// Address: 0x7bd1a8 - 0x7bd248
void sub_007BD1A8_0x7bd1a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BD1A8_0x7bd1a8");
#endif

    switch (ctx->pc) {
        case 0x7bd1c0u: goto label_7bd1c0;
        case 0x7bd1ccu: goto label_7bd1cc;
        default: break;
    }

    ctx->pc = 0x7bd1a8u;

    // 0x7bd1a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7bd1a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7bd1ac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7bd1acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7bd1b0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7bd1b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7bd1b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7bd1b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7bd1b8: 0xc1fd6a4  jal         func_7F5A90
    ctx->pc = 0x7BD1B8u;
    SET_GPR_U32(ctx, 31, 0x7BD1C0u);
    ctx->pc = 0x7BD1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BD1B8u;
    // 0x7bd1bc: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5A90u, 0x7BD1B8u, 0x7BD1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BD1C0u;
label_7bd1c0:
    // 0x7bd1c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7bd1c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bd1c4: 0xc1fd6a4  jal         func_7F5A90
    ctx->pc = 0x7BD1C4u;
    SET_GPR_U32(ctx, 31, 0x7BD1CCu);
    ctx->pc = 0x7BD1C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BD1C4u;
    // 0x7bd1c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5A90u, 0x7BD1C4u, 0x7BD1CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BD1CCu;
label_7bd1cc:
    // 0x7bd1cc: 0x92040004  lbu         $a0, 0x4($s0)
    ctx->pc = 0x7bd1ccu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7bd1d0: 0x34098000  ori         $t1, $zero, 0x8000
    ctx->pc = 0x7bd1d0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x7bd1d4: 0x94cf8  dsll        $t1, $t1, 19
    ctx->pc = 0x7bd1d4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 19);
    // 0x7bd1d8: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x7bd1d8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7bd1dc: 0x92060005  lbu         $a2, 0x5($s0)
    ctx->pc = 0x7bd1dcu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x7bd1e0: 0x423b8  dsll        $a0, $a0, 14
    ctx->pc = 0x7bd1e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 14);
    // 0x7bd1e4: 0x92070006  lbu         $a3, 0x6($s0)
    ctx->pc = 0x7bd1e4u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x7bd1e8: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x7bd1e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x7bd1ec: 0x92080007  lbu         $t0, 0x7($s0)
    ctx->pc = 0x7bd1ecu;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 7)));
    // 0x7bd1f0: 0x63538  dsll        $a2, $a2, 20
    ctx->pc = 0x7bd1f0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 20);
    // 0x7bd1f4: 0x94450000  lhu         $a1, 0x0($v0)
    ctx->pc = 0x7bd1f4u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7bd1f8: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x7bd1f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x7bd1fc: 0x73eb8  dsll        $a3, $a3, 26
    ctx->pc = 0x7bd1fcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 26);
    // 0x7bd200: 0x90440005  lbu         $a0, 0x5($v0)
    ctx->pc = 0x7bd200u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x7bd204: 0x847b8  dsll        $t0, $t0, 30
    ctx->pc = 0x7bd204u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 30);
    // 0x7bd208: 0x671825  or          $v1, $v1, $a3
    ctx->pc = 0x7bd208u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 7));
    // 0x7bd20c: 0x5297c  dsll32      $a1, $a1, 5
    ctx->pc = 0x7bd20cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 5));
    // 0x7bd210: 0x681825  or          $v1, $v1, $t0
    ctx->pc = 0x7bd210u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 8));
    // 0x7bd214: 0xa92825  or          $a1, $a1, $t1
    ctx->pc = 0x7bd214u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 9));
    // 0x7bd218: 0x424fc  dsll32      $a0, $a0, 19
    ctx->pc = 0x7bd218u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 19));
    // 0x7bd21c: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x7bd21cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x7bd220: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x7bd220u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x7bd224: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x7bd224u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x7bd228: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x7bd228u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x7bd22c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7bd22cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7bd230: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7bd230u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7bd234: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x7bd234u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x7bd238: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7bd238u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7bd23c: 0x3e00008  jr          $ra
    ctx->pc = 0x7BD23Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BD240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BD23Cu;
        // 0x7bd240: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BD23Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BD244u;
    // 0x7bd244: 0x0  nop
    ctx->pc = 0x7bd244u;
    // NOP
}
