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

// Function: sub_002B88D0
// Address: 0x2b88d0 - 0x2b8940
void sub_002B88D0_0x2b88d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B88D0_0x2b88d0");
#endif

    switch (ctx->pc) {
        case 0x2b890cu: goto label_2b890c;
        case 0x2b8914u: goto label_2b8914;
        case 0x2b892cu: goto label_2b892c;
        default: break;
    }

    ctx->pc = 0x2b88d0u;

    // 0x2b88d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2b88d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2b88d4: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2b88d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2b88d8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2b88d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2b88dc: 0x244263c8  addiu       $v0, $v0, 0x63C8
    ctx->pc = 0x2b88dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25544));
    // 0x2b88e0: 0x2490ffff  addiu       $s0, $a0, -0x1
    ctx->pc = 0x2b88e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x2b88e4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2b88e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2b88e8: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x2b88e8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x2b88ec: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b88ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b88f0: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x2b88f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2b88f4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2b88f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b88f8: 0x8e080000  lw          $t0, 0x0($s0)
    ctx->pc = 0x2b88f8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2b88fc: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x2b88fcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x2b8900: 0x24a53d90  addiu       $a1, $a1, 0x3D90
    ctx->pc = 0x2b8900u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15760));
    // 0x2b8904: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B8904u;
    SET_GPR_U32(ctx, 31, 0x2B890Cu);
    ctx->pc = 0x2B8908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8904u;
    // 0x2b8908: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B8904u, 0x2B890Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B890Cu;
label_2b890c:
    // 0x2b890c: 0xc07baec  jal         func_1EEBB0
    ctx->pc = 0x2B890Cu;
    SET_GPR_U32(ctx, 31, 0x2B8914u);
    ctx->pc = 0x2B8910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B890Cu;
    // 0x2b8910: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEBB0u, 0x2B890Cu, 0x2B8914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8914u;
label_2b8914:
    // 0x2b8914: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x2b8914u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2b8918: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2b8918u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b891c: 0x8f840368  lw          $a0, 0x368($gp)
    ctx->pc = 0x2b891cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 872)));
    // 0x2b8920: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x2b8920u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b8924: 0xc07ee52  jal         func_1FB948
    ctx->pc = 0x2B8924u;
    SET_GPR_U32(ctx, 31, 0x2B892Cu);
    ctx->pc = 0x2B8928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8924u;
    // 0x2b8928: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FB948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FB948u, 0x2B8924u, 0x2B892Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B892Cu;
label_2b892c:
    // 0x2b892c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2b892cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b8930: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2b8930u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b8934: 0x3e00008  jr          $ra
    ctx->pc = 0x2B8934u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B8938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8934u;
        // 0x2b8938: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B8934u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B893Cu;
    // 0x2b893c: 0x0  nop
    ctx->pc = 0x2b893cu;
    // NOP
}
