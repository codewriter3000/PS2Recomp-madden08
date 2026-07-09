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

// Function: FUN_003f35f0
// Address: 0x3f35f0 - 0x3f36e0
void FUN_003f35f0_0x3f35f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f35f0_0x3f35f0");
#endif

    switch (ctx->pc) {
        case 0x3f3620u: goto label_3f3620;
        case 0x3f3644u: goto label_3f3644;
        case 0x3f365cu: goto label_3f365c;
        default: break;
    }

    ctx->pc = 0x3f35f0u;

    // 0x3f35f0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3f35f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3f35f4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3f35f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3f35f8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3f35f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x3f35fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3f35fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f3600: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3f3600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3f3604: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x3f3604u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f3608: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3f3608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x3f360c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3f360cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x3f3610: 0x24120040  addiu       $s2, $zero, 0x40
    ctx->pc = 0x3f3610u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x3f3614: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f3614u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3f3618: 0xc0f47d6  jal         func_3D1F58
    ctx->pc = 0x3F3618u;
    SET_GPR_U32(ctx, 31, 0x3F3620u);
    ctx->pc = 0x3F361Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F3618u;
    // 0x3f361c: 0x210900b  movn        $s2, $s0, $s0 (Delay Slot)
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F58u, 0x3F3618u, 0x3F3620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F3620u;
label_3f3620:
    // 0x3f3620: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3f3620u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f3624: 0x3c057465  lui         $a1, 0x7465
    ctx->pc = 0x3f3624u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29797 << 16));
    // 0x3f3628: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x3f3628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x3f362c: 0x34a56c6d  ori         $a1, $a1, 0x6C6D
    ctx->pc = 0x3f362cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27757);
    // 0x3f3630: 0x2421018  mult        $v0, $s2, $v0
    ctx->pc = 0x3f3630u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x3f3634: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3f3634u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f3638: 0x24510b08  addiu       $s1, $v0, 0xB08
    ctx->pc = 0x3f3638u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 2824));
    // 0x3f363c: 0xc115b48  jal         func_456D20
    ctx->pc = 0x3F363Cu;
    SET_GPR_U32(ctx, 31, 0x3F3644u);
    ctx->pc = 0x3F3640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F363Cu;
    // 0x3f3640: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456D20u, 0x3F363Cu, 0x3F3644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F3644u;
label_3f3644:
    // 0x3f3644: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3f3644u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f3648: 0x1200001c  beqz        $s0, . + 4 + (0x1C << 2)
    ctx->pc = 0x3F3648u;
    {
        const bool branch_taken_0x3f3648 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F364Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3648u;
        // 0x3f364c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3648) {
            ctx->pc = 0x3F36BCu;
            goto label_3f36bc;
        }
    }
    ctx->pc = 0x3F3650u;
    // 0x3f3650: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f3650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f3654: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3F3654u;
    SET_GPR_U32(ctx, 31, 0x3F365Cu);
    ctx->pc = 0x3F3658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F3654u;
    // 0x3f3658: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3F3654u, 0x3F365Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F365Cu;
label_3f365c:
    // 0x3f365c: 0x2403004b  addiu       $v1, $zero, 0x4B
    ctx->pc = 0x3f365cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x3f3660: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x3f3660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x3f3664: 0x2431818  mult        $v1, $s2, $v1
    ctx->pc = 0x3f3664u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x3f3668: 0x24090400  addiu       $t1, $zero, 0x400
    ctx->pc = 0x3f3668u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x3f366c: 0x26040308  addiu       $a0, $s0, 0x308
    ctx->pc = 0x3f366cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 776));
    // 0x3f3670: 0x26050708  addiu       $a1, $s0, 0x708
    ctx->pc = 0x3f3670u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1800));
    // 0x3f3674: 0x26060b08  addiu       $a2, $s0, 0xB08
    ctx->pc = 0x3f3674u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 2824));
    // 0x3f3678: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x3f3678u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x3f367c: 0x24083a98  addiu       $t0, $zero, 0x3A98
    ctx->pc = 0x3f367cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 15000));
    // 0x3f3680: 0xae130004  sw          $s3, 0x4($s0)
    ctx->pc = 0x3f3680u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 19));
    // 0x3f3684: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x3f3684u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x3f3688: 0xae040138  sw          $a0, 0x138($s0)
    ctx->pc = 0x3f3688u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 312), GPR_U32(ctx, 4));
    // 0x3f368c: 0xae050140  sw          $a1, 0x140($s0)
    ctx->pc = 0x3f368cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 320), GPR_U32(ctx, 5));
    // 0x3f3690: 0xae090144  sw          $t1, 0x144($s0)
    ctx->pc = 0x3f3690u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 324), GPR_U32(ctx, 9));
    // 0x3f3694: 0xae060304  sw          $a2, 0x304($s0)
    ctx->pc = 0x3f3694u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 772), GPR_U32(ctx, 6));
    // 0x3f3698: 0xae1402e8  sw          $s4, 0x2E8($s0)
    ctx->pc = 0x3f3698u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 744), GPR_U32(ctx, 20));
    // 0x3f369c: 0xae0702f8  sw          $a3, 0x2F8($s0)
    ctx->pc = 0x3f369cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 760), GPR_U32(ctx, 7));
    // 0x3f36a0: 0xae080300  sw          $t0, 0x300($s0)
    ctx->pc = 0x3f36a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 768), GPR_U32(ctx, 8));
    // 0x3f36a4: 0xae09013c  sw          $t1, 0x13C($s0)
    ctx->pc = 0x3f36a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 316), GPR_U32(ctx, 9));
    // 0x3f36a8: 0xae1202ec  sw          $s2, 0x2EC($s0)
    ctx->pc = 0x3f36a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 748), GPR_U32(ctx, 18));
    // 0x3f36ac: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x3F36ACu;
    {
        const bool branch_taken_0x3f36ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f36ac) {
            ctx->pc = 0x3F36B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F36ACu;
            // 0x3f36b0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F36B4u;
            goto label_3f36b4;
        }
    }
    ctx->pc = 0x3F36B4u;
label_3f36b4:
    // 0x3f36b4: 0x1812  mflo        $v1
    ctx->pc = 0x3f36b4u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x3f36b8: 0xae0302fc  sw          $v1, 0x2FC($s0)
    ctx->pc = 0x3f36b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 764), GPR_U32(ctx, 3));
label_3f36bc:
    // 0x3f36bc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3f36bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f36c0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3f36c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3f36c4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3f36c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3f36c8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3f36c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3f36cc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3f36ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f36d0: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3f36d0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3f36d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f36d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f36d8: 0x3e00008  jr          $ra
    ctx->pc = 0x3F36D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F36DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F36D8u;
        // 0x3f36dc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F36D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F36E0u;
}
