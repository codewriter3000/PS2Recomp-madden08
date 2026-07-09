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

// Function: FUN_00774630
// Address: 0x774630 - 0x7746f8
void FUN_00774630_0x774630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00774630_0x774630");
#endif

    switch (ctx->pc) {
        case 0x774664u: goto label_774664;
        case 0x774670u: goto label_774670;
        case 0x774684u: goto label_774684;
        case 0x7746c0u: goto label_7746c0;
        case 0x7746d8u: goto label_7746d8;
        default: break;
    }

    ctx->pc = 0x774630u;

    // 0x774630: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x774630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x774634: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x774634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x774638: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x774638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x77463c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x77463cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x774640: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x774640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x774644: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x774644u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x774648: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x774648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x77464c: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x77464cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x774650: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x774650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x774654: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x774654u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x774658: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x774658u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x77465c: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x77465Cu;
    SET_GPR_U32(ctx, 31, 0x774664u);
    ctx->pc = 0x774660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77465Cu;
    // 0x774660: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x77465Cu, 0x774664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x774664u;
label_774664:
    // 0x774664: 0x3225ffff  andi        $a1, $s1, 0xFFFF
    ctx->pc = 0x774664u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x774668: 0xc1f88d2  jal         func_7E2348
    ctx->pc = 0x774668u;
    SET_GPR_U32(ctx, 31, 0x774670u);
    ctx->pc = 0x77466Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x774668u;
    // 0x77466c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2348u, 0x774668u, 0x774670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x774670u;
label_774670:
    // 0x774670: 0x94450008  lhu         $a1, 0x8($v0)
    ctx->pc = 0x774670u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x774674: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x774674u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x774678: 0xb22821  addu        $a1, $a1, $s2
    ctx->pc = 0x774678u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
    // 0x77467c: 0xc1f891c  jal         func_7E2470
    ctx->pc = 0x77467Cu;
    SET_GPR_U32(ctx, 31, 0x774684u);
    ctx->pc = 0x774680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77467Cu;
    // 0x774680: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2470u, 0x77467Cu, 0x774684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x774684u;
label_774684:
    // 0x774684: 0x12600014  beqz        $s3, . + 4 + (0x14 << 2)
    ctx->pc = 0x774684u;
    {
        const bool branch_taken_0x774684 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x774688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x774684u;
        // 0x774688: 0xae820000  sw          $v0, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x774684) {
            ctx->pc = 0x7746D8u;
            goto label_7746d8;
        }
    }
    ctx->pc = 0x77468Cu;
    // 0x77468c: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x77468cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x774690: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x774690u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x774694: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x774694u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x774698: 0xa6630000  sh          $v1, 0x0($s3)
    ctx->pc = 0x774698u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x77469c: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x77469cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x7746a0: 0x94430002  lhu         $v1, 0x2($v0)
    ctx->pc = 0x7746a0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x7746a4: 0xa6630002  sh          $v1, 0x2($s3)
    ctx->pc = 0x7746a4u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x7746a8: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x7746a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x7746ac: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x7746acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7746b0: 0xae630004  sw          $v1, 0x4($s3)
    ctx->pc = 0x7746b0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 3));
    // 0x7746b4: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x7746b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x7746b8: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x7746B8u;
    SET_GPR_U32(ctx, 31, 0x7746C0u);
    ctx->pc = 0x7746BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7746B8u;
    // 0x7746bc: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x7746B8u, 0x7746C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7746C0u;
label_7746c0:
    // 0x7746c0: 0xae620008  sw          $v0, 0x8($s3)
    ctx->pc = 0x7746c0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
    // 0x7746c4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7746c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7746c8: 0x8e660004  lw          $a2, 0x4($s3)
    ctx->pc = 0x7746c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x7746cc: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x7746ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x7746d0: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x7746D0u;
    SET_GPR_U32(ctx, 31, 0x7746D8u);
    ctx->pc = 0x7746D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7746D0u;
    // 0x7746d4: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x7746D0u, 0x7746D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7746D8u;
label_7746d8:
    // 0x7746d8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7746d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7746dc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7746dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7746e0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7746e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7746e4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7746e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7746e8: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7746e8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7746ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7746ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7746f0: 0x3e00008  jr          $ra
    ctx->pc = 0x7746F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7746F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7746F0u;
        // 0x7746f4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7746F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7746F8u;
}
