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

// Function: FUN_0080dac8
// Address: 0x80dac8 - 0x80df88
void FUN_0080dac8_0x80dac8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0080dac8_0x80dac8");
#endif

    switch (ctx->pc) {
        case 0x80dac8u: goto label_80dac8;
        case 0x80daccu: goto label_80dacc;
        case 0x80dad0u: goto label_80dad0;
        case 0x80dad4u: goto label_80dad4;
        case 0x80dad8u: goto label_80dad8;
        case 0x80dadcu: goto label_80dadc;
        case 0x80dae0u: goto label_80dae0;
        case 0x80dae4u: goto label_80dae4;
        case 0x80dae8u: goto label_80dae8;
        case 0x80daecu: goto label_80daec;
        case 0x80daf0u: goto label_80daf0;
        case 0x80daf4u: goto label_80daf4;
        case 0x80daf8u: goto label_80daf8;
        case 0x80dafcu: goto label_80dafc;
        case 0x80db00u: goto label_80db00;
        case 0x80db04u: goto label_80db04;
        case 0x80db08u: goto label_80db08;
        case 0x80db0cu: goto label_80db0c;
        case 0x80db10u: goto label_80db10;
        case 0x80db14u: goto label_80db14;
        case 0x80db18u: goto label_80db18;
        case 0x80db1cu: goto label_80db1c;
        case 0x80db20u: goto label_80db20;
        case 0x80db24u: goto label_80db24;
        case 0x80db28u: goto label_80db28;
        case 0x80db2cu: goto label_80db2c;
        case 0x80db30u: goto label_80db30;
        case 0x80db34u: goto label_80db34;
        case 0x80db38u: goto label_80db38;
        case 0x80db3cu: goto label_80db3c;
        case 0x80db40u: goto label_80db40;
        case 0x80db44u: goto label_80db44;
        case 0x80db48u: goto label_80db48;
        case 0x80db4cu: goto label_80db4c;
        case 0x80db50u: goto label_80db50;
        case 0x80db54u: goto label_80db54;
        case 0x80db58u: goto label_80db58;
        case 0x80db5cu: goto label_80db5c;
        case 0x80db60u: goto label_80db60;
        case 0x80db64u: goto label_80db64;
        case 0x80db68u: goto label_80db68;
        case 0x80db6cu: goto label_80db6c;
        case 0x80db70u: goto label_80db70;
        case 0x80db74u: goto label_80db74;
        case 0x80db78u: goto label_80db78;
        case 0x80db7cu: goto label_80db7c;
        case 0x80db80u: goto label_80db80;
        case 0x80db84u: goto label_80db84;
        case 0x80db88u: goto label_80db88;
        case 0x80db8cu: goto label_80db8c;
        case 0x80db90u: goto label_80db90;
        case 0x80db94u: goto label_80db94;
        case 0x80db98u: goto label_80db98;
        case 0x80db9cu: goto label_80db9c;
        case 0x80dba0u: goto label_80dba0;
        case 0x80dba4u: goto label_80dba4;
        case 0x80dba8u: goto label_80dba8;
        case 0x80dbacu: goto label_80dbac;
        case 0x80dbb0u: goto label_80dbb0;
        case 0x80dbb4u: goto label_80dbb4;
        case 0x80dbb8u: goto label_80dbb8;
        case 0x80dbbcu: goto label_80dbbc;
        case 0x80dbc0u: goto label_80dbc0;
        case 0x80dbc4u: goto label_80dbc4;
        case 0x80dbc8u: goto label_80dbc8;
        case 0x80dbccu: goto label_80dbcc;
        case 0x80dbd0u: goto label_80dbd0;
        case 0x80dbd4u: goto label_80dbd4;
        case 0x80dbd8u: goto label_80dbd8;
        case 0x80dbdcu: goto label_80dbdc;
        case 0x80dbe0u: goto label_80dbe0;
        case 0x80dbe4u: goto label_80dbe4;
        case 0x80dbe8u: goto label_80dbe8;
        case 0x80dbecu: goto label_80dbec;
        case 0x80dbf0u: goto label_80dbf0;
        case 0x80dbf4u: goto label_80dbf4;
        case 0x80dbf8u: goto label_80dbf8;
        case 0x80dbfcu: goto label_80dbfc;
        case 0x80dc00u: goto label_80dc00;
        case 0x80dc04u: goto label_80dc04;
        case 0x80dc08u: goto label_80dc08;
        case 0x80dc0cu: goto label_80dc0c;
        case 0x80dc10u: goto label_80dc10;
        case 0x80dc14u: goto label_80dc14;
        case 0x80dc18u: goto label_80dc18;
        case 0x80dc1cu: goto label_80dc1c;
        case 0x80dc20u: goto label_80dc20;
        case 0x80dc24u: goto label_80dc24;
        case 0x80dc28u: goto label_80dc28;
        case 0x80dc2cu: goto label_80dc2c;
        case 0x80dc30u: goto label_80dc30;
        case 0x80dc34u: goto label_80dc34;
        case 0x80dc38u: goto label_80dc38;
        case 0x80dc3cu: goto label_80dc3c;
        case 0x80dc40u: goto label_80dc40;
        case 0x80dc44u: goto label_80dc44;
        case 0x80dc48u: goto label_80dc48;
        case 0x80dc4cu: goto label_80dc4c;
        case 0x80dc50u: goto label_80dc50;
        case 0x80dc54u: goto label_80dc54;
        case 0x80dc58u: goto label_80dc58;
        case 0x80dc5cu: goto label_80dc5c;
        case 0x80dc60u: goto label_80dc60;
        case 0x80dc64u: goto label_80dc64;
        case 0x80dc68u: goto label_80dc68;
        case 0x80dc6cu: goto label_80dc6c;
        case 0x80dc70u: goto label_80dc70;
        case 0x80dc74u: goto label_80dc74;
        case 0x80dc78u: goto label_80dc78;
        case 0x80dc7cu: goto label_80dc7c;
        case 0x80dc80u: goto label_80dc80;
        case 0x80dc84u: goto label_80dc84;
        case 0x80dc88u: goto label_80dc88;
        case 0x80dc8cu: goto label_80dc8c;
        case 0x80dc90u: goto label_80dc90;
        case 0x80dc94u: goto label_80dc94;
        case 0x80dc98u: goto label_80dc98;
        case 0x80dc9cu: goto label_80dc9c;
        case 0x80dca0u: goto label_80dca0;
        case 0x80dca4u: goto label_80dca4;
        case 0x80dca8u: goto label_80dca8;
        case 0x80dcacu: goto label_80dcac;
        case 0x80dcb0u: goto label_80dcb0;
        case 0x80dcb4u: goto label_80dcb4;
        case 0x80dcb8u: goto label_80dcb8;
        case 0x80dcbcu: goto label_80dcbc;
        case 0x80dcc0u: goto label_80dcc0;
        case 0x80dcc4u: goto label_80dcc4;
        case 0x80dcc8u: goto label_80dcc8;
        case 0x80dcccu: goto label_80dccc;
        case 0x80dcd0u: goto label_80dcd0;
        case 0x80dcd4u: goto label_80dcd4;
        case 0x80dcd8u: goto label_80dcd8;
        case 0x80dcdcu: goto label_80dcdc;
        case 0x80dce0u: goto label_80dce0;
        case 0x80dce4u: goto label_80dce4;
        case 0x80dce8u: goto label_80dce8;
        case 0x80dcecu: goto label_80dcec;
        case 0x80dcf0u: goto label_80dcf0;
        case 0x80dcf4u: goto label_80dcf4;
        case 0x80dcf8u: goto label_80dcf8;
        case 0x80dcfcu: goto label_80dcfc;
        case 0x80dd00u: goto label_80dd00;
        case 0x80dd04u: goto label_80dd04;
        case 0x80dd08u: goto label_80dd08;
        case 0x80dd0cu: goto label_80dd0c;
        case 0x80dd10u: goto label_80dd10;
        case 0x80dd14u: goto label_80dd14;
        case 0x80dd18u: goto label_80dd18;
        case 0x80dd1cu: goto label_80dd1c;
        case 0x80dd20u: goto label_80dd20;
        case 0x80dd24u: goto label_80dd24;
        case 0x80dd28u: goto label_80dd28;
        case 0x80dd2cu: goto label_80dd2c;
        case 0x80dd30u: goto label_80dd30;
        case 0x80dd34u: goto label_80dd34;
        case 0x80dd38u: goto label_80dd38;
        case 0x80dd3cu: goto label_80dd3c;
        case 0x80dd40u: goto label_80dd40;
        case 0x80dd44u: goto label_80dd44;
        case 0x80dd48u: goto label_80dd48;
        case 0x80dd4cu: goto label_80dd4c;
        case 0x80dd50u: goto label_80dd50;
        case 0x80dd54u: goto label_80dd54;
        case 0x80dd58u: goto label_80dd58;
        case 0x80dd5cu: goto label_80dd5c;
        case 0x80dd60u: goto label_80dd60;
        case 0x80dd64u: goto label_80dd64;
        case 0x80dd68u: goto label_80dd68;
        case 0x80dd6cu: goto label_80dd6c;
        case 0x80dd70u: goto label_80dd70;
        case 0x80dd74u: goto label_80dd74;
        case 0x80dd78u: goto label_80dd78;
        case 0x80dd7cu: goto label_80dd7c;
        case 0x80dd80u: goto label_80dd80;
        case 0x80dd84u: goto label_80dd84;
        case 0x80dd88u: goto label_80dd88;
        case 0x80dd8cu: goto label_80dd8c;
        case 0x80dd90u: goto label_80dd90;
        case 0x80dd94u: goto label_80dd94;
        case 0x80dd98u: goto label_80dd98;
        case 0x80dd9cu: goto label_80dd9c;
        case 0x80dda0u: goto label_80dda0;
        case 0x80dda4u: goto label_80dda4;
        case 0x80dda8u: goto label_80dda8;
        case 0x80ddacu: goto label_80ddac;
        case 0x80ddb0u: goto label_80ddb0;
        case 0x80ddb4u: goto label_80ddb4;
        case 0x80ddb8u: goto label_80ddb8;
        case 0x80ddbcu: goto label_80ddbc;
        case 0x80ddc0u: goto label_80ddc0;
        case 0x80ddc4u: goto label_80ddc4;
        case 0x80ddc8u: goto label_80ddc8;
        case 0x80ddccu: goto label_80ddcc;
        case 0x80ddd0u: goto label_80ddd0;
        case 0x80ddd4u: goto label_80ddd4;
        case 0x80ddd8u: goto label_80ddd8;
        case 0x80dddcu: goto label_80dddc;
        case 0x80dde0u: goto label_80dde0;
        case 0x80dde4u: goto label_80dde4;
        case 0x80dde8u: goto label_80dde8;
        case 0x80ddecu: goto label_80ddec;
        case 0x80ddf0u: goto label_80ddf0;
        case 0x80ddf4u: goto label_80ddf4;
        case 0x80ddf8u: goto label_80ddf8;
        case 0x80ddfcu: goto label_80ddfc;
        case 0x80de00u: goto label_80de00;
        case 0x80de04u: goto label_80de04;
        case 0x80de08u: goto label_80de08;
        case 0x80de0cu: goto label_80de0c;
        case 0x80de10u: goto label_80de10;
        case 0x80de14u: goto label_80de14;
        case 0x80de18u: goto label_80de18;
        case 0x80de1cu: goto label_80de1c;
        case 0x80de20u: goto label_80de20;
        case 0x80de24u: goto label_80de24;
        case 0x80de28u: goto label_80de28;
        case 0x80de2cu: goto label_80de2c;
        case 0x80de30u: goto label_80de30;
        case 0x80de34u: goto label_80de34;
        case 0x80de38u: goto label_80de38;
        case 0x80de3cu: goto label_80de3c;
        case 0x80de40u: goto label_80de40;
        case 0x80de44u: goto label_80de44;
        case 0x80de48u: goto label_80de48;
        case 0x80de4cu: goto label_80de4c;
        case 0x80de50u: goto label_80de50;
        case 0x80de54u: goto label_80de54;
        case 0x80de58u: goto label_80de58;
        case 0x80de5cu: goto label_80de5c;
        case 0x80de60u: goto label_80de60;
        case 0x80de64u: goto label_80de64;
        case 0x80de68u: goto label_80de68;
        case 0x80de6cu: goto label_80de6c;
        case 0x80de70u: goto label_80de70;
        case 0x80de74u: goto label_80de74;
        case 0x80de78u: goto label_80de78;
        case 0x80de7cu: goto label_80de7c;
        case 0x80de80u: goto label_80de80;
        case 0x80de84u: goto label_80de84;
        case 0x80de88u: goto label_80de88;
        case 0x80de8cu: goto label_80de8c;
        case 0x80de90u: goto label_80de90;
        case 0x80de94u: goto label_80de94;
        case 0x80de98u: goto label_80de98;
        case 0x80de9cu: goto label_80de9c;
        case 0x80dea0u: goto label_80dea0;
        case 0x80dea4u: goto label_80dea4;
        case 0x80dea8u: goto label_80dea8;
        case 0x80deacu: goto label_80deac;
        case 0x80deb0u: goto label_80deb0;
        case 0x80deb4u: goto label_80deb4;
        case 0x80deb8u: goto label_80deb8;
        case 0x80debcu: goto label_80debc;
        case 0x80dec0u: goto label_80dec0;
        case 0x80dec4u: goto label_80dec4;
        case 0x80dec8u: goto label_80dec8;
        case 0x80deccu: goto label_80decc;
        case 0x80ded0u: goto label_80ded0;
        case 0x80ded4u: goto label_80ded4;
        case 0x80ded8u: goto label_80ded8;
        case 0x80dedcu: goto label_80dedc;
        case 0x80dee0u: goto label_80dee0;
        case 0x80dee4u: goto label_80dee4;
        case 0x80dee8u: goto label_80dee8;
        case 0x80deecu: goto label_80deec;
        case 0x80def0u: goto label_80def0;
        case 0x80def4u: goto label_80def4;
        case 0x80def8u: goto label_80def8;
        case 0x80defcu: goto label_80defc;
        case 0x80df00u: goto label_80df00;
        case 0x80df04u: goto label_80df04;
        case 0x80df08u: goto label_80df08;
        case 0x80df0cu: goto label_80df0c;
        case 0x80df10u: goto label_80df10;
        case 0x80df14u: goto label_80df14;
        case 0x80df18u: goto label_80df18;
        case 0x80df1cu: goto label_80df1c;
        case 0x80df20u: goto label_80df20;
        case 0x80df24u: goto label_80df24;
        case 0x80df28u: goto label_80df28;
        case 0x80df2cu: goto label_80df2c;
        case 0x80df30u: goto label_80df30;
        case 0x80df34u: goto label_80df34;
        case 0x80df38u: goto label_80df38;
        case 0x80df3cu: goto label_80df3c;
        case 0x80df40u: goto label_80df40;
        case 0x80df44u: goto label_80df44;
        case 0x80df48u: goto label_80df48;
        case 0x80df4cu: goto label_80df4c;
        case 0x80df50u: goto label_80df50;
        case 0x80df54u: goto label_80df54;
        case 0x80df58u: goto label_80df58;
        case 0x80df5cu: goto label_80df5c;
        case 0x80df60u: goto label_80df60;
        case 0x80df64u: goto label_80df64;
        case 0x80df68u: goto label_80df68;
        case 0x80df6cu: goto label_80df6c;
        case 0x80df70u: goto label_80df70;
        case 0x80df74u: goto label_80df74;
        case 0x80df78u: goto label_80df78;
        case 0x80df7cu: goto label_80df7c;
        case 0x80df80u: goto label_80df80;
        case 0x80df84u: goto label_80df84;
        default: break;
    }

    ctx->pc = 0x80dac8u;

label_80dac8:
    // 0x80dac8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x80dac8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_80dacc:
    // 0x80dacc: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x80daccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_80dad0:
    // 0x80dad0: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x80dad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_80dad4:
    // 0x80dad4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x80dad4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_80dad8:
    // 0x80dad8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x80dad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_80dadc:
    // 0x80dadc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x80dadcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_80dae0:
    // 0x80dae0: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x80dae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
label_80dae4:
    // 0x80dae4: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x80dae4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80dae8:
    // 0x80dae8: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x80dae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_80daec:
    // 0x80daec: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x80daecu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80daf0:
    // 0x80daf0: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x80daf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_80daf4:
    // 0x80daf4: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x80daf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_80daf8:
    // 0x80daf8: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x80daf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
label_80dafc:
    // 0x80dafc: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x80dafcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
label_80db00:
    // 0x80db00: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x80db00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_80db04:
    // 0x80db04: 0x8e420028  lw          $v0, 0x28($s2)
    ctx->pc = 0x80db04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
label_80db08:
    // 0x80db08: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x80db08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
label_80db0c:
    // 0x80db0c: 0x30420060  andi        $v0, $v0, 0x60
    ctx->pc = 0x80db0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)96);
label_80db10:
    // 0x80db10: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_80db14:
    if (ctx->pc == 0x80DB14u) {
        ctx->pc = 0x80DB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DB10u;
        // 0x80db14: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80DB18u;
        goto label_80db18;
    }
    ctx->pc = 0x80DB10u;
    {
        const bool branch_taken_0x80db10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80DB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DB10u;
        // 0x80db14: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80db10) {
            ctx->pc = 0x80DB20u;
            goto label_80db20;
        }
    }
    ctx->pc = 0x80DB18u;
label_80db18:
    // 0x80db18: 0x1000010f  b           . + 4 + (0x10F << 2)
label_80db1c:
    if (ctx->pc == 0x80DB1Cu) {
        ctx->pc = 0x80DB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DB18u;
        // 0x80db1c: 0x24020031  addiu       $v0, $zero, 0x31 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80DB20u;
        goto label_80db20;
    }
    ctx->pc = 0x80DB18u;
    {
        const bool branch_taken_0x80db18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80DB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DB18u;
        // 0x80db1c: 0x24020031  addiu       $v0, $zero, 0x31 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80db18) {
            ctx->pc = 0x80DF58u;
            goto label_80df58;
        }
    }
    ctx->pc = 0x80DB20u;
label_80db20:
    // 0x80db20: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x80db20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_80db24:
    // 0x80db24: 0xc202f86  jal         func_80BE18
label_80db28:
    if (ctx->pc == 0x80DB28u) {
        ctx->pc = 0x80DB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DB24u;
        // 0x80db28: 0xa4400000  sh          $zero, 0x0($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80DB2Cu;
        goto label_80db2c;
    }
    ctx->pc = 0x80DB24u;
    SET_GPR_U32(ctx, 31, 0x80DB2Cu);
    ctx->pc = 0x80DB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80DB24u;
    // 0x80db28: 0xa4400000  sh          $zero, 0x0($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80BE18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80BE18u, 0x80DB24u, 0x80DB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80DB2Cu;
label_80db2c:
    // 0x80db2c: 0x8e430028  lw          $v1, 0x28($s2)
    ctx->pc = 0x80db2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
label_80db30:
    // 0x80db30: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x80db30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_80db34:
    // 0x80db34: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_80db38:
    if (ctx->pc == 0x80DB38u) {
        ctx->pc = 0x80DB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DB34u;
        // 0x80db38: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80DB3Cu;
        goto label_80db3c;
    }
    ctx->pc = 0x80DB34u;
    {
        const bool branch_taken_0x80db34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80DB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DB34u;
        // 0x80db38: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80db34) {
            ctx->pc = 0x80DB4Cu;
            goto label_80db4c;
        }
    }
    ctx->pc = 0x80DB3Cu;
label_80db3c:
    // 0x80db3c: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x80db3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_80db40:
    // 0x80db40: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x80db40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_80db44:
    // 0x80db44: 0x10000104  b           . + 4 + (0x104 << 2)
label_80db48:
    if (ctx->pc == 0x80DB48u) {
        ctx->pc = 0x80DB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DB44u;
        // 0x80db48: 0xac830004  sw          $v1, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80DB4Cu;
        goto label_80db4c;
    }
    ctx->pc = 0x80DB44u;
    {
        const bool branch_taken_0x80db44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80DB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DB44u;
        // 0x80db48: 0xac830004  sw          $v1, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80db44) {
            ctx->pc = 0x80DF58u;
            goto label_80df58;
        }
    }
    ctx->pc = 0x80DB4Cu;
label_80db4c:
    // 0x80db4c: 0x34620001  ori         $v0, $v1, 0x1
    ctx->pc = 0x80db4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
label_80db50:
    // 0x80db50: 0x30430008  andi        $v1, $v0, 0x8
    ctx->pc = 0x80db50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
label_80db54:
    // 0x80db54: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_80db58:
    if (ctx->pc == 0x80DB58u) {
        ctx->pc = 0x80DB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DB54u;
        // 0x80db58: 0xae420028  sw          $v0, 0x28($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80DB5Cu;
        goto label_80db5c;
    }
    ctx->pc = 0x80DB54u;
    {
        const bool branch_taken_0x80db54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x80DB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DB54u;
        // 0x80db58: 0xae420028  sw          $v0, 0x28($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80db54) {
            ctx->pc = 0x80DB74u;
            goto label_80db74;
        }
    }
    ctx->pc = 0x80DB5Cu;
label_80db5c:
    // 0x80db5c: 0x96420042  lhu         $v0, 0x42($s2)
    ctx->pc = 0x80db5cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 66)));
label_80db60:
    // 0x80db60: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
label_80db64:
    if (ctx->pc == 0x80DB64u) {
        ctx->pc = 0x80DB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DB60u;
        // 0x80db64: 0x96430046  lhu         $v1, 0x46($s2) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 70)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80DB68u;
        goto label_80db68;
    }
    ctx->pc = 0x80DB60u;
    {
        const bool branch_taken_0x80db60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x80db60) {
            ctx->pc = 0x80DB64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80DB60u;
            // 0x80db64: 0x96430046  lhu         $v1, 0x46($s2) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 70)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80DB78u;
            goto label_80db78;
        }
    }
    ctx->pc = 0x80DB68u;
label_80db68:
    // 0x80db68: 0x96450040  lhu         $a1, 0x40($s2)
    ctx->pc = 0x80db68u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 64)));
label_80db6c:
    // 0x80db6c: 0xc20386c  jal         func_80E1B0
label_80db70:
    if (ctx->pc == 0x80DB70u) {
        ctx->pc = 0x80DB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DB6Cu;
        // 0x80db70: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80DB74u;
        goto label_80db74;
    }
    ctx->pc = 0x80DB6Cu;
    SET_GPR_U32(ctx, 31, 0x80DB74u);
    ctx->pc = 0x80DB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80DB6Cu;
    // 0x80db70: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80E1B0u, 0x80DB6Cu, 0x80DB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80DB74u;
label_80db74:
    // 0x80db74: 0x96430046  lhu         $v1, 0x46($s2)
    ctx->pc = 0x80db74u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 70)));
label_80db78:
    // 0x80db78: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
label_80db7c:
    if (ctx->pc == 0x80DB7Cu) {
        ctx->pc = 0x80DB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DB78u;
        // 0x80db7c: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80DB80u;
        goto label_80db80;
    }
    ctx->pc = 0x80DB78u;
    {
        const bool branch_taken_0x80db78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x80DB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DB78u;
        // 0x80db7c: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80db78) {
            ctx->pc = 0x80DBA8u;
            goto label_80dba8;
        }
    }
    ctx->pc = 0x80DB80u;
label_80db80:
    // 0x80db80: 0x96550048  lhu         $s5, 0x48($s2)
    ctx->pc = 0x80db80u;
    SET_GPR_U32(ctx, 21, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 72)));
label_80db84:
    // 0x80db84: 0x8e440020  lw          $a0, 0x20($s2)
    ctx->pc = 0x80db84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_80db88:
    // 0x80db88: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x80db88u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_80db8c:
    // 0x80db8c: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x80db8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_80db90:
    // 0x80db90: 0x952018  mult        $a0, $a0, $s5
    ctx->pc = 0x80db90u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_80db94:
    // 0x80db94: 0xa6430046  sh          $v1, 0x46($s2)
    ctx->pc = 0x80db94u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 70), (uint16_t)GPR_U32(ctx, 3));
label_80db98:
    // 0x80db98: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x80db98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_80db9c:
    // 0x80db9c: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x80db9cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_80dba0:
    // 0x80dba0: 0x1000000b  b           . + 4 + (0xB << 2)
label_80dba4:
    if (ctx->pc == 0x80DBA4u) {
        ctx->pc = 0x80DBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DBA0u;
        // 0x80dba4: 0xa6430048  sh          $v1, 0x48($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 72), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80DBA8u;
        goto label_80dba8;
    }
    ctx->pc = 0x80DBA0u;
    {
        const bool branch_taken_0x80dba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80DBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DBA0u;
        // 0x80dba4: 0xa6430048  sh          $v1, 0x48($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 72), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80dba0) {
            ctx->pc = 0x80DBD0u;
            goto label_80dbd0;
        }
    }
    ctx->pc = 0x80DBA8u;
label_80dba8:
    // 0x80dba8: 0x96420044  lhu         $v0, 0x44($s2)
    ctx->pc = 0x80dba8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 68)));
label_80dbac:
    // 0x80dbac: 0x96430042  lhu         $v1, 0x42($s2)
    ctx->pc = 0x80dbacu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 66)));
label_80dbb0:
    // 0x80dbb0: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x80dbb0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_80dbb4:
    // 0x80dbb4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_80dbb8:
    if (ctx->pc == 0x80DBB8u) {
        ctx->pc = 0x80DBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DBB4u;
        // 0x80dbb8: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80DBBCu;
        goto label_80dbbc;
    }
    ctx->pc = 0x80DBB4u;
    {
        const bool branch_taken_0x80dbb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80DBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DBB4u;
        // 0x80dbb8: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80dbb4) {
            ctx->pc = 0x80DBCCu;
            goto label_80dbcc;
        }
    }
    ctx->pc = 0x80DBBCu;
label_80dbbc:
    // 0x80dbbc: 0x96550044  lhu         $s5, 0x44($s2)
    ctx->pc = 0x80dbbcu;
    SET_GPR_U32(ctx, 21, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 68)));
label_80dbc0:
    // 0x80dbc0: 0x26a20001  addiu       $v0, $s5, 0x1
    ctx->pc = 0x80dbc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_80dbc4:
    // 0x80dbc4: 0x10000002  b           . + 4 + (0x2 << 2)
label_80dbc8:
    if (ctx->pc == 0x80DBC8u) {
        ctx->pc = 0x80DBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DBC4u;
        // 0x80dbc8: 0xa6420044  sh          $v0, 0x44($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 68), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80DBCCu;
        goto label_80dbcc;
    }
    ctx->pc = 0x80DBC4u;
    {
        const bool branch_taken_0x80dbc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80DBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DBC4u;
        // 0x80dbc8: 0xa6420044  sh          $v0, 0x44($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 68), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80dbc4) {
            ctx->pc = 0x80DBD0u;
            goto label_80dbd0;
        }
    }
    ctx->pc = 0x80DBCCu;
label_80dbcc:
    // 0x80dbcc: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x80dbccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_80dbd0:
    // 0x80dbd0: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x80dbd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_80dbd4:
    // 0x80dbd4: 0x546000d1  bnel        $v1, $zero, . + 4 + (0xD1 << 2)
label_80dbd8:
    if (ctx->pc == 0x80DBD8u) {
        ctx->pc = 0x80DBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DBD4u;
        // 0x80dbd8: 0x8e420028  lw          $v0, 0x28($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80DBDCu;
        goto label_80dbdc;
    }
    ctx->pc = 0x80DBD4u;
    {
        const bool branch_taken_0x80dbd4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x80dbd4) {
            ctx->pc = 0x80DBD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80DBD4u;
            // 0x80dbd8: 0x8e420028  lw          $v0, 0x28($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80DF1Cu;
            goto label_80df1c;
        }
    }
    ctx->pc = 0x80DBDCu;
label_80dbdc:
    // 0x80dbdc: 0x8e460020  lw          $a2, 0x20($s2)
    ctx->pc = 0x80dbdcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_80dbe0:
    // 0x80dbe0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x80dbe0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80dbe4:
    // 0x80dbe4: 0x8e430014  lw          $v1, 0x14($s2)
    ctx->pc = 0x80dbe4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_80dbe8:
    // 0x80dbe8: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x80dbe8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_80dbec:
    // 0x80dbec: 0xd51018  mult        $v0, $a2, $s5
    ctx->pc = 0x80dbecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_80dbf0:
    // 0x80dbf0: 0x629821  addu        $s3, $v1, $v0
    ctx->pc = 0x80dbf0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_80dbf4:
    // 0x80dbf4: 0xc1eb53a  jal         func_7AD4E8
label_80dbf8:
    if (ctx->pc == 0x80DBF8u) {
        ctx->pc = 0x80DBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DBF4u;
        // 0x80dbf8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80DBFCu;
        goto label_80dbfc;
    }
    ctx->pc = 0x80DBF4u;
    SET_GPR_U32(ctx, 31, 0x80DBFCu);
    ctx->pc = 0x80DBF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80DBF4u;
    // 0x80dbf8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x80DBF4u, 0x80DBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80DBFCu;
label_80dbfc:
    // 0x80dbfc: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x80dbfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_80dc00:
    // 0x80dc00: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x80dc00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_80dc04:
    // 0x80dc04: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x80dc04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_80dc08:
    // 0x80dc08: 0x5043002b  beql        $v0, $v1, . + 4 + (0x2B << 2)
label_80dc0c:
    if (ctx->pc == 0x80DC0Cu) {
        ctx->pc = 0x80DC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DC08u;
        // 0x80dc0c: 0x8e500008  lw          $s0, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80DC10u;
        goto label_80dc10;
    }
    ctx->pc = 0x80DC08u;
    {
        const bool branch_taken_0x80dc08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x80dc08) {
            ctx->pc = 0x80DC0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80DC08u;
            // 0x80dc0c: 0x8e500008  lw          $s0, 0x8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80DCB8u;
            goto label_80dcb8;
        }
    }
    ctx->pc = 0x80DC10u;
label_80dc10:
    // 0x80dc10: 0x3c14ffff  lui         $s4, 0xFFFF
    ctx->pc = 0x80dc10u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)65535 << 16));
label_80dc14:
    // 0x80dc14: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x80dc14u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_80dc18:
    // 0x80dc18: 0x3694ffff  ori         $s4, $s4, 0xFFFF
    ctx->pc = 0x80dc18u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)65535);
label_80dc1c:
    // 0x80dc1c: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x80dc1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_80dc20:
    // 0x80dc20: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x80dc20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
label_80dc24:
    // 0x80dc24: 0x528021  addu        $s0, $v0, $s2
    ctx->pc = 0x80dc24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_80dc28:
    // 0x80dc28: 0x2610004c  addiu       $s0, $s0, 0x4C
    ctx->pc = 0x80dc28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
label_80dc2c:
    // 0x80dc2c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x80dc2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_80dc30:
    // 0x80dc30: 0x2462fff3  addiu       $v0, $v1, -0xD
    ctx->pc = 0x80dc30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967283));
label_80dc34:
    // 0x80dc34: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x80dc34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_80dc38:
    // 0x80dc38: 0x5440001b  bnel        $v0, $zero, . + 4 + (0x1B << 2)
label_80dc3c:
    if (ctx->pc == 0x80DC3Cu) {
        ctx->pc = 0x80DC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DC38u;
        // 0x80dc3c: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80DC40u;
        goto label_80dc40;
    }
    ctx->pc = 0x80DC38u;
    {
        const bool branch_taken_0x80dc38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x80dc38) {
            ctx->pc = 0x80DC3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80DC38u;
            // 0x80dc3c: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80DCA8u;
            goto label_80dca8;
        }
    }
    ctx->pc = 0x80DC40u;
label_80dc40:
    // 0x80dc40: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
label_80dc44:
    if (ctx->pc == 0x80DC44u) {
        ctx->pc = 0x80DC48u;
        goto label_80dc48;
    }
    ctx->pc = 0x80DC40u;
    {
        const bool branch_taken_0x80dc40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x80dc40) {
            ctx->pc = 0x80DC70u;
            goto label_80dc70;
        }
    }
    ctx->pc = 0x80DC48u;
label_80dc48:
    // 0x80dc48: 0xc1eb99e  jal         func_7AE678
label_80dc4c:
    if (ctx->pc == 0x80DC4Cu) {
        ctx->pc = 0x80DC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DC48u;
        // 0x80dc4c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80DC50u;
        goto label_80dc50;
    }
    ctx->pc = 0x80DC48u;
    SET_GPR_U32(ctx, 31, 0x80DC50u);
    ctx->pc = 0x80DC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80DC48u;
    // 0x80dc4c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x80DC48u, 0x80DC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80DC50u;
label_80dc50:
    // 0x80dc50: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x80dc50u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_80dc54:
    // 0x80dc54: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x80dc54u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_80dc58:
    // 0x80dc58: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x80dc58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_80dc5c:
    // 0x80dc5c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x80dc5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_80dc60:
    // 0x80dc60: 0xc203c1e  jal         func_80F078
label_80dc64:
    if (ctx->pc == 0x80DC64u) {
        ctx->pc = 0x80DC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DC60u;
        // 0x80dc64: 0x8e270000  lw          $a3, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80DC68u;
        goto label_80dc68;
    }
    ctx->pc = 0x80DC60u;
    SET_GPR_U32(ctx, 31, 0x80DC68u);
    ctx->pc = 0x80DC64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80DC60u;
    // 0x80dc64: 0x8e270000  lw          $a3, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80F078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80F078u, 0x80DC60u, 0x80DC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80DC68u;
label_80dc68:
    // 0x80dc68: 0x1000000f  b           . + 4 + (0xF << 2)
label_80dc6c:
    if (ctx->pc == 0x80DC6Cu) {
        ctx->pc = 0x80DC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DC68u;
        // 0x80dc6c: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80DC70u;
        goto label_80dc70;
    }
    ctx->pc = 0x80DC68u;
    {
        const bool branch_taken_0x80dc68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80DC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DC68u;
        // 0x80dc6c: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80dc68) {
            ctx->pc = 0x80DCA8u;
            goto label_80dca8;
        }
    }
    ctx->pc = 0x80DC70u;
label_80dc70:
    // 0x80dc70: 0x14760008  bne         $v1, $s6, . + 4 + (0x8 << 2)
label_80dc74:
    if (ctx->pc == 0x80DC74u) {
        ctx->pc = 0x80DC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DC70u;
        // 0x80dc74: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80DC78u;
        goto label_80dc78;
    }
    ctx->pc = 0x80DC70u;
    {
        const bool branch_taken_0x80dc70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 22));
        ctx->pc = 0x80DC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DC70u;
        // 0x80dc74: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80dc70) {
            ctx->pc = 0x80DC94u;
            goto label_80dc94;
        }
    }
    ctx->pc = 0x80DC78u;
label_80dc78:
    // 0x80dc78: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x80dc78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_80dc7c:
    // 0x80dc7c: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x80dc7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_80dc80:
    // 0x80dc80: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x80dc80u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_80dc84:
    // 0x80dc84: 0xc203c1e  jal         func_80F078
label_80dc88:
    if (ctx->pc == 0x80DC88u) {
        ctx->pc = 0x80DC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DC84u;
        // 0x80dc88: 0x640c2  srl         $t0, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80DC8Cu;
        goto label_80dc8c;
    }
    ctx->pc = 0x80DC84u;
    SET_GPR_U32(ctx, 31, 0x80DC8Cu);
    ctx->pc = 0x80DC88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80DC84u;
    // 0x80dc88: 0x640c2  srl         $t0, $a2, 3 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80F078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80F078u, 0x80DC84u, 0x80DC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80DC8Cu;
label_80dc8c:
    // 0x80dc8c: 0x10000006  b           . + 4 + (0x6 << 2)
label_80dc90:
    if (ctx->pc == 0x80DC90u) {
        ctx->pc = 0x80DC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DC8Cu;
        // 0x80dc90: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80DC94u;
        goto label_80dc94;
    }
    ctx->pc = 0x80DC8Cu;
    {
        const bool branch_taken_0x80dc8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80DC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DC8Cu;
        // 0x80dc90: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80dc8c) {
            ctx->pc = 0x80DCA8u;
            goto label_80dca8;
        }
    }
    ctx->pc = 0x80DC94u;
label_80dc94:
    // 0x80dc94: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x80dc94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_80dc98:
    // 0x80dc98: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x80dc98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_80dc9c:
    // 0x80dc9c: 0xc200c5c  jal         func_803170
label_80dca0:
    if (ctx->pc == 0x80DCA0u) {
        ctx->pc = 0x80DCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DC9Cu;
        // 0x80dca0: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80DCA4u;
        goto label_80dca4;
    }
    ctx->pc = 0x80DC9Cu;
    SET_GPR_U32(ctx, 31, 0x80DCA4u);
    ctx->pc = 0x80DCA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80DC9Cu;
    // 0x80dca0: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803170u, 0x80DC9Cu, 0x80DCA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80DCA4u;
label_80dca4:
    // 0x80dca4: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x80dca4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_80dca8:
    // 0x80dca8: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x80dca8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_80dcac:
    // 0x80dcac: 0x5454ffdc  bnel        $v0, $s4, . + 4 + (-0x24 << 2)
label_80dcb0:
    if (ctx->pc == 0x80DCB0u) {
        ctx->pc = 0x80DCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DCACu;
        // 0x80dcb0: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80DCB4u;
        goto label_80dcb4;
    }
    ctx->pc = 0x80DCACu;
    {
        const bool branch_taken_0x80dcac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x80dcac) {
            ctx->pc = 0x80DCB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80DCACu;
            // 0x80dcb0: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80DC20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80dc20;
        }
    }
    ctx->pc = 0x80DCB4u;
label_80dcb4:
    // 0x80dcb4: 0x8e500008  lw          $s0, 0x8($s2)
    ctx->pc = 0x80dcb4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_80dcb8:
    // 0x80dcb8: 0x12000016  beqz        $s0, . + 4 + (0x16 << 2)
label_80dcbc:
    if (ctx->pc == 0x80DCBCu) {
        ctx->pc = 0x80DCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DCB8u;
        // 0x80dcbc: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80DCC0u;
        goto label_80dcc0;
    }
    ctx->pc = 0x80DCB8u;
    {
        const bool branch_taken_0x80dcb8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x80DCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DCB8u;
        // 0x80dcbc: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80dcb8) {
            ctx->pc = 0x80DD14u;
            goto label_80dd14;
        }
    }
    ctx->pc = 0x80DCC0u;
label_80dcc0:
    // 0x80dcc0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x80dcc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_80dcc4:
    // 0x80dcc4: 0x0  nop
    ctx->pc = 0x80dcc4u;
    // NOP
label_80dcc8:
    // 0x80dcc8: 0xc200f5e  jal         func_803D78
label_80dccc:
    if (ctx->pc == 0x80DCCCu) {
        ctx->pc = 0x80DCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DCC8u;
        // 0x80dccc: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80DCD0u;
        goto label_80dcd0;
    }
    ctx->pc = 0x80DCC8u;
    SET_GPR_U32(ctx, 31, 0x80DCD0u);
    ctx->pc = 0x80DCCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80DCC8u;
    // 0x80dccc: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803D78u, 0x80DCC8u, 0x80DCD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80DCD0u;
label_80dcd0:
    // 0x80dcd0: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_80dcd4:
    if (ctx->pc == 0x80DCD4u) {
        ctx->pc = 0x80DCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DCD0u;
        // 0x80dcd4: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80DCD8u;
        goto label_80dcd8;
    }
    ctx->pc = 0x80DCD0u;
    {
        const bool branch_taken_0x80dcd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80DCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DCD0u;
        // 0x80dcd4: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80dcd0) {
            ctx->pc = 0x80DD04u;
            goto label_80dd04;
        }
    }
    ctx->pc = 0x80DCD8u;
label_80dcd8:
    // 0x80dcd8: 0x8e500008  lw          $s0, 0x8($s2)
    ctx->pc = 0x80dcd8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_80dcdc:
    // 0x80dcdc: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
label_80dce0:
    if (ctx->pc == 0x80DCE0u) {
        ctx->pc = 0x80DCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DCDCu;
        // 0x80dce0: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80DCE4u;
        goto label_80dce4;
    }
    ctx->pc = 0x80DCDCu;
    {
        const bool branch_taken_0x80dcdc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x80DCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DCDCu;
        // 0x80dce0: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80dcdc) {
            ctx->pc = 0x80DD14u;
            goto label_80dd14;
        }
    }
    ctx->pc = 0x80DCE4u;
label_80dce4:
    // 0x80dce4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x80dce4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_80dce8:
    // 0x80dce8: 0xc201054  jal         func_804150
label_80dcec:
    if (ctx->pc == 0x80DCECu) {
        ctx->pc = 0x80DCECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DCE8u;
        // 0x80dcec: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80DCF0u;
        goto label_80dcf0;
    }
    ctx->pc = 0x80DCE8u;
    SET_GPR_U32(ctx, 31, 0x80DCF0u);
    ctx->pc = 0x80DCECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80DCE8u;
    // 0x80dcec: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x804150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x804150u, 0x80DCE8u, 0x80DCF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80DCF0u;
label_80dcf0:
    // 0x80dcf0: 0x8e100004  lw          $s0, 0x4($s0)
    ctx->pc = 0x80dcf0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_80dcf4:
    // 0x80dcf4: 0x1600fffc  bnez        $s0, . + 4 + (-0x4 << 2)
label_80dcf8:
    if (ctx->pc == 0x80DCF8u) {
        ctx->pc = 0x80DCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DCF4u;
        // 0x80dcf8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80DCFCu;
        goto label_80dcfc;
    }
    ctx->pc = 0x80DCF4u;
    {
        const bool branch_taken_0x80dcf4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x80DCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DCF4u;
        // 0x80dcf8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80dcf4) {
            ctx->pc = 0x80DCE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80dce8;
        }
    }
    ctx->pc = 0x80DCFCu;
label_80dcfc:
    // 0x80dcfc: 0x10000005  b           . + 4 + (0x5 << 2)
label_80dd00:
    if (ctx->pc == 0x80DD00u) {
        ctx->pc = 0x80DD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DCFCu;
        // 0x80dd00: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80DD04u;
        goto label_80dd04;
    }
    ctx->pc = 0x80DCFCu;
    {
        const bool branch_taken_0x80dcfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80DD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DCFCu;
        // 0x80dd00: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80dcfc) {
            ctx->pc = 0x80DD14u;
            goto label_80dd14;
        }
    }
    ctx->pc = 0x80DD04u;
label_80dd04:
    // 0x80dd04: 0x8e100004  lw          $s0, 0x4($s0)
    ctx->pc = 0x80dd04u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_80dd08:
    // 0x80dd08: 0x1600ffef  bnez        $s0, . + 4 + (-0x11 << 2)
label_80dd0c:
    if (ctx->pc == 0x80DD0Cu) {
        ctx->pc = 0x80DD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DD08u;
        // 0x80dd0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80DD10u;
        goto label_80dd10;
    }
    ctx->pc = 0x80DD08u;
    {
        const bool branch_taken_0x80dd08 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x80DD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DD08u;
        // 0x80dd0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80dd08) {
            ctx->pc = 0x80DCC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80dcc8;
        }
    }
    ctx->pc = 0x80DD10u;
label_80dd10:
    // 0x80dd10: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x80dd10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_80dd14:
    // 0x80dd14: 0x14800016  bnez        $a0, . + 4 + (0x16 << 2)
label_80dd18:
    if (ctx->pc == 0x80DD18u) {
        ctx->pc = 0x80DD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DD14u;
        // 0x80dd18: 0x8f902060  lw          $s0, 0x2060($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80DD1Cu;
        goto label_80dd1c;
    }
    ctx->pc = 0x80DD14u;
    {
        const bool branch_taken_0x80dd14 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x80DD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DD14u;
        // 0x80dd18: 0x8f902060  lw          $s0, 0x2060($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80dd14) {
            ctx->pc = 0x80DD70u;
            goto label_80dd70;
        }
    }
    ctx->pc = 0x80DD1Cu;
label_80dd1c:
    // 0x80dd1c: 0x12000010  beqz        $s0, . + 4 + (0x10 << 2)
label_80dd20:
    if (ctx->pc == 0x80DD20u) {
        ctx->pc = 0x80DD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DD1Cu;
        // 0x80dd20: 0x24110003  addiu       $s1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80DD24u;
        goto label_80dd24;
    }
    ctx->pc = 0x80DD1Cu;
    {
        const bool branch_taken_0x80dd1c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x80DD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DD1Cu;
        // 0x80dd20: 0x24110003  addiu       $s1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80dd1c) {
            ctx->pc = 0x80DD60u;
            goto label_80dd60;
        }
    }
    ctx->pc = 0x80DD24u;
label_80dd24:
    // 0x80dd24: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x80dd24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_80dd28:
    // 0x80dd28: 0x5451000b  bnel        $v0, $s1, . + 4 + (0xB << 2)
label_80dd2c:
    if (ctx->pc == 0x80DD2Cu) {
        ctx->pc = 0x80DD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DD28u;
        // 0x80dd2c: 0x8e100004  lw          $s0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80DD30u;
        goto label_80dd30;
    }
    ctx->pc = 0x80DD28u;
    {
        const bool branch_taken_0x80dd28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x80dd28) {
            ctx->pc = 0x80DD2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80DD28u;
            // 0x80dd2c: 0x8e100004  lw          $s0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80DD58u;
            goto label_80dd58;
        }
    }
    ctx->pc = 0x80DD30u;
label_80dd30:
    // 0x80dd30: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x80dd30u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_80dd34:
    // 0x80dd34: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x80dd34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_80dd38:
    // 0x80dd38: 0xc201afe  jal         func_806BF8
label_80dd3c:
    if (ctx->pc == 0x80DD3Cu) {
        ctx->pc = 0x80DD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DD38u;
        // 0x80dd3c: 0x240500ff  addiu       $a1, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80DD40u;
        goto label_80dd40;
    }
    ctx->pc = 0x80DD38u;
    SET_GPR_U32(ctx, 31, 0x80DD40u);
    ctx->pc = 0x80DD3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80DD38u;
    // 0x80dd3c: 0x240500ff  addiu       $a1, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x806BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x806BF8u, 0x80DD38u, 0x80DD40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80DD40u;
label_80dd40:
    // 0x80dd40: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_80dd44:
    if (ctx->pc == 0x80DD44u) {
        ctx->pc = 0x80DD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DD40u;
        // 0x80dd44: 0x8e100004  lw          $s0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80DD48u;
        goto label_80dd48;
    }
    ctx->pc = 0x80DD40u;
    {
        const bool branch_taken_0x80dd40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x80dd40) {
            ctx->pc = 0x80DD44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80DD40u;
            // 0x80dd44: 0x8e100004  lw          $s0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80DD58u;
            goto label_80dd58;
        }
    }
    ctx->pc = 0x80DD48u;
label_80dd48:
    // 0x80dd48: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x80dd48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_80dd4c:
    // 0x80dd4c: 0xc201b56  jal         func_806D58
label_80dd50:
    if (ctx->pc == 0x80DD50u) {
        ctx->pc = 0x80DD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DD4Cu;
        // 0x80dd50: 0x26050014  addiu       $a1, $s0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80DD54u;
        goto label_80dd54;
    }
    ctx->pc = 0x80DD4Cu;
    SET_GPR_U32(ctx, 31, 0x80DD54u);
    ctx->pc = 0x80DD50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80DD4Cu;
    // 0x80dd50: 0x26050014  addiu       $a1, $s0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x806D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x806D58u, 0x80DD4Cu, 0x80DD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80DD54u;
label_80dd54:
    // 0x80dd54: 0x8e100004  lw          $s0, 0x4($s0)
    ctx->pc = 0x80dd54u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_80dd58:
    // 0x80dd58: 0x5600fff3  bnel        $s0, $zero, . + 4 + (-0xD << 2)
label_80dd5c:
    if (ctx->pc == 0x80DD5Cu) {
        ctx->pc = 0x80DD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DD58u;
        // 0x80dd5c: 0x8e020018  lw          $v0, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80DD60u;
        goto label_80dd60;
    }
    ctx->pc = 0x80DD58u;
    {
        const bool branch_taken_0x80dd58 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x80dd58) {
            ctx->pc = 0x80DD5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80DD58u;
            // 0x80dd5c: 0x8e020018  lw          $v0, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80DD28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80dd28;
        }
    }
    ctx->pc = 0x80DD60u;
label_80dd60:
    // 0x80dd60: 0x8e420028  lw          $v0, 0x28($s2)
    ctx->pc = 0x80dd60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
label_80dd64:
    // 0x80dd64: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x80dd64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
label_80dd68:
    // 0x80dd68: 0x10000021  b           . + 4 + (0x21 << 2)
label_80dd6c:
    if (ctx->pc == 0x80DD6Cu) {
        ctx->pc = 0x80DD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DD68u;
        // 0x80dd6c: 0xae420028  sw          $v0, 0x28($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80DD70u;
        goto label_80dd70;
    }
    ctx->pc = 0x80DD68u;
    {
        const bool branch_taken_0x80dd68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80DD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DD68u;
        // 0x80dd6c: 0xae420028  sw          $v0, 0x28($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80dd68) {
            ctx->pc = 0x80DDF0u;
            goto label_80ddf0;
        }
    }
    ctx->pc = 0x80DD70u;
label_80dd70:
    // 0x80dd70: 0x12e0001c  beqz        $s7, . + 4 + (0x1C << 2)
label_80dd74:
    if (ctx->pc == 0x80DD74u) {
        ctx->pc = 0x80DD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DD70u;
        // 0x80dd74: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80DD78u;
        goto label_80dd78;
    }
    ctx->pc = 0x80DD70u;
    {
        const bool branch_taken_0x80dd70 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x80DD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DD70u;
        // 0x80dd74: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80dd70) {
            ctx->pc = 0x80DDE4u;
            goto label_80dde4;
        }
    }
    ctx->pc = 0x80DD78u;
label_80dd78:
    // 0x80dd78: 0x8e460020  lw          $a2, 0x20($s2)
    ctx->pc = 0x80dd78u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_80dd7c:
    // 0x80dd7c: 0xc1eb53a  jal         func_7AD4E8
label_80dd80:
    if (ctx->pc == 0x80DD80u) {
        ctx->pc = 0x80DD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DD7Cu;
        // 0x80dd80: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80DD84u;
        goto label_80dd84;
    }
    ctx->pc = 0x80DD7Cu;
    SET_GPR_U32(ctx, 31, 0x80DD84u);
    ctx->pc = 0x80DD80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80DD7Cu;
    // 0x80dd80: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x80DD7Cu, 0x80DD84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80DD84u;
label_80dd84:
    // 0x80dd84: 0x8e430020  lw          $v1, 0x20($s2)
    ctx->pc = 0x80dd84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_80dd88:
    // 0x80dd88: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x80dd88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_80dd8c:
    // 0x80dd8c: 0x8e420024  lw          $v0, 0x24($s2)
    ctx->pc = 0x80dd8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
label_80dd90:
    // 0x80dd90: 0x751818  mult        $v1, $v1, $s5
    ctx->pc = 0x80dd90u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_80dd94:
    // 0x80dd94: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x80dd94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_80dd98:
    // 0x80dd98: 0x230c2  srl         $a2, $v0, 3
    ctx->pc = 0x80dd98u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
label_80dd9c:
    // 0x80dd9c: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x80dd9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
label_80dda0:
    // 0x80dda0: 0x452804  sllv        $a1, $a1, $v0
    ctx->pc = 0x80dda0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 2) & 0x1F));
label_80dda4:
    // 0x80dda4: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x80dda4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_80dda8:
    // 0x80dda8: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x80dda8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_80ddac:
    // 0x80ddac: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x80ddacu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_80ddb0:
    // 0x80ddb0: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x80ddb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
label_80ddb4:
    // 0x80ddb4: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x80ddb4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
label_80ddb8:
    // 0x80ddb8: 0x8e430020  lw          $v1, 0x20($s2)
    ctx->pc = 0x80ddb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_80ddbc:
    // 0x80ddbc: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x80ddbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_80ddc0:
    // 0x80ddc0: 0x751818  mult        $v1, $v1, $s5
    ctx->pc = 0x80ddc0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_80ddc4:
    // 0x80ddc4: 0x96440048  lhu         $a0, 0x48($s2)
    ctx->pc = 0x80ddc4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 72)));
label_80ddc8:
    // 0x80ddc8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x80ddc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_80ddcc:
    // 0x80ddcc: 0xa4440000  sh          $a0, 0x0($v0)
    ctx->pc = 0x80ddccu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 4));
label_80ddd0:
    // 0x80ddd0: 0xa6550048  sh          $s5, 0x48($s2)
    ctx->pc = 0x80ddd0u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 72), (uint16_t)GPR_U32(ctx, 21));
label_80ddd4:
    // 0x80ddd4: 0x96420046  lhu         $v0, 0x46($s2)
    ctx->pc = 0x80ddd4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 70)));
label_80ddd8:
    // 0x80ddd8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x80ddd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_80dddc:
    // 0x80dddc: 0x10000004  b           . + 4 + (0x4 << 2)
label_80dde0:
    if (ctx->pc == 0x80DDE0u) {
        ctx->pc = 0x80DDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DDDCu;
        // 0x80dde0: 0xa6420046  sh          $v0, 0x46($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 70), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80DDE4u;
        goto label_80dde4;
    }
    ctx->pc = 0x80DDDCu;
    {
        const bool branch_taken_0x80dddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80DDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DDDCu;
        // 0x80dde0: 0xa6420046  sh          $v0, 0x46($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 70), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80dddc) {
            ctx->pc = 0x80DDF0u;
            goto label_80ddf0;
        }
    }
    ctx->pc = 0x80DDE4u;
label_80dde4:
    // 0x80dde4: 0x96420044  lhu         $v0, 0x44($s2)
    ctx->pc = 0x80dde4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 68)));
label_80dde8:
    // 0x80dde8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x80dde8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_80ddec:
    // 0x80ddec: 0xa6420044  sh          $v0, 0x44($s2)
    ctx->pc = 0x80ddecu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 68), (uint16_t)GPR_U32(ctx, 2));
label_80ddf0:
    // 0x80ddf0: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x80ddf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_80ddf4:
    // 0x80ddf4: 0x54400049  bnel        $v0, $zero, . + 4 + (0x49 << 2)
label_80ddf8:
    if (ctx->pc == 0x80DDF8u) {
        ctx->pc = 0x80DDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DDF4u;
        // 0x80ddf8: 0x8e420028  lw          $v0, 0x28($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80DDFCu;
        goto label_80ddfc;
    }
    ctx->pc = 0x80DDF4u;
    {
        const bool branch_taken_0x80ddf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x80ddf4) {
            ctx->pc = 0x80DDF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80DDF4u;
            // 0x80ddf8: 0x8e420028  lw          $v0, 0x28($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80DF1Cu;
            goto label_80df1c;
        }
    }
    ctx->pc = 0x80DDFCu;
label_80ddfc:
    // 0x80ddfc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x80ddfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80de00:
    // 0x80de00: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x80de00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80de04:
    // 0x80de04: 0x26570030  addiu       $s7, $s2, 0x30
    ctx->pc = 0x80de04u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 18), 48));
label_80de08:
    // 0x80de08: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x80de08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_80de0c:
    // 0x80de0c: 0x0  nop
    ctx->pc = 0x80de0cu;
    // NOP
label_80de10:
    // 0x80de10: 0x60b02d  daddu       $s6, $v1, $zero
    ctx->pc = 0x80de10u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_80de14:
    // 0x80de14: 0x2e31821  addu        $v1, $s7, $v1
    ctx->pc = 0x80de14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 3)));
label_80de18:
    // 0x80de18: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x80de18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_80de1c:
    // 0x80de1c: 0x1040003a  beqz        $v0, . + 4 + (0x3A << 2)
label_80de20:
    if (ctx->pc == 0x80DE20u) {
        ctx->pc = 0x80DE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DE1Cu;
        // 0x80de20: 0x249e0001  addiu       $fp, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80DE24u;
        goto label_80de24;
    }
    ctx->pc = 0x80DE1Cu;
    {
        const bool branch_taken_0x80de1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80DE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DE1Cu;
        // 0x80de20: 0x249e0001  addiu       $fp, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80de1c) {
            ctx->pc = 0x80DF08u;
            goto label_80df08;
        }
    }
    ctx->pc = 0x80DE24u;
label_80de24:
    // 0x80de24: 0x56000030  bnel        $s0, $zero, . + 4 + (0x30 << 2)
label_80de28:
    if (ctx->pc == 0x80DE28u) {
        ctx->pc = 0x80DE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DE24u;
        // 0x80de28: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80DE2Cu;
        goto label_80de2c;
    }
    ctx->pc = 0x80DE24u;
    {
        const bool branch_taken_0x80de24 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x80de24) {
            ctx->pc = 0x80DE28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80DE24u;
            // 0x80de28: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80DEE8u;
            goto label_80dee8;
        }
    }
    ctx->pc = 0x80DE2Cu;
label_80de2c:
    // 0x80de2c: 0x8e510010  lw          $s1, 0x10($s2)
    ctx->pc = 0x80de2cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_80de30:
    // 0x80de30: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x80de30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80de34:
    // 0x80de34: 0x26550054  addiu       $s5, $s2, 0x54
    ctx->pc = 0x80de34u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 84));
label_80de38:
    // 0x80de38: 0x101100  sll         $v0, $s0, 4
    ctx->pc = 0x80de38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
label_80de3c:
    // 0x80de3c: 0x522821  addu        $a1, $v0, $s2
    ctx->pc = 0x80de3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_80de40:
    // 0x80de40: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x80de40u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_80de44:
    // 0x80de44: 0x24a5004c  addiu       $a1, $a1, 0x4C
    ctx->pc = 0x80de44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 76));
label_80de48:
    // 0x80de48: 0x8ca80000  lw          $t0, 0x0($a1)
    ctx->pc = 0x80de48u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_80de4c:
    // 0x80de4c: 0x2502fff3  addiu       $v0, $t0, -0xD
    ctx->pc = 0x80de4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967283));
label_80de50:
    // 0x80de50: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x80de50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_80de54:
    // 0x80de54: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_80de58:
    if (ctx->pc == 0x80DE58u) {
        ctx->pc = 0x80DE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DE54u;
        // 0x80de58: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80DE5Cu;
        goto label_80de5c;
    }
    ctx->pc = 0x80DE54u;
    {
        const bool branch_taken_0x80de54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80DE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DE54u;
        // 0x80de58: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80de54) {
            ctx->pc = 0x80DE70u;
            goto label_80de70;
        }
    }
    ctx->pc = 0x80DE5Cu;
label_80de5c:
    // 0x80de5c: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x80de5cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_80de60:
    // 0x80de60: 0xc203c78  jal         func_80F1E0
label_80de64:
    if (ctx->pc == 0x80DE64u) {
        ctx->pc = 0x80DE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DE60u;
        // 0x80de64: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80DE68u;
        goto label_80de68;
    }
    ctx->pc = 0x80DE60u;
    SET_GPR_U32(ctx, 31, 0x80DE68u);
    ctx->pc = 0x80DE64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80DE60u;
    // 0x80de64: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80F1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80F1E0u, 0x80DE60u, 0x80DE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80DE68u;
label_80de68:
    // 0x80de68: 0x10000012  b           . + 4 + (0x12 << 2)
label_80de6c:
    if (ctx->pc == 0x80DE6Cu) {
        ctx->pc = 0x80DE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DE68u;
        // 0x80de6c: 0x2b41021  addu        $v0, $s5, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80DE70u;
        goto label_80de70;
    }
    ctx->pc = 0x80DE68u;
    {
        const bool branch_taken_0x80de68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80DE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DE68u;
        // 0x80de6c: 0x2b41021  addu        $v0, $s5, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80de68) {
            ctx->pc = 0x80DEB4u;
            goto label_80deb4;
        }
    }
    ctx->pc = 0x80DE70u;
label_80de70:
    // 0x80de70: 0x2d020002  sltiu       $v0, $t0, 0x2
    ctx->pc = 0x80de70u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_80de74:
    // 0x80de74: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_80de78:
    if (ctx->pc == 0x80DE78u) {
        ctx->pc = 0x80DE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DE74u;
        // 0x80de78: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80DE7Cu;
        goto label_80de7c;
    }
    ctx->pc = 0x80DE74u;
    {
        const bool branch_taken_0x80de74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80DE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DE74u;
        // 0x80de78: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80de74) {
            ctx->pc = 0x80DE98u;
            goto label_80de98;
        }
    }
    ctx->pc = 0x80DE7Cu;
label_80de7c:
    // 0x80de7c: 0x8ca6000c  lw          $a2, 0xC($a1)
    ctx->pc = 0x80de7cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_80de80:
    // 0x80de80: 0x8ca50004  lw          $a1, 0x4($a1)
    ctx->pc = 0x80de80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_80de84:
    // 0x80de84: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x80de84u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_80de88:
    // 0x80de88: 0xc203c3a  jal         func_80F0E8
label_80de8c:
    if (ctx->pc == 0x80DE8Cu) {
        ctx->pc = 0x80DE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DE88u;
        // 0x80de8c: 0x640c2  srl         $t0, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80DE90u;
        goto label_80de90;
    }
    ctx->pc = 0x80DE88u;
    SET_GPR_U32(ctx, 31, 0x80DE90u);
    ctx->pc = 0x80DE8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80DE88u;
    // 0x80de8c: 0x640c2  srl         $t0, $a2, 3 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80F0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80F0E8u, 0x80DE88u, 0x80DE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80DE90u;
label_80de90:
    // 0x80de90: 0x10000008  b           . + 4 + (0x8 << 2)
label_80de94:
    if (ctx->pc == 0x80DE94u) {
        ctx->pc = 0x80DE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DE90u;
        // 0x80de94: 0x2b41021  addu        $v0, $s5, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80DE98u;
        goto label_80de98;
    }
    ctx->pc = 0x80DE90u;
    {
        const bool branch_taken_0x80de90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80DE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DE90u;
        // 0x80de94: 0x2b41021  addu        $v0, $s5, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80de90) {
            ctx->pc = 0x80DEB4u;
            goto label_80deb4;
        }
    }
    ctx->pc = 0x80DE98u;
label_80de98:
    // 0x80de98: 0x8ca6000c  lw          $a2, 0xC($a1)
    ctx->pc = 0x80de98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_80de9c:
    // 0x80de9c: 0x39080002  xori        $t0, $t0, 0x2
    ctx->pc = 0x80de9cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) ^ (uint64_t)(uint16_t)2);
label_80dea0:
    // 0x80dea0: 0x8ca50004  lw          $a1, 0x4($a1)
    ctx->pc = 0x80dea0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_80dea4:
    // 0x80dea4: 0x2d080001  sltiu       $t0, $t0, 0x1
    ctx->pc = 0x80dea4u;
    SET_GPR_U64(ctx, 8, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_80dea8:
    // 0x80dea8: 0xc200c73  jal         func_8031CC
label_80deac:
    if (ctx->pc == 0x80DEACu) {
        ctx->pc = 0x80DEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DEA8u;
        // 0x80deac: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80DEB0u;
        goto label_80deb0;
    }
    ctx->pc = 0x80DEA8u;
    SET_GPR_U32(ctx, 31, 0x80DEB0u);
    ctx->pc = 0x80DEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80DEA8u;
    // 0x80deac: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8031CCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8031CCu, 0x80DEA8u, 0x80DEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80DEB0u;
label_80deb0:
    // 0x80deb0: 0x2b41021  addu        $v0, $s5, $s4
    ctx->pc = 0x80deb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 20)));
label_80deb4:
    // 0x80deb4: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x80deb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_80deb8:
    // 0x80deb8: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x80deb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_80debc:
    // 0x80debc: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x80debcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_80dec0:
    // 0x80dec0: 0xae240008  sw          $a0, 0x8($s1)
    ctx->pc = 0x80dec0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 4));
label_80dec4:
    // 0x80dec4: 0x9242004a  lbu         $v0, 0x4A($s2)
    ctx->pc = 0x80dec4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 74)));
label_80dec8:
    // 0x80dec8: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x80dec8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_80decc:
    // 0x80decc: 0x1440ffda  bnez        $v0, . + 4 + (-0x26 << 2)
label_80ded0:
    if (ctx->pc == 0x80DED0u) {
        ctx->pc = 0x80DED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DECCu;
        // 0x80ded0: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80DED4u;
        goto label_80ded4;
    }
    ctx->pc = 0x80DECCu;
    {
        const bool branch_taken_0x80decc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80DED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DECCu;
        // 0x80ded0: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80decc) {
            ctx->pc = 0x80DE38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80de38;
        }
    }
    ctx->pc = 0x80DED4u;
label_80ded4:
    // 0x80ded4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x80ded4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_80ded8:
    // 0x80ded8: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x80ded8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_80dedc:
    // 0x80dedc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x80dedcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_80dee0:
    // 0x80dee0: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x80dee0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_80dee4:
    // 0x80dee4: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x80dee4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_80dee8:
    // 0x80dee8: 0x2f61821  addu        $v1, $s7, $s6
    ctx->pc = 0x80dee8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 22)));
label_80deec:
    // 0x80deec: 0x8c690000  lw          $t1, 0x0($v1)
    ctx->pc = 0x80deecu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_80def0:
    // 0x80def0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x80def0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80def4:
    // 0x80def4: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x80def4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_80def8:
    // 0x80def8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x80def8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80defc:
    // 0x80defc: 0x8e45001c  lw          $a1, 0x1C($s2)
    ctx->pc = 0x80defcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
label_80df00:
    // 0x80df00: 0x120f809  jalr        $t1
label_80df04:
    if (ctx->pc == 0x80DF04u) {
        ctx->pc = 0x80DF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DF00u;
        // 0x80df04: 0x8e480010  lw          $t0, 0x10($s2) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80DF08u;
        goto label_80df08;
    }
    ctx->pc = 0x80DF00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 9);
        SET_GPR_U32(ctx, 31, 0x80DF08u);
        ctx->pc = 0x80DF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DF00u;
        // 0x80df04: 0x8e480010  lw          $t0, 0x10($s2) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80DF00u, 0x80DF08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x80DF08u;
label_80df08:
    // 0x80df08: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x80df08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_80df0c:
    // 0x80df0c: 0x28820004  slti        $v0, $a0, 0x4
    ctx->pc = 0x80df0cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4) ? 1 : 0);
label_80df10:
    // 0x80df10: 0x1440ffbf  bnez        $v0, . + 4 + (-0x41 << 2)
label_80df14:
    if (ctx->pc == 0x80DF14u) {
        ctx->pc = 0x80DF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DF10u;
        // 0x80df14: 0x41880  sll         $v1, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80DF18u;
        goto label_80df18;
    }
    ctx->pc = 0x80DF10u;
    {
        const bool branch_taken_0x80df10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80DF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DF10u;
        // 0x80df14: 0x41880  sll         $v1, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80df10) {
            ctx->pc = 0x80DE10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80de10;
        }
    }
    ctx->pc = 0x80DF18u;
label_80df18:
    // 0x80df18: 0x8e420028  lw          $v0, 0x28($s2)
    ctx->pc = 0x80df18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
label_80df1c:
    // 0x80df1c: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x80df1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_80df20:
    // 0x80df20: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x80df20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_80df24:
    // 0x80df24: 0xae420028  sw          $v0, 0x28($s2)
    ctx->pc = 0x80df24u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 2));
label_80df28:
    // 0x80df28: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x80df28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_80df2c:
    // 0x80df2c: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
label_80df30:
    if (ctx->pc == 0x80DF30u) {
        ctx->pc = 0x80DF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DF2Cu;
        // 0x80df30: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80DF34u;
        goto label_80df34;
    }
    ctx->pc = 0x80DF2Cu;
    {
        const bool branch_taken_0x80df2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x80DF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DF2Cu;
        // 0x80df30: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80df2c) {
            ctx->pc = 0x80DF40u;
            goto label_80df40;
        }
    }
    ctx->pc = 0x80DF34u;
label_80df34:
    // 0x80df34: 0xc202fa2  jal         func_80BE88
label_80df38:
    if (ctx->pc == 0x80DF38u) {
        ctx->pc = 0x80DF3Cu;
        goto label_80df3c;
    }
    ctx->pc = 0x80DF34u;
    SET_GPR_U32(ctx, 31, 0x80DF3Cu);
    ctx->pc = 0x80BE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80BE88u, 0x80DF34u, 0x80DF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80DF3Cu;
label_80df3c:
    // 0x80df3c: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x80df3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_80df40:
    // 0x80df40: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x80df40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_80df44:
    // 0x80df44: 0x2c820001  sltiu       $v0, $a0, 0x1
    ctx->pc = 0x80df44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_80df48:
    // 0x80df48: 0xac640004  sw          $a0, 0x4($v1)
    ctx->pc = 0x80df48u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 4));
label_80df4c:
    // 0x80df4c: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x80df4cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_80df50:
    // 0x80df50: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x80df50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_80df54:
    // 0x80df54: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x80df54u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
label_80df58:
    // 0x80df58: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x80df58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_80df5c:
    // 0x80df5c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x80df5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_80df60:
    // 0x80df60: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x80df60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_80df64:
    // 0x80df64: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x80df64u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_80df68:
    // 0x80df68: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x80df68u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_80df6c:
    // 0x80df6c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x80df6cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_80df70:
    // 0x80df70: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x80df70u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_80df74:
    // 0x80df74: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x80df74u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_80df78:
    // 0x80df78: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x80df78u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_80df7c:
    // 0x80df7c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x80df7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_80df80:
    // 0x80df80: 0x3e00008  jr          $ra
label_80df84:
    if (ctx->pc == 0x80DF84u) {
        ctx->pc = 0x80DF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DF80u;
        // 0x80df84: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80DF88u;
        goto label_fallthrough_0x80df80;
    }
    ctx->pc = 0x80DF80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x80DF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DF80u;
        // 0x80df84: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80DF80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x80df80:
    ctx->pc = 0x80DF88u;
}
