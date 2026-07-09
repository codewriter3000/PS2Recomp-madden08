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

// Function: sub_00293F08
// Address: 0x293f08 - 0x294330
void sub_00293F08_0x293f08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00293F08_0x293f08");
#endif

    switch (ctx->pc) {
        case 0x294104u: goto label_294104;
        case 0x294114u: goto label_294114;
        case 0x294124u: goto label_294124;
        case 0x294138u: goto label_294138;
        case 0x294148u: goto label_294148;
        case 0x294158u: goto label_294158;
        case 0x294168u: goto label_294168;
        case 0x294180u: goto label_294180;
        case 0x294190u: goto label_294190;
        case 0x2941acu: goto label_2941ac;
        case 0x2941bcu: goto label_2941bc;
        case 0x2941d0u: goto label_2941d0;
        case 0x294200u: goto label_294200;
        case 0x294210u: goto label_294210;
        case 0x294230u: goto label_294230;
        case 0x294240u: goto label_294240;
        case 0x294254u: goto label_294254;
        case 0x294270u: goto label_294270;
        case 0x294280u: goto label_294280;
        case 0x29429cu: goto label_29429c;
        case 0x2942b8u: goto label_2942b8;
        case 0x2942c8u: goto label_2942c8;
        case 0x2942dcu: goto label_2942dc;
        case 0x294314u: goto label_294314;
        default: break;
    }

    ctx->pc = 0x293f08u;

    // 0x293f08: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x293f08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x293f0c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x293f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x293f10: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x293f10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x293f14: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x293f14u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x293f18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x293f18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x293f1c: 0x3442000f  ori         $v0, $v0, 0xF
    ctx->pc = 0x293f1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)15);
    // 0x293f20: 0x108200a4  beq         $a0, $v0, . + 4 + (0xA4 << 2)
    ctx->pc = 0x293F20u;
    {
        const bool branch_taken_0x293f20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x293F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293F20u;
        // 0x293f24: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x293f20) {
            ctx->pc = 0x2941B4u;
            goto label_2941b4;
        }
    }
    ctx->pc = 0x293F28u;
    // 0x293f28: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x293f28u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x293f2c: 0x14400039  bnez        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x293F2Cu;
    {
        const bool branch_taken_0x293f2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x293f2c) {
            ctx->pc = 0x294014u;
            goto label_294014;
        }
    }
    ctx->pc = 0x293F34u;
    // 0x293f34: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x293f34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x293f38: 0x34420005  ori         $v0, $v0, 0x5
    ctx->pc = 0x293f38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5);
    // 0x293f3c: 0x108200d5  beq         $a0, $v0, . + 4 + (0xD5 << 2)
    ctx->pc = 0x293F3Cu;
    {
        const bool branch_taken_0x293f3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x293F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293F3Cu;
        // 0x293f40: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x293f3c) {
            ctx->pc = 0x294294u;
            goto label_294294;
        }
    }
    ctx->pc = 0x293F44u;
    // 0x293f44: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x293F44u;
    {
        const bool branch_taken_0x293f44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x293f44) {
            ctx->pc = 0x293FACu;
            goto label_293fac;
        }
    }
    ctx->pc = 0x293F4Cu;
    // 0x293f4c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x293f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x293f50: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x293f50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x293f54: 0x1082006d  beq         $a0, $v0, . + 4 + (0x6D << 2)
    ctx->pc = 0x293F54u;
    {
        const bool branch_taken_0x293f54 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x293F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293F54u;
        // 0x293f58: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x293f54) {
            ctx->pc = 0x29410Cu;
            goto label_29410c;
        }
    }
    ctx->pc = 0x293F5Cu;
    // 0x293f5c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x293F5Cu;
    {
        const bool branch_taken_0x293f5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x293F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293F5Cu;
        // 0x293f60: 0x240200e7  addiu       $v0, $zero, 0xE7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 231));
        ctx->in_delay_slot = false;
        if (branch_taken_0x293f5c) {
            ctx->pc = 0x293F84u;
            goto label_293f84;
        }
    }
    ctx->pc = 0x293F64u;
    // 0x293f64: 0x108200d6  beq         $a0, $v0, . + 4 + (0xD6 << 2)
    ctx->pc = 0x293F64u;
    {
        const bool branch_taken_0x293f64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x293f64) {
            ctx->pc = 0x2942C0u;
            goto label_2942c0;
        }
    }
    ctx->pc = 0x293F6Cu;
    // 0x293f6c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x293f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x293f70: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x293f70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x293f74: 0x10820061  beq         $a0, $v0, . + 4 + (0x61 << 2)
    ctx->pc = 0x293F74u;
    {
        const bool branch_taken_0x293f74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x293F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293F74u;
        // 0x293f78: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x293f74) {
            ctx->pc = 0x2940FCu;
            goto label_2940fc;
        }
    }
    ctx->pc = 0x293F7Cu;
    // 0x293f7c: 0x100000e8  b           . + 4 + (0xE8 << 2)
    ctx->pc = 0x293F7Cu;
    {
        const bool branch_taken_0x293f7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x293F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293F7Cu;
        // 0x293f80: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x293f7c) {
            ctx->pc = 0x294320u;
            goto label_294320;
        }
    }
    ctx->pc = 0x293F84u;
label_293f84:
    // 0x293f84: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x293f84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x293f88: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x293f88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x293f8c: 0x10820063  beq         $a0, $v0, . + 4 + (0x63 << 2)
    ctx->pc = 0x293F8Cu;
    {
        const bool branch_taken_0x293f8c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x293f8c) {
            ctx->pc = 0x29411Cu;
            goto label_29411c;
        }
    }
    ctx->pc = 0x293F94u;
    // 0x293f94: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x293f94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x293f98: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x293f98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x293f9c: 0x108200c1  beq         $a0, $v0, . + 4 + (0xC1 << 2)
    ctx->pc = 0x293F9Cu;
    {
        const bool branch_taken_0x293f9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x293FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293F9Cu;
        // 0x293fa0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x293f9c) {
            ctx->pc = 0x2942A4u;
            goto label_2942a4;
        }
    }
    ctx->pc = 0x293FA4u;
    // 0x293fa4: 0x100000de  b           . + 4 + (0xDE << 2)
    ctx->pc = 0x293FA4u;
    {
        const bool branch_taken_0x293fa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x293FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293FA4u;
        // 0x293fa8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x293fa4) {
            ctx->pc = 0x294320u;
            goto label_294320;
        }
    }
    ctx->pc = 0x293FACu;
label_293fac:
    // 0x293fac: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x293facu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x293fb0: 0x3442000a  ori         $v0, $v0, 0xA
    ctx->pc = 0x293fb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)10);
    // 0x293fb4: 0x1082006e  beq         $a0, $v0, . + 4 + (0x6E << 2)
    ctx->pc = 0x293FB4u;
    {
        const bool branch_taken_0x293fb4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x293FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293FB4u;
        // 0x293fb8: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x293fb4) {
            ctx->pc = 0x294170u;
            goto label_294170;
        }
    }
    ctx->pc = 0x293FBCu;
    // 0x293fbc: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x293FBCu;
    {
        const bool branch_taken_0x293fbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x293fbc) {
            ctx->pc = 0x293FECu;
            goto label_293fec;
        }
    }
    ctx->pc = 0x293FC4u;
    // 0x293fc4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x293fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x293fc8: 0x34420006  ori         $v0, $v0, 0x6
    ctx->pc = 0x293fc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6);
    // 0x293fcc: 0x50820057  beql        $a0, $v0, . + 4 + (0x57 << 2)
    ctx->pc = 0x293FCCu;
    {
        const bool branch_taken_0x293fcc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x293fcc) {
            ctx->pc = 0x293FD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x293FCCu;
            // 0x293fd0: 0x8d420004  lw          $v0, 0x4($t2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29412Cu;
            goto label_29412c;
        }
    }
    ctx->pc = 0x293FD4u;
    // 0x293fd4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x293fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x293fd8: 0x34420007  ori         $v0, $v0, 0x7
    ctx->pc = 0x293fd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)7);
    // 0x293fdc: 0x10820060  beq         $a0, $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x293FDCu;
    {
        const bool branch_taken_0x293fdc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x293FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293FDCu;
        // 0x293fe0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x293fdc) {
            ctx->pc = 0x294160u;
            goto label_294160;
        }
    }
    ctx->pc = 0x293FE4u;
    // 0x293fe4: 0x100000ce  b           . + 4 + (0xCE << 2)
    ctx->pc = 0x293FE4u;
    {
        const bool branch_taken_0x293fe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x293FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293FE4u;
        // 0x293fe8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x293fe4) {
            ctx->pc = 0x294320u;
            goto label_294320;
        }
    }
    ctx->pc = 0x293FECu;
label_293fec:
    // 0x293fec: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x293fecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x293ff0: 0x3442000b  ori         $v0, $v0, 0xB
    ctx->pc = 0x293ff0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)11);
    // 0x293ff4: 0x10820064  beq         $a0, $v0, . + 4 + (0x64 << 2)
    ctx->pc = 0x293FF4u;
    {
        const bool branch_taken_0x293ff4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x293ff4) {
            ctx->pc = 0x294188u;
            goto label_294188;
        }
    }
    ctx->pc = 0x293FFCu;
    // 0x293ffc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x293ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x294000: 0x3442000e  ori         $v0, $v0, 0xE
    ctx->pc = 0x294000u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14);
    // 0x294004: 0x10820064  beq         $a0, $v0, . + 4 + (0x64 << 2)
    ctx->pc = 0x294004u;
    {
        const bool branch_taken_0x294004 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x294008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294004u;
        // 0x294008: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x294004) {
            ctx->pc = 0x294198u;
            goto label_294198;
        }
    }
    ctx->pc = 0x29400Cu;
    // 0x29400c: 0x100000c4  b           . + 4 + (0xC4 << 2)
    ctx->pc = 0x29400Cu;
    {
        const bool branch_taken_0x29400c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x294010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29400Cu;
        // 0x294010: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29400c) {
            ctx->pc = 0x294320u;
            goto label_294320;
        }
    }
    ctx->pc = 0x294014u;
label_294014:
    // 0x294014: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x294014u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x294018: 0x34420017  ori         $v0, $v0, 0x17
    ctx->pc = 0x294018u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)23);
    // 0x29401c: 0x10820096  beq         $a0, $v0, . + 4 + (0x96 << 2)
    ctx->pc = 0x29401Cu;
    {
        const bool branch_taken_0x29401c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x294020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29401Cu;
        // 0x294020: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x29401c) {
            ctx->pc = 0x294278u;
            goto label_294278;
        }
    }
    ctx->pc = 0x294024u;
    // 0x294024: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x294024u;
    {
        const bool branch_taken_0x294024 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x294024) {
            ctx->pc = 0x294094u;
            goto label_294094;
        }
    }
    ctx->pc = 0x29402Cu;
    // 0x29402c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x29402cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x294030: 0x34420014  ori         $v0, $v0, 0x14
    ctx->pc = 0x294030u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20);
    // 0x294034: 0x10820074  beq         $a0, $v0, . + 4 + (0x74 << 2)
    ctx->pc = 0x294034u;
    {
        const bool branch_taken_0x294034 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x294038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294034u;
        // 0x294038: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x294034) {
            ctx->pc = 0x294208u;
            goto label_294208;
        }
    }
    ctx->pc = 0x29403Cu;
    // 0x29403c: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x29403Cu;
    {
        const bool branch_taken_0x29403c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x29403c) {
            ctx->pc = 0x29406Cu;
            goto label_29406c;
        }
    }
    ctx->pc = 0x294044u;
    // 0x294044: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x294044u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x294048: 0x34420012  ori         $v0, $v0, 0x12
    ctx->pc = 0x294048u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18);
    // 0x29404c: 0x5082005d  beql        $a0, $v0, . + 4 + (0x5D << 2)
    ctx->pc = 0x29404Cu;
    {
        const bool branch_taken_0x29404c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x29404c) {
            ctx->pc = 0x294050u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29404Cu;
            // 0x294050: 0x8d420004  lw          $v0, 0x4($t2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2941C4u;
            goto label_2941c4;
        }
    }
    ctx->pc = 0x294054u;
    // 0x294054: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x294054u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x294058: 0x34420013  ori         $v0, $v0, 0x13
    ctx->pc = 0x294058u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19);
    // 0x29405c: 0x1082005e  beq         $a0, $v0, . + 4 + (0x5E << 2)
    ctx->pc = 0x29405Cu;
    {
        const bool branch_taken_0x29405c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x294060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29405Cu;
        // 0x294060: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29405c) {
            ctx->pc = 0x2941D8u;
            goto label_2941d8;
        }
    }
    ctx->pc = 0x294064u;
    // 0x294064: 0x100000ae  b           . + 4 + (0xAE << 2)
    ctx->pc = 0x294064u;
    {
        const bool branch_taken_0x294064 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x294068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294064u;
        // 0x294068: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x294064) {
            ctx->pc = 0x294320u;
            goto label_294320;
        }
    }
    ctx->pc = 0x29406Cu;
label_29406c:
    // 0x29406c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x29406cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x294070: 0x34420015  ori         $v0, $v0, 0x15
    ctx->pc = 0x294070u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21);
    // 0x294074: 0x50820068  beql        $a0, $v0, . + 4 + (0x68 << 2)
    ctx->pc = 0x294074u;
    {
        const bool branch_taken_0x294074 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x294074) {
            ctx->pc = 0x294078u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x294074u;
            // 0x294078: 0x8d42000c  lw          $v0, 0xC($t2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x294218u;
            goto label_294218;
        }
    }
    ctx->pc = 0x29407Cu;
    // 0x29407c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x29407cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x294080: 0x34420016  ori         $v0, $v0, 0x16
    ctx->pc = 0x294080u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22);
    // 0x294084: 0x10820075  beq         $a0, $v0, . + 4 + (0x75 << 2)
    ctx->pc = 0x294084u;
    {
        const bool branch_taken_0x294084 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x294088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294084u;
        // 0x294088: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x294084) {
            ctx->pc = 0x29425Cu;
            goto label_29425c;
        }
    }
    ctx->pc = 0x29408Cu;
    // 0x29408c: 0x100000a4  b           . + 4 + (0xA4 << 2)
    ctx->pc = 0x29408Cu;
    {
        const bool branch_taken_0x29408c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x294090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29408Cu;
        // 0x294090: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29408c) {
            ctx->pc = 0x294320u;
            goto label_294320;
        }
    }
    ctx->pc = 0x294094u;
label_294094:
    // 0x294094: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x294094u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x294098: 0x3442001a  ori         $v0, $v0, 0x1A
    ctx->pc = 0x294098u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26);
    // 0x29409c: 0x10820028  beq         $a0, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x29409Cu;
    {
        const bool branch_taken_0x29409c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2940A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29409Cu;
        // 0x2940a0: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x29409c) {
            ctx->pc = 0x294140u;
            goto label_294140;
        }
    }
    ctx->pc = 0x2940A4u;
    // 0x2940a4: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2940A4u;
    {
        const bool branch_taken_0x2940a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2940a4) {
            ctx->pc = 0x2940D4u;
            goto label_2940d4;
        }
    }
    ctx->pc = 0x2940ACu;
    // 0x2940ac: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2940acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2940b0: 0x34420018  ori         $v0, $v0, 0x18
    ctx->pc = 0x2940b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24);
    // 0x2940b4: 0x50820060  beql        $a0, $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x2940B4u;
    {
        const bool branch_taken_0x2940b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2940b4) {
            ctx->pc = 0x2940B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2940B4u;
            // 0x2940b8: 0x8d450004  lw          $a1, 0x4($t2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x294238u;
            goto label_294238;
        }
    }
    ctx->pc = 0x2940BCu;
    // 0x2940bc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2940bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2940c0: 0x34420019  ori         $v0, $v0, 0x19
    ctx->pc = 0x2940c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25);
    // 0x2940c4: 0x10820060  beq         $a0, $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x2940C4u;
    {
        const bool branch_taken_0x2940c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2940C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2940C4u;
        // 0x2940c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2940c4) {
            ctx->pc = 0x294248u;
            goto label_294248;
        }
    }
    ctx->pc = 0x2940CCu;
    // 0x2940cc: 0x10000094  b           . + 4 + (0x94 << 2)
    ctx->pc = 0x2940CCu;
    {
        const bool branch_taken_0x2940cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2940D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2940CCu;
        // 0x2940d0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2940cc) {
            ctx->pc = 0x294320u;
            goto label_294320;
        }
    }
    ctx->pc = 0x2940D4u;
label_2940d4:
    // 0x2940d4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2940d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2940d8: 0x3442001b  ori         $v0, $v0, 0x1B
    ctx->pc = 0x2940d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27);
    // 0x2940dc: 0x1082001c  beq         $a0, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x2940DCu;
    {
        const bool branch_taken_0x2940dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2940dc) {
            ctx->pc = 0x294150u;
            goto label_294150;
        }
    }
    ctx->pc = 0x2940E4u;
    // 0x2940e4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2940e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2940e8: 0x3442001c  ori         $v0, $v0, 0x1C
    ctx->pc = 0x2940e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28);
    // 0x2940ec: 0x10820066  beq         $a0, $v0, . + 4 + (0x66 << 2)
    ctx->pc = 0x2940ECu;
    {
        const bool branch_taken_0x2940ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2940F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2940ECu;
        // 0x2940f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2940ec) {
            ctx->pc = 0x294288u;
            goto label_294288;
        }
    }
    ctx->pc = 0x2940F4u;
    // 0x2940f4: 0x1000008a  b           . + 4 + (0x8A << 2)
    ctx->pc = 0x2940F4u;
    {
        const bool branch_taken_0x2940f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2940F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2940F4u;
        // 0x2940f8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2940f4) {
            ctx->pc = 0x294320u;
            goto label_294320;
        }
    }
    ctx->pc = 0x2940FCu;
label_2940fc:
    // 0x2940fc: 0xc0a4cd0  jal         func_293340
    ctx->pc = 0x2940FCu;
    SET_GPR_U32(ctx, 31, 0x294104u);
    ctx->pc = 0x293340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x293340u, 0x2940FCu, 0x294104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x294104u;
label_294104:
    // 0x294104: 0x10000085  b           . + 4 + (0x85 << 2)
    ctx->pc = 0x294104u;
    {
        const bool branch_taken_0x294104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x294108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294104u;
        // 0x294108: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x294104) {
            ctx->pc = 0x29431Cu;
            goto label_29431c;
        }
    }
    ctx->pc = 0x29410Cu;
label_29410c:
    // 0x29410c: 0xc0a4cea  jal         func_2933A8
    ctx->pc = 0x29410Cu;
    SET_GPR_U32(ctx, 31, 0x294114u);
    ctx->pc = 0x2933A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2933A8u, 0x29410Cu, 0x294114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x294114u;
label_294114:
    // 0x294114: 0x10000081  b           . + 4 + (0x81 << 2)
    ctx->pc = 0x294114u;
    {
        const bool branch_taken_0x294114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x294118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294114u;
        // 0x294118: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x294114) {
            ctx->pc = 0x29431Cu;
            goto label_29431c;
        }
    }
    ctx->pc = 0x29411Cu;
label_29411c:
    // 0x29411c: 0xc0a4cf8  jal         func_2933E0
    ctx->pc = 0x29411Cu;
    SET_GPR_U32(ctx, 31, 0x294124u);
    ctx->pc = 0x2933E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2933E0u, 0x29411Cu, 0x294124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x294124u;
label_294124:
    // 0x294124: 0x1000007c  b           . + 4 + (0x7C << 2)
    ctx->pc = 0x294124u;
    {
        const bool branch_taken_0x294124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x294128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294124u;
        // 0x294128: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x294124) {
            ctx->pc = 0x294318u;
            goto label_294318;
        }
    }
    ctx->pc = 0x29412Cu;
label_29412c:
    // 0x29412c: 0x8d440000  lw          $a0, 0x0($t2)
    ctx->pc = 0x29412cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x294130: 0xc0a4d28  jal         func_2934A0
    ctx->pc = 0x294130u;
    SET_GPR_U32(ctx, 31, 0x294138u);
    ctx->pc = 0x294134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x294130u;
    // 0x294134: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2934A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2934A0u, 0x294130u, 0x294138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x294138u;
label_294138:
    // 0x294138: 0x10000077  b           . + 4 + (0x77 << 2)
    ctx->pc = 0x294138u;
    {
        const bool branch_taken_0x294138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29413Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294138u;
        // 0x29413c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x294138) {
            ctx->pc = 0x294318u;
            goto label_294318;
        }
    }
    ctx->pc = 0x294140u;
label_294140:
    // 0x294140: 0xc0a4dc8  jal         func_293720
    ctx->pc = 0x294140u;
    SET_GPR_U32(ctx, 31, 0x294148u);
    ctx->pc = 0x294144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x294140u;
    // 0x294144: 0x8d440000  lw          $a0, 0x0($t2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x293720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x293720u, 0x294140u, 0x294148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x294148u;
label_294148:
    // 0x294148: 0x10000073  b           . + 4 + (0x73 << 2)
    ctx->pc = 0x294148u;
    {
        const bool branch_taken_0x294148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29414Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294148u;
        // 0x29414c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x294148) {
            ctx->pc = 0x294318u;
            goto label_294318;
        }
    }
    ctx->pc = 0x294150u;
label_294150:
    // 0x294150: 0xc0a4e08  jal         func_293820
    ctx->pc = 0x294150u;
    SET_GPR_U32(ctx, 31, 0x294158u);
    ctx->pc = 0x294154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x294150u;
    // 0x294154: 0x8d440000  lw          $a0, 0x0($t2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x293820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x293820u, 0x294150u, 0x294158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x294158u;
label_294158:
    // 0x294158: 0x1000006f  b           . + 4 + (0x6F << 2)
    ctx->pc = 0x294158u;
    {
        const bool branch_taken_0x294158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29415Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294158u;
        // 0x29415c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x294158) {
            ctx->pc = 0x294318u;
            goto label_294318;
        }
    }
    ctx->pc = 0x294160u;
label_294160:
    // 0x294160: 0xc0a4e28  jal         func_2938A0
    ctx->pc = 0x294160u;
    SET_GPR_U32(ctx, 31, 0x294168u);
    ctx->pc = 0x2938A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2938A0u, 0x294160u, 0x294168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x294168u;
label_294168:
    // 0x294168: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x294168u;
    {
        const bool branch_taken_0x294168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29416Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294168u;
        // 0x29416c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x294168) {
            ctx->pc = 0x294318u;
            goto label_294318;
        }
    }
    ctx->pc = 0x294170u;
label_294170:
    // 0x294170: 0x8d420004  lw          $v0, 0x4($t2)
    ctx->pc = 0x294170u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x294174: 0x8d440000  lw          $a0, 0x0($t2)
    ctx->pc = 0x294174u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x294178: 0xc0a4e2a  jal         func_2938A8
    ctx->pc = 0x294178u;
    SET_GPR_U32(ctx, 31, 0x294180u);
    ctx->pc = 0x29417Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x294178u;
    // 0x29417c: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2938A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2938A8u, 0x294178u, 0x294180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x294180u;
label_294180:
    // 0x294180: 0x10000066  b           . + 4 + (0x66 << 2)
    ctx->pc = 0x294180u;
    {
        const bool branch_taken_0x294180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x294184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294180u;
        // 0x294184: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x294180) {
            ctx->pc = 0x29431Cu;
            goto label_29431c;
        }
    }
    ctx->pc = 0x294188u;
label_294188:
    // 0x294188: 0xc0a4e38  jal         func_2938E0
    ctx->pc = 0x294188u;
    SET_GPR_U32(ctx, 31, 0x294190u);
    ctx->pc = 0x29418Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x294188u;
    // 0x29418c: 0x8d440000  lw          $a0, 0x0($t2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2938E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2938E0u, 0x294188u, 0x294190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x294190u;
label_294190:
    // 0x294190: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x294190u;
    {
        const bool branch_taken_0x294190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x294194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294190u;
        // 0x294194: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x294190) {
            ctx->pc = 0x294318u;
            goto label_294318;
        }
    }
    ctx->pc = 0x294198u;
label_294198:
    // 0x294198: 0x8d420008  lw          $v0, 0x8($t2)
    ctx->pc = 0x294198u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x29419c: 0x8d450004  lw          $a1, 0x4($t2)
    ctx->pc = 0x29419cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x2941a0: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x2941a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2941a4: 0xc0a4e54  jal         func_293950
    ctx->pc = 0x2941A4u;
    SET_GPR_U32(ctx, 31, 0x2941ACu);
    ctx->pc = 0x2941A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2941A4u;
    // 0x2941a8: 0x8d440000  lw          $a0, 0x0($t2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x293950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x293950u, 0x2941A4u, 0x2941ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2941ACu;
label_2941ac:
    // 0x2941ac: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x2941ACu;
    {
        const bool branch_taken_0x2941ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2941B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2941ACu;
        // 0x2941b0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2941ac) {
            ctx->pc = 0x29431Cu;
            goto label_29431c;
        }
    }
    ctx->pc = 0x2941B4u;
label_2941b4:
    // 0x2941b4: 0xc0a4e6a  jal         func_2939A8
    ctx->pc = 0x2941B4u;
    SET_GPR_U32(ctx, 31, 0x2941BCu);
    ctx->pc = 0x2939A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2939A8u, 0x2941B4u, 0x2941BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2941BCu;
label_2941bc:
    // 0x2941bc: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x2941BCu;
    {
        const bool branch_taken_0x2941bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2941C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2941BCu;
        // 0x2941c0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2941bc) {
            ctx->pc = 0x294318u;
            goto label_294318;
        }
    }
    ctx->pc = 0x2941C4u;
label_2941c4:
    // 0x2941c4: 0x8d440000  lw          $a0, 0x0($t2)
    ctx->pc = 0x2941c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x2941c8: 0xc0a4e6c  jal         func_2939B0
    ctx->pc = 0x2941C8u;
    SET_GPR_U32(ctx, 31, 0x2941D0u);
    ctx->pc = 0x2941CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2941C8u;
    // 0x2941cc: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2939B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2939B0u, 0x2941C8u, 0x2941D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2941D0u;
label_2941d0:
    // 0x2941d0: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x2941D0u;
    {
        const bool branch_taken_0x2941d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2941D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2941D0u;
        // 0x2941d4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2941d0) {
            ctx->pc = 0x29431Cu;
            goto label_29431c;
        }
    }
    ctx->pc = 0x2941D8u;
label_2941d8:
    // 0x2941d8: 0x8d48000c  lw          $t0, 0xC($t2)
    ctx->pc = 0x2941d8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 12)));
    // 0x2941dc: 0x8d420004  lw          $v0, 0x4($t2)
    ctx->pc = 0x2941dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x2941e0: 0x8d430008  lw          $v1, 0x8($t2)
    ctx->pc = 0x2941e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x2941e4: 0x8d490010  lw          $t1, 0x10($t2)
    ctx->pc = 0x2941e4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 16)));
    // 0x2941e8: 0x8d070008  lw          $a3, 0x8($t0)
    ctx->pc = 0x2941e8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x2941ec: 0x8d440000  lw          $a0, 0x0($t2)
    ctx->pc = 0x2941ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x2941f0: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x2941f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2941f4: 0x8c660008  lw          $a2, 0x8($v1)
    ctx->pc = 0x2941f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2941f8: 0xc0a4ed0  jal         func_293B40
    ctx->pc = 0x2941F8u;
    SET_GPR_U32(ctx, 31, 0x294200u);
    ctx->pc = 0x2941FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2941F8u;
    // 0x2941fc: 0x8d280008  lw          $t0, 0x8($t1) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x293B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x293B40u, 0x2941F8u, 0x294200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x294200u;
label_294200:
    // 0x294200: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x294200u;
    {
        const bool branch_taken_0x294200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x294204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294200u;
        // 0x294204: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x294200) {
            ctx->pc = 0x29431Cu;
            goto label_29431c;
        }
    }
    ctx->pc = 0x294208u;
label_294208:
    // 0x294208: 0xc0a4f22  jal         func_293C88
    ctx->pc = 0x294208u;
    SET_GPR_U32(ctx, 31, 0x294210u);
    ctx->pc = 0x29420Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x294208u;
    // 0x29420c: 0x8d440000  lw          $a0, 0x0($t2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x293C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x293C88u, 0x294208u, 0x294210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x294210u;
label_294210:
    // 0x294210: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x294210u;
    {
        const bool branch_taken_0x294210 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x294214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294210u;
        // 0x294214: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x294210) {
            ctx->pc = 0x294318u;
            goto label_294318;
        }
    }
    ctx->pc = 0x294218u;
label_294218:
    // 0x294218: 0x8d460008  lw          $a2, 0x8($t2)
    ctx->pc = 0x294218u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x29421c: 0x8c480004  lw          $t0, 0x4($v0)
    ctx->pc = 0x29421cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x294220: 0x8d440000  lw          $a0, 0x0($t2)
    ctx->pc = 0x294220u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x294224: 0x8d450004  lw          $a1, 0x4($t2)
    ctx->pc = 0x294224u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x294228: 0xc0a4f4c  jal         func_293D30
    ctx->pc = 0x294228u;
    SET_GPR_U32(ctx, 31, 0x294230u);
    ctx->pc = 0x29422Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x294228u;
    // 0x29422c: 0x8c470008  lw          $a3, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x293D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x293D30u, 0x294228u, 0x294230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x294230u;
label_294230:
    // 0x294230: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x294230u;
    {
        const bool branch_taken_0x294230 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x294234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294230u;
        // 0x294234: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x294230) {
            ctx->pc = 0x29431Cu;
            goto label_29431c;
        }
    }
    ctx->pc = 0x294238u;
label_294238:
    // 0x294238: 0xc0a4e40  jal         func_293900
    ctx->pc = 0x294238u;
    SET_GPR_U32(ctx, 31, 0x294240u);
    ctx->pc = 0x29423Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x294238u;
    // 0x29423c: 0x8d440000  lw          $a0, 0x0($t2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x293900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x293900u, 0x294238u, 0x294240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x294240u;
label_294240:
    // 0x294240: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x294240u;
    {
        const bool branch_taken_0x294240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x294244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294240u;
        // 0x294244: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x294240) {
            ctx->pc = 0x29431Cu;
            goto label_29431c;
        }
    }
    ctx->pc = 0x294248u;
label_294248:
    // 0x294248: 0x8d450004  lw          $a1, 0x4($t2)
    ctx->pc = 0x294248u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x29424c: 0xc0a4e48  jal         func_293920
    ctx->pc = 0x29424Cu;
    SET_GPR_U32(ctx, 31, 0x294254u);
    ctx->pc = 0x294250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29424Cu;
    // 0x294250: 0x8d440000  lw          $a0, 0x0($t2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x293920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x293920u, 0x29424Cu, 0x294254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x294254u;
label_294254:
    // 0x294254: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x294254u;
    {
        const bool branch_taken_0x294254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x294258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294254u;
        // 0x294258: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x294254) {
            ctx->pc = 0x29431Cu;
            goto label_29431c;
        }
    }
    ctx->pc = 0x29425Cu;
label_29425c:
    // 0x29425c: 0x9147000c  lbu         $a3, 0xC($t2)
    ctx->pc = 0x29425cu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 12)));
    // 0x294260: 0x8d440000  lw          $a0, 0x0($t2)
    ctx->pc = 0x294260u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x294264: 0x8d450004  lw          $a1, 0x4($t2)
    ctx->pc = 0x294264u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x294268: 0xc0a4f8c  jal         func_293E30
    ctx->pc = 0x294268u;
    SET_GPR_U32(ctx, 31, 0x294270u);
    ctx->pc = 0x29426Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x294268u;
    // 0x29426c: 0x8d460008  lw          $a2, 0x8($t2) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x293E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x293E30u, 0x294268u, 0x294270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x294270u;
label_294270:
    // 0x294270: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x294270u;
    {
        const bool branch_taken_0x294270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x294274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294270u;
        // 0x294274: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x294270) {
            ctx->pc = 0x294318u;
            goto label_294318;
        }
    }
    ctx->pc = 0x294278u;
label_294278:
    // 0x294278: 0xc0a4fbc  jal         func_293EF0
    ctx->pc = 0x294278u;
    SET_GPR_U32(ctx, 31, 0x294280u);
    ctx->pc = 0x293EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x293EF0u, 0x294278u, 0x294280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x294280u;
label_294280:
    // 0x294280: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x294280u;
    {
        const bool branch_taken_0x294280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x294284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294280u;
        // 0x294284: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x294280) {
            ctx->pc = 0x294318u;
            goto label_294318;
        }
    }
    ctx->pc = 0x294288u;
label_294288:
    // 0x294288: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x294288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29428c: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x29428Cu;
    {
        const bool branch_taken_0x29428c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x294290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29428Cu;
        // 0x294290: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29428c) {
            ctx->pc = 0x29431Cu;
            goto label_29431c;
        }
    }
    ctx->pc = 0x294294u;
label_294294:
    // 0x294294: 0xc0a4f36  jal         func_293CD8
    ctx->pc = 0x294294u;
    SET_GPR_U32(ctx, 31, 0x29429Cu);
    ctx->pc = 0x294298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x294294u;
    // 0x294298: 0x8d440000  lw          $a0, 0x0($t2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x293CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x293CD8u, 0x294294u, 0x29429Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29429Cu;
label_29429c:
    // 0x29429c: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x29429Cu;
    {
        const bool branch_taken_0x29429c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2942A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29429Cu;
        // 0x2942a0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29429c) {
            ctx->pc = 0x294318u;
            goto label_294318;
        }
    }
    ctx->pc = 0x2942A4u;
label_2942a4:
    // 0x2942a4: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x2942a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x2942a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2942a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2942ac: 0x24845d40  addiu       $a0, $a0, 0x5D40
    ctx->pc = 0x2942acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23872));
    // 0x2942b0: 0xc0988da  jal         func_262368
    ctx->pc = 0x2942B0u;
    SET_GPR_U32(ctx, 31, 0x2942B8u);
    ctx->pc = 0x2942B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2942B0u;
    // 0x2942b4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262368u, 0x2942B0u, 0x2942B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2942B8u;
label_2942b8:
    // 0x2942b8: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x2942B8u;
    {
        const bool branch_taken_0x2942b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2942BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2942B8u;
        // 0x2942bc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2942b8) {
            ctx->pc = 0x29431Cu;
            goto label_29431c;
        }
    }
    ctx->pc = 0x2942C0u;
label_2942c0:
    // 0x2942c0: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x2942C0u;
    SET_GPR_U32(ctx, 31, 0x2942C8u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x2942C0u, 0x2942C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2942C8u;
label_2942c8:
    // 0x2942c8: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x2942c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2942cc: 0x50430012  beql        $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x2942CCu;
    {
        const bool branch_taken_0x2942cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2942cc) {
            ctx->pc = 0x2942D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2942CCu;
            // 0x2942d0: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x294318u;
            goto label_294318;
        }
    }
    ctx->pc = 0x2942D4u;
    // 0x2942d4: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x2942D4u;
    SET_GPR_U32(ctx, 31, 0x2942DCu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x2942D4u, 0x2942DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2942DCu;
label_2942dc:
    // 0x2942dc: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x2942dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2942e0: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2942E0u;
    {
        const bool branch_taken_0x2942e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2942E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2942E0u;
        // 0x2942e4: 0x9784f998  lhu         $a0, -0x668($gp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965656)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2942e0) {
            ctx->pc = 0x2942F0u;
            goto label_2942f0;
        }
    }
    ctx->pc = 0x2942E8u;
    // 0x2942e8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2942E8u;
    {
        const bool branch_taken_0x2942e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2942ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2942E8u;
        // 0x2942ec: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2942e8) {
            ctx->pc = 0x294318u;
            goto label_294318;
        }
    }
    ctx->pc = 0x2942F0u;
label_2942f0:
    // 0x2942f0: 0x9783f994  lhu         $v1, -0x66C($gp)
    ctx->pc = 0x2942f0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965652)));
    // 0x2942f4: 0x9782f99c  lhu         $v0, -0x664($gp)
    ctx->pc = 0x2942f4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965660)));
    // 0x2942f8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2942f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2942fc: 0x9784f9a4  lhu         $a0, -0x65C($gp)
    ctx->pc = 0x2942fcu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965668)));
    // 0x294300: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x294300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x294304: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x294304u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x294308: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x294308u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x29430c: 0xc1b8a9e  jal         func_6E2A78
    ctx->pc = 0x29430Cu;
    SET_GPR_U32(ctx, 31, 0x294314u);
    ctx->pc = 0x294310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29430Cu;
    // 0x294310: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2A78u, 0x29430Cu, 0x294314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x294314u;
label_294314:
    // 0x294314: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x294314u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_294318:
    // 0x294318: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x294318u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_29431c:
    // 0x29431c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x29431cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_294320:
    // 0x294320: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x294320u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x294324: 0x3e00008  jr          $ra
    ctx->pc = 0x294324u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x294328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294324u;
        // 0x294328: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x294324u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29432Cu;
    // 0x29432c: 0x0  nop
    ctx->pc = 0x29432cu;
    // NOP
}
