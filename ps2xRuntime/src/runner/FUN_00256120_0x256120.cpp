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

// Function: FUN_00256120
// Address: 0x256120 - 0x2561f0
void FUN_00256120_0x256120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00256120_0x256120");
#endif

    switch (ctx->pc) {
        case 0x25619cu: goto label_25619c;
        case 0x2561b4u: goto label_2561b4;
        case 0x2561d0u: goto label_2561d0;
        default: break;
    }

    ctx->pc = 0x256120u;

    // 0x256120: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x256120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x256124: 0x8f83e73c  lw          $v1, -0x18C4($gp)
    ctx->pc = 0x256124u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960956)));
    // 0x256128: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x256128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x25612c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x25612cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x256130: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x256130u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256134: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x256134u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x256138: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x256138u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25613c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x25613cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x256140: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x256140u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256144: 0xa3a00030  sb          $zero, 0x30($sp)
    ctx->pc = 0x256144u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 0));
    // 0x256148: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x256148u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25614c: 0x8c650024  lw          $a1, 0x24($v1)
    ctx->pc = 0x25614cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x256150: 0x85102b  sltu        $v0, $a0, $a1
    ctx->pc = 0x256150u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x256154: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x256154u;
    {
        const bool branch_taken_0x256154 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x256158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256154u;
        // 0x256158: 0xafa00034  sw          $zero, 0x34($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256154) {
            ctx->pc = 0x25616Cu;
            goto label_25616c;
        }
    }
    ctx->pc = 0x25615Cu;
    // 0x25615c: 0xa4640014  sh          $a0, 0x14($v1)
    ctx->pc = 0x25615cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 20), (uint16_t)GPR_U32(ctx, 4));
    // 0x256160: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x256160u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x256164: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x256164u;
    {
        const bool branch_taken_0x256164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x256168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256164u;
        // 0x256168: 0x24660010  addiu       $a2, $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256164) {
            ctx->pc = 0x256188u;
            goto label_256188;
        }
    }
    ctx->pc = 0x25616Cu;
label_25616c:
    // 0x25616c: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x25616cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x256170: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x256170u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x256174: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x256174u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x256178: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x256178u;
    {
        const bool branch_taken_0x256178 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25617Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256178u;
        // 0x25617c: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256178) {
            ctx->pc = 0x2561B8u;
            goto label_2561b8;
        }
    }
    ctx->pc = 0x256180u;
    // 0x256180: 0xa4640004  sh          $a0, 0x4($v1)
    ctx->pc = 0x256180u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x256184: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x256184u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_256188:
    // 0x256188: 0x24a54578  addiu       $a1, $a1, 0x4578
    ctx->pc = 0x256188u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17784));
    // 0x25618c: 0x27a70034  addiu       $a3, $sp, 0x34
    ctx->pc = 0x25618cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x256190: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x256190u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256194: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x256194u;
    SET_GPR_U32(ctx, 31, 0x25619Cu);
    ctx->pc = 0x256198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256194u;
    // 0x256198: 0x27a80030  addiu       $t0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x256194u, 0x25619Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25619Cu;
label_25619c:
    // 0x25619c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25619cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2561a0: 0x8fa70034  lw          $a3, 0x34($sp)
    ctx->pc = 0x2561a0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x2561a4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2561a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2561a8: 0x24a545a8  addiu       $a1, $a1, 0x45A8
    ctx->pc = 0x2561a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17832));
    // 0x2561ac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2561ACu;
    SET_GPR_U32(ctx, 31, 0x2561B4u);
    ctx->pc = 0x2561B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2561ACu;
    // 0x2561b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2561ACu, 0x2561B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2561B4u;
label_2561b4:
    // 0x2561b4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2561b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2561b8:
    // 0x2561b8: 0x14c00007  bnez        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x2561B8u;
    {
        const bool branch_taken_0x2561b8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x2561BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2561B8u;
        // 0x2561bc: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2561b8) {
            ctx->pc = 0x2561D8u;
            goto label_2561d8;
        }
    }
    ctx->pc = 0x2561C0u;
    // 0x2561c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2561c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2561c4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2561c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2561c8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2561C8u;
    SET_GPR_U32(ctx, 31, 0x2561D0u);
    ctx->pc = 0x2561CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2561C8u;
    // 0x2561cc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2561C8u, 0x2561D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2561D0u;
label_2561d0:
    // 0x2561d0: 0x93b20030  lbu         $s2, 0x30($sp)
    ctx->pc = 0x2561d0u;
    SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2561d4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x2561d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2561d8:
    // 0x2561d8: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x2561d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2561dc: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x2561dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2561e0: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x2561e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2561e4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2561e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2561e8: 0x3e00008  jr          $ra
    ctx->pc = 0x2561E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2561ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2561E8u;
        // 0x2561ec: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2561E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2561F0u;
}
