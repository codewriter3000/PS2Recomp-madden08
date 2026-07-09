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

// Function: FUN_007a32b0
// Address: 0x7a32b0 - 0x7a34e8
void FUN_007a32b0_0x7a32b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a32b0_0x7a32b0");
#endif

    switch (ctx->pc) {
        case 0x7a331cu: goto label_7a331c;
        case 0x7a3328u: goto label_7a3328;
        case 0x7a3360u: goto label_7a3360;
        case 0x7a3380u: goto label_7a3380;
        case 0x7a33dcu: goto label_7a33dc;
        case 0x7a3410u: goto label_7a3410;
        default: break;
    }

    ctx->pc = 0x7a32b0u;

    // 0x7a32b0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x7a32b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x7a32b4: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x7a32b4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7a32b8: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x7a32b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x7a32bc: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x7a32bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x7a32c0: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x7a32c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x7a32c4: 0x2414000b  addiu       $s4, $zero, 0xB
    ctx->pc = 0x7a32c4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x7a32c8: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x7a32c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x7a32cc: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x7a32ccu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a32d0: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x7a32d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x7a32d4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x7a32d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a32d8: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x7a32d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x7a32dc: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x7a32dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x7a32e0: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x7a32e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x7a32e4: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x7a32e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x7a32e8: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x7a32e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
    // 0x7a32ec: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x7a32ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x7a32f0: 0x92a20002  lbu         $v0, 0x2($s5)
    ctx->pc = 0x7a32f0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 2)));
    // 0x7a32f4: 0x92a30004  lbu         $v1, 0x4($s5)
    ctx->pc = 0x7a32f4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x7a32f8: 0x21082  srl         $v0, $v0, 2
    ctx->pc = 0x7a32f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 2));
    // 0x7a32fc: 0x7fad0020  sq          $t5, 0x20($sp)
    ctx->pc = 0x7a32fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 13));
    // 0x7a3300: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x7a3300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x7a3304: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7a3304u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x7a3308: 0x3042007c  andi        $v0, $v0, 0x7C
    ctx->pc = 0x7a3308u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)124);
    // 0x7a330c: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x7a330cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x7a3310: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x7a3310u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x7a3314: 0xc1e8c6a  jal         func_7A31A8
    ctx->pc = 0x7A3314u;
    SET_GPR_U32(ctx, 31, 0x7A331Cu);
    ctx->pc = 0x7A3318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A3314u;
    // 0x7a3318: 0x43b021  addu        $s6, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A31A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A31A8u, 0x7A3314u, 0x7A331Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A331Cu;
label_7a331c:
    // 0x7a331c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x7a331cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a3320: 0x7bad0020  lq          $t5, 0x20($sp)
    ctx->pc = 0x7a3320u;
    SET_GPR_VEC(ctx, 13, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7a3324: 0x2462008f  addiu       $v0, $v1, 0x8F
    ctx->pc = 0x7a3324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 143));
label_7a3328:
    // 0x7a3328: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x7a3328u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x7a332c: 0x2694ffff  addiu       $s4, $s4, -0x1
    ctx->pc = 0x7a332cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
    // 0x7a3330: 0x0  nop
    ctx->pc = 0x7a3330u;
    // NOP
    // 0x7a3334: 0x0  nop
    ctx->pc = 0x7a3334u;
    // NOP
    // 0x7a3338: 0x0  nop
    ctx->pc = 0x7a3338u;
    // NOP
    // 0x7a333c: 0x681fffa  bgez        $s4, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7A333Cu;
    {
        const bool branch_taken_0x7a333c = (GPR_S32(ctx, 20) >= 0);
        ctx->pc = 0x7A3340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A333Cu;
        // 0x7a3340: 0x2442fff4  addiu       $v0, $v0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a333c) {
            ctx->pc = 0x7A3328u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a3328;
        }
    }
    ctx->pc = 0x7A3344u;
    // 0x7a3344: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x7a3344u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a3348: 0x92a20002  lbu         $v0, 0x2($s5)
    ctx->pc = 0x7a3348u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 2)));
    // 0x7a334c: 0x24840092  addiu       $a0, $a0, 0x92
    ctx->pc = 0x7a334cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 146));
    // 0x7a3350: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x7a3350u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
    // 0x7a3354: 0x2f082  srl         $fp, $v0, 2
    ctx->pc = 0x7a3354u;
    SET_GPR_S32(ctx, 30, (int32_t)SRL32(GPR_U32(ctx, 2), 2));
    // 0x7a3358: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x7a3358u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7a335c: 0x0  nop
    ctx->pc = 0x7a335cu;
    // NOP
label_7a3360:
    // 0x7a3360: 0x13c00052  beqz        $fp, . + 4 + (0x52 << 2)
    ctx->pc = 0x7A3360u;
    {
        const bool branch_taken_0x7a3360 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A3364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3360u;
        // 0x7a3364: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a3360) {
            ctx->pc = 0x7A34ACu;
            goto label_7a34ac;
        }
    }
    ctx->pc = 0x7A3368u;
    // 0x7a3368: 0x8fb10000  lw          $s1, 0x0($sp)
    ctx->pc = 0x7a3368u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a336c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x7a336cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7a3370: 0x26ac0008  addiu       $t4, $s5, 0x8
    ctx->pc = 0x7a3370u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
    // 0x7a3374: 0x3c0e0089  lui         $t6, 0x89
    ctx->pc = 0x7a3374u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)137 << 16));
    // 0x7a3378: 0x220982d  daddu       $s3, $s1, $zero
    ctx->pc = 0x7a3378u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a337c: 0x0  nop
    ctx->pc = 0x7a337cu;
    // NOP
label_7a3380:
    // 0x7a3380: 0x9222000b  lbu         $v0, 0xB($s1)
    ctx->pc = 0x7a3380u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 11)));
    // 0x7a3384: 0x54400045  bnel        $v0, $zero, . + 4 + (0x45 << 2)
    ctx->pc = 0x7A3384u;
    {
        const bool branch_taken_0x7a3384 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7a3384) {
            ctx->pc = 0x7A3388u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A3384u;
            // 0x7a3388: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A349Cu;
            goto label_7a349c;
        }
    }
    ctx->pc = 0x7A338Cu;
    // 0x7a338c: 0xa22f000b  sb          $t7, 0xB($s1)
    ctx->pc = 0x7a338cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 11), (uint8_t)GPR_U32(ctx, 15));
    // 0x7a3390: 0x1941821  addu        $v1, $t4, $s4
    ctx->pc = 0x7a3390u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 20)));
    // 0x7a3394: 0x86220004  lh          $v0, 0x4($s1)
    ctx->pc = 0x7a3394u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7a3398: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x7a3398u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7a339c: 0x9223000a  lbu         $v1, 0xA($s1)
    ctx->pc = 0x7a339cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x7a33a0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x7a33a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x7a33a4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x7a33a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x7a33a8: 0x8dc5c560  lw          $a1, -0x3AA0($t6)
    ctx->pc = 0x7a33a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294952288)));
    // 0x7a33ac: 0x2a48021  addu        $s0, $s5, $a0
    ctx->pc = 0x7a33acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
    // 0x7a33b0: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x7a33b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7a33b4: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x7a33b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x7a33b8: 0x82120004  lb          $s2, 0x4($s0)
    ctx->pc = 0x7a33b8u;
    SET_GPR_S32(ctx, 18, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7a33bc: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x7a33bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x7a33c0: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x7a33c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7a33c4: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x7a33c4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7a33c8: 0x7fac0010  sq          $t4, 0x10($sp)
    ctx->pc = 0x7a33c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 12));
    // 0x7a33cc: 0x7fad0020  sq          $t5, 0x20($sp)
    ctx->pc = 0x7a33ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 13));
    // 0x7a33d0: 0x7fae0030  sq          $t6, 0x30($sp)
    ctx->pc = 0x7a33d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 14));
    // 0x7a33d4: 0xc1e94cc  jal         func_7A5330
    ctx->pc = 0x7A33D4u;
    SET_GPR_U32(ctx, 31, 0x7A33DCu);
    ctx->pc = 0x7A33D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A33D4u;
    // 0x7a33d8: 0x7faf0040  sq          $t7, 0x40($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5330u, 0x7A33D4u, 0x7A33DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A33DCu;
label_7a33dc:
    // 0x7a33dc: 0x7bac0010  lq          $t4, 0x10($sp)
    ctx->pc = 0x7a33dcu;
    SET_GPR_VEC(ctx, 12, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7a33e0: 0x7bad0020  lq          $t5, 0x20($sp)
    ctx->pc = 0x7a33e0u;
    SET_GPR_VEC(ctx, 13, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7a33e4: 0x7bae0030  lq          $t6, 0x30($sp)
    ctx->pc = 0x7a33e4u;
    SET_GPR_VEC(ctx, 14, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7a33e8: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x7A33E8u;
    {
        const bool branch_taken_0x7a33e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A33ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A33E8u;
        // 0x7a33ec: 0x7baf0040  lq          $t7, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a33e8) {
            ctx->pc = 0x7A3460u;
            goto label_7a3460;
        }
    }
    ctx->pc = 0x7A33F0u;
    // 0x7a33f0: 0x1a400029  blez        $s2, . + 4 + (0x29 << 2)
    ctx->pc = 0x7A33F0u;
    {
        const bool branch_taken_0x7a33f0 = (GPR_S32(ctx, 18) <= 0);
        ctx->pc = 0x7A33F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A33F0u;
        // 0x7a33f4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a33f0) {
            ctx->pc = 0x7A3498u;
            goto label_7a3498;
        }
    }
    ctx->pc = 0x7A33F8u;
    // 0x7a33f8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x7a33f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a33fc: 0x26050008  addiu       $a1, $s0, 0x8
    ctx->pc = 0x7a33fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x7a3400: 0x240800ff  addiu       $t0, $zero, 0xFF
    ctx->pc = 0x7a3400u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x7a3404: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x7a3404u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a3408: 0x240b00fe  addiu       $t3, $zero, 0xFE
    ctx->pc = 0x7a3408u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x7a340c: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x7a340cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7a3410:
    // 0x7a3410: 0x90a40006  lbu         $a0, 0x6($a1)
    ctx->pc = 0x7a3410u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x7a3414: 0x1088001b  beq         $a0, $t0, . + 4 + (0x1B << 2)
    ctx->pc = 0x7A3414u;
    {
        const bool branch_taken_0x7a3414 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 8));
        ctx->pc = 0x7A3418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3414u;
        // 0x7a3418: 0x30820080  andi        $v0, $a0, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a3414) {
            ctx->pc = 0x7A3484u;
            goto label_7a3484;
        }
    }
    ctx->pc = 0x7A341Cu;
    // 0x7a341c: 0x5040001a  beql        $v0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x7A341Cu;
    {
        const bool branch_taken_0x7a341c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a341c) {
            ctx->pc = 0x7A3420u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A341Cu;
            // 0x7a3420: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A3488u;
            goto label_7a3488;
        }
    }
    ctx->pc = 0x7A3424u;
    // 0x7a3424: 0x90a20004  lbu         $v0, 0x4($a1)
    ctx->pc = 0x7a3424u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x7a3428: 0x1448000f  bne         $v0, $t0, . + 4 + (0xF << 2)
    ctx->pc = 0x7A3428u;
    {
        const bool branch_taken_0x7a3428 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 8));
        ctx->pc = 0x7A342Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3428u;
        // 0x7a342c: 0x3084007f  andi        $a0, $a0, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a3428) {
            ctx->pc = 0x7A3468u;
            goto label_7a3468;
        }
    }
    ctx->pc = 0x7A3430u;
    // 0x7a3430: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x7a3430u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x7a3434: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x7a3434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x7a3438: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7a3438u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7a343c: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7A343Cu;
    {
        const bool branch_taken_0x7a343c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7a343c) {
            ctx->pc = 0x7A3440u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A343Cu;
            // 0x7a3440: 0x90c20000  lbu         $v0, 0x0($a2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A3450u;
            goto label_7a3450;
        }
    }
    ctx->pc = 0x7A3444u;
    // 0x7a3444: 0xa120000b  sb          $zero, 0xB($t1)
    ctx->pc = 0x7a3444u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 11), (uint8_t)GPR_U32(ctx, 0));
    // 0x7a3448: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x7A3448u;
    {
        const bool branch_taken_0x7a3448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A344Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3448u;
        // 0x7a344c: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a3448) {
            ctx->pc = 0x7A3484u;
            goto label_7a3484;
        }
    }
    ctx->pc = 0x7A3450u;
label_7a3450:
    // 0x7a3450: 0x431007  srav        $v0, $v1, $v0
    ctx->pc = 0x7a3450u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
    // 0x7a3454: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x7a3454u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x7a3458: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x7A3458u;
    {
        const bool branch_taken_0x7a3458 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7a3458) {
            ctx->pc = 0x7A345Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A3458u;
            // 0x7a345c: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A3488u;
            goto label_7a3488;
        }
    }
    ctx->pc = 0x7A3460u;
label_7a3460:
    // 0x7a3460: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x7A3460u;
    {
        const bool branch_taken_0x7a3460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A3464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3460u;
        // 0x7a3464: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a3460) {
            ctx->pc = 0x7A34B4u;
            goto label_7a34b4;
        }
    }
    ctx->pc = 0x7A3468u;
label_7a3468:
    // 0x7a3468: 0x544b0007  bnel        $v0, $t3, . + 4 + (0x7 << 2)
    ctx->pc = 0x7A3468u;
    {
        const bool branch_taken_0x7a3468 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 11));
        if (branch_taken_0x7a3468) {
            ctx->pc = 0x7A346Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A3468u;
            // 0x7a346c: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A3488u;
            goto label_7a3488;
        }
    }
    ctx->pc = 0x7A3470u;
    // 0x7a3470: 0x90c30000  lbu         $v1, 0x0($a2)
    ctx->pc = 0x7a3470u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x7a3474: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x7a3474u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x7a3478: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x7a3478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x7a347c: 0x6a1804  sllv        $v1, $t2, $v1
    ctx->pc = 0x7a347cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 10), GPR_U32(ctx, 3) & 0x1F));
    // 0x7a3480: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x7a3480u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_7a3484:
    // 0x7a3484: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x7a3484u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_7a3488:
    // 0x7a3488: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x7a3488u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x7a348c: 0xf2102a  slt         $v0, $a3, $s2
    ctx->pc = 0x7a348cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x7a3490: 0x1440ffdf  bnez        $v0, . + 4 + (-0x21 << 2)
    ctx->pc = 0x7A3490u;
    {
        const bool branch_taken_0x7a3490 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A3494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3490u;
        // 0x7a3494: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a3490) {
            ctx->pc = 0x7A3410u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a3410;
        }
    }
    ctx->pc = 0x7A3498u;
label_7a3498:
    // 0x7a3498: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x7a3498u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_7a349c:
    // 0x7a349c: 0x2631000c  addiu       $s1, $s1, 0xC
    ctx->pc = 0x7a349cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x7a34a0: 0x29e102a  slt         $v0, $s4, $fp
    ctx->pc = 0x7a34a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 30)) ? 1 : 0);
    // 0x7a34a4: 0x1440ffb6  bnez        $v0, . + 4 + (-0x4A << 2)
    ctx->pc = 0x7A34A4u;
    {
        const bool branch_taken_0x7a34a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A34A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A34A4u;
        // 0x7a34a8: 0x2673000c  addiu       $s3, $s3, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a34a4) {
            ctx->pc = 0x7A3380u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a3380;
        }
    }
    ctx->pc = 0x7A34ACu;
label_7a34ac:
    // 0x7a34ac: 0x12e0ffac  beqz        $s7, . + 4 + (-0x54 << 2)
    ctx->pc = 0x7A34ACu;
    {
        const bool branch_taken_0x7a34ac = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A34B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A34ACu;
        // 0x7a34b0: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a34ac) {
            ctx->pc = 0x7A3360u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a3360;
        }
    }
    ctx->pc = 0x7A34B4u;
label_7a34b4:
    // 0x7a34b4: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x7a34b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x7a34b8: 0x1a0102d  daddu       $v0, $t5, $zero
    ctx->pc = 0x7a34b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a34bc: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x7a34bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x7a34c0: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x7a34c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x7a34c4: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x7a34c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x7a34c8: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x7a34c8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x7a34cc: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x7a34ccu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7a34d0: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x7a34d0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7a34d4: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x7a34d4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7a34d8: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x7a34d8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7a34dc: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x7a34dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7a34e0: 0x3e00008  jr          $ra
    ctx->pc = 0x7A34E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A34E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A34E0u;
        // 0x7a34e4: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A34E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A34E8u;
}
