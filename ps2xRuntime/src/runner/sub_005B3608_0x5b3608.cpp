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

// Function: sub_005B3608
// Address: 0x5b3608 - 0x5b3688
void sub_005B3608_0x5b3608(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B3608_0x5b3608");
#endif

    switch (ctx->pc) {
        case 0x5b362cu: goto label_5b362c;
        case 0x5b3638u: goto label_5b3638;
        case 0x5b3664u: goto label_5b3664;
        default: break;
    }

    ctx->pc = 0x5b3608u;

    // 0x5b3608: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5b3608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5b360c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5b360cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5b3610: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5b3610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5b3614: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5b3614u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b3618: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5b3618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5b361c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5b361cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b3620: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5b3620u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5b3624: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x5B3624u;
    SET_GPR_U32(ctx, 31, 0x5B362Cu);
    ctx->pc = 0x5B3628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B3624u;
    // 0x5b3628: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x5B3624u, 0x5B362Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B362Cu;
label_5b362c:
    // 0x5b362c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5b362cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5b3630: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5B3630u;
    SET_GPR_U32(ctx, 31, 0x5B3638u);
    ctx->pc = 0x5B3634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B3630u;
    // 0x5b3634: 0x62800b  movn        $s0, $v1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5B3630u, 0x5B3638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B3638u;
label_5b3638:
    // 0x5b3638: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5b3638u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5b363c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5b363cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b3640: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5b3640u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5b3644: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5b3644u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5b3648: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x5b3648u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x5b364c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x5b364cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b3650: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x5b3650u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x5b3654: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5b3654u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b3658: 0xdfa60000  ld          $a2, 0x0($sp)
    ctx->pc = 0x5b3658u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b365c: 0xc16c590  jal         func_5B1640
    ctx->pc = 0x5B365Cu;
    SET_GPR_U32(ctx, 31, 0x5B3664u);
    ctx->pc = 0x5B3660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B365Cu;
    // 0x5b3660: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B1640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B1640u, 0x5B365Cu, 0x5B3664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B3664u;
label_5b3664:
    // 0x5b3664: 0x92430008  lbu         $v1, 0x8($s2)
    ctx->pc = 0x5b3664u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x5b3668: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5b3668u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5b366c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5b366cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5b3670: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x5b3670u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x5b3674: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5b3674u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5b3678: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5b3678u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5b367c: 0x3e00008  jr          $ra
    ctx->pc = 0x5B367Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B3680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B367Cu;
        // 0x5b3680: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B367Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B3684u;
    // 0x5b3684: 0x0  nop
    ctx->pc = 0x5b3684u;
    // NOP
}
