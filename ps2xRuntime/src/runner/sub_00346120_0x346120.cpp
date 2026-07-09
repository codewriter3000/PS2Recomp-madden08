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

// Function: sub_00346120
// Address: 0x346120 - 0x3461a8
void sub_00346120_0x346120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00346120_0x346120");
#endif

    switch (ctx->pc) {
        case 0x34614cu: goto label_34614c;
        case 0x34618cu: goto label_34618c;
        default: break;
    }

    ctx->pc = 0x346120u;

    // 0x346120: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x346120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x346124: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x346124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x346128: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x346128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x34612c: 0x3c100098  lui         $s0, 0x98
    ctx->pc = 0x34612cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)152 << 16));
    // 0x346130: 0x2610b310  addiu       $s0, $s0, -0x4CF0
    ctx->pc = 0x346130u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294947600));
    // 0x346134: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x346134u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x346138: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x346138u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34613c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x34613cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346140: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x346140u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x346144: 0xc0d159e  jal         func_345678
    ctx->pc = 0x346144u;
    SET_GPR_U32(ctx, 31, 0x34614Cu);
    ctx->pc = 0x346148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346144u;
    // 0x346148: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345678u, 0x346144u, 0x34614Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34614Cu;
label_34614c:
    // 0x34614c: 0x3c060098  lui         $a2, 0x98
    ctx->pc = 0x34614cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)152 << 16));
    // 0x346150: 0x3c030098  lui         $v1, 0x98
    ctx->pc = 0x346150u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)152 << 16));
    // 0x346154: 0x8cc2b41c  lw          $v0, -0x4BE4($a2)
    ctx->pc = 0x346154u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x97B41Cu));
    // 0x346158: 0x3c040098  lui         $a0, 0x98
    ctx->pc = 0x346158u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
    // 0x34615c: 0x2463b398  addiu       $v1, $v1, -0x4C68
    ctx->pc = 0x34615cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947736));
    // 0x346160: 0x2484b318  addiu       $a0, $a0, -0x4CE8
    ctx->pc = 0x346160u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947608));
    // 0x346164: 0x24450001  addiu       $a1, $v0, 0x1
    ctx->pc = 0x346164u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x346168: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x346168u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x34616c: 0x30a5001f  andi        $a1, $a1, 0x1F
    ctx->pc = 0x34616cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31);
    // 0x346170: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x346170u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x346174: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x346174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x346178: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x346178u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
    // 0x34617c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34617cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346180: 0xac710000  sw          $s1, 0x0($v1)
    ctx->pc = 0x346180u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 17));
    // 0x346184: 0xc0d15a6  jal         func_345698
    ctx->pc = 0x346184u;
    SET_GPR_U32(ctx, 31, 0x34618Cu);
    ctx->pc = 0x346188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346184u;
    // 0x346188: 0xacc5b41c  sw          $a1, -0x4BE4($a2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 6), 4294947868), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345698u, 0x346184u, 0x34618Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34618Cu;
label_34618c:
    // 0x34618c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x34618cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x346190: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x346190u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x346194: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x346194u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x346198: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x346198u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x34619c: 0x3e00008  jr          $ra
    ctx->pc = 0x34619Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3461A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34619Cu;
        // 0x3461a0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34619Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3461A4u;
    // 0x3461a4: 0x0  nop
    ctx->pc = 0x3461a4u;
    // NOP
}
