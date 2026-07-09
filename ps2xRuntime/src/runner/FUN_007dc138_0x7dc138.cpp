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

// Function: FUN_007dc138
// Address: 0x7dc138 - 0x7dc1f0
void FUN_007dc138_0x7dc138(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007dc138_0x7dc138");
#endif

    switch (ctx->pc) {
        case 0x7dc19cu: goto label_7dc19c;
        case 0x7dc1acu: goto label_7dc1ac;
        case 0x7dc1c0u: goto label_7dc1c0;
        default: break;
    }

    ctx->pc = 0x7dc138u;

    // 0x7dc138: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7dc138u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7dc13c: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7dc13cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7dc140: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7dc140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7dc144: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7dc144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7dc148: 0x24509880  addiu       $s0, $v0, -0x6780
    ctx->pc = 0x7dc148u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940800));
    // 0x7dc14c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7dc14cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7dc150: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7dc150u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dc154: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7dc154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7dc158: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x7dc158u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dc15c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7dc15cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7dc160: 0x92020039  lbu         $v0, 0x39($s0)
    ctx->pc = 0x7dc160u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x9598B9u));
    // 0x7dc164: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7DC164u;
    {
        const bool branch_taken_0x7dc164 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DC168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DC164u;
        // 0x7dc168: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dc164) {
            ctx->pc = 0x7DC178u;
            goto label_7dc178;
        }
    }
    ctx->pc = 0x7DC16Cu;
    // 0x7dc16c: 0x9202003a  lbu         $v0, 0x3A($s0)
    ctx->pc = 0x7dc16cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 58)));
    // 0x7dc170: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x7DC170u;
    {
        const bool branch_taken_0x7dc170 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7dc170) {
            ctx->pc = 0x7DC174u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DC170u;
            // 0x7dc174: 0x9222001c  lbu         $v0, 0x1C($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DC180u;
            goto label_7dc180;
        }
    }
    ctx->pc = 0x7DC178u;
label_7dc178:
    // 0x7dc178: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x7DC178u;
    {
        const bool branch_taken_0x7dc178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DC17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DC178u;
        // 0x7dc17c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dc178) {
            ctx->pc = 0x7DC1D4u;
            goto label_7dc1d4;
        }
    }
    ctx->pc = 0x7DC180u;
label_7dc180:
    // 0x7dc180: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x7DC180u;
    {
        const bool branch_taken_0x7dc180 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7dc180) {
            ctx->pc = 0x7DC1C8u;
            goto label_7dc1c8;
        }
    }
    ctx->pc = 0x7DC188u;
    // 0x7dc188: 0x92020038  lbu         $v0, 0x38($s0)
    ctx->pc = 0x7dc188u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x7dc18c: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7DC18Cu;
    {
        const bool branch_taken_0x7dc18c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7dc18c) {
            ctx->pc = 0x7DC190u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DC18Cu;
            // 0x7dc190: 0x8e240014  lw          $a0, 0x14($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DC1A0u;
            goto label_7dc1a0;
        }
    }
    ctx->pc = 0x7DC194u;
    // 0x7dc194: 0xc1e2d82  jal         func_78B608
    ctx->pc = 0x7DC194u;
    SET_GPR_U32(ctx, 31, 0x7DC19Cu);
    ctx->pc = 0x78B608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B608u, 0x7DC194u, 0x7DC19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DC19Cu;
label_7dc19c:
    // 0x7dc19c: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x7dc19cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_7dc1a0:
    // 0x7dc1a0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7dc1a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dc1a4: 0xc1e49e8  jal         func_7927A0
    ctx->pc = 0x7DC1A4u;
    SET_GPR_U32(ctx, 31, 0x7DC1ACu);
    ctx->pc = 0x7DC1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DC1A4u;
    // 0x7dc1a8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7927A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7927A0u, 0x7DC1A4u, 0x7DC1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DC1ACu;
label_7dc1ac:
    // 0x7dc1ac: 0x92030038  lbu         $v1, 0x38($s0)
    ctx->pc = 0x7dc1acu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x7dc1b0: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x7DC1B0u;
    {
        const bool branch_taken_0x7dc1b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DC1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DC1B0u;
        // 0x7dc1b4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dc1b0) {
            ctx->pc = 0x7DC1D0u;
            goto label_7dc1d0;
        }
    }
    ctx->pc = 0x7DC1B8u;
    // 0x7dc1b8: 0xc1e2d90  jal         func_78B640
    ctx->pc = 0x7DC1B8u;
    SET_GPR_U32(ctx, 31, 0x7DC1C0u);
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x7DC1B8u, 0x7DC1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DC1C0u;
label_7dc1c0:
    // 0x7dc1c0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7DC1C0u;
    {
        const bool branch_taken_0x7dc1c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DC1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DC1C0u;
        // 0x7dc1c4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dc1c0) {
            ctx->pc = 0x7DC1D4u;
            goto label_7dc1d4;
        }
    }
    ctx->pc = 0x7DC1C8u;
label_7dc1c8:
    // 0x7dc1c8: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x7dc1c8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x7dc1cc: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x7dc1ccu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
label_7dc1d0:
    // 0x7dc1d0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7dc1d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7dc1d4:
    // 0x7dc1d4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7dc1d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7dc1d8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7dc1d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7dc1dc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7dc1dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7dc1e0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7dc1e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7dc1e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7dc1e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7dc1e8: 0x3e00008  jr          $ra
    ctx->pc = 0x7DC1E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DC1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DC1E8u;
        // 0x7dc1ec: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DC1E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DC1F0u;
}
