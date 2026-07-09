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

// Function: sub_007E3750
// Address: 0x7e3750 - 0x7e3a00
void sub_007E3750_0x7e3750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E3750_0x7e3750");
#endif

    switch (ctx->pc) {
        case 0x7e3880u: goto label_7e3880;
        case 0x7e38c8u: goto label_7e38c8;
        case 0x7e38e8u: goto label_7e38e8;
        case 0x7e3920u: goto label_7e3920;
        case 0x7e394cu: goto label_7e394c;
        case 0x7e3958u: goto label_7e3958;
        case 0x7e39b4u: goto label_7e39b4;
        default: break;
    }

    ctx->pc = 0x7e3750u;

label_7e3750:
    // 0x7e3750: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x7e3750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x7e3754: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x7e3754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x7e3758: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x7e3758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x7e375c: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x7e375cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e3760: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x7e3760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x7e3764: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x7e3764u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e3768: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x7e3768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x7e376c: 0x160b02d  daddu       $s6, $t3, $zero
    ctx->pc = 0x7e376cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e3770: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x7e3770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x7e3774: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x7e3774u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e3778: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x7e3778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x7e377c: 0x100f02d  daddu       $fp, $t0, $zero
    ctx->pc = 0x7e377cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e3780: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x7e3780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x7e3784: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x7e3784u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x7e3788: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x7e3788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x7e378c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x7e378cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x7e3790: 0x8ee30010  lw          $v1, 0x10($s7)
    ctx->pc = 0x7e3790u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 16)));
    // 0x7e3794: 0xafa60024  sw          $a2, 0x24($sp)
    ctx->pc = 0x7e3794u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 6));
    // 0x7e3798: 0xafaa0028  sw          $t2, 0x28($sp)
    ctx->pc = 0x7e3798u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 10));
    // 0x7e379c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7E379Cu;
    {
        const bool branch_taken_0x7e379c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E37A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E379Cu;
        // 0x7e37a0: 0xafa0002c  sw          $zero, 0x2C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e379c) {
            ctx->pc = 0x7E37B4u;
            goto label_7e37b4;
        }
    }
    ctx->pc = 0x7E37A4u;
    // 0x7e37a4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7e37a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7e37a8: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x7e37a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7e37ac: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7E37ACu;
    {
        const bool branch_taken_0x7e37ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E37B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E37ACu;
        // 0x7e37b0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e37ac) {
            ctx->pc = 0x7E37BCu;
            goto label_7e37bc;
        }
    }
    ctx->pc = 0x7E37B4u;
label_7e37b4:
    // 0x7e37b4: 0x10000085  b           . + 4 + (0x85 << 2)
    ctx->pc = 0x7E37B4u;
    {
        const bool branch_taken_0x7e37b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E37B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E37B4u;
        // 0x7e37b8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e37b4) {
            ctx->pc = 0x7E39CCu;
            goto label_7e39cc;
        }
    }
    ctx->pc = 0x7E37BCu;
label_7e37bc:
    // 0x7e37bc: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x7e37bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7e37c0: 0xe21018  mult        $v0, $a3, $v0
    ctx->pc = 0x7e37c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7e37c4: 0x62a021  addu        $s4, $v1, $v0
    ctx->pc = 0x7e37c4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7e37c8: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x7e37c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x7e37cc: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x7e37ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7e37d0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7E37D0u;
    {
        const bool branch_taken_0x7e37d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e37d0) {
            ctx->pc = 0x7E37E4u;
            goto label_7e37e4;
        }
    }
    ctx->pc = 0x7E37D8u;
    // 0x7e37d8: 0x8c620060  lw          $v0, 0x60($v1)
    ctx->pc = 0x7e37d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 96)));
    // 0x7e37dc: 0x54400022  bnel        $v0, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x7E37DCu;
    {
        const bool branch_taken_0x7e37dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7e37dc) {
            ctx->pc = 0x7E37E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E37DCu;
            // 0x7e37e0: 0x8e82000c  lw          $v0, 0xC($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E3868u;
            goto label_7e3868;
        }
    }
    ctx->pc = 0x7E37E4u;
label_7e37e4:
    // 0x7e37e4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7e37e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7e37e8: 0x3442fff6  ori         $v0, $v0, 0xFFF6
    ctx->pc = 0x7e37e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65526);
    // 0x7e37ec: 0x5262001e  beql        $s3, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x7E37ECu;
    {
        const bool branch_taken_0x7e37ec = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x7e37ec) {
            ctx->pc = 0x7E37F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E37ECu;
            // 0x7e37f0: 0x8e82000c  lw          $v0, 0xC($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E3868u;
            goto label_7e3868;
        }
    }
    ctx->pc = 0x7E37F4u;
    // 0x7e37f4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7e37f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7e37f8: 0x3442fff7  ori         $v0, $v0, 0xFFF7
    ctx->pc = 0x7e37f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65527);
    // 0x7e37fc: 0x5262001a  beql        $s3, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x7E37FCu;
    {
        const bool branch_taken_0x7e37fc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x7e37fc) {
            ctx->pc = 0x7E3800u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E37FCu;
            // 0x7e3800: 0x8e82000c  lw          $v0, 0xC($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E3868u;
            goto label_7e3868;
        }
    }
    ctx->pc = 0x7E3804u;
    // 0x7e3804: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7e3804u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7e3808: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x7e3808u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
    // 0x7e380c: 0x52620016  beql        $s3, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x7E380Cu;
    {
        const bool branch_taken_0x7e380c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x7e380c) {
            ctx->pc = 0x7E3810u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E380Cu;
            // 0x7e3810: 0x8e82000c  lw          $v0, 0xC($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E3868u;
            goto label_7e3868;
        }
    }
    ctx->pc = 0x7E3814u;
    // 0x7e3814: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7e3814u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7e3818: 0x3442fffd  ori         $v0, $v0, 0xFFFD
    ctx->pc = 0x7e3818u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65533);
    // 0x7e381c: 0x52620012  beql        $s3, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x7E381Cu;
    {
        const bool branch_taken_0x7e381c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x7e381c) {
            ctx->pc = 0x7E3820u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E381Cu;
            // 0x7e3820: 0x8e82000c  lw          $v0, 0xC($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E3868u;
            goto label_7e3868;
        }
    }
    ctx->pc = 0x7E3824u;
    // 0x7e3824: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7e3824u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7e3828: 0x3442fff8  ori         $v0, $v0, 0xFFF8
    ctx->pc = 0x7e3828u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65528);
    // 0x7e382c: 0x5262000e  beql        $s3, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x7E382Cu;
    {
        const bool branch_taken_0x7e382c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x7e382c) {
            ctx->pc = 0x7E3830u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E382Cu;
            // 0x7e3830: 0x8e82000c  lw          $v0, 0xC($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E3868u;
            goto label_7e3868;
        }
    }
    ctx->pc = 0x7E3834u;
    // 0x7e3834: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7e3834u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7e3838: 0x3442fffc  ori         $v0, $v0, 0xFFFC
    ctx->pc = 0x7e3838u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65532);
    // 0x7e383c: 0x5262000a  beql        $s3, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7E383Cu;
    {
        const bool branch_taken_0x7e383c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x7e383c) {
            ctx->pc = 0x7E3840u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E383Cu;
            // 0x7e3840: 0x8e82000c  lw          $v0, 0xC($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E3868u;
            goto label_7e3868;
        }
    }
    ctx->pc = 0x7E3844u;
    // 0x7e3844: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7e3844u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7e3848: 0x3442fffb  ori         $v0, $v0, 0xFFFB
    ctx->pc = 0x7e3848u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65531);
    // 0x7e384c: 0x52620006  beql        $s3, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7E384Cu;
    {
        const bool branch_taken_0x7e384c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x7e384c) {
            ctx->pc = 0x7E3850u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E384Cu;
            // 0x7e3850: 0x8e82000c  lw          $v0, 0xC($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E3868u;
            goto label_7e3868;
        }
    }
    ctx->pc = 0x7E3854u;
    // 0x7e3854: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7e3854u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7e3858: 0x3442fff5  ori         $v0, $v0, 0xFFF5
    ctx->pc = 0x7e3858u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65525);
    // 0x7e385c: 0x56620057  bnel        $s3, $v0, . + 4 + (0x57 << 2)
    ctx->pc = 0x7E385Cu;
    {
        const bool branch_taken_0x7e385c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x7e385c) {
            ctx->pc = 0x7E3860u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E385Cu;
            // 0x7e3860: 0x8e830000  lw          $v1, 0x0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E39BCu;
            goto label_7e39bc;
        }
    }
    ctx->pc = 0x7E3864u;
    // 0x7e3864: 0x8e82000c  lw          $v0, 0xC($s4)
    ctx->pc = 0x7e3864u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_7e3868:
    // 0x7e3868: 0x10400035  beqz        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x7E3868u;
    {
        const bool branch_taken_0x7e3868 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E386Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3868u;
        // 0x7e386c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e3868) {
            ctx->pc = 0x7E3940u;
            goto label_7e3940;
        }
    }
    ctx->pc = 0x7E3870u;
    // 0x7e3870: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x7e3870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x7e3874: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x7e3874u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x7e3878: 0x8e820010  lw          $v0, 0x10($s4)
    ctx->pc = 0x7e3878u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x7e387c: 0x0  nop
    ctx->pc = 0x7e387cu;
    // NOP
label_7e3880:
    // 0x7e3880: 0x1218c0  sll         $v1, $s2, 3
    ctx->pc = 0x7e3880u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    // 0x7e3884: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x7e3884u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7e3888: 0x96040002  lhu         $a0, 0x2($s0)
    ctx->pc = 0x7e3888u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x7e388c: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x7e388cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x7e3890: 0x54830027  bnel        $a0, $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x7E3890u;
    {
        const bool branch_taken_0x7e3890 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x7e3890) {
            ctx->pc = 0x7E3894u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E3890u;
            // 0x7e3894: 0x8e82000c  lw          $v0, 0xC($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E3930u;
            goto label_7e3930;
        }
    }
    ctx->pc = 0x7E3898u;
    // 0x7e3898: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x7e3898u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7e389c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x7e389cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e38a0: 0xa3a00020  sb          $zero, 0x20($sp)
    ctx->pc = 0x7e38a0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 0));
    // 0x7e38a4: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x7e38a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e38a8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x7e38a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x7e38ac: 0x3c0402d  daddu       $t0, $fp, $zero
    ctx->pc = 0x7e38acu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e38b0: 0x8fa60024  lw          $a2, 0x24($sp)
    ctx->pc = 0x7e38b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x7e38b4: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x7e38b4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e38b8: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x7e38b8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7e38bc: 0x2c0582d  daddu       $t3, $s6, $zero
    ctx->pc = 0x7e38bcu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e38c0: 0xc1f8dd4  jal         func_7E3750
    ctx->pc = 0x7E38C0u;
    SET_GPR_U32(ctx, 31, 0x7E38C8u);
    ctx->pc = 0x7E38C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E38C0u;
    // 0x7e38c4: 0x8faa0028  lw          $t2, 0x28($sp) (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E3750u;
    goto label_7e3750;
    ctx->pc = 0x7E38C8u;
label_7e38c8:
    // 0x7e38c8: 0x83b10020  lb          $s1, 0x20($sp)
    ctx->pc = 0x7e38c8u;
    SET_GPR_S32(ctx, 17, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7e38cc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7e38ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7e38d0: 0x16230016  bne         $s1, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x7E38D0u;
    {
        const bool branch_taken_0x7e38d0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 3));
        ctx->pc = 0x7E38D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E38D0u;
        // 0x7e38d4: 0xafa2002c  sw          $v0, 0x2C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e38d0) {
            ctx->pc = 0x7E392Cu;
            goto label_7e392c;
        }
    }
    ctx->pc = 0x7E38D8u;
    // 0x7e38d8: 0x96050004  lhu         $a1, 0x4($s0)
    ctx->pc = 0x7e38d8u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7e38dc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7e38dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e38e0: 0xc1fa00e  jal         func_7E8038
    ctx->pc = 0x7E38E0u;
    SET_GPR_U32(ctx, 31, 0x7E38E8u);
    ctx->pc = 0x7E38E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E38E0u;
    // 0x7e38e4: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E8038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E8038u, 0x7E38E0u, 0x7E38E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E38E8u;
label_7e38e8:
    // 0x7e38e8: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x7e38e8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e38ec: 0x1100000f  beqz        $t0, . + 4 + (0xF << 2)
    ctx->pc = 0x7E38ECu;
    {
        const bool branch_taken_0x7e38ec = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E38F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E38ECu;
        // 0x7e38f0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e38ec) {
            ctx->pc = 0x7E392Cu;
            goto label_7e392c;
        }
    }
    ctx->pc = 0x7E38F4u;
    // 0x7e38f4: 0xafb10008  sw          $s1, 0x8($sp)
    ctx->pc = 0x7e38f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 17));
    // 0x7e38f8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x7e38f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x7e38fc: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x7e38fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e3900: 0xafbe0010  sw          $fp, 0x10($sp)
    ctx->pc = 0x7e3900u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 30));
    // 0x7e3904: 0x2c0502d  daddu       $t2, $s6, $zero
    ctx->pc = 0x7e3904u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e3908: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x7e3908u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x7e390c: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x7e390cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e3910: 0x8fa70024  lw          $a3, 0x24($sp)
    ctx->pc = 0x7e3910u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x7e3914: 0x8fa90028  lw          $t1, 0x28($sp)
    ctx->pc = 0x7e3914u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x7e3918: 0xc1fa03c  jal         func_7E80F0
    ctx->pc = 0x7E3918u;
    SET_GPR_U32(ctx, 31, 0x7E3920u);
    ctx->pc = 0x7E391Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E3918u;
    // 0x7e391c: 0x8e860000  lw          $a2, 0x0($s4) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E80F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E80F0u, 0x7E3918u, 0x7E3920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E3920u;
label_7e3920:
    // 0x7e3920: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x7e3920u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7e3924: 0x10430029  beq         $v0, $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x7E3924u;
    {
        const bool branch_taken_0x7e3924 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x7E3928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3924u;
        // 0x7e3928: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e3924) {
            ctx->pc = 0x7E39CCu;
            goto label_7e39cc;
        }
    }
    ctx->pc = 0x7E392Cu;
label_7e392c:
    // 0x7e392c: 0x8e82000c  lw          $v0, 0xC($s4)
    ctx->pc = 0x7e392cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_7e3930:
    // 0x7e3930: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x7e3930u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x7e3934: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x7e3934u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7e3938: 0x5440ffd1  bnel        $v0, $zero, . + 4 + (-0x2F << 2)
    ctx->pc = 0x7E3938u;
    {
        const bool branch_taken_0x7e3938 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7e3938) {
            ctx->pc = 0x7E393Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E3938u;
            // 0x7e393c: 0x8e820010  lw          $v0, 0x10($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E3880u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e3880;
        }
    }
    ctx->pc = 0x7E3940u;
label_7e3940:
    // 0x7e3940: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x7e3940u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e3944: 0xc1fa5fc  jal         func_7E97F0
    ctx->pc = 0x7E3944u;
    SET_GPR_U32(ctx, 31, 0x7E394Cu);
    ctx->pc = 0x7E3948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E3944u;
    // 0x7e3948: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E97F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E97F0u, 0x7E3944u, 0x7E394Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E394Cu;
label_7e394c:
    // 0x7e394c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7e394cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e3950: 0xc1f9ffa  jal         func_7E7FE8
    ctx->pc = 0x7E3950u;
    SET_GPR_U32(ctx, 31, 0x7E3958u);
    ctx->pc = 0x7E3954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E3950u;
    // 0x7e3954: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E7FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E7FE8u, 0x7E3950u, 0x7E3958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E3958u;
label_7e3958:
    // 0x7e3958: 0x26630007  addiu       $v1, $s3, 0x7
    ctx->pc = 0x7e3958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 7));
    // 0x7e395c: 0x2c630002  sltiu       $v1, $v1, 0x2
    ctx->pc = 0x7e395cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x7e3960: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x7E3960u;
    {
        const bool branch_taken_0x7e3960 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E3964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3960u;
        // 0x7e3964: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e3960) {
            ctx->pc = 0x7E397Cu;
            goto label_7e397c;
        }
    }
    ctx->pc = 0x7E3968u;
    // 0x7e3968: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x7e3968u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x7e396c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7e396cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e3970: 0x8ec40008  lw          $a0, 0x8($s6)
    ctx->pc = 0x7e3970u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
    // 0x7e3974: 0x641826  xor         $v1, $v1, $a0
    ctx->pc = 0x7e3974u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 4));
    // 0x7e3978: 0x43400a  movz        $t0, $v0, $v1
    ctx->pc = 0x7e3978u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 2));
label_7e397c:
    // 0x7e397c: 0x1100000e  beqz        $t0, . + 4 + (0xE << 2)
    ctx->pc = 0x7E397Cu;
    {
        const bool branch_taken_0x7e397c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E3980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E397Cu;
        // 0x7e3980: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e397c) {
            ctx->pc = 0x7E39B8u;
            goto label_7e39b8;
        }
    }
    ctx->pc = 0x7E3984u;
    // 0x7e3984: 0xafbe0010  sw          $fp, 0x10($sp)
    ctx->pc = 0x7e3984u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 30));
    // 0x7e3988: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x7e3988u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x7e398c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x7e398cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e3990: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x7e3990u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x7e3994: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x7e3994u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e3998: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x7e3998u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x7e399c: 0x2c0502d  daddu       $t2, $s6, $zero
    ctx->pc = 0x7e399cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e39a0: 0x8fa70024  lw          $a3, 0x24($sp)
    ctx->pc = 0x7e39a0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x7e39a4: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x7e39a4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e39a8: 0x8fa90028  lw          $t1, 0x28($sp)
    ctx->pc = 0x7e39a8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x7e39ac: 0xc1fa03c  jal         func_7E80F0
    ctx->pc = 0x7E39ACu;
    SET_GPR_U32(ctx, 31, 0x7E39B4u);
    ctx->pc = 0x7E39B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E39ACu;
    // 0x7e39b0: 0x8e860000  lw          $a2, 0x0($s4) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E80F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E80F0u, 0x7E39ACu, 0x7E39B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E39B4u;
label_7e39b4:
    // 0x7e39b4: 0xafa2002c  sw          $v0, 0x2C($sp)
    ctx->pc = 0x7e39b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
label_7e39b8:
    // 0x7e39b8: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x7e39b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_7e39bc:
    // 0x7e39bc: 0x8fa400e0  lw          $a0, 0xE0($sp)
    ctx->pc = 0x7e39bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x7e39c0: 0x90650004  lbu         $a1, 0x4($v1)
    ctx->pc = 0x7e39c0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7e39c4: 0x8fa2002c  lw          $v0, 0x2C($sp)
    ctx->pc = 0x7e39c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x7e39c8: 0xa0850000  sb          $a1, 0x0($a0)
    ctx->pc = 0x7e39c8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 5));
label_7e39cc:
    // 0x7e39cc: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x7e39ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x7e39d0: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x7e39d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x7e39d4: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x7e39d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x7e39d8: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x7e39d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x7e39dc: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x7e39dcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7e39e0: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x7e39e0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7e39e4: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x7e39e4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7e39e8: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x7e39e8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7e39ec: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x7e39ecu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7e39f0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x7e39f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7e39f4: 0x3e00008  jr          $ra
    ctx->pc = 0x7E39F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E39F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E39F4u;
        // 0x7e39f8: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E39F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E39FCu;
    // 0x7e39fc: 0x0  nop
    ctx->pc = 0x7e39fcu;
    // NOP
}
