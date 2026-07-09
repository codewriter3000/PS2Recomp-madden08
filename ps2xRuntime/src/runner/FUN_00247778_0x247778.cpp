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

// Function: FUN_00247778
// Address: 0x247778 - 0x247840
void FUN_00247778_0x247778(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00247778_0x247778");
#endif

    switch (ctx->pc) {
        case 0x2477ccu: goto label_2477cc;
        case 0x2477e8u: goto label_2477e8;
        case 0x2477f4u: goto label_2477f4;
        case 0x247818u: goto label_247818;
        default: break;
    }

    ctx->pc = 0x247778u;

    // 0x247778: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x247778u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x24777c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x24777cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x247780: 0x8c422ea0  lw          $v0, 0x2EA0($v0)
    ctx->pc = 0x247780u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912EA0u));
    // 0x247784: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x247784u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x247788: 0x3c034c50  lui         $v1, 0x4C50
    ctx->pc = 0x247788u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)19536 << 16));
    // 0x24778c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x24778cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x247790: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x247790u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x247794: 0x3c114c50  lui         $s1, 0x4C50
    ctx->pc = 0x247794u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)19536 << 16));
    // 0x247798: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x247798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x24779c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x24779cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x2477a0: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2477a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2477a4: 0x36315244  ori         $s1, $s1, 0x5244
    ctx->pc = 0x2477a4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)21060);
    // 0x2477a8: 0x34634446  ori         $v1, $v1, 0x4446
    ctx->pc = 0x2477a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)17478);
    // 0x2477ac: 0x8e050940  lw          $a1, 0x940($s0)
    ctx->pc = 0x2477acu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x940940u));
    // 0x2477b0: 0x26120940  addiu       $s2, $s0, 0x940
    ctx->pc = 0x2477b0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 2368));
    // 0x2477b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2477b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2477b8: 0x62880a  movz        $s1, $v1, $v0
    ctx->pc = 0x2477b8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
    // 0x2477bc: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2477BCu;
    {
        const bool branch_taken_0x2477bc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2477C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2477BCu;
        // 0x2477c0: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2477bc) {
            ctx->pc = 0x2477CCu;
            goto label_2477cc;
        }
    }
    ctx->pc = 0x2477C4u;
    // 0x2477c4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2477C4u;
    SET_GPR_U32(ctx, 31, 0x2477CCu);
    ctx->pc = 0x2477C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2477C4u;
    // 0x2477c8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2477C4u, 0x2477CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2477CCu;
label_2477cc:
    // 0x2477cc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2477ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2477d0: 0xae000940  sw          $zero, 0x940($s0)
    ctx->pc = 0x2477d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2368), GPR_U32(ctx, 0));
    // 0x2477d4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2477d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2477d8: 0xa6400004  sh          $zero, 0x4($s2)
    ctx->pc = 0x2477d8u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x2477dc: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x2477dcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x2477e0: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x2477E0u;
    SET_GPR_U32(ctx, 31, 0x2477E8u);
    ctx->pc = 0x2477E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2477E0u;
    // 0x2477e4: 0xae40000c  sw          $zero, 0xC($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x2477E0u, 0x2477E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2477E8u;
label_2477e8:
    // 0x2477e8: 0x2670ffff  addiu       $s0, $s3, -0x1
    ctx->pc = 0x2477e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    // 0x2477ec: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x2477ECu;
    SET_GPR_U32(ctx, 31, 0x2477F4u);
    ctx->pc = 0x2477F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2477ECu;
    // 0x2477f0: 0x2028018  mult        $s0, $s0, $v0 (Delay Slot)
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x2477ECu, 0x2477F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2477F4u;
label_2477f4:
    // 0x2477f4: 0x2620018  mult        $zero, $s3, $v0
    ctx->pc = 0x2477f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2477f8: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2477f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2477fc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2477fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247800: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x247800u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247804: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x247804u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247808: 0x24a5fe70  addiu       $a1, $a1, -0x190
    ctx->pc = 0x247808u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966896));
    // 0x24780c: 0x4812  mflo        $t1
    ctx->pc = 0x24780cu;
    SET_GPR_U64(ctx, 9, ctx->lo);
    // 0x247810: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x247810u;
    SET_GPR_U32(ctx, 31, 0x247818u);
    ctx->pc = 0x247814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247810u;
    // 0x247814: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x247810u, 0x247818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247818u;
label_247818:
    // 0x247818: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x247818u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24781c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x24781cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x247820: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x247820u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x247824: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x247824u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x247828: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x247828u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24782c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24782cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x247830: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x247830u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x247834: 0xac232e9c  sw          $v1, 0x2E9C($at)
    ctx->pc = 0x247834u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x912E9Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912E9Cu, _value); } while (0);
    // 0x247838: 0x3e00008  jr          $ra
    ctx->pc = 0x247838u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24783Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247838u;
        // 0x24783c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247838u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x247840u;
}
