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

// Function: sub_00808080
// Address: 0x808080 - 0x808258
void sub_00808080_0x808080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00808080_0x808080");
#endif

    switch (ctx->pc) {
        case 0x8080acu: goto label_8080ac;
        case 0x8080bcu: goto label_8080bc;
        case 0x8080d8u: goto label_8080d8;
        case 0x808168u: goto label_808168;
        case 0x808210u: goto label_808210;
        default: break;
    }

    ctx->pc = 0x808080u;

    // 0x808080: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x808080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x808084: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x808084u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x808088: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x808088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x80808c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x80808cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x808090: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x808090u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x808094: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x808094u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x808098: 0x26440008  addiu       $a0, $s2, 0x8
    ctx->pc = 0x808098u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x80809c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x80809cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x8080a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x8080a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x8080a4: 0xc2012a4  jal         func_804A90
    ctx->pc = 0x8080A4u;
    SET_GPR_U32(ctx, 31, 0x8080ACu);
    ctx->pc = 0x8080A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8080A4u;
    // 0x8080a8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x804A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x804A90u, 0x8080A4u, 0x8080ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8080ACu;
label_8080ac:
    // 0x8080ac: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x8080acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x8080b0: 0x26440024  addiu       $a0, $s2, 0x24
    ctx->pc = 0x8080b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 36));
    // 0x8080b4: 0xc2012a4  jal         func_804A90
    ctx->pc = 0x8080B4u;
    SET_GPR_U32(ctx, 31, 0x8080BCu);
    ctx->pc = 0x8080B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8080B4u;
    // 0x8080b8: 0x24a50010  addiu       $a1, $a1, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x804A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x804A90u, 0x8080B4u, 0x8080BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8080BCu;
label_8080bc:
    // 0x8080bc: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x8080bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x8080c0: 0x92420049  lbu         $v0, 0x49($s2)
    ctx->pc = 0x8080c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 73)));
    // 0x8080c4: 0x24700014  addiu       $s0, $v1, 0x14
    ctx->pc = 0x8080c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 20));
    // 0x8080c8: 0x1040004c  beqz        $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x8080C8u;
    {
        const bool branch_taken_0x8080c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8080CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8080C8u;
        // 0x8080cc: 0x8c730010  lw          $s3, 0x10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8080c8) {
            ctx->pc = 0x8081FCu;
            goto label_8081fc;
        }
    }
    ctx->pc = 0x8080D0u;
    // 0x8080d0: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x8080d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x8080d4: 0x0  nop
    ctx->pc = 0x8080d4u;
    // NOP
label_8080d8:
    // 0x8080d8: 0x240400fe  addiu       $a0, $zero, 0xFE
    ctx->pc = 0x8080d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x8080dc: 0x2221818  mult        $v1, $s1, $v0
    ctx->pc = 0x8080dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x8080e0: 0x723821  addu        $a3, $v1, $s2
    ctx->pc = 0x8080e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x8080e4: 0x90e30051  lbu         $v1, 0x51($a3)
    ctx->pc = 0x8080e4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 81)));
    // 0x8080e8: 0x10640037  beq         $v1, $a0, . + 4 + (0x37 << 2)
    ctx->pc = 0x8080E8u;
    {
        const bool branch_taken_0x8080e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x8080ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8080E8u;
        // 0x8080ec: 0x90e60050  lbu         $a2, 0x50($a3) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8080e8) {
            ctx->pc = 0x8081C8u;
            goto label_8081c8;
        }
    }
    ctx->pc = 0x8080F0u;
    // 0x8080f0: 0x8e480000  lw          $t0, 0x0($s2)
    ctx->pc = 0x8080f0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x8080f4: 0x62040  sll         $a0, $a2, 1
    ctx->pc = 0x8080f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x8080f8: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x8080f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x8080fc: 0x250200f8  addiu       $v0, $t0, 0xF8
    ctx->pc = 0x8080fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 248));
    // 0x808100: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x808100u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x808104: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x808104u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x808108: 0x1065001f  beq         $v1, $a1, . + 4 + (0x1F << 2)
    ctx->pc = 0x808108u;
    {
        const bool branch_taken_0x808108 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x80810Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808108u;
        // 0x80810c: 0x61080  sll         $v0, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x808108) {
            ctx->pc = 0x808188u;
            goto label_808188;
        }
    }
    ctx->pc = 0x808110u;
    // 0x808110: 0x90e30051  lbu         $v1, 0x51($a3)
    ctx->pc = 0x808110u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 81)));
    // 0x808114: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x808114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x808118: 0x94840000  lhu         $a0, 0x0($a0)
    ctx->pc = 0x808118u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x80811c: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x80811cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x808120: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x808120u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x808124: 0x2463004c  addiu       $v1, $v1, 0x4C
    ctx->pc = 0x808124u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 76));
    // 0x808128: 0x8ca20020  lw          $v0, 0x20($a1)
    ctx->pc = 0x808128u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x80812c: 0xa34821  addu        $t1, $a1, $v1
    ctx->pc = 0x80812cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x808130: 0x8d280000  lw          $t0, 0x0($t1)
    ctx->pc = 0x808130u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x808134: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x808134u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x808138: 0x8ca30014  lw          $v1, 0x14($a1)
    ctx->pc = 0x808138u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x80813c: 0x2d040002  sltiu       $a0, $t0, 0x2
    ctx->pc = 0x80813cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x808140: 0x1480000b  bnez        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x808140u;
    {
        const bool branch_taken_0x808140 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x808144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808140u;
        // 0x808144: 0x625021  addu        $t2, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x808140) {
            ctx->pc = 0x808170u;
            goto label_808170;
        }
    }
    ctx->pc = 0x808148u;
    // 0x808148: 0x39080002  xori        $t0, $t0, 0x2
    ctx->pc = 0x808148u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) ^ (uint64_t)(uint16_t)2);
    // 0x80814c: 0x113880  sll         $a3, $s1, 2
    ctx->pc = 0x80814cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x808150: 0x8d26000c  lw          $a2, 0xC($t1)
    ctx->pc = 0x808150u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
    // 0x808154: 0x140202d  daddu       $a0, $t2, $zero
    ctx->pc = 0x808154u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x808158: 0x8d250004  lw          $a1, 0x4($t1)
    ctx->pc = 0x808158u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x80815c: 0x2073821  addu        $a3, $s0, $a3
    ctx->pc = 0x80815cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 7)));
    // 0x808160: 0xc200c73  jal         func_8031CC
    ctx->pc = 0x808160u;
    SET_GPR_U32(ctx, 31, 0x808168u);
    ctx->pc = 0x808164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x808160u;
    // 0x808164: 0x2d080001  sltiu       $t0, $t0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 8, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x8031CCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8031CCu, 0x808160u, 0x808168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x808168u;
label_808168:
    // 0x808168: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x808168u;
    {
        const bool branch_taken_0x808168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80816Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808168u;
        // 0x80816c: 0x26230001  addiu       $v1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x808168) {
            ctx->pc = 0x8081E8u;
            goto label_8081e8;
        }
    }
    ctx->pc = 0x808170u;
label_808170:
    // 0x808170: 0x8d220004  lw          $v0, 0x4($t1)
    ctx->pc = 0x808170u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x808174: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x808174u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x808178: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x808178u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x80817c: 0x210c2  srl         $v0, $v0, 3
    ctx->pc = 0x80817cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
    // 0x808180: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x808180u;
    {
        const bool branch_taken_0x808180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x808184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808180u;
        // 0x808184: 0x1421021  addu        $v0, $t2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x808180) {
            ctx->pc = 0x8081E0u;
            goto label_8081e0;
        }
    }
    ctx->pc = 0x808188u;
label_808188:
    // 0x808188: 0x90e30051  lbu         $v1, 0x51($a3)
    ctx->pc = 0x808188u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 81)));
    // 0x80818c: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x80818cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x808190: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x808190u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x808194: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x808194u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x808198: 0x644821  addu        $t1, $v1, $a0
    ctx->pc = 0x808198u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x80819c: 0x8d22004c  lw          $v0, 0x4C($t1)
    ctx->pc = 0x80819cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 76)));
    // 0x8081a0: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x8081a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x8081a4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x8081A4u;
    {
        const bool branch_taken_0x8081a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8081A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8081A4u;
        // 0x8081a8: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8081a4) {
            ctx->pc = 0x8081B8u;
            goto label_8081b8;
        }
    }
    ctx->pc = 0x8081ACu;
    // 0x8081ac: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x8081acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x8081b0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x8081B0u;
    {
        const bool branch_taken_0x8081b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8081B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8081B0u;
        // 0x8081b4: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8081b0) {
            ctx->pc = 0x8081E4u;
            goto label_8081e4;
        }
    }
    ctx->pc = 0x8081B8u;
label_8081b8:
    // 0x8081b8: 0x8f83206c  lw          $v1, 0x206C($gp)
    ctx->pc = 0x8081b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8300)));
    // 0x8081bc: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x8081bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x8081c0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x8081C0u;
    {
        const bool branch_taken_0x8081c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8081C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8081C0u;
        // 0x8081c4: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8081c0) {
            ctx->pc = 0x8081E4u;
            goto label_8081e4;
        }
    }
    ctx->pc = 0x8081C8u;
label_8081c8:
    // 0x8081c8: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x8081c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x8081cc: 0x61040  sll         $v0, $a2, 1
    ctx->pc = 0x8081ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x8081d0: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x8081d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x8081d4: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x8081d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x8081d8: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x8081d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x8081dc: 0x948200f8  lhu         $v0, 0xF8($a0)
    ctx->pc = 0x8081dcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 248)));
label_8081e0:
    // 0x8081e0: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x8081e0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_8081e4:
    // 0x8081e4: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x8081e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_8081e8:
    // 0x8081e8: 0x92420049  lbu         $v0, 0x49($s2)
    ctx->pc = 0x8081e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 73)));
    // 0x8081ec: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x8081ecu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x8081f0: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x8081f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x8081f4: 0x1440ffb8  bnez        $v0, . + 4 + (-0x48 << 2)
    ctx->pc = 0x8081F4u;
    {
        const bool branch_taken_0x8081f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8081F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8081F4u;
        // 0x8081f8: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8081f4) {
            ctx->pc = 0x8080D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8080d8;
        }
    }
    ctx->pc = 0x8081FCu;
label_8081fc:
    // 0x8081fc: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x8081fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x808200: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x808200u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x808204: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x808204u;
    {
        const bool branch_taken_0x808204 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x808208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808204u;
        // 0x808208: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x808204) {
            ctx->pc = 0x808238u;
            goto label_808238;
        }
    }
    ctx->pc = 0x80820Cu;
    // 0x80820c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x80820cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_808210:
    // 0x808210: 0x61040  sll         $v0, $a2, 1
    ctx->pc = 0x808210u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x808214: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x808214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x808218: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x808218u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x80821c: 0x944300f8  lhu         $v1, 0xF8($v0)
    ctx->pc = 0x80821cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 248)));
    // 0x808220: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x808220u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x808224: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x808224u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x808228: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x808228u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x80822c: 0xc2102b  sltu        $v0, $a2, $v0
    ctx->pc = 0x80822cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x808230: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x808230u;
    {
        const bool branch_taken_0x808230 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x808234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808230u;
        // 0x808234: 0x24840002  addiu       $a0, $a0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x808230) {
            ctx->pc = 0x808210u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_808210;
        }
    }
    ctx->pc = 0x808238u;
label_808238:
    // 0x808238: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x808238u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x80823c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x80823cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x808240: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x808240u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x808244: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x808244u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x808248: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x808248u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x80824c: 0x3e00008  jr          $ra
    ctx->pc = 0x80824Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x808250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80824Cu;
        // 0x808250: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80824Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x808254u;
    // 0x808254: 0x0  nop
    ctx->pc = 0x808254u;
    // NOP
}
