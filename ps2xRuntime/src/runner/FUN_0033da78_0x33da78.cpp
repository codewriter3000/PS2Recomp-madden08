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

// Function: FUN_0033da78
// Address: 0x33da78 - 0x33dcc0
void FUN_0033da78_0x33da78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0033da78_0x33da78");
#endif

    switch (ctx->pc) {
        case 0x33da78u: goto label_33da78;
        case 0x33da7cu: goto label_33da7c;
        case 0x33da80u: goto label_33da80;
        case 0x33da84u: goto label_33da84;
        case 0x33da88u: goto label_33da88;
        case 0x33da8cu: goto label_33da8c;
        case 0x33da90u: goto label_33da90;
        case 0x33da94u: goto label_33da94;
        case 0x33da98u: goto label_33da98;
        case 0x33da9cu: goto label_33da9c;
        case 0x33daa0u: goto label_33daa0;
        case 0x33daa4u: goto label_33daa4;
        case 0x33daa8u: goto label_33daa8;
        case 0x33daacu: goto label_33daac;
        case 0x33dab0u: goto label_33dab0;
        case 0x33dab4u: goto label_33dab4;
        case 0x33dab8u: goto label_33dab8;
        case 0x33dabcu: goto label_33dabc;
        case 0x33dac0u: goto label_33dac0;
        case 0x33dac4u: goto label_33dac4;
        case 0x33dac8u: goto label_33dac8;
        case 0x33daccu: goto label_33dacc;
        case 0x33dad0u: goto label_33dad0;
        case 0x33dad4u: goto label_33dad4;
        case 0x33dad8u: goto label_33dad8;
        case 0x33dadcu: goto label_33dadc;
        case 0x33dae0u: goto label_33dae0;
        case 0x33dae4u: goto label_33dae4;
        case 0x33dae8u: goto label_33dae8;
        case 0x33daecu: goto label_33daec;
        case 0x33daf0u: goto label_33daf0;
        case 0x33daf4u: goto label_33daf4;
        case 0x33daf8u: goto label_33daf8;
        case 0x33dafcu: goto label_33dafc;
        case 0x33db00u: goto label_33db00;
        case 0x33db04u: goto label_33db04;
        case 0x33db08u: goto label_33db08;
        case 0x33db0cu: goto label_33db0c;
        case 0x33db10u: goto label_33db10;
        case 0x33db14u: goto label_33db14;
        case 0x33db18u: goto label_33db18;
        case 0x33db1cu: goto label_33db1c;
        case 0x33db20u: goto label_33db20;
        case 0x33db24u: goto label_33db24;
        case 0x33db28u: goto label_33db28;
        case 0x33db2cu: goto label_33db2c;
        case 0x33db30u: goto label_33db30;
        case 0x33db34u: goto label_33db34;
        case 0x33db38u: goto label_33db38;
        case 0x33db3cu: goto label_33db3c;
        case 0x33db40u: goto label_33db40;
        case 0x33db44u: goto label_33db44;
        case 0x33db48u: goto label_33db48;
        case 0x33db4cu: goto label_33db4c;
        case 0x33db50u: goto label_33db50;
        case 0x33db54u: goto label_33db54;
        case 0x33db58u: goto label_33db58;
        case 0x33db5cu: goto label_33db5c;
        case 0x33db60u: goto label_33db60;
        case 0x33db64u: goto label_33db64;
        case 0x33db68u: goto label_33db68;
        case 0x33db6cu: goto label_33db6c;
        case 0x33db70u: goto label_33db70;
        case 0x33db74u: goto label_33db74;
        case 0x33db78u: goto label_33db78;
        case 0x33db7cu: goto label_33db7c;
        case 0x33db80u: goto label_33db80;
        case 0x33db84u: goto label_33db84;
        case 0x33db88u: goto label_33db88;
        case 0x33db8cu: goto label_33db8c;
        case 0x33db90u: goto label_33db90;
        case 0x33db94u: goto label_33db94;
        case 0x33db98u: goto label_33db98;
        case 0x33db9cu: goto label_33db9c;
        case 0x33dba0u: goto label_33dba0;
        case 0x33dba4u: goto label_33dba4;
        case 0x33dba8u: goto label_33dba8;
        case 0x33dbacu: goto label_33dbac;
        case 0x33dbb0u: goto label_33dbb0;
        case 0x33dbb4u: goto label_33dbb4;
        case 0x33dbb8u: goto label_33dbb8;
        case 0x33dbbcu: goto label_33dbbc;
        case 0x33dbc0u: goto label_33dbc0;
        case 0x33dbc4u: goto label_33dbc4;
        case 0x33dbc8u: goto label_33dbc8;
        case 0x33dbccu: goto label_33dbcc;
        case 0x33dbd0u: goto label_33dbd0;
        case 0x33dbd4u: goto label_33dbd4;
        case 0x33dbd8u: goto label_33dbd8;
        case 0x33dbdcu: goto label_33dbdc;
        case 0x33dbe0u: goto label_33dbe0;
        case 0x33dbe4u: goto label_33dbe4;
        case 0x33dbe8u: goto label_33dbe8;
        case 0x33dbecu: goto label_33dbec;
        case 0x33dbf0u: goto label_33dbf0;
        case 0x33dbf4u: goto label_33dbf4;
        case 0x33dbf8u: goto label_33dbf8;
        case 0x33dbfcu: goto label_33dbfc;
        case 0x33dc00u: goto label_33dc00;
        case 0x33dc04u: goto label_33dc04;
        case 0x33dc08u: goto label_33dc08;
        case 0x33dc0cu: goto label_33dc0c;
        case 0x33dc10u: goto label_33dc10;
        case 0x33dc14u: goto label_33dc14;
        case 0x33dc18u: goto label_33dc18;
        case 0x33dc1cu: goto label_33dc1c;
        case 0x33dc20u: goto label_33dc20;
        case 0x33dc24u: goto label_33dc24;
        case 0x33dc28u: goto label_33dc28;
        case 0x33dc2cu: goto label_33dc2c;
        case 0x33dc30u: goto label_33dc30;
        case 0x33dc34u: goto label_33dc34;
        case 0x33dc38u: goto label_33dc38;
        case 0x33dc3cu: goto label_33dc3c;
        case 0x33dc40u: goto label_33dc40;
        case 0x33dc44u: goto label_33dc44;
        case 0x33dc48u: goto label_33dc48;
        case 0x33dc4cu: goto label_33dc4c;
        case 0x33dc50u: goto label_33dc50;
        case 0x33dc54u: goto label_33dc54;
        case 0x33dc58u: goto label_33dc58;
        case 0x33dc5cu: goto label_33dc5c;
        case 0x33dc60u: goto label_33dc60;
        case 0x33dc64u: goto label_33dc64;
        case 0x33dc68u: goto label_33dc68;
        case 0x33dc6cu: goto label_33dc6c;
        case 0x33dc70u: goto label_33dc70;
        case 0x33dc74u: goto label_33dc74;
        case 0x33dc78u: goto label_33dc78;
        case 0x33dc7cu: goto label_33dc7c;
        case 0x33dc80u: goto label_33dc80;
        case 0x33dc84u: goto label_33dc84;
        case 0x33dc88u: goto label_33dc88;
        case 0x33dc8cu: goto label_33dc8c;
        case 0x33dc90u: goto label_33dc90;
        case 0x33dc94u: goto label_33dc94;
        case 0x33dc98u: goto label_33dc98;
        case 0x33dc9cu: goto label_33dc9c;
        case 0x33dca0u: goto label_33dca0;
        case 0x33dca4u: goto label_33dca4;
        case 0x33dca8u: goto label_33dca8;
        case 0x33dcacu: goto label_33dcac;
        case 0x33dcb0u: goto label_33dcb0;
        case 0x33dcb4u: goto label_33dcb4;
        case 0x33dcb8u: goto label_33dcb8;
        case 0x33dcbcu: goto label_33dcbc;
        default: break;
    }

    ctx->pc = 0x33da78u;

label_33da78:
    // 0x33da78: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x33da78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_33da7c:
    // 0x33da7c: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x33da7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_33da80:
    // 0x33da80: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x33da80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_33da84:
    // 0x33da84: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x33da84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_33da88:
    // 0x33da88: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x33da88u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33da8c:
    // 0x33da8c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x33da8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_33da90:
    // 0x33da90: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x33da90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_33da94:
    // 0x33da94: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x33da94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_33da98:
    // 0x33da98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x33da98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_33da9c:
    // 0x33da9c: 0x8e84001c  lw          $a0, 0x1C($s4)
    ctx->pc = 0x33da9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
label_33daa0:
    // 0x33daa0: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x33daa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_33daa4:
    // 0x33daa4: 0x10650010  beq         $v1, $a1, . + 4 + (0x10 << 2)
label_33daa8:
    if (ctx->pc == 0x33DAA8u) {
        ctx->pc = 0x33DAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DAA4u;
        // 0x33daa8: 0x28620013  slti        $v0, $v1, 0x13 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)19) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x33DAACu;
        goto label_33daac;
    }
    ctx->pc = 0x33DAA4u;
    {
        const bool branch_taken_0x33daa4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x33DAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DAA4u;
        // 0x33daa8: 0x28620013  slti        $v0, $v1, 0x13 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)19) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x33daa4) {
            ctx->pc = 0x33DAE8u;
            goto label_33dae8;
        }
    }
    ctx->pc = 0x33DAACu;
label_33daac:
    // 0x33daac: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_33dab0:
    if (ctx->pc == 0x33DAB0u) {
        ctx->pc = 0x33DAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DAACu;
        // 0x33dab0: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33DAB4u;
        goto label_33dab4;
    }
    ctx->pc = 0x33DAACu;
    {
        const bool branch_taken_0x33daac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33daac) {
            ctx->pc = 0x33DAB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33DAACu;
            // 0x33dab0: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33DAC4u;
            goto label_33dac4;
        }
    }
    ctx->pc = 0x33DAB4u;
label_33dab4:
    // 0x33dab4: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
label_33dab8:
    if (ctx->pc == 0x33DAB8u) {
        ctx->pc = 0x33DAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DAB4u;
        // 0x33dab8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33DABCu;
        goto label_33dabc;
    }
    ctx->pc = 0x33DAB4u;
    {
        const bool branch_taken_0x33dab4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x33DAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DAB4u;
        // 0x33dab8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33dab4) {
            ctx->pc = 0x33DADCu;
            goto label_33dadc;
        }
    }
    ctx->pc = 0x33DABCu;
label_33dabc:
    // 0x33dabc: 0x1000007a  b           . + 4 + (0x7A << 2)
label_33dac0:
    if (ctx->pc == 0x33DAC0u) {
        ctx->pc = 0x33DAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DABCu;
        // 0x33dac0: 0x7bb10040  lq          $s1, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33DAC4u;
        goto label_33dac4;
    }
    ctx->pc = 0x33DABCu;
    {
        const bool branch_taken_0x33dabc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33DAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DABCu;
        // 0x33dac0: 0x7bb10040  lq          $s1, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33dabc) {
            ctx->pc = 0x33DCA8u;
            goto label_33dca8;
        }
    }
    ctx->pc = 0x33DAC4u;
label_33dac4:
    // 0x33dac4: 0x1062002c  beq         $v1, $v0, . + 4 + (0x2C << 2)
label_33dac8:
    if (ctx->pc == 0x33DAC8u) {
        ctx->pc = 0x33DAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DAC4u;
        // 0x33dac8: 0x2402007a  addiu       $v0, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33DACCu;
        goto label_33dacc;
    }
    ctx->pc = 0x33DAC4u;
    {
        const bool branch_taken_0x33dac4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x33DAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DAC4u;
        // 0x33dac8: 0x2402007a  addiu       $v0, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33dac4) {
            ctx->pc = 0x33DB78u;
            goto label_33db78;
        }
    }
    ctx->pc = 0x33DACCu;
label_33dacc:
    // 0x33dacc: 0x10620056  beq         $v1, $v0, . + 4 + (0x56 << 2)
label_33dad0:
    if (ctx->pc == 0x33DAD0u) {
        ctx->pc = 0x33DAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DACCu;
        // 0x33dad0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33DAD4u;
        goto label_33dad4;
    }
    ctx->pc = 0x33DACCu;
    {
        const bool branch_taken_0x33dacc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x33DAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DACCu;
        // 0x33dad0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33dacc) {
            ctx->pc = 0x33DC28u;
            goto label_33dc28;
        }
    }
    ctx->pc = 0x33DAD4u;
label_33dad4:
    // 0x33dad4: 0x10000074  b           . + 4 + (0x74 << 2)
label_33dad8:
    if (ctx->pc == 0x33DAD8u) {
        ctx->pc = 0x33DAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DAD4u;
        // 0x33dad8: 0x7bb10040  lq          $s1, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33DADCu;
        goto label_33dadc;
    }
    ctx->pc = 0x33DAD4u;
    {
        const bool branch_taken_0x33dad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33DAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DAD4u;
        // 0x33dad8: 0x7bb10040  lq          $s1, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33dad4) {
            ctx->pc = 0x33DCA8u;
            goto label_33dca8;
        }
    }
    ctx->pc = 0x33DADCu;
label_33dadc:
    // 0x33dadc: 0xae8006dc  sw          $zero, 0x6DC($s4)
    ctx->pc = 0x33dadcu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 1756), GPR_U32(ctx, 0));
label_33dae0:
    // 0x33dae0: 0xac850008  sw          $a1, 0x8($a0)
    ctx->pc = 0x33dae0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
label_33dae4:
    // 0x33dae4: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x33dae4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
label_33dae8:
    // 0x33dae8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x33dae8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_33daec:
    // 0x33daec: 0x968306be  lhu         $v1, 0x6BE($s4)
    ctx->pc = 0x33daecu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 1726)));
label_33daf0:
    // 0x33daf0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x33daf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_33daf4:
    // 0x33daf4: 0xae8006c0  sw          $zero, 0x6C0($s4)
    ctx->pc = 0x33daf4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 1728), GPR_U32(ctx, 0));
label_33daf8:
    // 0x33daf8: 0xae8206c4  sw          $v0, 0x6C4($s4)
    ctx->pc = 0x33daf8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 1732), GPR_U32(ctx, 2));
label_33dafc:
    // 0x33dafc: 0xae8006e0  sw          $zero, 0x6E0($s4)
    ctx->pc = 0x33dafcu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 1760), GPR_U32(ctx, 0));
label_33db00:
    // 0x33db00: 0xae8006d0  sw          $zero, 0x6D0($s4)
    ctx->pc = 0x33db00u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 1744), GPR_U32(ctx, 0));
label_33db04:
    // 0x33db04: 0xae8006d4  sw          $zero, 0x6D4($s4)
    ctx->pc = 0x33db04u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 1748), GPR_U32(ctx, 0));
label_33db08:
    // 0x33db08: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
label_33db0c:
    if (ctx->pc == 0x33DB0Cu) {
        ctx->pc = 0x33DB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DB08u;
        // 0x33db0c: 0xae8006d8  sw          $zero, 0x6D8($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 1752), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33DB10u;
        goto label_33db10;
    }
    ctx->pc = 0x33DB08u;
    {
        const bool branch_taken_0x33db08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x33DB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DB08u;
        // 0x33db0c: 0xae8006d8  sw          $zero, 0x6D8($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 1752), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33db08) {
            ctx->pc = 0x33DB3Cu;
            goto label_33db3c;
        }
    }
    ctx->pc = 0x33DB10u;
label_33db10:
    // 0x33db10: 0x968506bc  lhu         $a1, 0x6BC($s4)
    ctx->pc = 0x33db10u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 1724)));
label_33db14:
    // 0x33db14: 0xc0ce9c6  jal         func_33A718
label_33db18:
    if (ctx->pc == 0x33DB18u) {
        ctx->pc = 0x33DB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DB14u;
        // 0x33db18: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33DB1Cu;
        goto label_33db1c;
    }
    ctx->pc = 0x33DB14u;
    SET_GPR_U32(ctx, 31, 0x33DB1Cu);
    ctx->pc = 0x33DB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33DB14u;
    // 0x33db18: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A718u, 0x33DB14u, 0x33DB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33DB1Cu;
label_33db1c:
    // 0x33db1c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_33db20:
    if (ctx->pc == 0x33DB20u) {
        ctx->pc = 0x33DB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DB1Cu;
        // 0x33db20: 0x24030007  addiu       $v1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33DB24u;
        goto label_33db24;
    }
    ctx->pc = 0x33DB1Cu;
    {
        const bool branch_taken_0x33db1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x33DB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DB1Cu;
        // 0x33db20: 0x24030007  addiu       $v1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33db1c) {
            ctx->pc = 0x33DB3Cu;
            goto label_33db3c;
        }
    }
    ctx->pc = 0x33DB24u;
label_33db24:
    // 0x33db24: 0x8e82001c  lw          $v0, 0x1C($s4)
    ctx->pc = 0x33db24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
label_33db28:
    // 0x33db28: 0xae830f3c  sw          $v1, 0xF3C($s4)
    ctx->pc = 0x33db28u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 3900), GPR_U32(ctx, 3));
label_33db2c:
    // 0x33db2c: 0x24040013  addiu       $a0, $zero, 0x13
    ctx->pc = 0x33db2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_33db30:
    // 0x33db30: 0xac440008  sw          $a0, 0x8($v0)
    ctx->pc = 0x33db30u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 4));
label_33db34:
    // 0x33db34: 0x1000005a  b           . + 4 + (0x5A << 2)
label_33db38:
    if (ctx->pc == 0x33DB38u) {
        ctx->pc = 0x33DB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DB34u;
        // 0x33db38: 0xac40000c  sw          $zero, 0xC($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33DB3Cu;
        goto label_33db3c;
    }
    ctx->pc = 0x33DB34u;
    {
        const bool branch_taken_0x33db34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33DB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DB34u;
        // 0x33db38: 0xac40000c  sw          $zero, 0xC($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33db34) {
            ctx->pc = 0x33DCA0u;
            goto label_33dca0;
        }
    }
    ctx->pc = 0x33DB3Cu;
label_33db3c:
    // 0x33db3c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x33db3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_33db40:
    // 0x33db40: 0x968406bc  lhu         $a0, 0x6BC($s4)
    ctx->pc = 0x33db40u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 1724)));
label_33db44:
    // 0x33db44: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x33db44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_33db48:
    // 0x33db48: 0x968506be  lhu         $a1, 0x6BE($s4)
    ctx->pc = 0x33db48u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 1726)));
label_33db4c:
    // 0x33db4c: 0x268606d0  addiu       $a2, $s4, 0x6D0
    ctx->pc = 0x33db4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 1744));
label_33db50:
    // 0x33db50: 0x268706d4  addiu       $a3, $s4, 0x6D4
    ctx->pc = 0x33db50u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), 1748));
label_33db54:
    // 0x33db54: 0x268806d8  addiu       $t0, $s4, 0x6D8
    ctx->pc = 0x33db54u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 20), 1752));
label_33db58:
    // 0x33db58: 0xc209d38  jal         func_8274E0
label_33db5c:
    if (ctx->pc == 0x33DB5Cu) {
        ctx->pc = 0x33DB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DB58u;
        // 0x33db5c: 0xae820f3c  sw          $v0, 0xF3C($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 3900), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33DB60u;
        goto label_33db60;
    }
    ctx->pc = 0x33DB58u;
    SET_GPR_U32(ctx, 31, 0x33DB60u);
    ctx->pc = 0x33DB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33DB58u;
    // 0x33db5c: 0xae820f3c  sw          $v0, 0xF3C($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 3900), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8274E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8274E0u, 0x33DB58u, 0x33DB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33DB60u;
label_33db60:
    // 0x33db60: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x33db60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33db64:
    // 0x33db64: 0xc0ce8fc  jal         func_33A3F0
label_33db68:
    if (ctx->pc == 0x33DB68u) {
        ctx->pc = 0x33DB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DB64u;
        // 0x33db68: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33DB6Cu;
        goto label_33db6c;
    }
    ctx->pc = 0x33DB64u;
    SET_GPR_U32(ctx, 31, 0x33DB6Cu);
    ctx->pc = 0x33DB68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33DB64u;
    // 0x33db68: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A3F0u, 0x33DB64u, 0x33DB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33DB6Cu;
label_33db6c:
    // 0x33db6c: 0x8e83001c  lw          $v1, 0x1C($s4)
    ctx->pc = 0x33db6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
label_33db70:
    // 0x33db70: 0x1000002a  b           . + 4 + (0x2A << 2)
label_33db74:
    if (ctx->pc == 0x33DB74u) {
        ctx->pc = 0x33DB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DB70u;
        // 0x33db74: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33DB78u;
        goto label_33db78;
    }
    ctx->pc = 0x33DB70u;
    {
        const bool branch_taken_0x33db70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33DB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DB70u;
        // 0x33db74: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33db70) {
            ctx->pc = 0x33DC1Cu;
            goto label_33dc1c;
        }
    }
    ctx->pc = 0x33DB78u;
label_33db78:
    // 0x33db78: 0x8e830f3c  lw          $v1, 0xF3C($s4)
    ctx->pc = 0x33db78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 3900)));
label_33db7c:
    // 0x33db7c: 0x2c620004  sltiu       $v0, $v1, 0x4
    ctx->pc = 0x33db7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
label_33db80:
    // 0x33db80: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_33db84:
    if (ctx->pc == 0x33DB84u) {
        ctx->pc = 0x33DB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DB80u;
        // 0x33db84: 0xae8306c4  sw          $v1, 0x6C4($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 1732), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33DB88u;
        goto label_33db88;
    }
    ctx->pc = 0x33DB80u;
    {
        const bool branch_taken_0x33db80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33DB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DB80u;
        // 0x33db84: 0xae8306c4  sw          $v1, 0x6C4($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 1732), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33db80) {
            ctx->pc = 0x33DBA4u;
            goto label_33dba4;
        }
    }
    ctx->pc = 0x33DB88u;
label_33db88:
    // 0x33db88: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x33db88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_33db8c:
    // 0x33db8c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_33db90:
    if (ctx->pc == 0x33DB90u) {
        ctx->pc = 0x33DB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DB8Cu;
        // 0x33db90: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33DB94u;
        goto label_33db94;
    }
    ctx->pc = 0x33DB8Cu;
    {
        const bool branch_taken_0x33db8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33DB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DB8Cu;
        // 0x33db90: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33db8c) {
            ctx->pc = 0x33DBCCu;
            goto label_33dbcc;
        }
    }
    ctx->pc = 0x33DB94u;
label_33db94:
    // 0x33db94: 0x50600008  beql        $v1, $zero, . + 4 + (0x8 << 2)
label_33db98:
    if (ctx->pc == 0x33DB98u) {
        ctx->pc = 0x33DB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DB94u;
        // 0x33db98: 0x8e8306d8  lw          $v1, 0x6D8($s4) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1752)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33DB9Cu;
        goto label_33db9c;
    }
    ctx->pc = 0x33DB94u;
    {
        const bool branch_taken_0x33db94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x33db94) {
            ctx->pc = 0x33DB98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33DB94u;
            // 0x33db98: 0x8e8306d8  lw          $v1, 0x6D8($s4) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1752)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33DBB8u;
            goto label_33dbb8;
        }
    }
    ctx->pc = 0x33DB9Cu;
label_33db9c:
    // 0x33db9c: 0x1000000c  b           . + 4 + (0xC << 2)
label_33dba0:
    if (ctx->pc == 0x33DBA0u) {
        ctx->pc = 0x33DBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DB9Cu;
        // 0x33dba0: 0xae8006e0  sw          $zero, 0x6E0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 1760), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33DBA4u;
        goto label_33dba4;
    }
    ctx->pc = 0x33DB9Cu;
    {
        const bool branch_taken_0x33db9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33DBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DB9Cu;
        // 0x33dba0: 0xae8006e0  sw          $zero, 0x6E0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 1760), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33db9c) {
            ctx->pc = 0x33DBD0u;
            goto label_33dbd0;
        }
    }
    ctx->pc = 0x33DBA4u;
label_33dba4:
    // 0x33dba4: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x33dba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_33dba8:
    // 0x33dba8: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
label_33dbac:
    if (ctx->pc == 0x33DBACu) {
        ctx->pc = 0x33DBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DBA8u;
        // 0x33dbac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33DBB0u;
        goto label_33dbb0;
    }
    ctx->pc = 0x33DBA8u;
    {
        const bool branch_taken_0x33dba8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x33DBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DBA8u;
        // 0x33dbac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33dba8) {
            ctx->pc = 0x33DBCCu;
            goto label_33dbcc;
        }
    }
    ctx->pc = 0x33DBB0u;
label_33dbb0:
    // 0x33dbb0: 0x10000007  b           . + 4 + (0x7 << 2)
label_33dbb4:
    if (ctx->pc == 0x33DBB4u) {
        ctx->pc = 0x33DBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DBB0u;
        // 0x33dbb4: 0xae8006e0  sw          $zero, 0x6E0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 1760), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33DBB8u;
        goto label_33dbb8;
    }
    ctx->pc = 0x33DBB0u;
    {
        const bool branch_taken_0x33dbb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33DBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DBB0u;
        // 0x33dbb4: 0xae8006e0  sw          $zero, 0x6E0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 1760), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33dbb0) {
            ctx->pc = 0x33DBD0u;
            goto label_33dbd0;
        }
    }
    ctx->pc = 0x33DBB8u;
label_33dbb8:
    // 0x33dbb8: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
label_33dbbc:
    if (ctx->pc == 0x33DBBCu) {
        ctx->pc = 0x33DBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DBB8u;
        // 0x33dbbc: 0xae8206e0  sw          $v0, 0x6E0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 1760), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33DBC0u;
        goto label_33dbc0;
    }
    ctx->pc = 0x33DBB8u;
    {
        const bool branch_taken_0x33dbb8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x33DBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DBB8u;
        // 0x33dbbc: 0xae8206e0  sw          $v0, 0x6E0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 1760), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33dbb8) {
            ctx->pc = 0x33DBD0u;
            goto label_33dbd0;
        }
    }
    ctx->pc = 0x33DBC0u;
label_33dbc0:
    // 0x33dbc0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x33dbc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_33dbc4:
    // 0x33dbc4: 0x10000002  b           . + 4 + (0x2 << 2)
label_33dbc8:
    if (ctx->pc == 0x33DBC8u) {
        ctx->pc = 0x33DBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DBC4u;
        // 0x33dbc8: 0xae8206c4  sw          $v0, 0x6C4($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 1732), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33DBCCu;
        goto label_33dbcc;
    }
    ctx->pc = 0x33DBC4u;
    {
        const bool branch_taken_0x33dbc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33DBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DBC4u;
        // 0x33dbc8: 0xae8206c4  sw          $v0, 0x6C4($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 1732), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33dbc4) {
            ctx->pc = 0x33DBD0u;
            goto label_33dbd0;
        }
    }
    ctx->pc = 0x33DBCCu;
label_33dbcc:
    // 0x33dbcc: 0xae8206e0  sw          $v0, 0x6E0($s4)
    ctx->pc = 0x33dbccu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 1760), GPR_U32(ctx, 2));
label_33dbd0:
    // 0x33dbd0: 0x8e8206e0  lw          $v0, 0x6E0($s4)
    ctx->pc = 0x33dbd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1760)));
label_33dbd4:
    // 0x33dbd4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_33dbd8:
    if (ctx->pc == 0x33DBD8u) {
        ctx->pc = 0x33DBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DBD4u;
        // 0x33dbd8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33DBDCu;
        goto label_33dbdc;
    }
    ctx->pc = 0x33DBD4u;
    {
        const bool branch_taken_0x33dbd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33DBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DBD4u;
        // 0x33dbd8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33dbd4) {
            ctx->pc = 0x33DBF4u;
            goto label_33dbf4;
        }
    }
    ctx->pc = 0x33DBDCu;
label_33dbdc:
    // 0x33dbdc: 0x8e8306d0  lw          $v1, 0x6D0($s4)
    ctx->pc = 0x33dbdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1744)));
label_33dbe0:
    // 0x33dbe0: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
label_33dbe4:
    if (ctx->pc == 0x33DBE4u) {
        ctx->pc = 0x33DBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DBE0u;
        // 0x33dbe4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33DBE8u;
        goto label_33dbe8;
    }
    ctx->pc = 0x33DBE0u;
    {
        const bool branch_taken_0x33dbe0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x33DBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DBE0u;
        // 0x33dbe4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33dbe0) {
            ctx->pc = 0x33DC14u;
            goto label_33dc14;
        }
    }
    ctx->pc = 0x33DBE8u;
label_33dbe8:
    // 0x33dbe8: 0xae8006e0  sw          $zero, 0x6E0($s4)
    ctx->pc = 0x33dbe8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 1760), GPR_U32(ctx, 0));
label_33dbec:
    // 0x33dbec: 0x10000009  b           . + 4 + (0x9 << 2)
label_33dbf0:
    if (ctx->pc == 0x33DBF0u) {
        ctx->pc = 0x33DBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DBECu;
        // 0x33dbf0: 0xae8206c4  sw          $v0, 0x6C4($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 1732), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33DBF4u;
        goto label_33dbf4;
    }
    ctx->pc = 0x33DBECu;
    {
        const bool branch_taken_0x33dbec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33DBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DBECu;
        // 0x33dbf0: 0xae8206c4  sw          $v0, 0x6C4($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 1732), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33dbec) {
            ctx->pc = 0x33DC14u;
            goto label_33dc14;
        }
    }
    ctx->pc = 0x33DBF4u;
label_33dbf4:
    // 0x33dbf4: 0x8e8206dc  lw          $v0, 0x6DC($s4)
    ctx->pc = 0x33dbf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1756)));
label_33dbf8:
    // 0x33dbf8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x33dbf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_33dbfc:
    // 0x33dbfc: 0x28430002  slti        $v1, $v0, 0x2
    ctx->pc = 0x33dbfcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_33dc00:
    // 0x33dc00: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_33dc04:
    if (ctx->pc == 0x33DC04u) {
        ctx->pc = 0x33DC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DC00u;
        // 0x33dc04: 0xae8206dc  sw          $v0, 0x6DC($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 1756), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33DC08u;
        goto label_33dc08;
    }
    ctx->pc = 0x33DC00u;
    {
        const bool branch_taken_0x33dc00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x33DC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DC00u;
        // 0x33dc04: 0xae8206dc  sw          $v0, 0x6DC($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 1756), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33dc00) {
            ctx->pc = 0x33DC14u;
            goto label_33dc14;
        }
    }
    ctx->pc = 0x33DC08u;
label_33dc08:
    // 0x33dc08: 0x8e83001c  lw          $v1, 0x1C($s4)
    ctx->pc = 0x33dc08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
label_33dc0c:
    // 0x33dc0c: 0x10000003  b           . + 4 + (0x3 << 2)
label_33dc10:
    if (ctx->pc == 0x33DC10u) {
        ctx->pc = 0x33DC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DC0Cu;
        // 0x33dc10: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33DC14u;
        goto label_33dc14;
    }
    ctx->pc = 0x33DC0Cu;
    {
        const bool branch_taken_0x33dc0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33DC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DC0Cu;
        // 0x33dc10: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33dc0c) {
            ctx->pc = 0x33DC1Cu;
            goto label_33dc1c;
        }
    }
    ctx->pc = 0x33DC14u;
label_33dc14:
    // 0x33dc14: 0x8e83001c  lw          $v1, 0x1C($s4)
    ctx->pc = 0x33dc14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
label_33dc18:
    // 0x33dc18: 0x2402007a  addiu       $v0, $zero, 0x7A
    ctx->pc = 0x33dc18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
label_33dc1c:
    // 0x33dc1c: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x33dc1cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_33dc20:
    // 0x33dc20: 0x1000001f  b           . + 4 + (0x1F << 2)
label_33dc24:
    if (ctx->pc == 0x33DC24u) {
        ctx->pc = 0x33DC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DC20u;
        // 0x33dc24: 0xac60000c  sw          $zero, 0xC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33DC28u;
        goto label_33dc28;
    }
    ctx->pc = 0x33DC20u;
    {
        const bool branch_taken_0x33dc20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33DC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DC20u;
        // 0x33dc24: 0xac60000c  sw          $zero, 0xC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33dc20) {
            ctx->pc = 0x33DCA0u;
            goto label_33dca0;
        }
    }
    ctx->pc = 0x33DC28u;
label_33dc28:
    // 0x33dc28: 0x8e8206c8  lw          $v0, 0x6C8($s4)
    ctx->pc = 0x33dc28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1736)));
label_33dc2c:
    // 0x33dc2c: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
label_33dc30:
    if (ctx->pc == 0x33DC30u) {
        ctx->pc = 0x33DC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DC2Cu;
        // 0x33dc30: 0x26910df4  addiu       $s1, $s4, 0xDF4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 3572));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33DC34u;
        goto label_33dc34;
    }
    ctx->pc = 0x33DC2Cu;
    {
        const bool branch_taken_0x33dc2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33DC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DC2Cu;
        // 0x33dc30: 0x26910df4  addiu       $s1, $s4, 0xDF4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 3572));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33dc2c) {
            ctx->pc = 0x33DC84u;
            goto label_33dc84;
        }
    }
    ctx->pc = 0x33DC34u;
label_33dc34:
    // 0x33dc34: 0x8e8206cc  lw          $v0, 0x6CC($s4)
    ctx->pc = 0x33dc34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1740)));
label_33dc38:
    // 0x33dc38: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x33dc38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_33dc3c:
    // 0x33dc3c: 0x2410000b  addiu       $s0, $zero, 0xB
    ctx->pc = 0x33dc3cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_33dc40:
    // 0x33dc40: 0x3842000e  xori        $v0, $v0, 0xE
    ctx->pc = 0x33dc40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)14);
label_33dc44:
    // 0x33dc44: 0x8e9306c0  lw          $s3, 0x6C0($s4)
    ctx->pc = 0x33dc44u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1728)));
label_33dc48:
    // 0x33dc48: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x33dc48u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_33dc4c:
    // 0x33dc4c: 0x8e9206c4  lw          $s2, 0x6C4($s4)
    ctx->pc = 0x33dc4cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1732)));
label_33dc50:
    // 0x33dc50: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33dc50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_33dc54:
    // 0x33dc54: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33dc54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33dc58:
    // 0x33dc58: 0xc1eb53a  jal         func_7AD4E8
label_33dc5c:
    if (ctx->pc == 0x33DC5Cu) {
        ctx->pc = 0x33DC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DC58u;
        // 0x33dc5c: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33DC60u;
        goto label_33dc60;
    }
    ctx->pc = 0x33DC58u;
    SET_GPR_U32(ctx, 31, 0x33DC60u);
    ctx->pc = 0x33DC5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33DC58u;
    // 0x33dc5c: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x33DC58u, 0x33DC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33DC60u;
label_33dc60:
    // 0x33dc60: 0xae900df4  sw          $s0, 0xDF4($s4)
    ctx->pc = 0x33dc60u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 3572), GPR_U32(ctx, 16));
label_33dc64:
    // 0x33dc64: 0xae320008  sw          $s2, 0x8($s1)
    ctx->pc = 0x33dc64u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 18));
label_33dc68:
    // 0x33dc68: 0xae330004  sw          $s3, 0x4($s1)
    ctx->pc = 0x33dc68u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 19));
label_33dc6c:
    // 0x33dc6c: 0x8a8206bf  lwl         $v0, 0x6BF($s4)
    ctx->pc = 0x33dc6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 1727); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
label_33dc70:
    // 0x33dc70: 0x9a8206bc  lwr         $v0, 0x6BC($s4)
    ctx->pc = 0x33dc70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 1724); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
label_33dc74:
    // 0x33dc74: 0xaa820e2f  swl         $v0, 0xE2F($s4)
    ctx->pc = 0x33dc74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 3631); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33dc78:
    // 0x33dc78: 0xba820e2c  swr         $v0, 0xE2C($s4)
    ctx->pc = 0x33dc78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 3628); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33dc7c:
    // 0x33dc7c: 0x8e8206d4  lw          $v0, 0x6D4($s4)
    ctx->pc = 0x33dc7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1748)));
label_33dc80:
    // 0x33dc80: 0xae820e30  sw          $v0, 0xE30($s4)
    ctx->pc = 0x33dc80u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 3632), GPR_U32(ctx, 2));
label_33dc84:
    // 0x33dc84: 0x8e8606a8  lw          $a2, 0x6A8($s4)
    ctx->pc = 0x33dc84u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1704)));
label_33dc88:
    // 0x33dc88: 0x268506a8  addiu       $a1, $s4, 0x6A8
    ctx->pc = 0x33dc88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 1704));
label_33dc8c:
    // 0x33dc8c: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x33dc8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_33dc90:
    // 0x33dc90: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x33dc90u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_33dc94:
    // 0x33dc94: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x33dc94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_33dc98:
    // 0x33dc98: 0x60f809  jalr        $v1
label_33dc9c:
    if (ctx->pc == 0x33DC9Cu) {
        ctx->pc = 0x33DC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DC98u;
        // 0x33dc9c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33DCA0u;
        goto label_33dca0;
    }
    ctx->pc = 0x33DC98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33DCA0u);
        ctx->pc = 0x33DC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DC98u;
        // 0x33dc9c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33DC98u, 0x33DCA0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33DCA0u;
label_33dca0:
    // 0x33dca0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x33dca0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_33dca4:
    // 0x33dca4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x33dca4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_33dca8:
    // 0x33dca8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x33dca8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_33dcac:
    // 0x33dcac: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x33dcacu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33dcb0:
    // 0x33dcb0: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x33dcb0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_33dcb4:
    // 0x33dcb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x33dcb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_33dcb8:
    // 0x33dcb8: 0x3e00008  jr          $ra
label_33dcbc:
    if (ctx->pc == 0x33DCBCu) {
        ctx->pc = 0x33DCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DCB8u;
        // 0x33dcbc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33DCC0u;
        goto label_fallthrough_0x33dcb8;
    }
    ctx->pc = 0x33DCB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33DCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DCB8u;
        // 0x33dcbc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33DCB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x33dcb8:
    ctx->pc = 0x33DCC0u;
}
