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

// Function: sub_002AC0D0
// Address: 0x2ac0d0 - 0x2ac1f0
void sub_002AC0D0_0x2ac0d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002AC0D0_0x2ac0d0");
#endif

    switch (ctx->pc) {
        case 0x2ac138u: goto label_2ac138;
        case 0x2ac158u: goto label_2ac158;
        case 0x2ac168u: goto label_2ac168;
        case 0x2ac190u: goto label_2ac190;
        case 0x2ac1b0u: goto label_2ac1b0;
        case 0x2ac1c8u: goto label_2ac1c8;
        default: break;
    }

    ctx->pc = 0x2ac0d0u;

    // 0x2ac0d0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2ac0d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x2ac0d4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2ac0d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x2ac0d8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x2ac0d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac0dc: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x2ac0dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x2ac0e0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x2ac0e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x2ac0e4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x2ac0e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac0e8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x2ac0e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x2ac0ec: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2ac0ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2ac0f0: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x2ac0f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x2ac0f4: 0x27b10004  addiu       $s1, $sp, 0x4
    ctx->pc = 0x2ac0f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x2ac0f8: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x2ac0f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x2ac0fc: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x2ac0fcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac100: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x2ac100u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac104: 0x27b20008  addiu       $s2, $sp, 0x8
    ctx->pc = 0x2ac104u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x2ac108: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2ac108u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2ac10c: 0x24a5f538  addiu       $a1, $a1, -0xAC8
    ctx->pc = 0x2ac10cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964536));
    // 0x2ac110: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2ac110u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2ac114: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ac114u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac118: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x2ac118u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x2ac11c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2ac11cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac120: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x2ac120u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x2ac124: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2ac124u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac128: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x2ac128u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac12c: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x2ac12cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac130: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AC130u;
    SET_GPR_U32(ctx, 31, 0x2AC138u);
    ctx->pc = 0x2AC134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AC130u;
    // 0x2ac134: 0x260502d  daddu       $t2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AC130u, 0x2AC138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC138u;
label_2ac138:
    // 0x2ac138: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2AC138u;
    {
        const bool branch_taken_0x2ac138 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2AC13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC138u;
        // 0x2ac13c: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac138) {
            ctx->pc = 0x2AC160u;
            goto label_2ac160;
        }
    }
    ctx->pc = 0x2AC140u;
    // 0x2ac140: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x2ac140u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2ac144: 0x8fa80008  lw          $t0, 0x8($sp)
    ctx->pc = 0x2ac144u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2ac148: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2ac148u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac14c: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x2ac14cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ac150: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2AC150u;
    SET_GPR_U32(ctx, 31, 0x2AC158u);
    ctx->pc = 0x2AC154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AC150u;
    // 0x2ac154: 0x24a5fc28  addiu       $a1, $a1, -0x3D8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2AC150u, 0x2AC158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC158u;
label_2ac158:
    // 0x2ac158: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x2AC158u;
    {
        const bool branch_taken_0x2ac158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AC15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC158u;
        // 0x2ac15c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac158) {
            ctx->pc = 0x2AC1CCu;
            goto label_2ac1cc;
        }
    }
    ctx->pc = 0x2AC160u;
label_2ac160:
    // 0x2ac160: 0xc1b71aa  jal         func_6DC6A8
    ctx->pc = 0x2AC160u;
    SET_GPR_U32(ctx, 31, 0x2AC168u);
    ctx->pc = 0x6DC6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC6A8u, 0x2AC160u, 0x2AC168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC168u;
label_2ac168:
    // 0x2ac168: 0x16620013  bne         $s3, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2AC168u;
    {
        const bool branch_taken_0x2ac168 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x2AC16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC168u;
        // 0x2ac16c: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac168) {
            ctx->pc = 0x2AC1B8u;
            goto label_2ac1b8;
        }
    }
    ctx->pc = 0x2AC170u;
    // 0x2ac170: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2ac170u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2ac174: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2ac174u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac178: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2ac178u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac17c: 0x24a5fc38  addiu       $a1, $a1, -0x3C8
    ctx->pc = 0x2ac17cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966328));
    // 0x2ac180: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x2ac180u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac184: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x2ac184u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac188: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AC188u;
    SET_GPR_U32(ctx, 31, 0x2AC190u);
    ctx->pc = 0x2AC18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AC188u;
    // 0x2ac18c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AC188u, 0x2AC190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC190u;
label_2ac190:
    // 0x2ac190: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x2ac190u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x2ac194: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x2ac194u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2ac198: 0x8fa90008  lw          $t1, 0x8($sp)
    ctx->pc = 0x2ac198u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2ac19c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2ac19cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac1a0: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x2ac1a0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ac1a4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x2ac1a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac1a8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2AC1A8u;
    SET_GPR_U32(ctx, 31, 0x2AC1B0u);
    ctx->pc = 0x2AC1ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AC1A8u;
    // 0x2ac1ac: 0x24c6fc28  addiu       $a2, $a2, -0x3D8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294966312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2AC1A8u, 0x2AC1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC1B0u;
label_2ac1b0:
    // 0x2ac1b0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2AC1B0u;
    {
        const bool branch_taken_0x2ac1b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AC1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC1B0u;
        // 0x2ac1b4: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac1b0) {
            ctx->pc = 0x2AC1CCu;
            goto label_2ac1cc;
        }
    }
    ctx->pc = 0x2AC1B8u;
label_2ac1b8:
    // 0x2ac1b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2ac1b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac1bc: 0x24a5d8c0  addiu       $a1, $a1, -0x2740
    ctx->pc = 0x2ac1bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957248));
    // 0x2ac1c0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2AC1C0u;
    SET_GPR_U32(ctx, 31, 0x2AC1C8u);
    ctx->pc = 0x2AC1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AC1C0u;
    // 0x2ac1c4: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2AC1C0u, 0x2AC1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC1C8u;
label_2ac1c8:
    // 0x2ac1c8: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x2ac1c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2ac1cc:
    // 0x2ac1cc: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x2ac1ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2ac1d0: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x2ac1d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2ac1d4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2ac1d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2ac1d8: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x2ac1d8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2ac1dc: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x2ac1dcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ac1e0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2ac1e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ac1e4: 0x3e00008  jr          $ra
    ctx->pc = 0x2AC1E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AC1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC1E4u;
        // 0x2ac1e8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AC1E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AC1ECu;
    // 0x2ac1ec: 0x0  nop
    ctx->pc = 0x2ac1ecu;
    // NOP
}
