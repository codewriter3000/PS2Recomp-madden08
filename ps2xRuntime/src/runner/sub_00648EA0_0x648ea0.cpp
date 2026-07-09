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

// Function: sub_00648EA0
// Address: 0x648ea0 - 0x649108
void sub_00648EA0_0x648ea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00648EA0_0x648ea0");
#endif

    switch (ctx->pc) {
        case 0x648f00u: goto label_648f00;
        case 0x649044u: goto label_649044;
        case 0x649098u: goto label_649098;
        case 0x6490d8u: goto label_6490d8;
        default: break;
    }

    ctx->pc = 0x648ea0u;

    // 0x648ea0: 0x27bdfe50  addiu       $sp, $sp, -0x1B0
    ctx->pc = 0x648ea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966864));
    // 0x648ea4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x648ea4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x648ea8: 0x7fb10190  sq          $s1, 0x190($sp)
    ctx->pc = 0x648ea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 17));
    // 0x648eac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x648eacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x648eb0: 0x7fb20180  sq          $s2, 0x180($sp)
    ctx->pc = 0x648eb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 18));
    // 0x648eb4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x648eb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x648eb8: 0x7fb30170  sq          $s3, 0x170($sp)
    ctx->pc = 0x648eb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 19));
    // 0x648ebc: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x648ebcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x648ec0: 0x7fb40160  sq          $s4, 0x160($sp)
    ctx->pc = 0x648ec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 20));
    // 0x648ec4: 0x313300ff  andi        $s3, $t1, 0xFF
    ctx->pc = 0x648ec4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x648ec8: 0x7fb50150  sq          $s5, 0x150($sp)
    ctx->pc = 0x648ec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 21));
    // 0x648ecc: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x648eccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x648ed0: 0x7fb001a0  sq          $s0, 0x1A0($sp)
    ctx->pc = 0x648ed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 16));
    // 0x648ed4: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x648ed4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x648ed8: 0x16620066  bne         $s3, $v0, . + 4 + (0x66 << 2)
    ctx->pc = 0x648ED8u;
    {
        const bool branch_taken_0x648ed8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x648EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x648ED8u;
        // 0x648edc: 0xffbf0140  sd          $ra, 0x140($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x648ed8) {
            ctx->pc = 0x649074u;
            goto label_649074;
        }
    }
    ctx->pc = 0x648EE0u;
    // 0x648ee0: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x648ee0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x648ee4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x648ee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x648ee8: 0x24a56390  addiu       $a1, $a1, 0x6390
    ctx->pc = 0x648ee8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25488));
    // 0x648eec: 0x27a60130  addiu       $a2, $sp, 0x130
    ctx->pc = 0x648eecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x648ef0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x648ef0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x648ef4: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x648ef4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x648ef8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x648EF8u;
    SET_GPR_U32(ctx, 31, 0x648F00u);
    ctx->pc = 0x648EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x648EF8u;
    // 0x648efc: 0x240482d  daddu       $t1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x648EF8u, 0x648F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x648F00u;
label_648f00:
    // 0x648f00: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x648f00u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x648f04: 0x14600050  bnez        $v1, . + 4 + (0x50 << 2)
    ctx->pc = 0x648F04u;
    {
        const bool branch_taken_0x648f04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x648F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x648F04u;
        // 0x648f08: 0x3c020002  lui         $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x648f04) {
            ctx->pc = 0x649048u;
            goto label_649048;
        }
    }
    ctx->pc = 0x648F0Cu;
    // 0x648f0c: 0x27a90020  addiu       $t1, $sp, 0x20
    ctx->pc = 0x648f0cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x648f10: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x648f10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
    // 0x648f14: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x648f14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x648f18: 0xad220020  sw          $v0, 0x20($t1)
    ctx->pc = 0x648f18u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 32), GPR_U32(ctx, 2));
    // 0x648f1c: 0x27a30048  addiu       $v1, $sp, 0x48
    ctx->pc = 0x648f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x648f20: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x648f20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x648f24: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x648f24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x648f28: 0xad230008  sw          $v1, 0x8($t1)
    ctx->pc = 0x648f28u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 3));
    // 0x648f2c: 0x27a70098  addiu       $a3, $sp, 0x98
    ctx->pc = 0x648f2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x648f30: 0xad240010  sw          $a0, 0x10($t1)
    ctx->pc = 0x648f30u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 16), GPR_U32(ctx, 4));
    // 0x648f34: 0x27a800c0  addiu       $t0, $sp, 0xC0
    ctx->pc = 0x648f34u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x648f38: 0xad260018  sw          $a2, 0x18($t1)
    ctx->pc = 0x648f38u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 24), GPR_U32(ctx, 6));
    // 0x648f3c: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x648f3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x648f40: 0xac620020  sw          $v0, 0x20($v1)
    ctx->pc = 0x648f40u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 2));
    // 0x648f44: 0x34a50003  ori         $a1, $a1, 0x3
    ctx->pc = 0x648f44u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)3);
    // 0x648f48: 0xafa40048  sw          $a0, 0x48($sp)
    ctx->pc = 0x648f48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 4));
    // 0x648f4c: 0x11583c  dsll32      $t3, $s1, 0
    ctx->pc = 0x648f4cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 17) << (32 + 0));
    // 0x648f50: 0xac640010  sw          $a0, 0x10($v1)
    ctx->pc = 0x648f50u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 4));
    // 0x648f54: 0x3c024449  lui         $v0, 0x4449
    ctx->pc = 0x648f54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17481 << 16));
    // 0x648f58: 0x34424754  ori         $v0, $v0, 0x4754
    ctx->pc = 0x648f58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18260);
    // 0x648f5c: 0xac680018  sw          $t0, 0x18($v1)
    ctx->pc = 0x648f5cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 8));
    // 0x648f60: 0x240d0006  addiu       $t5, $zero, 0x6
    ctx->pc = 0x648f60u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x648f64: 0xac670008  sw          $a3, 0x8($v1)
    ctx->pc = 0x648f64u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 7));
    // 0x648f68: 0x1621025  or          $v0, $t3, $v0
    ctx->pc = 0x648f68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 11) | GPR_U64(ctx, 2));
    // 0x648f6c: 0xacc50020  sw          $a1, 0x20($a2)
    ctx->pc = 0x648f6cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 5));
    // 0x648f70: 0x240e0003  addiu       $t6, $zero, 0x3
    ctx->pc = 0x648f70u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x648f74: 0xffa20078  sd          $v0, 0x78($sp)
    ctx->pc = 0x648f74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 2));
    // 0x648f78: 0x3c03534f  lui         $v1, 0x534F
    ctx->pc = 0x648f78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21327 << 16));
    // 0x648f7c: 0x34635050  ori         $v1, $v1, 0x5050
    ctx->pc = 0x648f7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)20560);
    // 0x648f80: 0xafad0070  sw          $t5, 0x70($sp)
    ctx->pc = 0x648f80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 13));
    // 0x648f84: 0x1631825  or          $v1, $t3, $v1
    ctx->pc = 0x648f84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 11) | GPR_U64(ctx, 3));
    // 0x648f88: 0xacce0010  sw          $t6, 0x10($a2)
    ctx->pc = 0x648f88u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 14));
    // 0x648f8c: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x648f8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x648f90: 0xafb50088  sw          $s5, 0x88($sp)
    ctx->pc = 0x648f90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 21));
    // 0x648f94: 0x34840004  ori         $a0, $a0, 0x4
    ctx->pc = 0x648f94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)4);
    // 0x648f98: 0xace50020  sw          $a1, 0x20($a3)
    ctx->pc = 0x648f98u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 32), GPR_U32(ctx, 5));
    // 0x648f9c: 0x3c027065  lui         $v0, 0x7065
    ctx->pc = 0x648f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28773 << 16));
    // 0x648fa0: 0x34426464  ori         $v0, $v0, 0x6464
    ctx->pc = 0x648fa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25700);
    // 0x648fa4: 0xffa300a0  sd          $v1, 0xA0($sp)
    ctx->pc = 0x648fa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 3));
    // 0x648fa8: 0x1625825  or          $t3, $t3, $v0
    ctx->pc = 0x648fa8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 2));
    // 0x648fac: 0xafad0098  sw          $t5, 0x98($sp)
    ctx->pc = 0x648facu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 13));
    // 0x648fb0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x648fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x648fb4: 0xacee0010  sw          $t6, 0x10($a3)
    ctx->pc = 0x648fb4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 14));
    // 0x648fb8: 0x240a0002  addiu       $t2, $zero, 0x2
    ctx->pc = 0x648fb8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x648fbc: 0xafb200b0  sw          $s2, 0xB0($sp)
    ctx->pc = 0x648fbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 18));
    // 0x648fc0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x648fc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x648fc4: 0x8fa50130  lw          $a1, 0x130($sp)
    ctx->pc = 0x648fc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x648fc8: 0x27af000c  addiu       $t7, $sp, 0xC
    ctx->pc = 0x648fc8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x648fcc: 0xad040020  sw          $a0, 0x20($t0)
    ctx->pc = 0x648fccu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 32), GPR_U32(ctx, 4));
    // 0x648fd0: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x648fd0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x648fd4: 0xafad00c0  sw          $t5, 0xC0($sp)
    ctx->pc = 0x648fd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 13));
    // 0x648fd8: 0x3c030004  lui         $v1, 0x4
    ctx->pc = 0x648fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
    // 0x648fdc: 0xffab00c8  sd          $t3, 0xC8($sp)
    ctx->pc = 0x648fdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 200), GPR_U64(ctx, 11));
    // 0x648fe0: 0x27ac0100  addiu       $t4, $sp, 0x100
    ctx->pc = 0x648fe0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x648fe4: 0xad0e0010  sw          $t6, 0x10($t0)
    ctx->pc = 0x648fe4u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 14));
    // 0x648fe8: 0x3463000e  ori         $v1, $v1, 0xE
    ctx->pc = 0x648fe8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)14);
    // 0x648fec: 0xafa500d8  sw          $a1, 0xD8($sp)
    ctx->pc = 0x648fecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 5));
    // 0x648ff0: 0x180402d  daddu       $t0, $t4, $zero
    ctx->pc = 0x648ff0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x648ff4: 0xafa90008  sw          $t1, 0x8($sp)
    ctx->pc = 0x648ff4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 9));
    // 0x648ff8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x648ff8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x648ffc: 0xafaa0004  sw          $t2, 0x4($sp)
    ctx->pc = 0x648ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 10));
    // 0x649000: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x649000u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x649004: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x649004u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x649008: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x649008u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64900c: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x64900cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x649010: 0x27a700f0  addiu       $a3, $sp, 0xF0
    ctx->pc = 0x649010u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x649014: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x649014u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x649018: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x649018u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64901c: 0xadea0004  sw          $t2, 0x4($t7)
    ctx->pc = 0x64901cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 10));
    // 0x649020: 0xffab00f0  sd          $t3, 0xF0($sp)
    ctx->pc = 0x649020u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 11));
    // 0x649024: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x649024u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x649028: 0xffb000f8  sd          $s0, 0xF8($sp)
    ctx->pc = 0x649028u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 248), GPR_U64(ctx, 16));
    // 0x64902c: 0xad830020  sw          $v1, 0x20($t4)
    ctx->pc = 0x64902cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 32), GPR_U32(ctx, 3));
    // 0x649030: 0xafad0100  sw          $t5, 0x100($sp)
    ctx->pc = 0x649030u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 13));
    // 0x649034: 0xffab0108  sd          $t3, 0x108($sp)
    ctx->pc = 0x649034u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 264), GPR_U64(ctx, 11));
    // 0x649038: 0xad8e0010  sw          $t6, 0x10($t4)
    ctx->pc = 0x649038u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 16), GPR_U32(ctx, 14));
    // 0x64903c: 0xc1fea7e  jal         func_7FA9F8
    ctx->pc = 0x64903Cu;
    SET_GPR_U32(ctx, 31, 0x649044u);
    ctx->pc = 0x649040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64903Cu;
    // 0x649040: 0xafb30118  sw          $s3, 0x118($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA9F8u, 0x64903Cu, 0x649044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x649044u;
label_649044:
    // 0x649044: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x649044u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_649048:
    // 0x649048: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x649048u;
    {
        const bool branch_taken_0x649048 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x64904Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x649048u;
        // 0x64904c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x649048) {
            ctx->pc = 0x64906Cu;
            goto label_64906c;
        }
    }
    ctx->pc = 0x649050u;
    // 0x649050: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x649050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x649054: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x649054u;
    {
        const bool branch_taken_0x649054 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x649058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x649054u;
        // 0x649058: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x649054) {
            ctx->pc = 0x64906Cu;
            goto label_64906c;
        }
    }
    ctx->pc = 0x64905Cu;
    // 0x64905c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x64905Cu;
    {
        const bool branch_taken_0x64905c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x649060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64905Cu;
        // 0x649060: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64905c) {
            ctx->pc = 0x64906Cu;
            goto label_64906c;
        }
    }
    ctx->pc = 0x649064u;
    // 0x649064: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x649064u;
    {
        const bool branch_taken_0x649064 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x649064) {
            ctx->pc = 0x649068u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x649064u;
            // 0x649068: 0x4180b  movn        $v1, $zero, $a0 (Delay Slot)
            if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x649074u;
            goto label_649074;
        }
    }
    ctx->pc = 0x64906Cu;
label_64906c:
    // 0x64906c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x64906cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x649070: 0x4180b  movn        $v1, $zero, $a0
    ctx->pc = 0x649070u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_649074:
    // 0x649074: 0x1460001a  bnez        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x649074u;
    {
        const bool branch_taken_0x649074 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x649078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x649074u;
        // 0x649078: 0x7bb001a0  lq          $s0, 0x1A0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x649074) {
            ctx->pc = 0x6490E0u;
            goto label_6490e0;
        }
    }
    ctx->pc = 0x64907Cu;
    // 0x64907c: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x64907cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x649080: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x649080u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x649084: 0x24a563d8  addiu       $a1, $a1, 0x63D8
    ctx->pc = 0x649084u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25560));
    // 0x649088: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x649088u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64908c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x64908cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x649090: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x649090u;
    SET_GPR_U32(ctx, 31, 0x649098u);
    ctx->pc = 0x649094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x649090u;
    // 0x649094: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x649090u, 0x649098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x649098u;
label_649098:
    // 0x649098: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x649098u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64909c: 0x14600010  bnez        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x64909Cu;
    {
        const bool branch_taken_0x64909c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6490A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64909Cu;
        // 0x6490a0: 0x7bb001a0  lq          $s0, 0x1A0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64909c) {
            ctx->pc = 0x6490E0u;
            goto label_6490e0;
        }
    }
    ctx->pc = 0x6490A4u;
    // 0x6490a4: 0x3c025448  lui         $v0, 0x5448
    ctx->pc = 0x6490a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21576 << 16));
    // 0x6490a8: 0x34424344  ori         $v0, $v0, 0x4344
    ctx->pc = 0x6490a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17220);
    // 0x6490ac: 0x1622000d  bne         $s1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6490ACu;
    {
        const bool branch_taken_0x6490ac = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x6490B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6490ACu;
        // 0x6490b0: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6490ac) {
            ctx->pc = 0x6490E4u;
            goto label_6490e4;
        }
    }
    ctx->pc = 0x6490B4u;
    // 0x6490b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6490b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6490b8: 0x1642000a  bne         $s2, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6490B8u;
    {
        const bool branch_taken_0x6490b8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x6490BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6490B8u;
        // 0x6490bc: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6490b8) {
            ctx->pc = 0x6490E4u;
            goto label_6490e4;
        }
    }
    ctx->pc = 0x6490C0u;
    // 0x6490c0: 0x8fa20130  lw          $v0, 0x130($sp)
    ctx->pc = 0x6490c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x6490c4: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x6490c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6490c8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6490C8u;
    {
        const bool branch_taken_0x6490c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6490CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6490C8u;
        // 0x6490cc: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6490c8) {
            ctx->pc = 0x6490E0u;
            goto label_6490e0;
        }
    }
    ctx->pc = 0x6490D0u;
    // 0x6490d0: 0xc06793a  jal         func_19E4E8
    ctx->pc = 0x6490D0u;
    SET_GPR_U32(ctx, 31, 0x6490D8u);
    ctx->pc = 0x6490D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6490D0u;
    // 0x6490d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E4E8u, 0x6490D0u, 0x6490D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6490D8u;
label_6490d8:
    // 0x6490d8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6490d8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6490dc: 0x7bb001a0  lq          $s0, 0x1A0($sp)
    ctx->pc = 0x6490dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
label_6490e0:
    // 0x6490e0: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x6490e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_6490e4:
    // 0x6490e4: 0x7bb10190  lq          $s1, 0x190($sp)
    ctx->pc = 0x6490e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x6490e8: 0x7bb20180  lq          $s2, 0x180($sp)
    ctx->pc = 0x6490e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x6490ec: 0x7bb30170  lq          $s3, 0x170($sp)
    ctx->pc = 0x6490ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x6490f0: 0x7bb40160  lq          $s4, 0x160($sp)
    ctx->pc = 0x6490f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x6490f4: 0x7bb50150  lq          $s5, 0x150($sp)
    ctx->pc = 0x6490f4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x6490f8: 0xdfbf0140  ld          $ra, 0x140($sp)
    ctx->pc = 0x6490f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x6490fc: 0x3e00008  jr          $ra
    ctx->pc = 0x6490FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x649100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6490FCu;
        // 0x649100: 0x27bd01b0  addiu       $sp, $sp, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6490FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x649104u;
    // 0x649104: 0x0  nop
    ctx->pc = 0x649104u;
    // NOP
}
