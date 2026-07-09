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

// Function: FUN_00808868
// Address: 0x808868 - 0x8089f0
void FUN_00808868_0x808868(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00808868_0x808868");
#endif

    switch (ctx->pc) {
        case 0x8088c4u: goto label_8088c4;
        case 0x8088f8u: goto label_8088f8;
        default: break;
    }

    ctx->pc = 0x808868u;

label_808868:
    // 0x808868: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x808868u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x80886c: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x80886cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x808870: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x808870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x808874: 0x3442000a  ori         $v0, $v0, 0xA
    ctx->pc = 0x808874u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)10);
    // 0x808878: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x808878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x80887c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x80887cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x808880: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x808880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x808884: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x808884u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x808888: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x808888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x80888c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x80888cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x808890: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x808890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x808894: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x808894u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x808898: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x808898u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x80889c: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x80889cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x8088a0: 0x1062004a  beq         $v1, $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x8088A0u;
    {
        const bool branch_taken_0x8088a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x8088A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8088A0u;
        // 0x8088a4: 0x240400ff  addiu       $a0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8088a0) {
            ctx->pc = 0x8089CCu;
            goto label_8089cc;
        }
    }
    ctx->pc = 0x8088A8u;
    // 0x8088a8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x8088a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x8088ac: 0x2442fff6  addiu       $v0, $v0, -0xA
    ctx->pc = 0x8088acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967286));
    // 0x8088b0: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x8088b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x8088b4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x8088B4u;
    {
        const bool branch_taken_0x8088b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8088B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8088B4u;
        // 0x8088b8: 0x241400ff  addiu       $s4, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8088b4) {
            ctx->pc = 0x8088CCu;
            goto label_8088cc;
        }
    }
    ctx->pc = 0x8088BCu;
    // 0x8088bc: 0xc20221a  jal         func_808868
    ctx->pc = 0x8088BCu;
    SET_GPR_U32(ctx, 31, 0x8088C4u);
    ctx->pc = 0x8088C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8088BCu;
    // 0x8088c0: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x808868u;
    goto label_808868;
    ctx->pc = 0x8088C4u;
label_8088c4:
    // 0x8088c4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x8088c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8088c8: 0x241400ff  addiu       $s4, $zero, 0xFF
    ctx->pc = 0x8088c8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_8088cc:
    // 0x8088cc: 0x54940040  bnel        $a0, $s4, . + 4 + (0x40 << 2)
    ctx->pc = 0x8088CCu;
    {
        const bool branch_taken_0x8088cc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 20));
        if (branch_taken_0x8088cc) {
            ctx->pc = 0x8088D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8088CCu;
            // 0x8088d0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8089D0u;
            goto label_8089d0;
        }
    }
    ctx->pc = 0x8088D4u;
    // 0x8088d4: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x8088d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x8088d8: 0x2442fff6  addiu       $v0, $v0, -0xA
    ctx->pc = 0x8088d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967286));
    // 0x8088dc: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x8088dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x8088e0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x8088E0u;
    {
        const bool branch_taken_0x8088e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8088E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8088E0u;
        // 0x8088e4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8088e0) {
            ctx->pc = 0x8088FCu;
            goto label_8088fc;
        }
    }
    ctx->pc = 0x8088E8u;
    // 0x8088e8: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x8088e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x8088ec: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x8088ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8088f0: 0xc20221a  jal         func_808868
    ctx->pc = 0x8088F0u;
    SET_GPR_U32(ctx, 31, 0x8088F8u);
    ctx->pc = 0x8088F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8088F0u;
    // 0x8088f4: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x808868u;
    goto label_808868;
    ctx->pc = 0x8088F8u;
label_8088f8:
    // 0x8088f8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x8088f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_8088fc:
    // 0x8088fc: 0x54940034  bnel        $a0, $s4, . + 4 + (0x34 << 2)
    ctx->pc = 0x8088FCu;
    {
        const bool branch_taken_0x8088fc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 20));
        if (branch_taken_0x8088fc) {
            ctx->pc = 0x808900u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8088FCu;
            // 0x808900: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8089D0u;
            goto label_8089d0;
        }
    }
    ctx->pc = 0x808904u;
    // 0x808904: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x808904u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x808908: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x808908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x80890c: 0x54620030  bnel        $v1, $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x80890Cu;
    {
        const bool branch_taken_0x80890c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x80890c) {
            ctx->pc = 0x808910u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80890Cu;
            // 0x808910: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8089D0u;
            goto label_8089d0;
        }
    }
    ctx->pc = 0x808914u;
    // 0x808914: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x808914u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x808918: 0x5443002d  bnel        $v0, $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x808918u;
    {
        const bool branch_taken_0x808918 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x808918) {
            ctx->pc = 0x80891Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x808918u;
            // 0x80891c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8089D0u;
            goto label_8089d0;
        }
    }
    ctx->pc = 0x808920u;
    // 0x808920: 0x8e080020  lw          $t0, 0x20($s0)
    ctx->pc = 0x808920u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x808924: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x808924u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x808928: 0x1021024  and         $v0, $t0, $v0
    ctx->pc = 0x808928u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) & GPR_U64(ctx, 2));
    // 0x80892c: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x80892Cu;
    {
        const bool branch_taken_0x80892c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x808930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80892Cu;
        // 0x808930: 0x11103c  dsll32      $v0, $s1, 0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80892c) {
            ctx->pc = 0x8089CCu;
            goto label_8089cc;
        }
    }
    ctx->pc = 0x808934u;
    // 0x808934: 0xde070018  ld          $a3, 0x18($s0)
    ctx->pc = 0x808934u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x808938: 0x2483e  dsrl32      $t1, $v0, 0
    ctx->pc = 0x808938u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x80893c: 0x7183e  dsrl32      $v1, $a3, 0
    ctx->pc = 0x80893cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) >> (32 + 0));
    // 0x808940: 0x5523001a  bnel        $t1, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x808940u;
    {
        const bool branch_taken_0x808940 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 3));
        if (branch_taken_0x808940) {
            ctx->pc = 0x808944u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x808940u;
            // 0x808944: 0x9e02000c  lwu         $v0, 0xC($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8089ACu;
            goto label_8089ac;
        }
    }
    ctx->pc = 0x808948u;
    // 0x808948: 0xde040008  ld          $a0, 0x8($s0)
    ctx->pc = 0x808948u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x80894c: 0x3c02fffe  lui         $v0, 0xFFFE
    ctx->pc = 0x80894cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
    // 0x808950: 0xde060010  ld          $a2, 0x10($s0)
    ctx->pc = 0x808950u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x808954: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x808954u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x808958: 0xde050000  ld          $a1, 0x0($s0)
    ctx->pc = 0x808958u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x80895c: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x80895cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x808960: 0xfe070008  sd          $a3, 0x8($s0)
    ctx->pc = 0x808960u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 7));
    // 0x808964: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x808964u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x808968: 0xfe040018  sd          $a0, 0x18($s0)
    ctx->pc = 0x808968u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 24), GPR_U64(ctx, 4));
    // 0x80896c: 0x2463d678  addiu       $v1, $v1, -0x2988
    ctx->pc = 0x80896cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956664));
    // 0x808970: 0xfe050010  sd          $a1, 0x10($s0)
    ctx->pc = 0x808970u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 16), GPR_U64(ctx, 5));
    // 0x808974: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x808974u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x808978: 0xfe060000  sd          $a2, 0x0($s0)
    ctx->pc = 0x808978u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 6));
    // 0x80897c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x80897cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x808980: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x808980u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
    // 0x808984: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x808984u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x808988: 0xffa70008  sd          $a3, 0x8($sp)
    ctx->pc = 0x808988u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 7));
    // 0x80898c: 0xae030020  sw          $v1, 0x20($s0)
    ctx->pc = 0x80898cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
    // 0x808990: 0xae500000  sw          $s0, 0x0($s2)
    ctx->pc = 0x808990u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
    // 0x808994: 0x9e02000c  lwu         $v0, 0xC($s0)
    ctx->pc = 0x808994u;
    SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x808998: 0x92040018  lbu         $a0, 0x18($s0)
    ctx->pc = 0x808998u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x80899c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x80899cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x8089a0: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x8089a0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x8089a4: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x8089a4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x8089a8: 0x9e02000c  lwu         $v0, 0xC($s0)
    ctx->pc = 0x8089a8u;
    SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_8089ac:
    // 0x8089ac: 0x55220008  bnel        $t1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x8089ACu;
    {
        const bool branch_taken_0x8089ac = (GPR_U64(ctx, 9) != GPR_U64(ctx, 2));
        if (branch_taken_0x8089ac) {
            ctx->pc = 0x8089B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8089ACu;
            // 0x8089b0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8089D0u;
            goto label_8089d0;
        }
    }
    ctx->pc = 0x8089B4u;
    // 0x8089b4: 0xae500000  sw          $s0, 0x0($s2)
    ctx->pc = 0x8089b4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
    // 0x8089b8: 0x9e02001c  lwu         $v0, 0x1C($s0)
    ctx->pc = 0x8089b8u;
    SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x8089bc: 0x92040008  lbu         $a0, 0x8($s0)
    ctx->pc = 0x8089bcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x8089c0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x8089c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x8089c4: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x8089c4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x8089c8: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x8089c8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_8089cc:
    // 0x8089cc: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x8089ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_8089d0:
    // 0x8089d0: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x8089d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8089d4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x8089d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x8089d8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x8089d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x8089dc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x8089dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x8089e0: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x8089e0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8089e4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x8089e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8089e8: 0x3e00008  jr          $ra
    ctx->pc = 0x8089E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8089ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8089E8u;
        // 0x8089ec: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8089E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8089F0u;
}
