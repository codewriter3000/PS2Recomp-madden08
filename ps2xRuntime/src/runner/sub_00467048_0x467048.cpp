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

// Function: sub_00467048
// Address: 0x467048 - 0x4671b0
void sub_00467048_0x467048(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00467048_0x467048");
#endif

    switch (ctx->pc) {
        case 0x46707cu: goto label_46707c;
        case 0x467088u: goto label_467088;
        case 0x467094u: goto label_467094;
        case 0x4670a8u: goto label_4670a8;
        case 0x4670f4u: goto label_4670f4;
        case 0x467100u: goto label_467100;
        case 0x46710cu: goto label_46710c;
        case 0x467120u: goto label_467120;
        case 0x46716cu: goto label_46716c;
        case 0x467178u: goto label_467178;
        case 0x467184u: goto label_467184;
        case 0x467198u: goto label_467198;
        default: break;
    }

    ctx->pc = 0x467048u;

    // 0x467048: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x467048u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x46704c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x46704cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x467050: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x467050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x467054: 0x24425bb8  addiu       $v0, $v0, 0x5BB8
    ctx->pc = 0x467054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23480));
    // 0x467058: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x467058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x46705c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x46705cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x467060: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x467060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x467064: 0x26510008  addiu       $s1, $s2, 0x8
    ctx->pc = 0x467064u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x467068: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x467068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46706c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x46706cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x467070: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x467070u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x467074: 0xc116f46  jal         func_45BD18
    ctx->pc = 0x467074u;
    SET_GPR_U32(ctx, 31, 0x46707Cu);
    ctx->pc = 0x467078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x467074u;
    // 0x467078: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BD18u, 0x467074u, 0x46707Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46707Cu;
label_46707c:
    // 0x46707c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x46707cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x467080: 0xc116ee4  jal         func_45BB90
    ctx->pc = 0x467080u;
    SET_GPR_U32(ctx, 31, 0x467088u);
    ctx->pc = 0x467084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x467080u;
    // 0x467084: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB90u, 0x467080u, 0x467088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467088u;
label_467088:
    // 0x467088: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x467088u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46708c: 0xc115cda  jal         func_457368
    ctx->pc = 0x46708Cu;
    SET_GPR_U32(ctx, 31, 0x467094u);
    ctx->pc = 0x467090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46708Cu;
    // 0x467090: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x46708Cu, 0x467094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467094u;
label_467094:
    // 0x467094: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x467094u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x467098: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x467098u;
    {
        const bool branch_taken_0x467098 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x46709Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467098u;
        // 0x46709c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x467098) {
            ctx->pc = 0x4670ACu;
            goto label_4670ac;
        }
    }
    ctx->pc = 0x4670A0u;
    // 0x4670a0: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x4670A0u;
    SET_GPR_U32(ctx, 31, 0x4670A8u);
    ctx->pc = 0x4670A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4670A0u;
    // 0x4670a4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x4670A0u, 0x4670A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4670A8u;
label_4670a8:
    // 0x4670a8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4670a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4670ac:
    // 0x4670ac: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4670acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4670b0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4670b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4670b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4670b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4670b8: 0x3e00008  jr          $ra
    ctx->pc = 0x4670B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4670BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4670B8u;
        // 0x4670bc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4670B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4670C0u;
    // 0x4670c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4670c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4670c4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x4670c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x4670c8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4670c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4670cc: 0x24425a80  addiu       $v0, $v0, 0x5A80
    ctx->pc = 0x4670ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23168));
    // 0x4670d0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4670d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4670d4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4670d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4670d8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4670d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4670dc: 0x26510008  addiu       $s1, $s2, 0x8
    ctx->pc = 0x4670dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x4670e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4670e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4670e4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x4670e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4670e8: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x4670e8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x4670ec: 0xc116f46  jal         func_45BD18
    ctx->pc = 0x4670ECu;
    SET_GPR_U32(ctx, 31, 0x4670F4u);
    ctx->pc = 0x4670F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4670ECu;
    // 0x4670f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BD18u, 0x4670ECu, 0x4670F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4670F4u;
label_4670f4:
    // 0x4670f4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4670f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4670f8: 0xc116ee4  jal         func_45BB90
    ctx->pc = 0x4670F8u;
    SET_GPR_U32(ctx, 31, 0x467100u);
    ctx->pc = 0x4670FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4670F8u;
    // 0x4670fc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB90u, 0x4670F8u, 0x467100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467100u;
label_467100:
    // 0x467100: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x467100u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x467104: 0xc115cda  jal         func_457368
    ctx->pc = 0x467104u;
    SET_GPR_U32(ctx, 31, 0x46710Cu);
    ctx->pc = 0x467108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x467104u;
    // 0x467108: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x467104u, 0x46710Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46710Cu;
label_46710c:
    // 0x46710c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x46710cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x467110: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x467110u;
    {
        const bool branch_taken_0x467110 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x467114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467110u;
        // 0x467114: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x467110) {
            ctx->pc = 0x467124u;
            goto label_467124;
        }
    }
    ctx->pc = 0x467118u;
    // 0x467118: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x467118u;
    SET_GPR_U32(ctx, 31, 0x467120u);
    ctx->pc = 0x46711Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x467118u;
    // 0x46711c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x467118u, 0x467120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467120u;
label_467120:
    // 0x467120: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x467120u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_467124:
    // 0x467124: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x467124u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x467128: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x467128u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46712c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46712cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x467130: 0x3e00008  jr          $ra
    ctx->pc = 0x467130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x467134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467130u;
        // 0x467134: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x467130u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x467138u;
    // 0x467138: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x467138u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x46713c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x46713cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x467140: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x467140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x467144: 0x24425c90  addiu       $v0, $v0, 0x5C90
    ctx->pc = 0x467144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23696));
    // 0x467148: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x467148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x46714c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x46714cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x467150: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x467150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x467154: 0x26510008  addiu       $s1, $s2, 0x8
    ctx->pc = 0x467154u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x467158: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x467158u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46715c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x46715cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x467160: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x467160u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x467164: 0xc116f46  jal         func_45BD18
    ctx->pc = 0x467164u;
    SET_GPR_U32(ctx, 31, 0x46716Cu);
    ctx->pc = 0x467168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x467164u;
    // 0x467168: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BD18u, 0x467164u, 0x46716Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46716Cu;
label_46716c:
    // 0x46716c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x46716cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x467170: 0xc116ee4  jal         func_45BB90
    ctx->pc = 0x467170u;
    SET_GPR_U32(ctx, 31, 0x467178u);
    ctx->pc = 0x467174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x467170u;
    // 0x467174: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB90u, 0x467170u, 0x467178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467178u;
label_467178:
    // 0x467178: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x467178u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46717c: 0xc115cda  jal         func_457368
    ctx->pc = 0x46717Cu;
    SET_GPR_U32(ctx, 31, 0x467184u);
    ctx->pc = 0x467180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46717Cu;
    // 0x467180: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x46717Cu, 0x467184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467184u;
label_467184:
    // 0x467184: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x467184u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x467188: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x467188u;
    {
        const bool branch_taken_0x467188 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x46718Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467188u;
        // 0x46718c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x467188) {
            ctx->pc = 0x46719Cu;
            goto label_46719c;
        }
    }
    ctx->pc = 0x467190u;
    // 0x467190: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x467190u;
    SET_GPR_U32(ctx, 31, 0x467198u);
    ctx->pc = 0x467194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x467190u;
    // 0x467194: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x467190u, 0x467198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467198u;
label_467198:
    // 0x467198: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x467198u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_46719c:
    // 0x46719c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x46719cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4671a0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4671a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4671a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4671a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4671a8: 0x3e00008  jr          $ra
    ctx->pc = 0x4671A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4671ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4671A8u;
        // 0x4671ac: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4671A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4671B0u;
}
