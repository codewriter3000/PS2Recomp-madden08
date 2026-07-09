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

// Function: sub_00640F58
// Address: 0x640f58 - 0x6411f0
void sub_00640F58_0x640f58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00640F58_0x640f58");
#endif

    switch (ctx->pc) {
        case 0x641144u: goto label_641144;
        case 0x6411b4u: goto label_6411b4;
        default: break;
    }

    ctx->pc = 0x640f58u;

    // 0x640f58: 0x27bdfdf0  addiu       $sp, $sp, -0x210
    ctx->pc = 0x640f58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966768));
    // 0x640f5c: 0x28a2fff7  slti        $v0, $a1, -0x9
    ctx->pc = 0x640f5cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4294967287) ? 1 : 0);
    // 0x640f60: 0x7fbe0180  sq          $fp, 0x180($sp)
    ctx->pc = 0x640f60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 30));
    // 0x640f64: 0x7fb00200  sq          $s0, 0x200($sp)
    ctx->pc = 0x640f64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 16));
    // 0x640f68: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x640f68u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x640f6c: 0x7fb101f0  sq          $s1, 0x1F0($sp)
    ctx->pc = 0x640f6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 17));
    // 0x640f70: 0x7fb201e0  sq          $s2, 0x1E0($sp)
    ctx->pc = 0x640f70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 18));
    // 0x640f74: 0x7fb301d0  sq          $s3, 0x1D0($sp)
    ctx->pc = 0x640f74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 19));
    // 0x640f78: 0x7fb401c0  sq          $s4, 0x1C0($sp)
    ctx->pc = 0x640f78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 20));
    // 0x640f7c: 0x7fb501b0  sq          $s5, 0x1B0($sp)
    ctx->pc = 0x640f7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 21));
    // 0x640f80: 0x7fb601a0  sq          $s6, 0x1A0($sp)
    ctx->pc = 0x640f80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 22));
    // 0x640f84: 0x7fb70190  sq          $s7, 0x190($sp)
    ctx->pc = 0x640f84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 23));
    // 0x640f88: 0xffbf0170  sd          $ra, 0x170($sp)
    ctx->pc = 0x640f88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 368), GPR_U64(ctx, 31));
    // 0x640f8c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x640F8Cu;
    {
        const bool branch_taken_0x640f8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x640F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x640F8Cu;
        // 0x640f90: 0xafa60160  sw          $a2, 0x160($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x640f8c) {
            ctx->pc = 0x640FACu;
            goto label_640fac;
        }
    }
    ctx->pc = 0x640F94u;
    // 0x640f94: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x640f94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x640f98: 0x24160002  addiu       $s6, $zero, 0x2
    ctx->pc = 0x640f98u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x640f9c: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x640f9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x640fa0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x640fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x640fa4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x640FA4u;
    {
        const bool branch_taken_0x640fa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x640FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x640FA4u;
        // 0x640fa8: 0x62b00a  movz        $s6, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x640fa4) {
            ctx->pc = 0x640FB0u;
            goto label_640fb0;
        }
    }
    ctx->pc = 0x640FACu;
label_640fac:
    // 0x640fac: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x640facu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_640fb0:
    // 0x640fb0: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x640fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x640fb4: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x640fb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x640fb8: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x640fb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
    // 0x640fbc: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x640fbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x640fc0: 0xacc20020  sw          $v0, 0x20($a2)
    ctx->pc = 0x640fc0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 2));
    // 0x640fc4: 0x27a40098  addiu       $a0, $sp, 0x98
    ctx->pc = 0x640fc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x640fc8: 0xafa50070  sw          $a1, 0x70($sp)
    ctx->pc = 0x640fc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 5));
    // 0x640fcc: 0x27a700c0  addiu       $a3, $sp, 0xC0
    ctx->pc = 0x640fccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x640fd0: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x640fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x640fd4: 0xacc50010  sw          $a1, 0x10($a2)
    ctx->pc = 0x640fd4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 5));
    // 0x640fd8: 0xacc40008  sw          $a0, 0x8($a2)
    ctx->pc = 0x640fd8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 4));
    // 0x640fdc: 0x34630003  ori         $v1, $v1, 0x3
    ctx->pc = 0x640fdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)3);
    // 0x640fe0: 0xacc70018  sw          $a3, 0x18($a2)
    ctx->pc = 0x640fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 24), GPR_U32(ctx, 7));
    // 0x640fe4: 0x240c0006  addiu       $t4, $zero, 0x6
    ctx->pc = 0x640fe4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x640fe8: 0xac830020  sw          $v1, 0x20($a0)
    ctx->pc = 0x640fe8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 3));
    // 0x640fec: 0x340288a4  ori         $v0, $zero, 0x88A4
    ctx->pc = 0x640fecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)34980);
    // 0x640ff0: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x640ff0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x640ff4: 0x3442a6a8  ori         $v0, $v0, 0xA6A8
    ctx->pc = 0x640ff4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)42664);
    // 0x640ff8: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x640ff8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x640ffc: 0x34428892  ori         $v0, $v0, 0x8892
    ctx->pc = 0x640ffcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34962);
    // 0x641000: 0x213f8  dsll        $v0, $v0, 15
    ctx->pc = 0x641000u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 15);
    // 0x641004: 0x34424754  ori         $v0, $v0, 0x4754
    ctx->pc = 0x641004u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18260);
    // 0x641008: 0xffa200a0  sd          $v0, 0xA0($sp)
    ctx->pc = 0x641008u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 2));
    // 0x64100c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x64100cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x641010: 0xafac0098  sw          $t4, 0x98($sp)
    ctx->pc = 0x641010u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 12));
    // 0x641014: 0x340288a4  ori         $v0, $zero, 0x88A4
    ctx->pc = 0x641014u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)34980);
    // 0x641018: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x641018u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x64101c: 0x3442a6a8  ori         $v0, $v0, 0xA6A8
    ctx->pc = 0x64101cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)42664);
    // 0x641020: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x641020u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x641024: 0x3442c6c8  ori         $v0, $v0, 0xC6C8
    ctx->pc = 0x641024u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)50888);
    // 0x641028: 0x213f8  dsll        $v0, $v0, 15
    ctx->pc = 0x641028u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 15);
    // 0x64102c: 0x34427374  ori         $v0, $v0, 0x7374
    ctx->pc = 0x64102cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29556);
    // 0x641030: 0xac850010  sw          $a1, 0x10($a0)
    ctx->pc = 0x641030u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 5));
    // 0x641034: 0x3c144452  lui         $s4, 0x4452
    ctx->pc = 0x641034u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)17490 << 16));
    // 0x641038: 0xafbe00b0  sw          $fp, 0xB0($sp)
    ctx->pc = 0x641038u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 30));
    // 0x64103c: 0x3c15ffff  lui         $s5, 0xFFFF
    ctx->pc = 0x64103cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)65535 << 16));
    // 0x641040: 0xace30020  sw          $v1, 0x20($a3)
    ctx->pc = 0x641040u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 32), GPR_U32(ctx, 3));
    // 0x641044: 0x240b0002  addiu       $t3, $zero, 0x2
    ctx->pc = 0x641044u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x641048: 0xffa200c8  sd          $v0, 0xC8($sp)
    ctx->pc = 0x641048u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 200), GPR_U64(ctx, 2));
    // 0x64104c: 0x36945354  ori         $s4, $s4, 0x5354
    ctx->pc = 0x64104cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)21332);
    // 0x641050: 0xafac00c0  sw          $t4, 0xC0($sp)
    ctx->pc = 0x641050u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 12));
    // 0x641054: 0x36b5ffff  ori         $s5, $s5, 0xFFFF
    ctx->pc = 0x641054u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)65535);
    // 0x641058: 0xace50010  sw          $a1, 0x10($a3)
    ctx->pc = 0x641058u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 5));
    // 0x64105c: 0x27a8000c  addiu       $t0, $sp, 0xC
    ctx->pc = 0x64105cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x641060: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x641060u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x641064: 0x340788a4  ori         $a3, $zero, 0x88A4
    ctx->pc = 0x641064u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)34980);
    // 0x641068: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x641068u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x64106c: 0x34e7a6a8  ori         $a3, $a3, 0xA6A8
    ctx->pc = 0x64106cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)42664);
    // 0x641070: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x641070u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x641074: 0x34e7c2e4  ori         $a3, $a3, 0xC2E4
    ctx->pc = 0x641074u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)49892);
    // 0x641078: 0x73bf8  dsll        $a3, $a3, 15
    ctx->pc = 0x641078u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 15);
    // 0x64107c: 0x34e77374  ori         $a3, $a3, 0x7374
    ctx->pc = 0x64107cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)29556);
    // 0x641080: 0xafb600d8  sw          $s6, 0xD8($sp)
    ctx->pc = 0x641080u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 22));
    // 0x641084: 0x340e88a4  ori         $t6, $zero, 0x88A4
    ctx->pc = 0x641084u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)34980);
    // 0x641088: 0xe7438  dsll        $t6, $t6, 16
    ctx->pc = 0x641088u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << 16);
    // 0x64108c: 0x35cea6a8  ori         $t6, $t6, 0xA6A8
    ctx->pc = 0x64108cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)42664);
    // 0x641090: 0xe7438  dsll        $t6, $t6, 16
    ctx->pc = 0x641090u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << 16);
    // 0x641094: 0x35cee4de  ori         $t6, $t6, 0xE4DE
    ctx->pc = 0x641094u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)58590);
    // 0x641098: 0xe73f8  dsll        $t6, $t6, 15
    ctx->pc = 0x641098u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << 15);
    // 0x64109c: 0x35ce7374  ori         $t6, $t6, 0x7374
    ctx->pc = 0x64109cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)29556);
    // 0x6410a0: 0xafb40000  sw          $s4, 0x0($sp)
    ctx->pc = 0x6410a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 20));
    // 0x6410a4: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x6410a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6410a8: 0xafab0004  sw          $t3, 0x4($sp)
    ctx->pc = 0x6410a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 11));
    // 0x6410ac: 0x3c030004  lui         $v1, 0x4
    ctx->pc = 0x6410acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
    // 0x6410b0: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x6410b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x6410b4: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x6410b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6410b8: 0xafb5000c  sw          $s5, 0xC($sp)
    ctx->pc = 0x6410b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 21));
    // 0x6410bc: 0x3463000d  ori         $v1, $v1, 0xD
    ctx->pc = 0x6410bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)13);
    // 0x6410c0: 0xad0b0004  sw          $t3, 0x4($t0)
    ctx->pc = 0x6410c0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 11));
    // 0x6410c4: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x6410c4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6410c8: 0xffa40100  sd          $a0, 0x100($sp)
    ctx->pc = 0x6410c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 4));
    // 0x6410cc: 0x27ad0048  addiu       $t5, $sp, 0x48
    ctx->pc = 0x6410ccu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x6410d0: 0xffa700f0  sd          $a3, 0xF0($sp)
    ctx->pc = 0x6410d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 7));
    // 0x6410d4: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x6410d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6410d8: 0xffae00f8  sd          $t6, 0xF8($sp)
    ctx->pc = 0x6410d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 248), GPR_U64(ctx, 14));
    // 0x6410dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6410dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6410e0: 0xac430020  sw          $v1, 0x20($v0)
    ctx->pc = 0x6410e0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 3));
    // 0x6410e4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6410e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6410e8: 0xffa70028  sd          $a3, 0x28($sp)
    ctx->pc = 0x6410e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 7));
    // 0x6410ec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6410ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6410f0: 0xafac0020  sw          $t4, 0x20($sp)
    ctx->pc = 0x6410f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 12));
    // 0x6410f4: 0x27a700f0  addiu       $a3, $sp, 0xF0
    ctx->pc = 0x6410f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x6410f8: 0xac4b0010  sw          $t3, 0x10($v0)
    ctx->pc = 0x6410f8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 11));
    // 0x6410fc: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x6410fcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x641100: 0xafb70038  sw          $s7, 0x38($sp)
    ctx->pc = 0x641100u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 23));
    // 0x641104: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x641104u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x641108: 0xada30020  sw          $v1, 0x20($t5)
    ctx->pc = 0x641108u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 32), GPR_U32(ctx, 3));
    // 0x64110c: 0x3c104449  lui         $s0, 0x4449
    ctx->pc = 0x64110cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17481 << 16));
    // 0x641110: 0xafac0048  sw          $t4, 0x48($sp)
    ctx->pc = 0x641110u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 12));
    // 0x641114: 0x3c116364  lui         $s1, 0x6364
    ctx->pc = 0x641114u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)25444 << 16));
    // 0x641118: 0xffae0050  sd          $t6, 0x50($sp)
    ctx->pc = 0x641118u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 14));
    // 0x64111c: 0x3c126172  lui         $s2, 0x6172
    ctx->pc = 0x64111cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)24946 << 16));
    // 0x641120: 0xadab0010  sw          $t3, 0x10($t5)
    ctx->pc = 0x641120u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 16), GPR_U32(ctx, 11));
    // 0x641124: 0x3c13726f  lui         $s3, 0x726F
    ctx->pc = 0x641124u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)29295 << 16));
    // 0x641128: 0x36104754  ori         $s0, $s0, 0x4754
    ctx->pc = 0x641128u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)18260);
    // 0x64112c: 0x36317374  ori         $s1, $s1, 0x7374
    ctx->pc = 0x64112cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)29556);
    // 0x641130: 0x8fa20160  lw          $v0, 0x160($sp)
    ctx->pc = 0x641130u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x641134: 0x36527374  ori         $s2, $s2, 0x7374
    ctx->pc = 0x641134u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)29556);
    // 0x641138: 0x36737374  ori         $s3, $s3, 0x7374
    ctx->pc = 0x641138u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)29556);
    // 0x64113c: 0xc1fea7e  jal         func_7FA9F8
    ctx->pc = 0x64113Cu;
    SET_GPR_U32(ctx, 31, 0x641144u);
    ctx->pc = 0x641140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64113Cu;
    // 0x641140: 0xafa20060  sw          $v0, 0x60($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA9F8u, 0x64113Cu, 0x641144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x641144u;
label_641144:
    // 0x641144: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x641144u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x641148: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x641148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x64114c: 0x5462001b  bnel        $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x64114Cu;
    {
        const bool branch_taken_0x64114c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x64114c) {
            ctx->pc = 0x641150u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x64114Cu;
            // 0x641150: 0x7bb00200  lq          $s0, 0x200($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 512)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6411BCu;
            goto label_6411bc;
        }
    }
    ctx->pc = 0x641154u;
    // 0x641154: 0x8fa30160  lw          $v1, 0x160($sp)
    ctx->pc = 0x641154u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x641158: 0x27a20150  addiu       $v0, $sp, 0x150
    ctx->pc = 0x641158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x64115c: 0xafb00118  sw          $s0, 0x118($sp)
    ctx->pc = 0x64115cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 16));
    // 0x641160: 0x3c054452  lui         $a1, 0x4452
    ctx->pc = 0x641160u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17490 << 16));
    // 0x641164: 0xafa30140  sw          $v1, 0x140($sp)
    ctx->pc = 0x641164u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 3));
    // 0x641168: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x641168u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64116c: 0xafbe0110  sw          $fp, 0x110($sp)
    ctx->pc = 0x64116cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 30));
    // 0x641170: 0x34a55354  ori         $a1, $a1, 0x5354
    ctx->pc = 0x641170u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21332);
    // 0x641174: 0xafb10128  sw          $s1, 0x128($sp)
    ctx->pc = 0x641174u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 17));
    // 0x641178: 0x27a60110  addiu       $a2, $sp, 0x110
    ctx->pc = 0x641178u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x64117c: 0xafb60120  sw          $s6, 0x120($sp)
    ctx->pc = 0x64117cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 22));
    // 0x641180: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x641180u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x641184: 0xafb20138  sw          $s2, 0x138($sp)
    ctx->pc = 0x641184u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 312), GPR_U32(ctx, 18));
    // 0x641188: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x641188u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64118c: 0xafb70130  sw          $s7, 0x130($sp)
    ctx->pc = 0x64118cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 23));
    // 0x641190: 0xafb40144  sw          $s4, 0x144($sp)
    ctx->pc = 0x641190u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 324), GPR_U32(ctx, 20));
    // 0x641194: 0xafb30148  sw          $s3, 0x148($sp)
    ctx->pc = 0x641194u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 19));
    // 0x641198: 0xafb40114  sw          $s4, 0x114($sp)
    ctx->pc = 0x641198u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 276), GPR_U32(ctx, 20));
    // 0x64119c: 0xafb40124  sw          $s4, 0x124($sp)
    ctx->pc = 0x64119cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 20));
    // 0x6411a0: 0xafb40134  sw          $s4, 0x134($sp)
    ctx->pc = 0x6411a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 20));
    // 0x6411a4: 0xac550004  sw          $s5, 0x4($v0)
    ctx->pc = 0x6411a4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 21));
    // 0x6411a8: 0xac550008  sw          $s5, 0x8($v0)
    ctx->pc = 0x6411a8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 21));
    // 0x6411ac: 0xc1fe59e  jal         func_7F9678
    ctx->pc = 0x6411ACu;
    SET_GPR_U32(ctx, 31, 0x6411B4u);
    ctx->pc = 0x6411B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6411ACu;
    // 0x6411b0: 0xafa00150  sw          $zero, 0x150($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9678u, 0x6411ACu, 0x6411B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6411B4u;
label_6411b4:
    // 0x6411b4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6411b4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6411b8: 0x7bb00200  lq          $s0, 0x200($sp)
    ctx->pc = 0x6411b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 512)));
label_6411bc:
    // 0x6411bc: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x6411bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6411c0: 0x7bb101f0  lq          $s1, 0x1F0($sp)
    ctx->pc = 0x6411c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x6411c4: 0x7bb201e0  lq          $s2, 0x1E0($sp)
    ctx->pc = 0x6411c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x6411c8: 0x7bb301d0  lq          $s3, 0x1D0($sp)
    ctx->pc = 0x6411c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x6411cc: 0x7bb401c0  lq          $s4, 0x1C0($sp)
    ctx->pc = 0x6411ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x6411d0: 0x7bb501b0  lq          $s5, 0x1B0($sp)
    ctx->pc = 0x6411d0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x6411d4: 0x7bb601a0  lq          $s6, 0x1A0($sp)
    ctx->pc = 0x6411d4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x6411d8: 0x7bb70190  lq          $s7, 0x190($sp)
    ctx->pc = 0x6411d8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x6411dc: 0x7bbe0180  lq          $fp, 0x180($sp)
    ctx->pc = 0x6411dcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x6411e0: 0xdfbf0170  ld          $ra, 0x170($sp)
    ctx->pc = 0x6411e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x6411e4: 0x3e00008  jr          $ra
    ctx->pc = 0x6411E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6411E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6411E4u;
        // 0x6411e8: 0x27bd0210  addiu       $sp, $sp, 0x210 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 528));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6411E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6411ECu;
    // 0x6411ec: 0x0  nop
    ctx->pc = 0x6411ecu;
    // NOP
}
