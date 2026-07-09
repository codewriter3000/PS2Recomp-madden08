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

// Function: FUN_0062b2f0
// Address: 0x62b2f0 - 0x62b3e0
void FUN_0062b2f0_0x62b2f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0062b2f0_0x62b2f0");
#endif

    switch (ctx->pc) {
        case 0x62b324u: goto label_62b324;
        case 0x62b388u: goto label_62b388;
        default: break;
    }

    ctx->pc = 0x62b2f0u;

    // 0x62b2f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x62b2f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x62b2f4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x62b2f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x62b2f8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x62b2f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x62b2fc: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x62b2fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62b300: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x62b300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x62b304: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x62b304u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62b308: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x62b308u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x62b30c: 0x90830001  lbu         $v1, 0x1($a0)
    ctx->pc = 0x62b30cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x62b310: 0x92220001  lbu         $v0, 0x1($s1)
    ctx->pc = 0x62b310u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x62b314: 0x1443001a  bne         $v0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x62B314u;
    {
        const bool branch_taken_0x62b314 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x62B318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62B314u;
        // 0x62b318: 0x8e320400  lw          $s2, 0x400($s1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1024)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62b314) {
            ctx->pc = 0x62B380u;
            goto label_62b380;
        }
    }
    ctx->pc = 0x62B31Cu;
    // 0x62b31c: 0xc181888  jal         func_606220
    ctx->pc = 0x62B31Cu;
    SET_GPR_U32(ctx, 31, 0x62B324u);
    ctx->pc = 0x62B320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62B31Cu;
    // 0x62b320: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606220u, 0x62B31Cu, 0x62B324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62B324u;
label_62b324:
    // 0x62b324: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x62B324u;
    {
        const bool branch_taken_0x62b324 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62B328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62B324u;
        // 0x62b328: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62b324) {
            ctx->pc = 0x62B340u;
            goto label_62b340;
        }
    }
    ctx->pc = 0x62B32Cu;
    // 0x62b32c: 0x52420005  beql        $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x62B32Cu;
    {
        const bool branch_taken_0x62b32c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x62b32c) {
            ctx->pc = 0x62B330u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62B32Cu;
            // 0x62b330: 0x8e050024  lw          $a1, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62B344u;
            goto label_62b344;
        }
    }
    ctx->pc = 0x62B334u;
    // 0x62b334: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x62b334u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x62b338: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x62B338u;
    {
        const bool branch_taken_0x62b338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62B33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62B338u;
        // 0x62b33c: 0x34420001  ori         $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62b338) {
            ctx->pc = 0x62B360u;
            goto label_62b360;
        }
    }
    ctx->pc = 0x62B340u;
label_62b340:
    // 0x62b340: 0x8e050024  lw          $a1, 0x24($s0)
    ctx->pc = 0x62b340u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_62b344:
    // 0x62b344: 0x2402002f  addiu       $v0, $zero, 0x2F
    ctx->pc = 0x62b344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x62b348: 0x34a30002  ori         $v1, $a1, 0x2
    ctx->pc = 0x62b348u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)2);
    // 0x62b34c: 0xae030024  sw          $v1, 0x24($s0)
    ctx->pc = 0x62b34cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 3));
    // 0x62b350: 0x92240bfc  lbu         $a0, 0xBFC($s1)
    ctx->pc = 0x62b350u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3068)));
    // 0x62b354: 0x54820004  bnel        $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x62B354u;
    {
        const bool branch_taken_0x62b354 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x62b354) {
            ctx->pc = 0x62B358u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62B354u;
            // 0x62b358: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62B368u;
            goto label_62b368;
        }
    }
    ctx->pc = 0x62B35Cu;
    // 0x62b35c: 0x34a20006  ori         $v0, $a1, 0x6
    ctx->pc = 0x62b35cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)6);
label_62b360:
    // 0x62b360: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x62b360u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    // 0x62b364: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x62b364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_62b368:
    // 0x62b368: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x62b368u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x62b36c: 0x50400017  beql        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x62B36Cu;
    {
        const bool branch_taken_0x62b36c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x62b36c) {
            ctx->pc = 0x62B370u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62B36Cu;
            // 0x62b370: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62B3CCu;
            goto label_62b3cc;
        }
    }
    ctx->pc = 0x62B374u;
    // 0x62b374: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x62b374u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x62b378: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x62B378u;
    {
        const bool branch_taken_0x62b378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62B37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62B378u;
        // 0x62b37c: 0x34420020  ori         $v0, $v0, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62b378) {
            ctx->pc = 0x62B3C4u;
            goto label_62b3c4;
        }
    }
    ctx->pc = 0x62B380u;
label_62b380:
    // 0x62b380: 0xc181888  jal         func_606220
    ctx->pc = 0x62B380u;
    SET_GPR_U32(ctx, 31, 0x62B388u);
    ctx->pc = 0x62B384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62B380u;
    // 0x62b384: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606220u, 0x62B380u, 0x62B388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62B388u;
label_62b388:
    // 0x62b388: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x62B388u;
    {
        const bool branch_taken_0x62b388 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62B38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62B388u;
        // 0x62b38c: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62b388) {
            ctx->pc = 0x62B3A0u;
            goto label_62b3a0;
        }
    }
    ctx->pc = 0x62B390u;
    // 0x62b390: 0x12420004  beq         $s2, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x62B390u;
    {
        const bool branch_taken_0x62b390 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x62B394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62B390u;
        // 0x62b394: 0x8e020024  lw          $v0, 0x24($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62b390) {
            ctx->pc = 0x62B3A4u;
            goto label_62b3a4;
        }
    }
    ctx->pc = 0x62B398u;
    // 0x62b398: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x62B398u;
    {
        const bool branch_taken_0x62b398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62B39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62B398u;
        // 0x62b39c: 0x34420001  ori         $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62b398) {
            ctx->pc = 0x62B3A8u;
            goto label_62b3a8;
        }
    }
    ctx->pc = 0x62B3A0u;
label_62b3a0:
    // 0x62b3a0: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x62b3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_62b3a4:
    // 0x62b3a4: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x62b3a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
label_62b3a8:
    // 0x62b3a8: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x62b3a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    // 0x62b3ac: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x62b3acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x62b3b0: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x62b3b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x62b3b4: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x62B3B4u;
    {
        const bool branch_taken_0x62b3b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x62b3b4) {
            ctx->pc = 0x62B3B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62B3B4u;
            // 0x62b3b8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62B3CCu;
            goto label_62b3cc;
        }
    }
    ctx->pc = 0x62B3BCu;
    // 0x62b3bc: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x62b3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x62b3c0: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x62b3c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
label_62b3c4:
    // 0x62b3c4: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x62b3c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    // 0x62b3c8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x62b3c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_62b3cc:
    // 0x62b3cc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x62b3ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x62b3d0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x62b3d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x62b3d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x62b3d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x62b3d8: 0x3e00008  jr          $ra
    ctx->pc = 0x62B3D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x62B3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62B3D8u;
        // 0x62b3dc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x62B3D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x62B3E0u;
}
