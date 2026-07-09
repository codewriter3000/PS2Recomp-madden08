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

// Function: FUN_005875b8
// Address: 0x5875b8 - 0x5876d8
void FUN_005875b8_0x5875b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005875b8_0x5875b8");
#endif

    switch (ctx->pc) {
        case 0x5875d8u: goto label_5875d8;
        case 0x5875e8u: goto label_5875e8;
        case 0x5876c4u: goto label_5876c4;
        default: break;
    }

    ctx->pc = 0x5875b8u;

    // 0x5875b8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5875b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5875bc: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x5875bcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x5875c0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5875c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5875c4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5875c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5875c8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5875c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5875cc: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x5875ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x5875d0: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x5875D0u;
    SET_GPR_U32(ctx, 31, 0x5875D8u);
    ctx->pc = 0x5875D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5875D0u;
    // 0x5875d4: 0x58c03  sra         $s1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x5875D0u, 0x5875D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5875D8u;
label_5875d8:
    // 0x5875d8: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x5875D8u;
    {
        const bool branch_taken_0x5875d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5875DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5875D8u;
        // 0x5875dc: 0x2402003c  addiu       $v0, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5875d8) {
            ctx->pc = 0x587648u;
            goto label_587648;
        }
    }
    ctx->pc = 0x5875E0u;
    // 0x5875e0: 0xc0b1c1a  jal         func_2C7068
    ctx->pc = 0x5875E0u;
    SET_GPR_U32(ctx, 31, 0x5875E8u);
    ctx->pc = 0x5875E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5875E0u;
    // 0x5875e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7068u, 0x5875E0u, 0x5875E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5875E8u;
label_5875e8:
    // 0x5875e8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x5875e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x5875ec: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x5875ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x5875f0: 0x14430015  bne         $v0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x5875F0u;
    {
        const bool branch_taken_0x5875f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5875F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5875F0u;
        // 0x5875f4: 0x2402003c  addiu       $v0, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5875f0) {
            ctx->pc = 0x587648u;
            goto label_587648;
        }
    }
    ctx->pc = 0x5875F8u;
    // 0x5875f8: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x5875f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x5875fc: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x5875fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x587600: 0x2031818  mult        $v1, $s0, $v1
    ctx->pc = 0x587600u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x587604: 0x2442d8f8  addiu       $v0, $v0, -0x2708
    ctx->pc = 0x587604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957304));
    // 0x587608: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x587608u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x58760c: 0x24080048  addiu       $t0, $zero, 0x48
    ctx->pc = 0x58760cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x587610: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x587610u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x587614: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x587614u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
    // 0x587618: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x587618u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58761c: 0xaca00034  sw          $zero, 0x34($a1)
    ctx->pc = 0x58761cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 52), GPR_U32(ctx, 0));
    // 0x587620: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x587620u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x587624: 0xacc00038  sw          $zero, 0x38($a2)
    ctx->pc = 0x587624u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 56), GPR_U32(ctx, 0));
    // 0x587628: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x587628u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58762c: 0xac870020  sw          $a3, 0x20($a0)
    ctx->pc = 0x58762cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 7));
    // 0x587630: 0xaca70024  sw          $a3, 0x24($a1)
    ctx->pc = 0x587630u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 36), GPR_U32(ctx, 7));
    // 0x587634: 0xacc70028  sw          $a3, 0x28($a2)
    ctx->pc = 0x587634u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 40), GPR_U32(ctx, 7));
    // 0x587638: 0xac80002c  sw          $zero, 0x2C($a0)
    ctx->pc = 0x587638u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 0));
    // 0x58763c: 0xaca00018  sw          $zero, 0x18($a1)
    ctx->pc = 0x58763cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 24), GPR_U32(ctx, 0));
    // 0x587640: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x587640u;
    {
        const bool branch_taken_0x587640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x587644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x587640u;
        // 0x587644: 0xac480030  sw          $t0, 0x30($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x587640) {
            ctx->pc = 0x5876C4u;
            goto label_5876c4;
        }
    }
    ctx->pc = 0x587648u;
label_587648:
    // 0x587648: 0x3c060092  lui         $a2, 0x92
    ctx->pc = 0x587648u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)146 << 16));
    // 0x58764c: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x58764cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x587650: 0x24c6d90c  addiu       $a2, $a2, -0x26F4
    ctx->pc = 0x587650u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294957324));
    // 0x587654: 0x24c40018  addiu       $a0, $a2, 0x18
    ctx->pc = 0x587654u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 24));
    // 0x587658: 0x24c30014  addiu       $v1, $a2, 0x14
    ctx->pc = 0x587658u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 20));
    // 0x58765c: 0x24cc0004  addiu       $t4, $a2, 0x4
    ctx->pc = 0x58765cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x587660: 0x24cd001c  addiu       $t5, $a2, 0x1C
    ctx->pc = 0x587660u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 6), 28));
    // 0x587664: 0x24c70020  addiu       $a3, $a2, 0x20
    ctx->pc = 0x587664u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x587668: 0x24c80024  addiu       $t0, $a2, 0x24
    ctx->pc = 0x587668u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 36));
    // 0x58766c: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x58766cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x587670: 0x24c9000c  addiu       $t1, $a2, 0xC
    ctx->pc = 0x587670u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 6), 12));
    // 0x587674: 0x24ca0010  addiu       $t2, $a2, 0x10
    ctx->pc = 0x587674u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x587678: 0x24cbfffc  addiu       $t3, $a2, -0x4
    ctx->pc = 0x587678u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967292));
    // 0x58767c: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x58767cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x587680: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x587680u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x587684: 0x4c6021  addu        $t4, $v0, $t4
    ctx->pc = 0x587684u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 12)));
    // 0x587688: 0x4d6821  addu        $t5, $v0, $t5
    ctx->pc = 0x587688u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 13)));
    // 0x58768c: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x58768cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x587690: 0x4b5821  addu        $t3, $v0, $t3
    ctx->pc = 0x587690u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
    // 0x587694: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x587694u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x587698: 0x24a58348  addiu       $a1, $a1, -0x7CB8
    ctx->pc = 0x587698u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935368));
    // 0x58769c: 0xafac0010  sw          $t4, 0x10($sp)
    ctx->pc = 0x58769cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 12));
    // 0x5876a0: 0x463021  addu        $a2, $v0, $a2
    ctx->pc = 0x5876a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x5876a4: 0xafad0018  sw          $t5, 0x18($sp)
    ctx->pc = 0x5876a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 13));
    // 0x5876a8: 0x473821  addu        $a3, $v0, $a3
    ctx->pc = 0x5876a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x5876ac: 0xafb10020  sw          $s1, 0x20($sp)
    ctx->pc = 0x5876acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 17));
    // 0x5876b0: 0x484021  addu        $t0, $v0, $t0
    ctx->pc = 0x5876b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x5876b4: 0x494821  addu        $t1, $v0, $t1
    ctx->pc = 0x5876b4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x5876b8: 0x4a5021  addu        $t2, $v0, $t2
    ctx->pc = 0x5876b8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x5876bc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5876BCu;
    SET_GPR_U32(ctx, 31, 0x5876C4u);
    ctx->pc = 0x5876C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5876BCu;
    // 0x5876c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5876BCu, 0x5876C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5876C4u;
label_5876c4:
    // 0x5876c4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5876c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5876c8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5876c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5876cc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x5876ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5876d0: 0x3e00008  jr          $ra
    ctx->pc = 0x5876D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5876D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5876D0u;
        // 0x5876d4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5876D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5876D8u;
}
