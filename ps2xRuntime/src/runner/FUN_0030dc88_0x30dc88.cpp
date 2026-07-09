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

// Function: FUN_0030dc88
// Address: 0x30dc88 - 0x30df28
void FUN_0030dc88_0x30dc88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0030dc88_0x30dc88");
#endif

    switch (ctx->pc) {
        case 0x30dc88u: goto label_30dc88;
        case 0x30dc8cu: goto label_30dc8c;
        case 0x30dc90u: goto label_30dc90;
        case 0x30dc94u: goto label_30dc94;
        case 0x30dc98u: goto label_30dc98;
        case 0x30dc9cu: goto label_30dc9c;
        case 0x30dca0u: goto label_30dca0;
        case 0x30dca4u: goto label_30dca4;
        case 0x30dca8u: goto label_30dca8;
        case 0x30dcacu: goto label_30dcac;
        case 0x30dcb0u: goto label_30dcb0;
        case 0x30dcb4u: goto label_30dcb4;
        case 0x30dcb8u: goto label_30dcb8;
        case 0x30dcbcu: goto label_30dcbc;
        case 0x30dcc0u: goto label_30dcc0;
        case 0x30dcc4u: goto label_30dcc4;
        case 0x30dcc8u: goto label_30dcc8;
        case 0x30dcccu: goto label_30dccc;
        case 0x30dcd0u: goto label_30dcd0;
        case 0x30dcd4u: goto label_30dcd4;
        case 0x30dcd8u: goto label_30dcd8;
        case 0x30dcdcu: goto label_30dcdc;
        case 0x30dce0u: goto label_30dce0;
        case 0x30dce4u: goto label_30dce4;
        case 0x30dce8u: goto label_30dce8;
        case 0x30dcecu: goto label_30dcec;
        case 0x30dcf0u: goto label_30dcf0;
        case 0x30dcf4u: goto label_30dcf4;
        case 0x30dcf8u: goto label_30dcf8;
        case 0x30dcfcu: goto label_30dcfc;
        case 0x30dd00u: goto label_30dd00;
        case 0x30dd04u: goto label_30dd04;
        case 0x30dd08u: goto label_30dd08;
        case 0x30dd0cu: goto label_30dd0c;
        case 0x30dd10u: goto label_30dd10;
        case 0x30dd14u: goto label_30dd14;
        case 0x30dd18u: goto label_30dd18;
        case 0x30dd1cu: goto label_30dd1c;
        case 0x30dd20u: goto label_30dd20;
        case 0x30dd24u: goto label_30dd24;
        case 0x30dd28u: goto label_30dd28;
        case 0x30dd2cu: goto label_30dd2c;
        case 0x30dd30u: goto label_30dd30;
        case 0x30dd34u: goto label_30dd34;
        case 0x30dd38u: goto label_30dd38;
        case 0x30dd3cu: goto label_30dd3c;
        case 0x30dd40u: goto label_30dd40;
        case 0x30dd44u: goto label_30dd44;
        case 0x30dd48u: goto label_30dd48;
        case 0x30dd4cu: goto label_30dd4c;
        case 0x30dd50u: goto label_30dd50;
        case 0x30dd54u: goto label_30dd54;
        case 0x30dd58u: goto label_30dd58;
        case 0x30dd5cu: goto label_30dd5c;
        case 0x30dd60u: goto label_30dd60;
        case 0x30dd64u: goto label_30dd64;
        case 0x30dd68u: goto label_30dd68;
        case 0x30dd6cu: goto label_30dd6c;
        case 0x30dd70u: goto label_30dd70;
        case 0x30dd74u: goto label_30dd74;
        case 0x30dd78u: goto label_30dd78;
        case 0x30dd7cu: goto label_30dd7c;
        case 0x30dd80u: goto label_30dd80;
        case 0x30dd84u: goto label_30dd84;
        case 0x30dd88u: goto label_30dd88;
        case 0x30dd8cu: goto label_30dd8c;
        case 0x30dd90u: goto label_30dd90;
        case 0x30dd94u: goto label_30dd94;
        case 0x30dd98u: goto label_30dd98;
        case 0x30dd9cu: goto label_30dd9c;
        case 0x30dda0u: goto label_30dda0;
        case 0x30dda4u: goto label_30dda4;
        case 0x30dda8u: goto label_30dda8;
        case 0x30ddacu: goto label_30ddac;
        case 0x30ddb0u: goto label_30ddb0;
        case 0x30ddb4u: goto label_30ddb4;
        case 0x30ddb8u: goto label_30ddb8;
        case 0x30ddbcu: goto label_30ddbc;
        case 0x30ddc0u: goto label_30ddc0;
        case 0x30ddc4u: goto label_30ddc4;
        case 0x30ddc8u: goto label_30ddc8;
        case 0x30ddccu: goto label_30ddcc;
        case 0x30ddd0u: goto label_30ddd0;
        case 0x30ddd4u: goto label_30ddd4;
        case 0x30ddd8u: goto label_30ddd8;
        case 0x30dddcu: goto label_30dddc;
        case 0x30dde0u: goto label_30dde0;
        case 0x30dde4u: goto label_30dde4;
        case 0x30dde8u: goto label_30dde8;
        case 0x30ddecu: goto label_30ddec;
        case 0x30ddf0u: goto label_30ddf0;
        case 0x30ddf4u: goto label_30ddf4;
        case 0x30ddf8u: goto label_30ddf8;
        case 0x30ddfcu: goto label_30ddfc;
        case 0x30de00u: goto label_30de00;
        case 0x30de04u: goto label_30de04;
        case 0x30de08u: goto label_30de08;
        case 0x30de0cu: goto label_30de0c;
        case 0x30de10u: goto label_30de10;
        case 0x30de14u: goto label_30de14;
        case 0x30de18u: goto label_30de18;
        case 0x30de1cu: goto label_30de1c;
        case 0x30de20u: goto label_30de20;
        case 0x30de24u: goto label_30de24;
        case 0x30de28u: goto label_30de28;
        case 0x30de2cu: goto label_30de2c;
        case 0x30de30u: goto label_30de30;
        case 0x30de34u: goto label_30de34;
        case 0x30de38u: goto label_30de38;
        case 0x30de3cu: goto label_30de3c;
        case 0x30de40u: goto label_30de40;
        case 0x30de44u: goto label_30de44;
        case 0x30de48u: goto label_30de48;
        case 0x30de4cu: goto label_30de4c;
        case 0x30de50u: goto label_30de50;
        case 0x30de54u: goto label_30de54;
        case 0x30de58u: goto label_30de58;
        case 0x30de5cu: goto label_30de5c;
        case 0x30de60u: goto label_30de60;
        case 0x30de64u: goto label_30de64;
        case 0x30de68u: goto label_30de68;
        case 0x30de6cu: goto label_30de6c;
        case 0x30de70u: goto label_30de70;
        case 0x30de74u: goto label_30de74;
        case 0x30de78u: goto label_30de78;
        case 0x30de7cu: goto label_30de7c;
        case 0x30de80u: goto label_30de80;
        case 0x30de84u: goto label_30de84;
        case 0x30de88u: goto label_30de88;
        case 0x30de8cu: goto label_30de8c;
        case 0x30de90u: goto label_30de90;
        case 0x30de94u: goto label_30de94;
        case 0x30de98u: goto label_30de98;
        case 0x30de9cu: goto label_30de9c;
        case 0x30dea0u: goto label_30dea0;
        case 0x30dea4u: goto label_30dea4;
        case 0x30dea8u: goto label_30dea8;
        case 0x30deacu: goto label_30deac;
        case 0x30deb0u: goto label_30deb0;
        case 0x30deb4u: goto label_30deb4;
        case 0x30deb8u: goto label_30deb8;
        case 0x30debcu: goto label_30debc;
        case 0x30dec0u: goto label_30dec0;
        case 0x30dec4u: goto label_30dec4;
        case 0x30dec8u: goto label_30dec8;
        case 0x30deccu: goto label_30decc;
        case 0x30ded0u: goto label_30ded0;
        case 0x30ded4u: goto label_30ded4;
        case 0x30ded8u: goto label_30ded8;
        case 0x30dedcu: goto label_30dedc;
        case 0x30dee0u: goto label_30dee0;
        case 0x30dee4u: goto label_30dee4;
        case 0x30dee8u: goto label_30dee8;
        case 0x30deecu: goto label_30deec;
        case 0x30def0u: goto label_30def0;
        case 0x30def4u: goto label_30def4;
        case 0x30def8u: goto label_30def8;
        case 0x30defcu: goto label_30defc;
        case 0x30df00u: goto label_30df00;
        case 0x30df04u: goto label_30df04;
        case 0x30df08u: goto label_30df08;
        case 0x30df0cu: goto label_30df0c;
        case 0x30df10u: goto label_30df10;
        case 0x30df14u: goto label_30df14;
        case 0x30df18u: goto label_30df18;
        case 0x30df1cu: goto label_30df1c;
        case 0x30df20u: goto label_30df20;
        case 0x30df24u: goto label_30df24;
        default: break;
    }

    ctx->pc = 0x30dc88u;

label_30dc88:
    // 0x30dc88: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x30dc88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_30dc8c:
    // 0x30dc8c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x30dc8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_30dc90:
    // 0x30dc90: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x30dc90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_30dc94:
    // 0x30dc94: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x30dc94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_30dc98:
    // 0x30dc98: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x30dc98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_30dc9c:
    // 0x30dc9c: 0x10a20015  beq         $a1, $v0, . + 4 + (0x15 << 2)
label_30dca0:
    if (ctx->pc == 0x30DCA0u) {
        ctx->pc = 0x30DCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DC9Cu;
        // 0x30dca0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DCA4u;
        goto label_30dca4;
    }
    ctx->pc = 0x30DC9Cu;
    {
        const bool branch_taken_0x30dc9c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x30DCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DC9Cu;
        // 0x30dca0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30dc9c) {
            ctx->pc = 0x30DCF4u;
            goto label_30dcf4;
        }
    }
    ctx->pc = 0x30DCA4u;
label_30dca4:
    // 0x30dca4: 0x3c080089  lui         $t0, 0x89
    ctx->pc = 0x30dca4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
label_30dca8:
    // 0x30dca8: 0x8d062cbc  lw          $a2, 0x2CBC($t0)
    ctx->pc = 0x30dca8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11452)));
label_30dcac:
    // 0x30dcac: 0x10c0008b  beqz        $a2, . + 4 + (0x8B << 2)
label_30dcb0:
    if (ctx->pc == 0x30DCB0u) {
        ctx->pc = 0x30DCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DCACu;
        // 0x30dcb0: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DCB4u;
        goto label_30dcb4;
    }
    ctx->pc = 0x30DCACu;
    {
        const bool branch_taken_0x30dcac = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x30DCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DCACu;
        // 0x30dcb0: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30dcac) {
            ctx->pc = 0x30DEDCu;
            goto label_30dedc;
        }
    }
    ctx->pc = 0x30DCB4u;
label_30dcb4:
    // 0x30dcb4: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x30dcb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30dcb8:
    // 0x30dcb8: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x30dcb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_30dcbc:
    // 0x30dcbc: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30dcbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30dcc0:
    // 0x30dcc0: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x30dcc0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30dcc4:
    // 0x30dcc4: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30dcc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30dcc8:
    // 0x30dcc8: 0xad052cbc  sw          $a1, 0x2CBC($t0)
    ctx->pc = 0x30dcc8u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 11452), GPR_U32(ctx, 5));
label_30dccc:
    // 0x30dccc: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x30dcccu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_30dcd0:
    // 0x30dcd0: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x30dcd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_30dcd4:
    // 0x30dcd4: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x30dcd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_30dcd8:
    // 0x30dcd8: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30dcd8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30dcdc:
    // 0x30dcdc: 0x10400072  beqz        $v0, . + 4 + (0x72 << 2)
label_30dce0:
    if (ctx->pc == 0x30DCE0u) {
        ctx->pc = 0x30DCE4u;
        goto label_30dce4;
    }
    ctx->pc = 0x30DCDCu;
    {
        const bool branch_taken_0x30dcdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x30dcdc) {
            ctx->pc = 0x30DEA8u;
            goto label_30dea8;
        }
    }
    ctx->pc = 0x30DCE4u;
label_30dce4:
    // 0x30dce4: 0x10000075  b           . + 4 + (0x75 << 2)
label_30dce8:
    if (ctx->pc == 0x30DCE8u) {
        ctx->pc = 0x30DCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DCE4u;
        // 0x30dce8: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DCECu;
        goto label_30dcec;
    }
    ctx->pc = 0x30DCE4u;
    {
        const bool branch_taken_0x30dce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30DCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DCE4u;
        // 0x30dce8: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30dce4) {
            ctx->pc = 0x30DEBCu;
            goto label_30debc;
        }
    }
    ctx->pc = 0x30DCECu;
label_30dcec:
    // 0x30dcec: 0x10000019  b           . + 4 + (0x19 << 2)
label_30dcf0:
    if (ctx->pc == 0x30DCF0u) {
        ctx->pc = 0x30DCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DCECu;
        // 0x30dcf0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DCF4u;
        goto label_30dcf4;
    }
    ctx->pc = 0x30DCECu;
    {
        const bool branch_taken_0x30dcec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30DCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DCECu;
        // 0x30dcf0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30dcec) {
            ctx->pc = 0x30DD54u;
            goto label_30dd54;
        }
    }
    ctx->pc = 0x30DCF4u;
label_30dcf4:
    // 0x30dcf4: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x30dcf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_30dcf8:
    // 0x30dcf8: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x30dcf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_30dcfc:
    // 0x30dcfc: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x30dcfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_30dd00:
    // 0x30dd00: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x30dd00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_30dd04:
    // 0x30dd04: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x30dd04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_30dd08:
    // 0x30dd08: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x30dd08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_30dd0c:
    // 0x30dd0c: 0x8c66fffc  lw          $a2, -0x4($v1)
    ctx->pc = 0x30dd0cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_30dd10:
    // 0x30dd10: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x30dd10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30dd14:
    // 0x30dd14: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x30dd14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_30dd18:
    // 0x30dd18: 0x10400054  beqz        $v0, . + 4 + (0x54 << 2)
label_30dd1c:
    if (ctx->pc == 0x30DD1Cu) {
        ctx->pc = 0x30DD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DD18u;
        // 0x30dd1c: 0x3c110089  lui         $s1, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DD20u;
        goto label_30dd20;
    }
    ctx->pc = 0x30DD18u;
    {
        const bool branch_taken_0x30dd18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x30DD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DD18u;
        // 0x30dd1c: 0x3c110089  lui         $s1, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30dd18) {
            ctx->pc = 0x30DE6Cu;
            goto label_30de6c;
        }
    }
    ctx->pc = 0x30DD20u;
label_30dd20:
    // 0x30dd20: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x30dd20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_30dd24:
    // 0x30dd24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x30dd24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30dd28:
    // 0x30dd28: 0x8c433128  lw          $v1, 0x3128($v0)
    ctx->pc = 0x30dd28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12584)));
label_30dd2c:
    // 0x30dd2c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x30dd2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30dd30:
    // 0x30dd30: 0x24630824  addiu       $v1, $v1, 0x824
    ctx->pc = 0x30dd30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2084));
label_30dd34:
    // 0x30dd34: 0x0  nop
    ctx->pc = 0x30dd34u;
    // NOP
label_30dd38:
    // 0x30dd38: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x30dd38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_30dd3c:
    // 0x30dd3c: 0x1046ffeb  beq         $v0, $a2, . + 4 + (-0x15 << 2)
label_30dd40:
    if (ctx->pc == 0x30DD40u) {
        ctx->pc = 0x30DD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DD3Cu;
        // 0x30dd40: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DD44u;
        goto label_30dd44;
    }
    ctx->pc = 0x30DD3Cu;
    {
        const bool branch_taken_0x30dd3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        ctx->pc = 0x30DD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DD3Cu;
        // 0x30dd40: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30dd3c) {
            ctx->pc = 0x30DCECu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_30dcec;
        }
    }
    ctx->pc = 0x30DD44u;
label_30dd44:
    // 0x30dd44: 0x28820040  slti        $v0, $a0, 0x40
    ctx->pc = 0x30dd44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)64) ? 1 : 0);
label_30dd48:
    // 0x30dd48: 0x1440fffb  bnez        $v0, . + 4 + (-0x5 << 2)
label_30dd4c:
    if (ctx->pc == 0x30DD4Cu) {
        ctx->pc = 0x30DD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DD48u;
        // 0x30dd4c: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DD50u;
        goto label_30dd50;
    }
    ctx->pc = 0x30DD48u;
    {
        const bool branch_taken_0x30dd48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30DD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DD48u;
        // 0x30dd4c: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30dd48) {
            ctx->pc = 0x30DD38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_30dd38;
        }
    }
    ctx->pc = 0x30DD50u;
label_30dd50:
    // 0x30dd50: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x30dd50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30dd54:
    // 0x30dd54: 0x10400045  beqz        $v0, . + 4 + (0x45 << 2)
label_30dd58:
    if (ctx->pc == 0x30DD58u) {
        ctx->pc = 0x30DD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DD54u;
        // 0x30dd58: 0x8ca43128  lw          $a0, 0x3128($a1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12584)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DD5Cu;
        goto label_30dd5c;
    }
    ctx->pc = 0x30DD54u;
    {
        const bool branch_taken_0x30dd54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x30DD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DD54u;
        // 0x30dd58: 0x8ca43128  lw          $a0, 0x3128($a1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12584)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30dd54) {
            ctx->pc = 0x30DE6Cu;
            goto label_30de6c;
        }
    }
    ctx->pc = 0x30DD5Cu;
label_30dd5c:
    // 0x30dd5c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x30dd5cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30dd60:
    // 0x30dd60: 0x8c820824  lw          $v0, 0x824($a0)
    ctx->pc = 0x30dd60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2084)));
label_30dd64:
    // 0x30dd64: 0x1046000a  beq         $v0, $a2, . + 4 + (0xA << 2)
label_30dd68:
    if (ctx->pc == 0x30DD68u) {
        ctx->pc = 0x30DD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DD64u;
        // 0x30dd68: 0x24850820  addiu       $a1, $a0, 0x820 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 2080));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DD6Cu;
        goto label_30dd6c;
    }
    ctx->pc = 0x30DD64u;
    {
        const bool branch_taken_0x30dd64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        ctx->pc = 0x30DD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DD64u;
        // 0x30dd68: 0x24850820  addiu       $a1, $a0, 0x820 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 2080));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30dd64) {
            ctx->pc = 0x30DD90u;
            goto label_30dd90;
        }
    }
    ctx->pc = 0x30DD6Cu;
label_30dd6c:
    // 0x30dd6c: 0x24840824  addiu       $a0, $a0, 0x824
    ctx->pc = 0x30dd6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2084));
label_30dd70:
    // 0x30dd70: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x30dd70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_30dd74:
    // 0x30dd74: 0x0  nop
    ctx->pc = 0x30dd74u;
    // NOP
label_30dd78:
    // 0x30dd78: 0x28620040  slti        $v0, $v1, 0x40
    ctx->pc = 0x30dd78u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)64) ? 1 : 0);
label_30dd7c:
    // 0x30dd7c: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_30dd80:
    if (ctx->pc == 0x30DD80u) {
        ctx->pc = 0x30DD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DD7Cu;
        // 0x30dd80: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DD84u;
        goto label_30dd84;
    }
    ctx->pc = 0x30DD7Cu;
    {
        const bool branch_taken_0x30dd7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x30DD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DD7Cu;
        // 0x30dd80: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30dd7c) {
            ctx->pc = 0x30DDCCu;
            goto label_30ddcc;
        }
    }
    ctx->pc = 0x30DD84u;
label_30dd84:
    // 0x30dd84: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x30dd84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_30dd88:
    // 0x30dd88: 0x5446fffb  bnel        $v0, $a2, . + 4 + (-0x5 << 2)
label_30dd8c:
    if (ctx->pc == 0x30DD8Cu) {
        ctx->pc = 0x30DD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DD88u;
        // 0x30dd8c: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DD90u;
        goto label_30dd90;
    }
    ctx->pc = 0x30DD88u;
    {
        const bool branch_taken_0x30dd88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x30dd88) {
            ctx->pc = 0x30DD8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30DD88u;
            // 0x30dd8c: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30DD78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_30dd78;
        }
    }
    ctx->pc = 0x30DD90u;
label_30dd90:
    // 0x30dd90: 0x28620040  slti        $v0, $v1, 0x40
    ctx->pc = 0x30dd90u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)64) ? 1 : 0);
label_30dd94:
    // 0x30dd94: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_30dd98:
    if (ctx->pc == 0x30DD98u) {
        ctx->pc = 0x30DD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DD94u;
        // 0x30dd98: 0x31880  sll         $v1, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DD9Cu;
        goto label_30dd9c;
    }
    ctx->pc = 0x30DD94u;
    {
        const bool branch_taken_0x30dd94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x30DD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DD94u;
        // 0x30dd98: 0x31880  sll         $v1, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30dd94) {
            ctx->pc = 0x30DDCCu;
            goto label_30ddcc;
        }
    }
    ctx->pc = 0x30DD9Cu;
label_30dd9c:
    // 0x30dd9c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x30dd9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_30dda0:
    // 0x30dda0: 0x24b00004  addiu       $s0, $a1, 0x4
    ctx->pc = 0x30dda0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
label_30dda4:
    // 0x30dda4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x30dda4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_30dda8:
    // 0x30dda8: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x30dda8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_30ddac:
    // 0x30ddac: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x30ddacu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_30ddb0:
    // 0x30ddb0: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x30ddb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30ddb4:
    // 0x30ddb4: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x30ddb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_30ddb8:
    // 0x30ddb8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x30ddb8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_30ddbc:
    // 0x30ddbc: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x30ddbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_30ddc0:
    // 0x30ddc0: 0x60f809  jalr        $v1
label_30ddc4:
    if (ctx->pc == 0x30DDC4u) {
        ctx->pc = 0x30DDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DDC0u;
        // 0x30ddc4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DDC8u;
        goto label_30ddc8;
    }
    ctx->pc = 0x30DDC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x30DDC8u);
        ctx->pc = 0x30DDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DDC0u;
        // 0x30ddc4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30DDC0u, 0x30DDC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30DDC8u;
label_30ddc8:
    // 0x30ddc8: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x30ddc8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_30ddcc:
    // 0x30ddcc: 0x8e302cbc  lw          $s0, 0x2CBC($s1)
    ctx->pc = 0x30ddccu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 11452)));
label_30ddd0:
    // 0x30ddd0: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_30ddd4:
    if (ctx->pc == 0x30DDD4u) {
        ctx->pc = 0x30DDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DDD0u;
        // 0x30ddd4: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DDD8u;
        goto label_30ddd8;
    }
    ctx->pc = 0x30DDD0u;
    {
        const bool branch_taken_0x30ddd0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30DDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DDD0u;
        // 0x30ddd4: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ddd0) {
            ctx->pc = 0x30DE40u;
            goto label_30de40;
        }
    }
    ctx->pc = 0x30DDD8u;
label_30ddd8:
    // 0x30ddd8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30ddd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30dddc:
    // 0x30dddc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30dddcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30dde0:
    // 0x30dde0: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x30dde0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_30dde4:
    // 0x30dde4: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30dde4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30dde8:
    // 0x30dde8: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x30dde8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30ddec:
    // 0x30ddec: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30ddecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30ddf0:
    // 0x30ddf0: 0xae252cbc  sw          $a1, 0x2CBC($s1)
    ctx->pc = 0x30ddf0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 11452), GPR_U32(ctx, 5));
label_30ddf4:
    // 0x30ddf4: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x30ddf4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_30ddf8:
    // 0x30ddf8: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x30ddf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_30ddfc:
    // 0x30ddfc: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x30ddfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30de00:
    // 0x30de00: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30de00u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30de04:
    // 0x30de04: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30de08:
    if (ctx->pc == 0x30DE08u) {
        ctx->pc = 0x30DE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DE04u;
        // 0x30de08: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DE0Cu;
        goto label_30de0c;
    }
    ctx->pc = 0x30DE04u;
    {
        const bool branch_taken_0x30de04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30de04) {
            ctx->pc = 0x30DE08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30DE04u;
            // 0x30de08: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30DE20u;
            goto label_30de20;
        }
    }
    ctx->pc = 0x30DE0Cu;
label_30de0c:
    // 0x30de0c: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30de0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30de10:
    // 0x30de10: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30de10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30de14:
    // 0x30de14: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30de14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30de18:
    // 0x30de18: 0x10000006  b           . + 4 + (0x6 << 2)
label_30de1c:
    if (ctx->pc == 0x30DE1Cu) {
        ctx->pc = 0x30DE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DE18u;
        // 0x30de1c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DE20u;
        goto label_30de20;
    }
    ctx->pc = 0x30DE18u;
    {
        const bool branch_taken_0x30de18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30DE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DE18u;
        // 0x30de1c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30de18) {
            ctx->pc = 0x30DE34u;
            goto label_30de34;
        }
    }
    ctx->pc = 0x30DE20u;
label_30de20:
    // 0x30de20: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30de20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30de24:
    // 0x30de24: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30de24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30de28:
    // 0x30de28: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30de28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30de2c:
    // 0x30de2c: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x30de2cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_30de30:
    // 0x30de30: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x30de30u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_30de34:
    // 0x30de34: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x30de34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
label_30de38:
    // 0x30de38: 0x10000035  b           . + 4 + (0x35 << 2)
label_30de3c:
    if (ctx->pc == 0x30DE3Cu) {
        ctx->pc = 0x30DE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DE38u;
        // 0x30de3c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DE40u;
        goto label_30de40;
    }
    ctx->pc = 0x30DE38u;
    {
        const bool branch_taken_0x30de38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30DE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DE38u;
        // 0x30de3c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30de38) {
            ctx->pc = 0x30DF10u;
            goto label_30df10;
        }
    }
    ctx->pc = 0x30DE40u;
label_30de40:
    // 0x30de40: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30de40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30de44:
    // 0x30de44: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30de44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30de48:
    // 0x30de48: 0x40f809  jalr        $v0
label_30de4c:
    if (ctx->pc == 0x30DE4Cu) {
        ctx->pc = 0x30DE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DE48u;
        // 0x30de4c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DE50u;
        goto label_30de50;
    }
    ctx->pc = 0x30DE48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30DE50u);
        ctx->pc = 0x30DE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DE48u;
        // 0x30de4c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30DE48u, 0x30DE50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30DE50u;
label_30de50:
    // 0x30de50: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30de50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30de54:
    // 0x30de54: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x30de54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_30de58:
    // 0x30de58: 0xc0ca318  jal         func_328C60
label_30de5c:
    if (ctx->pc == 0x30DE5Cu) {
        ctx->pc = 0x30DE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DE58u;
        // 0x30de5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DE60u;
        goto label_30de60;
    }
    ctx->pc = 0x30DE58u;
    SET_GPR_U32(ctx, 31, 0x30DE60u);
    ctx->pc = 0x30DE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30DE58u;
    // 0x30de5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30DE58u, 0x30DE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30DE60u;
label_30de60:
    // 0x30de60: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30de60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30de64:
    // 0x30de64: 0x10000027  b           . + 4 + (0x27 << 2)
label_30de68:
    if (ctx->pc == 0x30DE68u) {
        ctx->pc = 0x30DE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DE64u;
        // 0x30de68: 0xae120008  sw          $s2, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DE6Cu;
        goto label_30de6c;
    }
    ctx->pc = 0x30DE64u;
    {
        const bool branch_taken_0x30de64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30DE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DE64u;
        // 0x30de68: 0xae120008  sw          $s2, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30de64) {
            ctx->pc = 0x30DF04u;
            goto label_30df04;
        }
    }
    ctx->pc = 0x30DE6Cu;
label_30de6c:
    // 0x30de6c: 0x8e262cbc  lw          $a2, 0x2CBC($s1)
    ctx->pc = 0x30de6cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 11452)));
label_30de70:
    // 0x30de70: 0x10c0001a  beqz        $a2, . + 4 + (0x1A << 2)
label_30de74:
    if (ctx->pc == 0x30DE74u) {
        ctx->pc = 0x30DE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DE70u;
        // 0x30de74: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DE78u;
        goto label_30de78;
    }
    ctx->pc = 0x30DE70u;
    {
        const bool branch_taken_0x30de70 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x30DE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DE70u;
        // 0x30de74: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30de70) {
            ctx->pc = 0x30DEDCu;
            goto label_30dedc;
        }
    }
    ctx->pc = 0x30DE78u;
label_30de78:
    // 0x30de78: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x30de78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30de7c:
    // 0x30de7c: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x30de7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_30de80:
    // 0x30de80: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30de80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30de84:
    // 0x30de84: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x30de84u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30de88:
    // 0x30de88: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30de88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30de8c:
    // 0x30de8c: 0xae252cbc  sw          $a1, 0x2CBC($s1)
    ctx->pc = 0x30de8cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 11452), GPR_U32(ctx, 5));
label_30de90:
    // 0x30de90: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x30de90u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_30de94:
    // 0x30de94: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x30de94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_30de98:
    // 0x30de98: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x30de98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_30de9c:
    // 0x30de9c: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30de9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30dea0:
    // 0x30dea0: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30dea4:
    if (ctx->pc == 0x30DEA4u) {
        ctx->pc = 0x30DEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DEA0u;
        // 0x30dea4: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DEA8u;
        goto label_30dea8;
    }
    ctx->pc = 0x30DEA0u;
    {
        const bool branch_taken_0x30dea0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30dea0) {
            ctx->pc = 0x30DEA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30DEA0u;
            // 0x30dea4: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30DEBCu;
            goto label_30debc;
        }
    }
    ctx->pc = 0x30DEA8u;
label_30dea8:
    // 0x30dea8: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30dea8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30deac:
    // 0x30deac: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30deacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30deb0:
    // 0x30deb0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30deb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30deb4:
    // 0x30deb4: 0x10000006  b           . + 4 + (0x6 << 2)
label_30deb8:
    if (ctx->pc == 0x30DEB8u) {
        ctx->pc = 0x30DEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DEB4u;
        // 0x30deb8: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DEBCu;
        goto label_30debc;
    }
    ctx->pc = 0x30DEB4u;
    {
        const bool branch_taken_0x30deb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30DEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DEB4u;
        // 0x30deb8: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30deb4) {
            ctx->pc = 0x30DED0u;
            goto label_30ded0;
        }
    }
    ctx->pc = 0x30DEBCu;
label_30debc:
    // 0x30debc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30debcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30dec0:
    // 0x30dec0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30dec0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30dec4:
    // 0x30dec4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30dec4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30dec8:
    // 0x30dec8: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x30dec8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_30decc:
    // 0x30decc: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x30deccu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_30ded0:
    // 0x30ded0: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x30ded0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_30ded4:
    // 0x30ded4: 0x1000000e  b           . + 4 + (0xE << 2)
label_30ded8:
    if (ctx->pc == 0x30DED8u) {
        ctx->pc = 0x30DED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DED4u;
        // 0x30ded8: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DEDCu;
        goto label_30dedc;
    }
    ctx->pc = 0x30DED4u;
    {
        const bool branch_taken_0x30ded4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30DED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DED4u;
        // 0x30ded8: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ded4) {
            ctx->pc = 0x30DF10u;
            goto label_30df10;
        }
    }
    ctx->pc = 0x30DEDCu;
label_30dedc:
    // 0x30dedc: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30dedcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30dee0:
    // 0x30dee0: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30dee0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30dee4:
    // 0x30dee4: 0x40f809  jalr        $v0
label_30dee8:
    if (ctx->pc == 0x30DEE8u) {
        ctx->pc = 0x30DEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DEE4u;
        // 0x30dee8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DEECu;
        goto label_30deec;
    }
    ctx->pc = 0x30DEE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30DEECu);
        ctx->pc = 0x30DEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DEE4u;
        // 0x30dee8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30DEE4u, 0x30DEECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30DEECu;
label_30deec:
    // 0x30deec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30deecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30def0:
    // 0x30def0: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x30def0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_30def4:
    // 0x30def4: 0xc0ca318  jal         func_328C60
label_30def8:
    if (ctx->pc == 0x30DEF8u) {
        ctx->pc = 0x30DEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DEF4u;
        // 0x30def8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DEFCu;
        goto label_30defc;
    }
    ctx->pc = 0x30DEF4u;
    SET_GPR_U32(ctx, 31, 0x30DEFCu);
    ctx->pc = 0x30DEF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30DEF4u;
    // 0x30def8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30DEF4u, 0x30DEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30DEFCu;
label_30defc:
    // 0x30defc: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30defcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30df00:
    // 0x30df00: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x30df00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_30df04:
    // 0x30df04: 0x24637d88  addiu       $v1, $v1, 0x7D88
    ctx->pc = 0x30df04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32136));
label_30df08:
    // 0x30df08: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x30df08u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30df0c:
    // 0x30df0c: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x30df0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_30df10:
    // 0x30df10: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x30df10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_30df14:
    // 0x30df14: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x30df14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_30df18:
    // 0x30df18: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x30df18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_30df1c:
    // 0x30df1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x30df1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_30df20:
    // 0x30df20: 0x3e00008  jr          $ra
label_30df24:
    if (ctx->pc == 0x30DF24u) {
        ctx->pc = 0x30DF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DF20u;
        // 0x30df24: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DF28u;
        goto label_fallthrough_0x30df20;
    }
    ctx->pc = 0x30DF20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30DF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DF20u;
        // 0x30df24: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30DF20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x30df20:
    ctx->pc = 0x30DF28u;
}
