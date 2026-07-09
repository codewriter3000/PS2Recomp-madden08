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

// Function: FUN_0026f660
// Address: 0x26f660 - 0x26f7b8
void FUN_0026f660_0x26f660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0026f660_0x26f660");
#endif

    switch (ctx->pc) {
        case 0x26f67cu: goto label_26f67c;
        case 0x26f794u: goto label_26f794;
        case 0x26f7a0u: goto label_26f7a0;
        default: break;
    }

    ctx->pc = 0x26f660u;

    // 0x26f660: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x26f660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x26f664: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x26f664u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x26f668: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x26f668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x26f66c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x26f66cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26f670: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x26f670u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x26f674: 0xc09bc70  jal         func_26F1C0
    ctx->pc = 0x26F674u;
    SET_GPR_U32(ctx, 31, 0x26F67Cu);
    ctx->pc = 0x26F678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26F674u;
    // 0x26f678: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26F1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26F1C0u, 0x26F674u, 0x26F67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26F67Cu;
label_26f67c:
    // 0x26f67c: 0x1200002f  beqz        $s0, . + 4 + (0x2F << 2)
    ctx->pc = 0x26F67Cu;
    {
        const bool branch_taken_0x26f67c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x26F680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F67Cu;
        // 0x26f680: 0x3c020002  lui         $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f67c) {
            ctx->pc = 0x26F73Cu;
            goto label_26f73c;
        }
    }
    ctx->pc = 0x26F684u;
    // 0x26f684: 0x27a60028  addiu       $a2, $sp, 0x28
    ctx->pc = 0x26f684u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x26f688: 0x27a70050  addiu       $a3, $sp, 0x50
    ctx->pc = 0x26f688u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x26f68c: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x26f68cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x26f690: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x26f690u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
    // 0x26f694: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x26f694u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x26f698: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x26f698u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x26f69c: 0x34630003  ori         $v1, $v1, 0x3
    ctx->pc = 0x26f69cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)3);
    // 0x26f6a0: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x26f6a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x26f6a4: 0x2604ffff  addiu       $a0, $s0, -0x1
    ctx->pc = 0x26f6a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x26f6a8: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x26f6a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x26f6ac: 0x2782ef10  addiu       $v0, $gp, -0x10F0
    ctx->pc = 0x26f6acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294962960));
    // 0x26f6b0: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x26f6b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x26f6b4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x26f6b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x26f6b8: 0xafa70018  sw          $a3, 0x18($sp)
    ctx->pc = 0x26f6b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 7));
    // 0x26f6bc: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x26f6bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x26f6c0: 0xacc30020  sw          $v1, 0x20($a2)
    ctx->pc = 0x26f6c0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 3));
    // 0x26f6c4: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x26f6c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x26f6c8: 0x34029a82  ori         $v0, $zero, 0x9A82
    ctx->pc = 0x26f6c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39554);
    // 0x26f6cc: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x26f6ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x26f6d0: 0x34428aa8  ori         $v0, $v0, 0x8AA8
    ctx->pc = 0x26f6d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)35496);
    // 0x26f6d4: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x26f6d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x26f6d8: 0x34428892  ori         $v0, $v0, 0x8892
    ctx->pc = 0x26f6d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34962);
    // 0x26f6dc: 0x213f8  dsll        $v0, $v0, 15
    ctx->pc = 0x26f6dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 15);
    // 0x26f6e0: 0x34424743  ori         $v0, $v0, 0x4743
    ctx->pc = 0x26f6e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18243);
    // 0x26f6e4: 0x34039a82  ori         $v1, $zero, 0x9A82
    ctx->pc = 0x26f6e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39554);
    // 0x26f6e8: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x26f6e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x26f6ec: 0x34638aa8  ori         $v1, $v1, 0x8AA8
    ctx->pc = 0x26f6ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)35496);
    // 0x26f6f0: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x26f6f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x26f6f4: 0x34638892  ori         $v1, $v1, 0x8892
    ctx->pc = 0x26f6f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)34962);
    // 0x26f6f8: 0x31bf8  dsll        $v1, $v1, 15
    ctx->pc = 0x26f6f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 15);
    // 0x26f6fc: 0x34634754  ori         $v1, $v1, 0x4754
    ctx->pc = 0x26f6fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)18260);
    // 0x26f700: 0x8c880000  lw          $t0, 0x0($a0)
    ctx->pc = 0x26f700u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x26f704: 0xffa20030  sd          $v0, 0x30($sp)
    ctx->pc = 0x26f704u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 2));
    // 0x26f708: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x26f708u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x26f70c: 0xafa50028  sw          $a1, 0x28($sp)
    ctx->pc = 0x26f70cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 5));
    // 0x26f710: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x26f710u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x26f714: 0xacc40010  sw          $a0, 0x10($a2)
    ctx->pc = 0x26f714u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 4));
    // 0x26f718: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x26f718u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x26f71c: 0xafa80040  sw          $t0, 0x40($sp)
    ctx->pc = 0x26f71cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 8));
    // 0x26f720: 0xace20020  sw          $v0, 0x20($a3)
    ctx->pc = 0x26f720u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 32), GPR_U32(ctx, 2));
    // 0x26f724: 0x240803e0  addiu       $t0, $zero, 0x3E0
    ctx->pc = 0x26f724u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    // 0x26f728: 0xafa50050  sw          $a1, 0x50($sp)
    ctx->pc = 0x26f728u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 5));
    // 0x26f72c: 0xffa30058  sd          $v1, 0x58($sp)
    ctx->pc = 0x26f72cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 3));
    // 0x26f730: 0xace40010  sw          $a0, 0x10($a3)
    ctx->pc = 0x26f730u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 4));
    // 0x26f734: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x26F734u;
    {
        const bool branch_taken_0x26f734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26F738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F734u;
        // 0x26f738: 0xafa80068  sw          $t0, 0x68($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f734) {
            ctx->pc = 0x26F780u;
            goto label_26f780;
        }
    }
    ctx->pc = 0x26F73Cu;
label_26f73c:
    // 0x26f73c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x26f73cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x26f740: 0x240803e0  addiu       $t0, $zero, 0x3E0
    ctx->pc = 0x26f740u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    // 0x26f744: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x26f744u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x26f748: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x26f748u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x26f74c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x26f74cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x26f750: 0x34049a82  ori         $a0, $zero, 0x9A82
    ctx->pc = 0x26f750u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39554);
    // 0x26f754: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x26f754u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x26f758: 0x34848aa8  ori         $a0, $a0, 0x8AA8
    ctx->pc = 0x26f758u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)35496);
    // 0x26f75c: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x26f75cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x26f760: 0x34848892  ori         $a0, $a0, 0x8892
    ctx->pc = 0x26f760u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)34962);
    // 0x26f764: 0x423f8  dsll        $a0, $a0, 15
    ctx->pc = 0x26f764u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 15);
    // 0x26f768: 0x34844754  ori         $a0, $a0, 0x4754
    ctx->pc = 0x26f768u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18260);
    // 0x26f76c: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x26f76cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x26f770: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x26f770u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x26f774: 0xffa40008  sd          $a0, 0x8($sp)
    ctx->pc = 0x26f774u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 4));
    // 0x26f778: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x26f778u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x26f77c: 0xafa80018  sw          $t0, 0x18($sp)
    ctx->pc = 0x26f77cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 8));
label_26f780:
    // 0x26f780: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x26f780u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x26f784: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x26f784u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26f788: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x26f788u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26f78c: 0xc06cf32  jal         func_1B3CC8
    ctx->pc = 0x26F78Cu;
    SET_GPR_U32(ctx, 31, 0x26F794u);
    ctx->pc = 0x26F790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26F78Cu;
    // 0x26f790: 0x26055548  addiu       $a1, $s0, 0x5548 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 21832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3CC8u, 0x26F78Cu, 0x26F794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26F794u;
label_26f794:
    // 0x26f794: 0x8e045548  lw          $a0, 0x5548($s0)
    ctx->pc = 0x26f794u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 21832)));
    // 0x26f798: 0xc1fe9b0  jal         func_7FA6C0
    ctx->pc = 0x26F798u;
    SET_GPR_U32(ctx, 31, 0x26F7A0u);
    ctx->pc = 0x26F79Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26F798u;
    // 0x26f79c: 0x27a500a0  addiu       $a1, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA6C0u, 0x26F798u, 0x26F7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26F7A0u;
label_26f7a0:
    // 0x26f7a0: 0x97a200a0  lhu         $v0, 0xA0($sp)
    ctx->pc = 0x26f7a0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x26f7a4: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x26f7a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x26f7a8: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x26f7a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x26f7ac: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x26f7acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x26f7b0: 0x3e00008  jr          $ra
    ctx->pc = 0x26F7B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26F7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F7B0u;
        // 0x26f7b4: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26F7B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26F7B8u;
}
