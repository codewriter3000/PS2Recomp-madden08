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

// Function: sub_00712068
// Address: 0x712068 - 0x7120d8
void sub_00712068_0x712068(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00712068_0x712068");
#endif

    switch (ctx->pc) {
        case 0x71209cu: goto label_71209c;
        case 0x7120acu: goto label_7120ac;
        case 0x7120c0u: goto label_7120c0;
        default: break;
    }

    ctx->pc = 0x712068u;

    // 0x712068: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x712068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x71206c: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x71206cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x712070: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x712070u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x712074: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x712074u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x712078: 0x8c678758  lw          $a3, -0x78A8($v1)
    ctx->pc = 0x712078u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294936408)));
    // 0x71207c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x71207cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x712080: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x712080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x712084: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x712084u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x712088: 0xe48021  addu        $s0, $a3, $a0
    ctx->pc = 0x712088u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x71208c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x71208cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x712090: 0x9204000d  lbu         $a0, 0xD($s0)
    ctx->pc = 0x712090u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 13)));
    // 0x712094: 0xc1c5790  jal         func_715E40
    ctx->pc = 0x712094u;
    SET_GPR_U32(ctx, 31, 0x71209Cu);
    ctx->pc = 0x712098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x712094u;
    // 0x712098: 0x30c500ff  andi        $a1, $a2, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x715E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715E40u, 0x712094u, 0x71209Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71209Cu;
label_71209c:
    // 0x71209c: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x71209Cu;
    {
        const bool branch_taken_0x71209c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x7120A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71209Cu;
        // 0x7120a0: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71209c) {
            ctx->pc = 0x7120B4u;
            goto label_7120b4;
        }
    }
    ctx->pc = 0x7120A4u;
    // 0x7120a4: 0xc1f70f0  jal         func_7DC3C0
    ctx->pc = 0x7120A4u;
    SET_GPR_U32(ctx, 31, 0x7120ACu);
    ctx->pc = 0x7120A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7120A4u;
    // 0x7120a8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DC3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DC3C0u, 0x7120A4u, 0x7120ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7120ACu;
label_7120ac:
    // 0x7120ac: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7120ACu;
    {
        const bool branch_taken_0x7120ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7120B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7120ACu;
        // 0x7120b0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7120ac) {
            ctx->pc = 0x7120C4u;
            goto label_7120c4;
        }
    }
    ctx->pc = 0x7120B4u;
label_7120b4:
    // 0x7120b4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7120b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7120b8: 0xc1f7114  jal         func_7DC450
    ctx->pc = 0x7120B8u;
    SET_GPR_U32(ctx, 31, 0x7120C0u);
    ctx->pc = 0x7120BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7120B8u;
    // 0x7120bc: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DC450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DC450u, 0x7120B8u, 0x7120C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7120C0u;
label_7120c0:
    // 0x7120c0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7120c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7120c4:
    // 0x7120c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7120c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7120c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7120c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7120cc: 0x3e00008  jr          $ra
    ctx->pc = 0x7120CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7120D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7120CCu;
        // 0x7120d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7120CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7120D4u;
    // 0x7120d4: 0x0  nop
    ctx->pc = 0x7120d4u;
    // NOP
}
