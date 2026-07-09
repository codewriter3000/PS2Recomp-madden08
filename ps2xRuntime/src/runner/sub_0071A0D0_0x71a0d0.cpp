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

// Function: sub_0071A0D0
// Address: 0x71a0d0 - 0x71a1d8
void sub_0071A0D0_0x71a0d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0071A0D0_0x71a0d0");
#endif

    switch (ctx->pc) {
        case 0x71a0f8u: goto label_71a0f8;
        case 0x71a100u: goto label_71a100;
        case 0x71a12cu: goto label_71a12c;
        case 0x71a140u: goto label_71a140;
        default: break;
    }

    ctx->pc = 0x71a0d0u;

    // 0x71a0d0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x71a0d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x71a0d4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x71a0d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x71a0d8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x71a0d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x71a0dc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x71a0dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71a0e0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x71a0e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x71a0e4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x71a0e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71a0e8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x71a0e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x71a0ec: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x71a0ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x71a0f0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x71A0F0u;
    SET_GPR_U32(ctx, 31, 0x71A0F8u);
    ctx->pc = 0x71A0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71A0F0u;
    // 0x71a0f4: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x71A0F0u, 0x71A0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A0F8u;
label_71a0f8:
    // 0x71a0f8: 0xc12688e  jal         func_49A238
    ctx->pc = 0x71A0F8u;
    SET_GPR_U32(ctx, 31, 0x71A100u);
    ctx->pc = 0x71A0FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71A0F8u;
    // 0x71a0fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A238u, 0x71A0F8u, 0x71A100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A100u;
label_71a100:
    // 0x71a100: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x71a100u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x71a104: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x71a104u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71a108: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x71a108u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
    // 0x71a10c: 0x3c05726f  lui         $a1, 0x726F
    ctx->pc = 0x71a10cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29295 << 16));
    // 0x71a110: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x71a110u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
    // 0x71a114: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x71a114u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71a118: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x71a118u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x71a11c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x71a11cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71a120: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x71a120u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x71a124: 0xc190256  jal         func_640958
    ctx->pc = 0x71A124u;
    SET_GPR_U32(ctx, 31, 0x71A12Cu);
    ctx->pc = 0x71A128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71A124u;
    // 0x71a128: 0x34a57374  ori         $a1, $a1, 0x7374 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x71A124u, 0x71A12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A12Cu;
label_71a12c:
    // 0x71a12c: 0x3c05706f  lui         $a1, 0x706F
    ctx->pc = 0x71a12cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28783 << 16));
    // 0x71a130: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x71a130u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71a134: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x71a134u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x71a138: 0xc190256  jal         func_640958
    ctx->pc = 0x71A138u;
    SET_GPR_U32(ctx, 31, 0x71A140u);
    ctx->pc = 0x71A13Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71A138u;
    // 0x71a13c: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x71A138u, 0x71A140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A140u;
label_71a140:
    // 0x71a140: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x71a140u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x71a144: 0x2862001f  slti        $v0, $v1, 0x1F
    ctx->pc = 0x71a144u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x71a148: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x71A148u;
    {
        const bool branch_taken_0x71a148 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71A14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A148u;
        // 0x71a14c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71a148) {
            ctx->pc = 0x71A160u;
            goto label_71a160;
        }
    }
    ctx->pc = 0x71A150u;
    // 0x71a150: 0x28620032  slti        $v0, $v1, 0x32
    ctx->pc = 0x71a150u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)50) ? 1 : 0);
    // 0x71a154: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x71A154u;
    {
        const bool branch_taken_0x71a154 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71A158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A154u;
        // 0x71a158: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71a154) {
            ctx->pc = 0x71A160u;
            goto label_71a160;
        }
    }
    ctx->pc = 0x71A15Cu;
    // 0x71a15c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x71a15cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_71a160:
    // 0x71a160: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x71a160u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x71a164: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x71a164u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x71a168: 0x28620047  slti        $v0, $v1, 0x47
    ctx->pc = 0x71a168u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)71) ? 1 : 0);
    // 0x71a16c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x71A16Cu;
    {
        const bool branch_taken_0x71a16c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71A170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A16Cu;
        // 0x71a170: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71a16c) {
            ctx->pc = 0x71A184u;
            goto label_71a184;
        }
    }
    ctx->pc = 0x71A174u;
    // 0x71a174: 0x2862008c  slti        $v0, $v1, 0x8C
    ctx->pc = 0x71a174u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)140) ? 1 : 0);
    // 0x71a178: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x71A178u;
    {
        const bool branch_taken_0x71a178 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71A17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A178u;
        // 0x71a17c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71a178) {
            ctx->pc = 0x71A184u;
            goto label_71a184;
        }
    }
    ctx->pc = 0x71A180u;
    // 0x71a180: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x71a180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_71a184:
    // 0x71a184: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x71a184u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x71a188: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x71a188u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x71a18c: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x71a18cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x71a190: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x71a190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x71a194: 0x28440047  slti        $a0, $v0, 0x47
    ctx->pc = 0x71a194u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)71) ? 1 : 0);
    // 0x71a198: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x71A198u;
    {
        const bool branch_taken_0x71a198 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x71A19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A198u;
        // 0x71a19c: 0x2842008c  slti        $v0, $v0, 0x8C (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)140) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71a198) {
            ctx->pc = 0x71A1A8u;
            goto label_71a1a8;
        }
    }
    ctx->pc = 0x71A1A0u;
    // 0x71a1a0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x71A1A0u;
    {
        const bool branch_taken_0x71a1a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71A1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A1A0u;
        // 0x71a1a4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71a1a0) {
            ctx->pc = 0x71A1B4u;
            goto label_71a1b4;
        }
    }
    ctx->pc = 0x71A1A8u;
label_71a1a8:
    // 0x71a1a8: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x71A1A8u;
    {
        const bool branch_taken_0x71a1a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71A1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A1A8u;
        // 0x71a1ac: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71a1a8) {
            ctx->pc = 0x71A1B4u;
            goto label_71a1b4;
        }
    }
    ctx->pc = 0x71A1B0u;
    // 0x71a1b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x71a1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_71a1b4:
    // 0x71a1b4: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x71a1b4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x71a1b8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x71a1b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x71a1bc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x71a1bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x71a1c0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x71a1c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x71a1c4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x71a1c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x71a1c8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x71a1c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x71a1cc: 0x3e00008  jr          $ra
    ctx->pc = 0x71A1CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x71A1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A1CCu;
        // 0x71a1d0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71A1CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x71A1D4u;
    // 0x71a1d4: 0x0  nop
    ctx->pc = 0x71a1d4u;
    // NOP
}
