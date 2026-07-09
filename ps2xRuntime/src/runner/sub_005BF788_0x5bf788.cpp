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

// Function: sub_005BF788
// Address: 0x5bf788 - 0x5bf830
void sub_005BF788_0x5bf788(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005BF788_0x5bf788");
#endif

    switch (ctx->pc) {
        case 0x5bf7a4u: goto label_5bf7a4;
        case 0x5bf7b8u: goto label_5bf7b8;
        case 0x5bf7d0u: goto label_5bf7d0;
        case 0x5bf814u: goto label_5bf814;
        case 0x5bf81cu: goto label_5bf81c;
        default: break;
    }

    ctx->pc = 0x5bf788u;

    // 0x5bf788: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5bf788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5bf78c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5bf78cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bf790: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5bf790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5bf794: 0x2406002c  addiu       $a2, $zero, 0x2C
    ctx->pc = 0x5bf794u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x5bf798: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5bf798u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5bf79c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5BF79Cu;
    SET_GPR_U32(ctx, 31, 0x5BF7A4u);
    ctx->pc = 0x5BF7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BF79Cu;
    // 0x5bf7a0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5BF79Cu, 0x5BF7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BF7A4u;
label_5bf7a4:
    // 0x5bf7a4: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5bf7a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5bf7a8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5bf7a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bf7ac: 0x24a5be48  addiu       $a1, $a1, -0x41B8
    ctx->pc = 0x5bf7acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950472));
    // 0x5bf7b0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5BF7B0u;
    SET_GPR_U32(ctx, 31, 0x5BF7B8u);
    ctx->pc = 0x5BF7B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BF7B0u;
    // 0x5bf7b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5BF7B0u, 0x5BF7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BF7B8u;
label_5bf7b8:
    // 0x5bf7b8: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5bf7b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5bf7bc: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x5bf7bcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5bf7c0: 0x24a5be70  addiu       $a1, $a1, -0x4190
    ctx->pc = 0x5bf7c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950512));
    // 0x5bf7c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5bf7c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bf7c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5BF7C8u;
    SET_GPR_U32(ctx, 31, 0x5BF7D0u);
    ctx->pc = 0x5BF7CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BF7C8u;
    // 0x5bf7cc: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5BF7C8u, 0x5BF7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BF7D0u;
label_5bf7d0:
    // 0x5bf7d0: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x5bf7d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x5bf7d4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5BF7D4u;
    {
        const bool branch_taken_0x5bf7d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BF7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BF7D4u;
        // 0x5bf7d8: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bf7d4) {
            ctx->pc = 0x5BF7E4u;
            goto label_5bf7e4;
        }
    }
    ctx->pc = 0x5BF7DCu;
    // 0x5bf7dc: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5BF7DCu;
    {
        const bool branch_taken_0x5bf7dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5bf7dc) {
            ctx->pc = 0x5BF7F8u;
            goto label_5bf7f8;
        }
    }
    ctx->pc = 0x5BF7E4u;
label_5bf7e4:
    // 0x5bf7e4: 0x3c013c34  lui         $at, 0x3C34
    ctx->pc = 0x5bf7e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15412 << 16));
    // 0x5bf7e8: 0x34213959  ori         $at, $at, 0x3959
    ctx->pc = 0x5bf7e8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)14681);
    // 0x5bf7ec: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5bf7ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5bf7f0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5BF7F0u;
    {
        const bool branch_taken_0x5bf7f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BF7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BF7F0u;
        // 0x5bf7f4: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bf7f0) {
            ctx->pc = 0x5BF80Cu;
            goto label_5bf80c;
        }
    }
    ctx->pc = 0x5BF7F8u;
label_5bf7f8:
    // 0x5bf7f8: 0x3c013c90  lui         $at, 0x3C90
    ctx->pc = 0x5bf7f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15504 << 16));
    // 0x5bf7fc: 0x34212de1  ori         $at, $at, 0x2DE1
    ctx->pc = 0x5bf7fcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)11745);
    // 0x5bf800: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5bf800u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5bf804: 0x0  nop
    ctx->pc = 0x5bf804u;
    // NOP
    // 0x5bf808: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x5bf808u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
label_5bf80c:
    // 0x5bf80c: 0xc170320  jal         func_5C0C80
    ctx->pc = 0x5BF80Cu;
    SET_GPR_U32(ctx, 31, 0x5BF814u);
    ctx->pc = 0x5BF810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BF80Cu;
    // 0x5bf810: 0x26040004  addiu       $a0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C0C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C0C80u, 0x5BF80Cu, 0x5BF814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BF814u;
label_5bf814:
    // 0x5bf814: 0xc16fe1a  jal         func_5BF868
    ctx->pc = 0x5BF814u;
    SET_GPR_U32(ctx, 31, 0x5BF81Cu);
    ctx->pc = 0x5BF818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BF814u;
    // 0x5bf818: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BF868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BF868u, 0x5BF814u, 0x5BF81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BF81Cu;
label_5bf81c:
    // 0x5bf81c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5bf81cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5bf820: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5bf820u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5bf824: 0x3e00008  jr          $ra
    ctx->pc = 0x5BF824u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5BF828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BF824u;
        // 0x5bf828: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BF824u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BF82Cu;
    // 0x5bf82c: 0x0  nop
    ctx->pc = 0x5bf82cu;
    // NOP
}
