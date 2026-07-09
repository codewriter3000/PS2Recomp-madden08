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

// Function: sub_00277EA8
// Address: 0x277ea8 - 0x2780c0
void sub_00277EA8_0x277ea8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00277EA8_0x277ea8");
#endif

    switch (ctx->pc) {
        case 0x277ea8u: goto label_277ea8;
        case 0x277eacu: goto label_277eac;
        case 0x277eb0u: goto label_277eb0;
        case 0x277eb4u: goto label_277eb4;
        case 0x277eb8u: goto label_277eb8;
        case 0x277ebcu: goto label_277ebc;
        case 0x277ec0u: goto label_277ec0;
        case 0x277ec4u: goto label_277ec4;
        case 0x277ec8u: goto label_277ec8;
        case 0x277eccu: goto label_277ecc;
        case 0x277ed0u: goto label_277ed0;
        case 0x277ed4u: goto label_277ed4;
        case 0x277ed8u: goto label_277ed8;
        case 0x277edcu: goto label_277edc;
        case 0x277ee0u: goto label_277ee0;
        case 0x277ee4u: goto label_277ee4;
        case 0x277ee8u: goto label_277ee8;
        case 0x277eecu: goto label_277eec;
        case 0x277ef0u: goto label_277ef0;
        case 0x277ef4u: goto label_277ef4;
        case 0x277ef8u: goto label_277ef8;
        case 0x277efcu: goto label_277efc;
        case 0x277f00u: goto label_277f00;
        case 0x277f04u: goto label_277f04;
        case 0x277f08u: goto label_277f08;
        case 0x277f0cu: goto label_277f0c;
        case 0x277f10u: goto label_277f10;
        case 0x277f14u: goto label_277f14;
        case 0x277f18u: goto label_277f18;
        case 0x277f1cu: goto label_277f1c;
        case 0x277f20u: goto label_277f20;
        case 0x277f24u: goto label_277f24;
        case 0x277f28u: goto label_277f28;
        case 0x277f2cu: goto label_277f2c;
        case 0x277f30u: goto label_277f30;
        case 0x277f34u: goto label_277f34;
        case 0x277f38u: goto label_277f38;
        case 0x277f3cu: goto label_277f3c;
        case 0x277f40u: goto label_277f40;
        case 0x277f44u: goto label_277f44;
        case 0x277f48u: goto label_277f48;
        case 0x277f4cu: goto label_277f4c;
        case 0x277f50u: goto label_277f50;
        case 0x277f54u: goto label_277f54;
        case 0x277f58u: goto label_277f58;
        case 0x277f5cu: goto label_277f5c;
        case 0x277f60u: goto label_277f60;
        case 0x277f64u: goto label_277f64;
        case 0x277f68u: goto label_277f68;
        case 0x277f6cu: goto label_277f6c;
        case 0x277f70u: goto label_277f70;
        case 0x277f74u: goto label_277f74;
        case 0x277f78u: goto label_277f78;
        case 0x277f7cu: goto label_277f7c;
        case 0x277f80u: goto label_277f80;
        case 0x277f84u: goto label_277f84;
        case 0x277f88u: goto label_277f88;
        case 0x277f8cu: goto label_277f8c;
        case 0x277f90u: goto label_277f90;
        case 0x277f94u: goto label_277f94;
        case 0x277f98u: goto label_277f98;
        case 0x277f9cu: goto label_277f9c;
        case 0x277fa0u: goto label_277fa0;
        case 0x277fa4u: goto label_277fa4;
        case 0x277fa8u: goto label_277fa8;
        case 0x277facu: goto label_277fac;
        case 0x277fb0u: goto label_277fb0;
        case 0x277fb4u: goto label_277fb4;
        case 0x277fb8u: goto label_277fb8;
        case 0x277fbcu: goto label_277fbc;
        case 0x277fc0u: goto label_277fc0;
        case 0x277fc4u: goto label_277fc4;
        case 0x277fc8u: goto label_277fc8;
        case 0x277fccu: goto label_277fcc;
        case 0x277fd0u: goto label_277fd0;
        case 0x277fd4u: goto label_277fd4;
        case 0x277fd8u: goto label_277fd8;
        case 0x277fdcu: goto label_277fdc;
        case 0x277fe0u: goto label_277fe0;
        case 0x277fe4u: goto label_277fe4;
        case 0x277fe8u: goto label_277fe8;
        case 0x277fecu: goto label_277fec;
        case 0x277ff0u: goto label_277ff0;
        case 0x277ff4u: goto label_277ff4;
        case 0x277ff8u: goto label_277ff8;
        case 0x277ffcu: goto label_277ffc;
        case 0x278000u: goto label_278000;
        case 0x278004u: goto label_278004;
        case 0x278008u: goto label_278008;
        case 0x27800cu: goto label_27800c;
        case 0x278010u: goto label_278010;
        case 0x278014u: goto label_278014;
        case 0x278018u: goto label_278018;
        case 0x27801cu: goto label_27801c;
        case 0x278020u: goto label_278020;
        case 0x278024u: goto label_278024;
        case 0x278028u: goto label_278028;
        case 0x27802cu: goto label_27802c;
        case 0x278030u: goto label_278030;
        case 0x278034u: goto label_278034;
        case 0x278038u: goto label_278038;
        case 0x27803cu: goto label_27803c;
        case 0x278040u: goto label_278040;
        case 0x278044u: goto label_278044;
        case 0x278048u: goto label_278048;
        case 0x27804cu: goto label_27804c;
        case 0x278050u: goto label_278050;
        case 0x278054u: goto label_278054;
        case 0x278058u: goto label_278058;
        case 0x27805cu: goto label_27805c;
        case 0x278060u: goto label_278060;
        case 0x278064u: goto label_278064;
        case 0x278068u: goto label_278068;
        case 0x27806cu: goto label_27806c;
        case 0x278070u: goto label_278070;
        case 0x278074u: goto label_278074;
        case 0x278078u: goto label_278078;
        case 0x27807cu: goto label_27807c;
        case 0x278080u: goto label_278080;
        case 0x278084u: goto label_278084;
        case 0x278088u: goto label_278088;
        case 0x27808cu: goto label_27808c;
        case 0x278090u: goto label_278090;
        case 0x278094u: goto label_278094;
        case 0x278098u: goto label_278098;
        case 0x27809cu: goto label_27809c;
        case 0x2780a0u: goto label_2780a0;
        case 0x2780a4u: goto label_2780a4;
        case 0x2780a8u: goto label_2780a8;
        case 0x2780acu: goto label_2780ac;
        case 0x2780b0u: goto label_2780b0;
        case 0x2780b4u: goto label_2780b4;
        case 0x2780b8u: goto label_2780b8;
        case 0x2780bcu: goto label_2780bc;
        default: break;
    }

    ctx->pc = 0x277ea8u;

label_277ea8:
    // 0x277ea8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x277ea8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_277eac:
    // 0x277eac: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x277eacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_277eb0:
    // 0x277eb0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x277eb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_277eb4:
    // 0x277eb4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x277eb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_277eb8:
    // 0x277eb8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x277eb8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_277ebc:
    // 0x277ebc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x277ebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_277ec0:
    // 0x277ec0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x277ec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_277ec4:
    // 0x277ec4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x277ec4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_277ec8:
    // 0x277ec8: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x277ec8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_277ecc:
    // 0x277ecc: 0x10e20016  beq         $a3, $v0, . + 4 + (0x16 << 2)
label_277ed0:
    if (ctx->pc == 0x277ED0u) {
        ctx->pc = 0x277ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277ECCu;
        // 0x277ed0: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277ED4u;
        goto label_277ed4;
    }
    ctx->pc = 0x277ECCu;
    {
        const bool branch_taken_0x277ecc = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x277ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277ECCu;
        // 0x277ed0: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277ecc) {
            ctx->pc = 0x277F28u;
            goto label_277f28;
        }
    }
    ctx->pc = 0x277ED4u;
label_277ed4:
    // 0x277ed4: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x277ed4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
label_277ed8:
    // 0x277ed8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x277ed8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_277edc:
    // 0x277edc: 0x24a5e518  addiu       $a1, $a1, -0x1AE8
    ctx->pc = 0x277edcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960408));
label_277ee0:
    // 0x277ee0: 0xc1ff91c  jal         func_7FE470
label_277ee4:
    if (ctx->pc == 0x277EE4u) {
        ctx->pc = 0x277EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277EE0u;
        // 0x277ee4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277EE8u;
        goto label_277ee8;
    }
    ctx->pc = 0x277EE0u;
    SET_GPR_U32(ctx, 31, 0x277EE8u);
    ctx->pc = 0x277EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x277EE0u;
    // 0x277ee4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x277EE0u, 0x277EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x277EE8u;
label_277ee8:
    // 0x277ee8: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
label_277eec:
    if (ctx->pc == 0x277EECu) {
        ctx->pc = 0x277EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277EE8u;
        // 0x277eec: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277EF0u;
        goto label_277ef0;
    }
    ctx->pc = 0x277EE8u;
    {
        const bool branch_taken_0x277ee8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x277EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277EE8u;
        // 0x277eec: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277ee8) {
            ctx->pc = 0x277F2Cu;
            goto label_277f2c;
        }
    }
    ctx->pc = 0x277EF0u;
label_277ef0:
    // 0x277ef0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x277ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_277ef4:
    // 0x277ef4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x277ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_277ef8:
    // 0x277ef8: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
label_277efc:
    if (ctx->pc == 0x277EFCu) {
        ctx->pc = 0x277EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277EF8u;
        // 0x277efc: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277F00u;
        goto label_277f00;
    }
    ctx->pc = 0x277EF8u;
    {
        const bool branch_taken_0x277ef8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x277EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277EF8u;
        // 0x277efc: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277ef8) {
            ctx->pc = 0x277F38u;
            goto label_277f38;
        }
    }
    ctx->pc = 0x277F00u;
label_277f00:
    // 0x277f00: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_277f04:
    if (ctx->pc == 0x277F04u) {
        ctx->pc = 0x277F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277F00u;
        // 0x277f04: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277F08u;
        goto label_277f08;
    }
    ctx->pc = 0x277F00u;
    {
        const bool branch_taken_0x277f00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x277F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277F00u;
        // 0x277f04: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277f00) {
            ctx->pc = 0x277F18u;
            goto label_277f18;
        }
    }
    ctx->pc = 0x277F08u;
label_277f08:
    // 0x277f08: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
label_277f0c:
    if (ctx->pc == 0x277F0Cu) {
        ctx->pc = 0x277F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277F08u;
        // 0x277f0c: 0x2462fff6  addiu       $v0, $v1, -0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967286));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277F10u;
        goto label_277f10;
    }
    ctx->pc = 0x277F08u;
    {
        const bool branch_taken_0x277f08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x277F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277F08u;
        // 0x277f0c: 0x2462fff6  addiu       $v0, $v1, -0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967286));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277f08) {
            ctx->pc = 0x277F20u;
            goto label_277f20;
        }
    }
    ctx->pc = 0x277F10u;
label_277f10:
    // 0x277f10: 0x10000009  b           . + 4 + (0x9 << 2)
label_277f14:
    if (ctx->pc == 0x277F14u) {
        ctx->pc = 0x277F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277F10u;
        // 0x277f14: 0x2c500009  sltiu       $s0, $v0, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x277F18u;
        goto label_277f18;
    }
    ctx->pc = 0x277F10u;
    {
        const bool branch_taken_0x277f10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x277F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277F10u;
        // 0x277f14: 0x2c500009  sltiu       $s0, $v0, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x277f10) {
            ctx->pc = 0x277F38u;
            goto label_277f38;
        }
    }
    ctx->pc = 0x277F18u;
label_277f18:
    // 0x277f18: 0x10000007  b           . + 4 + (0x7 << 2)
label_277f1c:
    if (ctx->pc == 0x277F1Cu) {
        ctx->pc = 0x277F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277F18u;
        // 0x277f1c: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277F20u;
        goto label_277f20;
    }
    ctx->pc = 0x277F18u;
    {
        const bool branch_taken_0x277f18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x277F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277F18u;
        // 0x277f1c: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277f18) {
            ctx->pc = 0x277F38u;
            goto label_277f38;
        }
    }
    ctx->pc = 0x277F20u;
label_277f20:
    // 0x277f20: 0x10000005  b           . + 4 + (0x5 << 2)
label_277f24:
    if (ctx->pc == 0x277F24u) {
        ctx->pc = 0x277F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277F20u;
        // 0x277f24: 0x24100005  addiu       $s0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277F28u;
        goto label_277f28;
    }
    ctx->pc = 0x277F20u;
    {
        const bool branch_taken_0x277f20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x277F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277F20u;
        // 0x277f24: 0x24100005  addiu       $s0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277f20) {
            ctx->pc = 0x277F38u;
            goto label_277f38;
        }
    }
    ctx->pc = 0x277F28u;
label_277f28:
    // 0x277f28: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x277f28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_277f2c:
    // 0x277f2c: 0xc1d07e8  jal         func_741FA0
label_277f30:
    if (ctx->pc == 0x277F30u) {
        ctx->pc = 0x277F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277F2Cu;
        // 0x277f30: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277F34u;
        goto label_277f34;
    }
    ctx->pc = 0x277F2Cu;
    SET_GPR_U32(ctx, 31, 0x277F34u);
    ctx->pc = 0x277F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x277F2Cu;
    // 0x277f30: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x277F2Cu, 0x277F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x277F34u;
label_277f34:
    // 0x277f34: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x277f34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_277f38:
    // 0x277f38: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x277f38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
label_277f3c:
    // 0x277f3c: 0x2e120006  sltiu       $s2, $s0, 0x6
    ctx->pc = 0x277f3cu;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_277f40:
    // 0x277f40: 0x12400026  beqz        $s2, . + 4 + (0x26 << 2)
label_277f44:
    if (ctx->pc == 0x277F44u) {
        ctx->pc = 0x277F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277F40u;
        // 0x277f44: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277F48u;
        goto label_277f48;
    }
    ctx->pc = 0x277F40u;
    {
        const bool branch_taken_0x277f40 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x277F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277F40u;
        // 0x277f44: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277f40) {
            ctx->pc = 0x277FDCu;
            goto label_277fdc;
        }
    }
    ctx->pc = 0x277F48u;
label_277f48:
    // 0x277f48: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x277f48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
label_277f4c:
    // 0x277f4c: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x277f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_277f50:
    // 0x277f50: 0x2442ff40  addiu       $v0, $v0, -0xC0
    ctx->pc = 0x277f50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967104));
label_277f54:
    // 0x277f54: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x277f54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_277f58:
    // 0x277f58: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x277f58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_277f5c:
    // 0x277f5c: 0x800008  jr          $a0
label_277f60:
    if (ctx->pc == 0x277F60u) {
        ctx->pc = 0x277F64u;
        goto label_277f64;
    }
    ctx->pc = 0x277F5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x277F64u: goto label_277f64;
            case 0x277F74u: goto label_277f74;
            case 0x277F84u: goto label_277f84;
            case 0x277F94u: goto label_277f94;
            case 0x277FA4u: goto label_277fa4;
            case 0x277FC4u: goto label_277fc4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x277F5Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x277F64u;
label_277f64:
    // 0x277f64: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x277f64u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
label_277f68:
    // 0x277f68: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x277f68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_277f6c:
    // 0x277f6c: 0x10000010  b           . + 4 + (0x10 << 2)
label_277f70:
    if (ctx->pc == 0x277F70u) {
        ctx->pc = 0x277F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277F6Cu;
        // 0x277f70: 0x24841990  addiu       $a0, $a0, 0x1990 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6544));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277F74u;
        goto label_277f74;
    }
    ctx->pc = 0x277F6Cu;
    {
        const bool branch_taken_0x277f6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x277F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277F6Cu;
        // 0x277f70: 0x24841990  addiu       $a0, $a0, 0x1990 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6544));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277f6c) {
            ctx->pc = 0x277FB0u;
            goto label_277fb0;
        }
    }
    ctx->pc = 0x277F74u;
label_277f74:
    // 0x277f74: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x277f74u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_277f78:
    // 0x277f78: 0x2484ca78  addiu       $a0, $a0, -0x3588
    ctx->pc = 0x277f78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953592));
label_277f7c:
    // 0x277f7c: 0x1000000c  b           . + 4 + (0xC << 2)
label_277f80:
    if (ctx->pc == 0x277F80u) {
        ctx->pc = 0x277F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277F7Cu;
        // 0x277f80: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277F84u;
        goto label_277f84;
    }
    ctx->pc = 0x277F7Cu;
    {
        const bool branch_taken_0x277f7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x277F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277F7Cu;
        // 0x277f80: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277f7c) {
            ctx->pc = 0x277FB0u;
            goto label_277fb0;
        }
    }
    ctx->pc = 0x277F84u;
label_277f84:
    // 0x277f84: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x277f84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_277f88:
    // 0x277f88: 0x2484ca80  addiu       $a0, $a0, -0x3580
    ctx->pc = 0x277f88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953600));
label_277f8c:
    // 0x277f8c: 0x10000008  b           . + 4 + (0x8 << 2)
label_277f90:
    if (ctx->pc == 0x277F90u) {
        ctx->pc = 0x277F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277F8Cu;
        // 0x277f90: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277F94u;
        goto label_277f94;
    }
    ctx->pc = 0x277F8Cu;
    {
        const bool branch_taken_0x277f8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x277F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277F8Cu;
        // 0x277f90: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277f8c) {
            ctx->pc = 0x277FB0u;
            goto label_277fb0;
        }
    }
    ctx->pc = 0x277F94u;
label_277f94:
    // 0x277f94: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x277f94u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_277f98:
    // 0x277f98: 0x2484ca88  addiu       $a0, $a0, -0x3578
    ctx->pc = 0x277f98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953608));
label_277f9c:
    // 0x277f9c: 0x10000004  b           . + 4 + (0x4 << 2)
label_277fa0:
    if (ctx->pc == 0x277FA0u) {
        ctx->pc = 0x277FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277F9Cu;
        // 0x277fa0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277FA4u;
        goto label_277fa4;
    }
    ctx->pc = 0x277F9Cu;
    {
        const bool branch_taken_0x277f9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x277FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277F9Cu;
        // 0x277fa0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277f9c) {
            ctx->pc = 0x277FB0u;
            goto label_277fb0;
        }
    }
    ctx->pc = 0x277FA4u;
label_277fa4:
    // 0x277fa4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x277fa4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_277fa8:
    // 0x277fa8: 0x2484ca90  addiu       $a0, $a0, -0x3570
    ctx->pc = 0x277fa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953616));
label_277fac:
    // 0x277fac: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x277facu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_277fb0:
    // 0x277fb0: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x277fb0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
label_277fb4:
    // 0x277fb4: 0xc09e0d6  jal         func_278358
label_277fb8:
    if (ctx->pc == 0x277FB8u) {
        ctx->pc = 0x277FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277FB4u;
        // 0x277fb8: 0x37a70008  ori         $a3, $sp, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        ctx->pc = 0x277FBCu;
        goto label_277fbc;
    }
    ctx->pc = 0x277FB4u;
    SET_GPR_U32(ctx, 31, 0x277FBCu);
    ctx->pc = 0x277FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x277FB4u;
    // 0x277fb8: 0x37a70008  ori         $a3, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x278358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x278358u, 0x277FB4u, 0x277FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x277FBCu;
label_277fbc:
    // 0x277fbc: 0x10000008  b           . + 4 + (0x8 << 2)
label_277fc0:
    if (ctx->pc == 0x277FC0u) {
        ctx->pc = 0x277FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277FBCu;
        // 0x277fc0: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277FC4u;
        goto label_277fc4;
    }
    ctx->pc = 0x277FBCu;
    {
        const bool branch_taken_0x277fbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x277FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277FBCu;
        // 0x277fc0: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277fbc) {
            ctx->pc = 0x277FE0u;
            goto label_277fe0;
        }
    }
    ctx->pc = 0x277FC4u;
label_277fc4:
    // 0x277fc4: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x277fc4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
label_277fc8:
    // 0x277fc8: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x277fc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_277fcc:
    // 0x277fcc: 0x248419a0  addiu       $a0, $a0, 0x19A0
    ctx->pc = 0x277fccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6560));
label_277fd0:
    // 0x277fd0: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x277fd0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
label_277fd4:
    // 0x277fd4: 0xc09e0d6  jal         func_278358
label_277fd8:
    if (ctx->pc == 0x277FD8u) {
        ctx->pc = 0x277FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277FD4u;
        // 0x277fd8: 0x37a70008  ori         $a3, $sp, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        ctx->pc = 0x277FDCu;
        goto label_277fdc;
    }
    ctx->pc = 0x277FD4u;
    SET_GPR_U32(ctx, 31, 0x277FDCu);
    ctx->pc = 0x277FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x277FD4u;
    // 0x277fd8: 0x37a70008  ori         $a3, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x278358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x278358u, 0x277FD4u, 0x277FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x277FDCu;
label_277fdc:
    // 0x277fdc: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x277fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_277fe0:
    // 0x277fe0: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x277fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_277fe4:
    // 0x277fe4: 0x14620027  bne         $v1, $v0, . + 4 + (0x27 << 2)
label_277fe8:
    if (ctx->pc == 0x277FE8u) {
        ctx->pc = 0x277FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277FE4u;
        // 0x277fe8: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277FECu;
        goto label_277fec;
    }
    ctx->pc = 0x277FE4u;
    {
        const bool branch_taken_0x277fe4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x277FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277FE4u;
        // 0x277fe8: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277fe4) {
            ctx->pc = 0x278084u;
            goto label_278084;
        }
    }
    ctx->pc = 0x277FECu;
label_277fec:
    // 0x277fec: 0x1240001e  beqz        $s2, . + 4 + (0x1E << 2)
label_277ff0:
    if (ctx->pc == 0x277FF0u) {
        ctx->pc = 0x277FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277FECu;
        // 0x277ff0: 0x3c020016  lui         $v0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277FF4u;
        goto label_277ff4;
    }
    ctx->pc = 0x277FECu;
    {
        const bool branch_taken_0x277fec = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x277FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277FECu;
        // 0x277ff0: 0x3c020016  lui         $v0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277fec) {
            ctx->pc = 0x278068u;
            goto label_278068;
        }
    }
    ctx->pc = 0x277FF4u;
label_277ff4:
    // 0x277ff4: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x277ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_277ff8:
    // 0x277ff8: 0x2442ff60  addiu       $v0, $v0, -0xA0
    ctx->pc = 0x277ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967136));
label_277ffc:
    // 0x277ffc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x277ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_278000:
    // 0x278000: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x278000u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_278004:
    // 0x278004: 0x800008  jr          $a0
label_278008:
    if (ctx->pc == 0x278008u) {
        ctx->pc = 0x27800Cu;
        goto label_27800c;
    }
    ctx->pc = 0x278004u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x278004u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x27800Cu;
label_27800c:
    // 0x27800c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x27800cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_278010:
    // 0x278010: 0xc1d07e8  jal         func_741FA0
label_278014:
    if (ctx->pc == 0x278014u) {
        ctx->pc = 0x278014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278010u;
        // 0x278014: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x278018u;
        goto label_278018;
    }
    ctx->pc = 0x278010u;
    SET_GPR_U32(ctx, 31, 0x278018u);
    ctx->pc = 0x278014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278010u;
    // 0x278014: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x278010u, 0x278018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278018u;
label_278018:
    // 0x278018: 0x10000014  b           . + 4 + (0x14 << 2)
label_27801c:
    if (ctx->pc == 0x27801Cu) {
        ctx->pc = 0x27801Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278018u;
        // 0x27801c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x278020u;
        goto label_278020;
    }
    ctx->pc = 0x278018u;
    {
        const bool branch_taken_0x278018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27801Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278018u;
        // 0x27801c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278018) {
            ctx->pc = 0x27806Cu;
            goto label_27806c;
        }
    }
    ctx->pc = 0x278020u;
label_278020:
    // 0x278020: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x278020u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_278024:
    // 0x278024: 0xc1d07e8  jal         func_741FA0
label_278028:
    if (ctx->pc == 0x278028u) {
        ctx->pc = 0x278028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278024u;
        // 0x278028: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x27802Cu;
        goto label_27802c;
    }
    ctx->pc = 0x278024u;
    SET_GPR_U32(ctx, 31, 0x27802Cu);
    ctx->pc = 0x278028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278024u;
    // 0x278028: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x278024u, 0x27802Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27802Cu;
label_27802c:
    // 0x27802c: 0x2442000a  addiu       $v0, $v0, 0xA
    ctx->pc = 0x27802cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10));
label_278030:
    // 0x278030: 0x1000000e  b           . + 4 + (0xE << 2)
label_278034:
    if (ctx->pc == 0x278034u) {
        ctx->pc = 0x278034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278030u;
        // 0x278034: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x278038u;
        goto label_278038;
    }
    ctx->pc = 0x278030u;
    {
        const bool branch_taken_0x278030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x278034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278030u;
        // 0x278034: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278030) {
            ctx->pc = 0x27806Cu;
            goto label_27806c;
        }
    }
    ctx->pc = 0x278038u;
label_278038:
    // 0x278038: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x278038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_27803c:
    // 0x27803c: 0x1000000b  b           . + 4 + (0xB << 2)
label_278040:
    if (ctx->pc == 0x278040u) {
        ctx->pc = 0x278040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27803Cu;
        // 0x278040: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x278044u;
        goto label_278044;
    }
    ctx->pc = 0x27803Cu;
    {
        const bool branch_taken_0x27803c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x278040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27803Cu;
        // 0x278040: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27803c) {
            ctx->pc = 0x27806Cu;
            goto label_27806c;
        }
    }
    ctx->pc = 0x278044u;
label_278044:
    // 0x278044: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x278044u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_278048:
    // 0x278048: 0xc1d07e8  jal         func_741FA0
label_27804c:
    if (ctx->pc == 0x27804Cu) {
        ctx->pc = 0x27804Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278048u;
        // 0x27804c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x278050u;
        goto label_278050;
    }
    ctx->pc = 0x278048u;
    SET_GPR_U32(ctx, 31, 0x278050u);
    ctx->pc = 0x27804Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278048u;
    // 0x27804c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x278048u, 0x278050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278050u;
label_278050:
    // 0x278050: 0x24420015  addiu       $v0, $v0, 0x15
    ctx->pc = 0x278050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21));
label_278054:
    // 0x278054: 0x10000005  b           . + 4 + (0x5 << 2)
label_278058:
    if (ctx->pc == 0x278058u) {
        ctx->pc = 0x278058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278054u;
        // 0x278058: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x27805Cu;
        goto label_27805c;
    }
    ctx->pc = 0x278054u;
    {
        const bool branch_taken_0x278054 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x278058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278054u;
        // 0x278058: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278054) {
            ctx->pc = 0x27806Cu;
            goto label_27806c;
        }
    }
    ctx->pc = 0x27805Cu;
label_27805c:
    // 0x27805c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x27805cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_278060:
    // 0x278060: 0x10000002  b           . + 4 + (0x2 << 2)
label_278064:
    if (ctx->pc == 0x278064u) {
        ctx->pc = 0x278064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278060u;
        // 0x278064: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x278068u;
        goto label_278068;
    }
    ctx->pc = 0x278060u;
    {
        const bool branch_taken_0x278060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x278064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278060u;
        // 0x278064: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278060) {
            ctx->pc = 0x27806Cu;
            goto label_27806c;
        }
    }
    ctx->pc = 0x278068u;
label_278068:
    // 0x278068: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x278068u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_27806c:
    // 0x27806c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x27806cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_278070:
    // 0x278070: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x278070u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_278074:
    // 0x278074: 0xc09e0f2  jal         func_2783C8
label_278078:
    if (ctx->pc == 0x278078u) {
        ctx->pc = 0x278078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278074u;
        // 0x278078: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x27807Cu;
        goto label_27807c;
    }
    ctx->pc = 0x278074u;
    SET_GPR_U32(ctx, 31, 0x27807Cu);
    ctx->pc = 0x278078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278074u;
    // 0x278078: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2783C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2783C8u, 0x278074u, 0x27807Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27807Cu;
label_27807c:
    // 0x27807c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x27807cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_278080:
    // 0x278080: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x278080u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_278084:
    // 0x278084: 0x8fa60008  lw          $a2, 0x8($sp)
    ctx->pc = 0x278084u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_278088:
    // 0x278088: 0xc09dcdc  jal         func_277370
label_27808c:
    if (ctx->pc == 0x27808Cu) {
        ctx->pc = 0x27808Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278088u;
        // 0x27808c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x278090u;
        goto label_278090;
    }
    ctx->pc = 0x278088u;
    SET_GPR_U32(ctx, 31, 0x278090u);
    ctx->pc = 0x27808Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278088u;
    // 0x27808c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x277370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x277370u, 0x278088u, 0x278090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278090u;
label_278090:
    // 0x278090: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x278090u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_278094:
    // 0x278094: 0xc1c484a  jal         func_712128
label_278098:
    if (ctx->pc == 0x278098u) {
        ctx->pc = 0x278098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278094u;
        // 0x278098: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x27809Cu;
        goto label_27809c;
    }
    ctx->pc = 0x278094u;
    SET_GPR_U32(ctx, 31, 0x27809Cu);
    ctx->pc = 0x278098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278094u;
    // 0x278098: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x278094u, 0x27809Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27809Cu;
label_27809c:
    // 0x27809c: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x27809cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_2780a0:
    // 0x2780a0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2780a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2780a4:
    // 0x2780a4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2780a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2780a8:
    // 0x2780a8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2780a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2780ac:
    // 0x2780ac: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x2780acu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2780b0:
    // 0x2780b0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2780b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2780b4:
    // 0x2780b4: 0x3e00008  jr          $ra
label_2780b8:
    if (ctx->pc == 0x2780B8u) {
        ctx->pc = 0x2780B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2780B4u;
        // 0x2780b8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2780BCu;
        goto label_2780bc;
    }
    ctx->pc = 0x2780B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2780B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2780B4u;
        // 0x2780b8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2780B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2780BCu;
label_2780bc:
    // 0x2780bc: 0x0  nop
    ctx->pc = 0x2780bcu;
    // NOP
}
