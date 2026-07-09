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

// Function: FUN_008078a8
// Address: 0x8078a8 - 0x8079f0
void FUN_008078a8_0x8078a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_008078a8_0x8078a8");
#endif

    switch (ctx->pc) {
        case 0x8078d8u: goto label_8078d8;
        case 0x807918u: goto label_807918;
        case 0x807930u: goto label_807930;
        case 0x807950u: goto label_807950;
        case 0x8079a0u: goto label_8079a0;
        case 0x8079a8u: goto label_8079a8;
        default: break;
    }

    ctx->pc = 0x8078a8u;

    // 0x8078a8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x8078a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x8078ac: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x8078acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x8078b0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x8078b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x8078b4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x8078b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x8078b8: 0x30b2ffff  andi        $s2, $a1, 0xFFFF
    ctx->pc = 0x8078b8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x8078bc: 0x8f902060  lw          $s0, 0x2060($gp)
    ctx->pc = 0x8078bcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8288)));
    // 0x8078c0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x8078c0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8078c4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x8078c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x8078c8: 0x12000042  beqz        $s0, . + 4 + (0x42 << 2)
    ctx->pc = 0x8078C8u;
    {
        const bool branch_taken_0x8078c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x8078CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8078C8u;
        // 0x8078cc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8078c8) {
            ctx->pc = 0x8079D4u;
            goto label_8079d4;
        }
    }
    ctx->pc = 0x8078D0u;
    // 0x8078d0: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x8078d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x8078d4: 0x0  nop
    ctx->pc = 0x8078d4u;
    // NOP
label_8078d8:
    // 0x8078d8: 0x1060003b  beqz        $v1, . + 4 + (0x3B << 2)
    ctx->pc = 0x8078D8u;
    {
        const bool branch_taken_0x8078d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x8078DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8078D8u;
        // 0x8078dc: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8078d8) {
            ctx->pc = 0x8079C8u;
            goto label_8079c8;
        }
    }
    ctx->pc = 0x8078E0u;
    // 0x8078e0: 0x50620015  beql        $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x8078E0u;
    {
        const bool branch_taken_0x8078e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x8078e0) {
            ctx->pc = 0x8078E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8078E0u;
            // 0x8078e4: 0x8e020010  lw          $v0, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x807938u;
            goto label_807938;
        }
    }
    ctx->pc = 0x8078E8u;
    // 0x8078e8: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x8078e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x8078ec: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x8078ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x8078f0: 0x56620036  bnel        $s3, $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x8078F0u;
    {
        const bool branch_taken_0x8078f0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x8078f0) {
            ctx->pc = 0x8078F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8078F0u;
            // 0x8078f4: 0x8e100004  lw          $s0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8079CCu;
            goto label_8079cc;
        }
    }
    ctx->pc = 0x8078F8u;
    // 0x8078f8: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x8078f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x8078fc: 0x50a00033  beql        $a1, $zero, . + 4 + (0x33 << 2)
    ctx->pc = 0x8078FCu;
    {
        const bool branch_taken_0x8078fc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x8078fc) {
            ctx->pc = 0x807900u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8078FCu;
            // 0x807900: 0x8e100004  lw          $s0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8079CCu;
            goto label_8079cc;
        }
    }
    ctx->pc = 0x807904u;
    // 0x807904: 0x94a20010  lhu         $v0, 0x10($a1)
    ctx->pc = 0x807904u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x807908: 0x56420030  bnel        $s2, $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x807908u;
    {
        const bool branch_taken_0x807908 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x807908) {
            ctx->pc = 0x80790Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x807908u;
            // 0x80790c: 0x8e100004  lw          $s0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8079CCu;
            goto label_8079cc;
        }
    }
    ctx->pc = 0x807910u;
    // 0x807910: 0xc200d76  jal         func_8035D8
    ctx->pc = 0x807910u;
    SET_GPR_U32(ctx, 31, 0x807918u);
    ctx->pc = 0x807914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x807910u;
    // 0x807914: 0x24840034  addiu       $a0, $a0, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8035D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8035D8u, 0x807910u, 0x807918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x807918u;
label_807918:
    // 0x807918: 0x5440002b  bnel        $v0, $zero, . + 4 + (0x2B << 2)
    ctx->pc = 0x807918u;
    {
        const bool branch_taken_0x807918 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x807918) {
            ctx->pc = 0x80791Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x807918u;
            // 0x80791c: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8079C8u;
            goto label_8079c8;
        }
    }
    ctx->pc = 0x807920u;
    // 0x807920: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x807920u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x807924: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x807924u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x807928: 0xc200d4c  jal         func_803530
    ctx->pc = 0x807928u;
    SET_GPR_U32(ctx, 31, 0x807930u);
    ctx->pc = 0x80792Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x807928u;
    // 0x80792c: 0x24840034  addiu       $a0, $a0, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803530u, 0x807928u, 0x807930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x807930u;
label_807930:
    // 0x807930: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x807930u;
    {
        const bool branch_taken_0x807930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x807934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807930u;
        // 0x807934: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x807930) {
            ctx->pc = 0x8079C8u;
            goto label_8079c8;
        }
    }
    ctx->pc = 0x807938u;
label_807938:
    // 0x807938: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x807938u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x80793c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x80793cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x807940: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x807940u;
    {
        const bool branch_taken_0x807940 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x807944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807940u;
        // 0x807944: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x807940) {
            ctx->pc = 0x807968u;
            goto label_807968;
        }
    }
    ctx->pc = 0x807948u;
    // 0x807948: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x807948u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80794c: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x80794cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_807950:
    // 0x807950: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x807950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x807954: 0x12620005  beq         $s3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x807954u;
    {
        const bool branch_taken_0x807954 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x807958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807954u;
        // 0x807958: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x807954) {
            ctx->pc = 0x80796Cu;
            goto label_80796c;
        }
    }
    ctx->pc = 0x80795Cu;
    // 0x80795c: 0x65102b  sltu        $v0, $v1, $a1
    ctx->pc = 0x80795cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x807960: 0x1440fffb  bnez        $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x807960u;
    {
        const bool branch_taken_0x807960 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x807964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807960u;
        // 0x807964: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x807960) {
            ctx->pc = 0x807950u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_807950;
        }
    }
    ctx->pc = 0x807968u;
label_807968:
    // 0x807968: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x807968u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80796c:
    // 0x80796c: 0x50600017  beql        $v1, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x80796Cu;
    {
        const bool branch_taken_0x80796c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x80796c) {
            ctx->pc = 0x807970u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80796Cu;
            // 0x807970: 0x8e100004  lw          $s0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8079CCu;
            goto label_8079cc;
        }
    }
    ctx->pc = 0x807974u;
    // 0x807974: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x807974u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x807978: 0x10a00013  beqz        $a1, . + 4 + (0x13 << 2)
    ctx->pc = 0x807978u;
    {
        const bool branch_taken_0x807978 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x80797Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807978u;
        // 0x80797c: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x807978) {
            ctx->pc = 0x8079C8u;
            goto label_8079c8;
        }
    }
    ctx->pc = 0x807980u;
    // 0x807980: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x807980u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x807984: 0x8ca20010  lw          $v0, 0x10($a1)
    ctx->pc = 0x807984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x807988: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x807988u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80798c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x80798cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x807990: 0x94640000  lhu         $a0, 0x0($v1)
    ctx->pc = 0x807990u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x807994: 0x5644000d  bnel        $s2, $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x807994u;
    {
        const bool branch_taken_0x807994 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 4));
        if (branch_taken_0x807994) {
            ctx->pc = 0x807998u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x807994u;
            // 0x807998: 0x8e100004  lw          $s0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8079CCu;
            goto label_8079cc;
        }
    }
    ctx->pc = 0x80799Cu;
    // 0x80799c: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x80799cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_8079a0:
    // 0x8079a0: 0xc200d76  jal         func_8035D8
    ctx->pc = 0x8079A0u;
    SET_GPR_U32(ctx, 31, 0x8079A8u);
    ctx->pc = 0x8079A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8079A0u;
    // 0x8079a4: 0x24840044  addiu       $a0, $a0, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8035D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8035D8u, 0x8079A0u, 0x8079A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8079A8u;
label_8079a8:
    // 0x8079a8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x8079A8u;
    {
        const bool branch_taken_0x8079a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8079ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8079A8u;
        // 0x8079ac: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8079a8) {
            ctx->pc = 0x8079C8u;
            goto label_8079c8;
        }
    }
    ctx->pc = 0x8079B0u;
    // 0x8079b0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x8079b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8079b4: 0x8ca20010  lw          $v0, 0x10($a1)
    ctx->pc = 0x8079b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x8079b8: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x8079b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x8079bc: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x8079bcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x8079c0: 0x5243fff7  beql        $s2, $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x8079C0u;
    {
        const bool branch_taken_0x8079c0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x8079c0) {
            ctx->pc = 0x8079C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8079C0u;
            // 0x8079c4: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8079A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8079a0;
        }
    }
    ctx->pc = 0x8079C8u;
label_8079c8:
    // 0x8079c8: 0x8e100004  lw          $s0, 0x4($s0)
    ctx->pc = 0x8079c8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_8079cc:
    // 0x8079cc: 0x5600ffc2  bnel        $s0, $zero, . + 4 + (-0x3E << 2)
    ctx->pc = 0x8079CCu;
    {
        const bool branch_taken_0x8079cc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x8079cc) {
            ctx->pc = 0x8079D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8079CCu;
            // 0x8079d0: 0x8e030018  lw          $v1, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8078D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8078d8;
        }
    }
    ctx->pc = 0x8079D4u;
label_8079d4:
    // 0x8079d4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x8079d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x8079d8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x8079d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x8079dc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x8079dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8079e0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x8079e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8079e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8079e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8079e8: 0x3e00008  jr          $ra
    ctx->pc = 0x8079E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8079ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8079E8u;
        // 0x8079ec: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8079E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8079F0u;
}
