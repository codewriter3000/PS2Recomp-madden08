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

// Function: FUN_007601c0
// Address: 0x7601c0 - 0x760280
void FUN_007601c0_0x7601c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007601c0_0x7601c0");
#endif

    switch (ctx->pc) {
        case 0x7601f0u: goto label_7601f0;
        case 0x760208u: goto label_760208;
        default: break;
    }

    ctx->pc = 0x7601c0u;

    // 0x7601c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7601c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7601c4: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x7601c4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x7601c8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7601c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7601cc: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x7601ccu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x7601d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7601d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7601d4: 0x30d0ffff  andi        $s0, $a2, 0xFFFF
    ctx->pc = 0x7601d4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x7601d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7601d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7601dc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7601dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7601e0: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x7601e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7601e4: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x7601e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x7601e8: 0xc1fd6a4  jal         func_7F5A90
    ctx->pc = 0x7601E8u;
    SET_GPR_U32(ctx, 31, 0x7601F0u);
    ctx->pc = 0x7601ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7601E8u;
    // 0x7601ec: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5A90u, 0x7601E8u, 0x7601F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7601F0u;
label_7601f0:
    // 0x7601f0: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x7601f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x7601f4: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x7601f4u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x7601f8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7601f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7601fc: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x7601fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x760200: 0xc1fd6a4  jal         func_7F5A90
    ctx->pc = 0x760200u;
    SET_GPR_U32(ctx, 31, 0x760208u);
    ctx->pc = 0x760204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x760200u;
    // 0x760204: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5A90u, 0x760200u, 0x760208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x760208u;
label_760208:
    // 0x760208: 0x92240004  lbu         $a0, 0x4($s1)
    ctx->pc = 0x760208u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x76020c: 0x34098000  ori         $t1, $zero, 0x8000
    ctx->pc = 0x76020cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x760210: 0x94cf8  dsll        $t1, $t1, 19
    ctx->pc = 0x760210u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 19);
    // 0x760214: 0x96230000  lhu         $v1, 0x0($s1)
    ctx->pc = 0x760214u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x760218: 0x92260005  lbu         $a2, 0x5($s1)
    ctx->pc = 0x760218u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x76021c: 0x423b8  dsll        $a0, $a0, 14
    ctx->pc = 0x76021cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 14);
    // 0x760220: 0x92270006  lbu         $a3, 0x6($s1)
    ctx->pc = 0x760220u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x760224: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x760224u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x760228: 0x92280007  lbu         $t0, 0x7($s1)
    ctx->pc = 0x760228u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 7)));
    // 0x76022c: 0x63538  dsll        $a2, $a2, 20
    ctx->pc = 0x76022cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 20);
    // 0x760230: 0x94450000  lhu         $a1, 0x0($v0)
    ctx->pc = 0x760230u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x760234: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x760234u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x760238: 0x73eb8  dsll        $a3, $a3, 26
    ctx->pc = 0x760238u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 26);
    // 0x76023c: 0x90440005  lbu         $a0, 0x5($v0)
    ctx->pc = 0x76023cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x760240: 0x847b8  dsll        $t0, $t0, 30
    ctx->pc = 0x760240u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 30);
    // 0x760244: 0x671825  or          $v1, $v1, $a3
    ctx->pc = 0x760244u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 7));
    // 0x760248: 0x5297c  dsll32      $a1, $a1, 5
    ctx->pc = 0x760248u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 5));
    // 0x76024c: 0x681825  or          $v1, $v1, $t0
    ctx->pc = 0x76024cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 8));
    // 0x760250: 0xa92825  or          $a1, $a1, $t1
    ctx->pc = 0x760250u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 9));
    // 0x760254: 0x424fc  dsll32      $a0, $a0, 19
    ctx->pc = 0x760254u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 19));
    // 0x760258: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x760258u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x76025c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x76025cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x760260: 0x217fc  dsll32      $v0, $v0, 31
    ctx->pc = 0x760260u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 31));
    // 0x760264: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x760264u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x760268: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x760268u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x76026c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x76026cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x760270: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x760270u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x760274: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x760274u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x760278: 0x3e00008  jr          $ra
    ctx->pc = 0x760278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76027Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x760278u;
        // 0x76027c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x760278u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x760280u;
}
