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

// Function: sub_00526DB0
// Address: 0x526db0 - 0x526e30
void sub_00526DB0_0x526db0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00526DB0_0x526db0");
#endif

    switch (ctx->pc) {
        case 0x526dccu: goto label_526dcc;
        case 0x526dd4u: goto label_526dd4;
        case 0x526ddcu: goto label_526ddc;
        case 0x526de4u: goto label_526de4;
        case 0x526decu: goto label_526dec;
        case 0x526df4u: goto label_526df4;
        default: break;
    }

    ctx->pc = 0x526db0u;

    // 0x526db0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x526db0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x526db4: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x526db4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x526db8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x526db8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x526dbc: 0x2450b378  addiu       $s0, $v0, -0x4C88
    ctx->pc = 0x526dbcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947704));
    // 0x526dc0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x526dc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x526dc4: 0xc148ac4  jal         func_522B10
    ctx->pc = 0x526DC4u;
    SET_GPR_U32(ctx, 31, 0x526DCCu);
    ctx->pc = 0x526DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526DC4u;
    // 0x526dc8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522B10u, 0x526DC4u, 0x526DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526DCCu;
label_526dcc:
    // 0x526dcc: 0xc148ac4  jal         func_522B10
    ctx->pc = 0x526DCCu;
    SET_GPR_U32(ctx, 31, 0x526DD4u);
    ctx->pc = 0x526DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526DCCu;
    // 0x526dd0: 0x2604000c  addiu       $a0, $s0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522B10u, 0x526DCCu, 0x526DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526DD4u;
label_526dd4:
    // 0x526dd4: 0xc148acc  jal         func_522B30
    ctx->pc = 0x526DD4u;
    SET_GPR_U32(ctx, 31, 0x526DDCu);
    ctx->pc = 0x526DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526DD4u;
    // 0x526dd8: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522B30u, 0x526DD4u, 0x526DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526DDCu;
label_526ddc:
    // 0x526ddc: 0xc148ac4  jal         func_522B10
    ctx->pc = 0x526DDCu;
    SET_GPR_U32(ctx, 31, 0x526DE4u);
    ctx->pc = 0x526DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526DDCu;
    // 0x526de0: 0x26040024  addiu       $a0, $s0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522B10u, 0x526DDCu, 0x526DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526DE4u;
label_526de4:
    // 0x526de4: 0xc148ac4  jal         func_522B10
    ctx->pc = 0x526DE4u;
    SET_GPR_U32(ctx, 31, 0x526DECu);
    ctx->pc = 0x526DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526DE4u;
    // 0x526de8: 0x26040030  addiu       $a0, $s0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522B10u, 0x526DE4u, 0x526DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526DECu;
label_526dec:
    // 0x526dec: 0xc148acc  jal         func_522B30
    ctx->pc = 0x526DECu;
    SET_GPR_U32(ctx, 31, 0x526DF4u);
    ctx->pc = 0x526DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526DECu;
    // 0x526df0: 0x2604003c  addiu       $a0, $s0, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522B30u, 0x526DECu, 0x526DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526DF4u;
label_526df4:
    // 0x526df4: 0x8e03007c  lw          $v1, 0x7C($s0)
    ctx->pc = 0x526df4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 124)));
    // 0x526df8: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x526df8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x526dfc: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x526dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x526e00: 0x92050090  lbu         $a1, 0x90($s0)
    ctx->pc = 0x526e00u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 144)));
    // 0x526e04: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x526e04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x526e08: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x526e08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x526e0c: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x526e0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x526e10: 0x14a00002  bnez        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x526E10u;
    {
        const bool branch_taken_0x526e10 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x526E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x526E10u;
        // 0x526e14: 0xae03007c  sw          $v1, 0x7C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 124), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x526e10) {
            ctx->pc = 0x526E1Cu;
            goto label_526e1c;
        }
    }
    ctx->pc = 0x526E18u;
    // 0x526e18: 0xa200008f  sb          $zero, 0x8F($s0)
    ctx->pc = 0x526e18u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 143), (uint8_t)GPR_U32(ctx, 0));
label_526e1c:
    // 0x526e1c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x526e1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x526e20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x526e20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x526e24: 0x3e00008  jr          $ra
    ctx->pc = 0x526E24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x526E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x526E24u;
        // 0x526e28: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x526E24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x526E2Cu;
    // 0x526e2c: 0x0  nop
    ctx->pc = 0x526e2cu;
    // NOP
}
