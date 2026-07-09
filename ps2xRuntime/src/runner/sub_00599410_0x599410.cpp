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

// Function: sub_00599410
// Address: 0x599410 - 0x5994f8
void sub_00599410_0x599410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00599410_0x599410");
#endif

    switch (ctx->pc) {
        case 0x599454u: goto label_599454;
        case 0x599470u: goto label_599470;
        case 0x599480u: goto label_599480;
        case 0x5994c0u: goto label_5994c0;
        case 0x5994ccu: goto label_5994cc;
        default: break;
    }

    ctx->pc = 0x599410u;

    // 0x599410: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x599410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x599414: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x599414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x599418: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x599418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x59941c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x59941cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x599420: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x599420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x599424: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x599424u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x599428: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x599428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x59942c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x59942cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x599430: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x599430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x599434: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x599434u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x599438: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x599438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x59943c: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x59943cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x599440: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x599440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x599444: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x599444u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x599448: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x599448u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59944c: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x59944Cu;
    SET_GPR_U32(ctx, 31, 0x599454u);
    ctx->pc = 0x599450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59944Cu;
    // 0x599450: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x59944Cu, 0x599454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x599454u;
label_599454:
    // 0x599454: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x599454u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x599458: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x599458u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x59945c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x59945Cu;
    {
        const bool branch_taken_0x59945c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x59945c) {
            ctx->pc = 0x599460u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59945Cu;
            // 0x599460: 0x2c71000d  sltiu       $s1, $v1, 0xD (Delay Slot)
            SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x599464u;
            goto label_599464;
        }
    }
    ctx->pc = 0x599464u;
label_599464:
    // 0x599464: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x599464u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x599468: 0xc1c2758  jal         func_709D60
    ctx->pc = 0x599468u;
    SET_GPR_U32(ctx, 31, 0x599470u);
    ctx->pc = 0x59946Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x599468u;
    // 0x59946c: 0x24848548  addiu       $a0, $a0, -0x7AB8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709D60u, 0x599468u, 0x599470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x599470u;
label_599470:
    // 0x599470: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x599470u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x599474: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x599474u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x599478: 0xc1664b6  jal         func_5992D8
    ctx->pc = 0x599478u;
    SET_GPR_U32(ctx, 31, 0x599480u);
    ctx->pc = 0x59947Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x599478u;
    // 0x59947c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5992D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5992D8u, 0x599478u, 0x599480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x599480u;
label_599480:
    // 0x599480: 0x3c0c008c  lui         $t4, 0x8C
    ctx->pc = 0x599480u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)140 << 16));
    // 0x599484: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x599484u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x599488: 0x258c94b8  addiu       $t4, $t4, -0x6B48
    ctx->pc = 0x599488u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294939832));
    // 0x59948c: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x59948cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x599490: 0x6c6021  addu        $t4, $v1, $t4
    ctx->pc = 0x599490u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 12)));
    // 0x599494: 0x24a594a8  addiu       $a1, $a1, -0x6B58
    ctx->pc = 0x599494u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939816));
    // 0x599498: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x599498u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x59949c: 0x8d870000  lw          $a3, 0x0($t4)
    ctx->pc = 0x59949cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x5994a0: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x5994a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5994a4: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x5994a4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5994a8: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x5994a8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5994ac: 0x280502d  daddu       $t2, $s4, $zero
    ctx->pc = 0x5994acu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5994b0: 0x2a0582d  daddu       $t3, $s5, $zero
    ctx->pc = 0x5994b0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5994b4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x5994b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5994b8: 0xc1df394  jal         func_77CE50
    ctx->pc = 0x5994B8u;
    SET_GPR_U32(ctx, 31, 0x5994C0u);
    ctx->pc = 0x5994BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5994B8u;
    // 0x5994bc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77CE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77CE50u, 0x5994B8u, 0x5994C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5994C0u;
label_5994c0:
    // 0x5994c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5994c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5994c4: 0xc1664c8  jal         func_599320
    ctx->pc = 0x5994C4u;
    SET_GPR_U32(ctx, 31, 0x5994CCu);
    ctx->pc = 0x5994C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5994C4u;
    // 0x5994c8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x599320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x599320u, 0x5994C4u, 0x5994CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5994CCu;
label_5994cc:
    // 0x5994cc: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x5994ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5994d0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x5994d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5994d4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x5994d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5994d8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x5994d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5994dc: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x5994dcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5994e0: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x5994e0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5994e4: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x5994e4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5994e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5994e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5994ec: 0x3e00008  jr          $ra
    ctx->pc = 0x5994ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5994F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5994ECu;
        // 0x5994f0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5994ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5994F4u;
    // 0x5994f4: 0x0  nop
    ctx->pc = 0x5994f4u;
    // NOP
}
