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

// Function: sub_0044DCC0
// Address: 0x44dcc0 - 0x44e0a0
void sub_0044DCC0_0x44dcc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0044DCC0_0x44dcc0");
#endif

    switch (ctx->pc) {
        case 0x44dcc0u: goto label_44dcc0;
        case 0x44dcc4u: goto label_44dcc4;
        case 0x44dcc8u: goto label_44dcc8;
        case 0x44dcccu: goto label_44dccc;
        case 0x44dcd0u: goto label_44dcd0;
        case 0x44dcd4u: goto label_44dcd4;
        case 0x44dcd8u: goto label_44dcd8;
        case 0x44dcdcu: goto label_44dcdc;
        case 0x44dce0u: goto label_44dce0;
        case 0x44dce4u: goto label_44dce4;
        case 0x44dce8u: goto label_44dce8;
        case 0x44dcecu: goto label_44dcec;
        case 0x44dcf0u: goto label_44dcf0;
        case 0x44dcf4u: goto label_44dcf4;
        case 0x44dcf8u: goto label_44dcf8;
        case 0x44dcfcu: goto label_44dcfc;
        case 0x44dd00u: goto label_44dd00;
        case 0x44dd04u: goto label_44dd04;
        case 0x44dd08u: goto label_44dd08;
        case 0x44dd0cu: goto label_44dd0c;
        case 0x44dd10u: goto label_44dd10;
        case 0x44dd14u: goto label_44dd14;
        case 0x44dd18u: goto label_44dd18;
        case 0x44dd1cu: goto label_44dd1c;
        case 0x44dd20u: goto label_44dd20;
        case 0x44dd24u: goto label_44dd24;
        case 0x44dd28u: goto label_44dd28;
        case 0x44dd2cu: goto label_44dd2c;
        case 0x44dd30u: goto label_44dd30;
        case 0x44dd34u: goto label_44dd34;
        case 0x44dd38u: goto label_44dd38;
        case 0x44dd3cu: goto label_44dd3c;
        case 0x44dd40u: goto label_44dd40;
        case 0x44dd44u: goto label_44dd44;
        case 0x44dd48u: goto label_44dd48;
        case 0x44dd4cu: goto label_44dd4c;
        case 0x44dd50u: goto label_44dd50;
        case 0x44dd54u: goto label_44dd54;
        case 0x44dd58u: goto label_44dd58;
        case 0x44dd5cu: goto label_44dd5c;
        case 0x44dd60u: goto label_44dd60;
        case 0x44dd64u: goto label_44dd64;
        case 0x44dd68u: goto label_44dd68;
        case 0x44dd6cu: goto label_44dd6c;
        case 0x44dd70u: goto label_44dd70;
        case 0x44dd74u: goto label_44dd74;
        case 0x44dd78u: goto label_44dd78;
        case 0x44dd7cu: goto label_44dd7c;
        case 0x44dd80u: goto label_44dd80;
        case 0x44dd84u: goto label_44dd84;
        case 0x44dd88u: goto label_44dd88;
        case 0x44dd8cu: goto label_44dd8c;
        case 0x44dd90u: goto label_44dd90;
        case 0x44dd94u: goto label_44dd94;
        case 0x44dd98u: goto label_44dd98;
        case 0x44dd9cu: goto label_44dd9c;
        case 0x44dda0u: goto label_44dda0;
        case 0x44dda4u: goto label_44dda4;
        case 0x44dda8u: goto label_44dda8;
        case 0x44ddacu: goto label_44ddac;
        case 0x44ddb0u: goto label_44ddb0;
        case 0x44ddb4u: goto label_44ddb4;
        case 0x44ddb8u: goto label_44ddb8;
        case 0x44ddbcu: goto label_44ddbc;
        case 0x44ddc0u: goto label_44ddc0;
        case 0x44ddc4u: goto label_44ddc4;
        case 0x44ddc8u: goto label_44ddc8;
        case 0x44ddccu: goto label_44ddcc;
        case 0x44ddd0u: goto label_44ddd0;
        case 0x44ddd4u: goto label_44ddd4;
        case 0x44ddd8u: goto label_44ddd8;
        case 0x44dddcu: goto label_44dddc;
        case 0x44dde0u: goto label_44dde0;
        case 0x44dde4u: goto label_44dde4;
        case 0x44dde8u: goto label_44dde8;
        case 0x44ddecu: goto label_44ddec;
        case 0x44ddf0u: goto label_44ddf0;
        case 0x44ddf4u: goto label_44ddf4;
        case 0x44ddf8u: goto label_44ddf8;
        case 0x44ddfcu: goto label_44ddfc;
        case 0x44de00u: goto label_44de00;
        case 0x44de04u: goto label_44de04;
        case 0x44de08u: goto label_44de08;
        case 0x44de0cu: goto label_44de0c;
        case 0x44de10u: goto label_44de10;
        case 0x44de14u: goto label_44de14;
        case 0x44de18u: goto label_44de18;
        case 0x44de1cu: goto label_44de1c;
        case 0x44de20u: goto label_44de20;
        case 0x44de24u: goto label_44de24;
        case 0x44de28u: goto label_44de28;
        case 0x44de2cu: goto label_44de2c;
        case 0x44de30u: goto label_44de30;
        case 0x44de34u: goto label_44de34;
        case 0x44de38u: goto label_44de38;
        case 0x44de3cu: goto label_44de3c;
        case 0x44de40u: goto label_44de40;
        case 0x44de44u: goto label_44de44;
        case 0x44de48u: goto label_44de48;
        case 0x44de4cu: goto label_44de4c;
        case 0x44de50u: goto label_44de50;
        case 0x44de54u: goto label_44de54;
        case 0x44de58u: goto label_44de58;
        case 0x44de5cu: goto label_44de5c;
        case 0x44de60u: goto label_44de60;
        case 0x44de64u: goto label_44de64;
        case 0x44de68u: goto label_44de68;
        case 0x44de6cu: goto label_44de6c;
        case 0x44de70u: goto label_44de70;
        case 0x44de74u: goto label_44de74;
        case 0x44de78u: goto label_44de78;
        case 0x44de7cu: goto label_44de7c;
        case 0x44de80u: goto label_44de80;
        case 0x44de84u: goto label_44de84;
        case 0x44de88u: goto label_44de88;
        case 0x44de8cu: goto label_44de8c;
        case 0x44de90u: goto label_44de90;
        case 0x44de94u: goto label_44de94;
        case 0x44de98u: goto label_44de98;
        case 0x44de9cu: goto label_44de9c;
        case 0x44dea0u: goto label_44dea0;
        case 0x44dea4u: goto label_44dea4;
        case 0x44dea8u: goto label_44dea8;
        case 0x44deacu: goto label_44deac;
        case 0x44deb0u: goto label_44deb0;
        case 0x44deb4u: goto label_44deb4;
        case 0x44deb8u: goto label_44deb8;
        case 0x44debcu: goto label_44debc;
        case 0x44dec0u: goto label_44dec0;
        case 0x44dec4u: goto label_44dec4;
        case 0x44dec8u: goto label_44dec8;
        case 0x44deccu: goto label_44decc;
        case 0x44ded0u: goto label_44ded0;
        case 0x44ded4u: goto label_44ded4;
        case 0x44ded8u: goto label_44ded8;
        case 0x44dedcu: goto label_44dedc;
        case 0x44dee0u: goto label_44dee0;
        case 0x44dee4u: goto label_44dee4;
        case 0x44dee8u: goto label_44dee8;
        case 0x44deecu: goto label_44deec;
        case 0x44def0u: goto label_44def0;
        case 0x44def4u: goto label_44def4;
        case 0x44def8u: goto label_44def8;
        case 0x44defcu: goto label_44defc;
        case 0x44df00u: goto label_44df00;
        case 0x44df04u: goto label_44df04;
        case 0x44df08u: goto label_44df08;
        case 0x44df0cu: goto label_44df0c;
        case 0x44df10u: goto label_44df10;
        case 0x44df14u: goto label_44df14;
        case 0x44df18u: goto label_44df18;
        case 0x44df1cu: goto label_44df1c;
        case 0x44df20u: goto label_44df20;
        case 0x44df24u: goto label_44df24;
        case 0x44df28u: goto label_44df28;
        case 0x44df2cu: goto label_44df2c;
        case 0x44df30u: goto label_44df30;
        case 0x44df34u: goto label_44df34;
        case 0x44df38u: goto label_44df38;
        case 0x44df3cu: goto label_44df3c;
        case 0x44df40u: goto label_44df40;
        case 0x44df44u: goto label_44df44;
        case 0x44df48u: goto label_44df48;
        case 0x44df4cu: goto label_44df4c;
        case 0x44df50u: goto label_44df50;
        case 0x44df54u: goto label_44df54;
        case 0x44df58u: goto label_44df58;
        case 0x44df5cu: goto label_44df5c;
        case 0x44df60u: goto label_44df60;
        case 0x44df64u: goto label_44df64;
        case 0x44df68u: goto label_44df68;
        case 0x44df6cu: goto label_44df6c;
        case 0x44df70u: goto label_44df70;
        case 0x44df74u: goto label_44df74;
        case 0x44df78u: goto label_44df78;
        case 0x44df7cu: goto label_44df7c;
        case 0x44df80u: goto label_44df80;
        case 0x44df84u: goto label_44df84;
        case 0x44df88u: goto label_44df88;
        case 0x44df8cu: goto label_44df8c;
        case 0x44df90u: goto label_44df90;
        case 0x44df94u: goto label_44df94;
        case 0x44df98u: goto label_44df98;
        case 0x44df9cu: goto label_44df9c;
        case 0x44dfa0u: goto label_44dfa0;
        case 0x44dfa4u: goto label_44dfa4;
        case 0x44dfa8u: goto label_44dfa8;
        case 0x44dfacu: goto label_44dfac;
        case 0x44dfb0u: goto label_44dfb0;
        case 0x44dfb4u: goto label_44dfb4;
        case 0x44dfb8u: goto label_44dfb8;
        case 0x44dfbcu: goto label_44dfbc;
        case 0x44dfc0u: goto label_44dfc0;
        case 0x44dfc4u: goto label_44dfc4;
        case 0x44dfc8u: goto label_44dfc8;
        case 0x44dfccu: goto label_44dfcc;
        case 0x44dfd0u: goto label_44dfd0;
        case 0x44dfd4u: goto label_44dfd4;
        case 0x44dfd8u: goto label_44dfd8;
        case 0x44dfdcu: goto label_44dfdc;
        case 0x44dfe0u: goto label_44dfe0;
        case 0x44dfe4u: goto label_44dfe4;
        case 0x44dfe8u: goto label_44dfe8;
        case 0x44dfecu: goto label_44dfec;
        case 0x44dff0u: goto label_44dff0;
        case 0x44dff4u: goto label_44dff4;
        case 0x44dff8u: goto label_44dff8;
        case 0x44dffcu: goto label_44dffc;
        case 0x44e000u: goto label_44e000;
        case 0x44e004u: goto label_44e004;
        case 0x44e008u: goto label_44e008;
        case 0x44e00cu: goto label_44e00c;
        case 0x44e010u: goto label_44e010;
        case 0x44e014u: goto label_44e014;
        case 0x44e018u: goto label_44e018;
        case 0x44e01cu: goto label_44e01c;
        case 0x44e020u: goto label_44e020;
        case 0x44e024u: goto label_44e024;
        case 0x44e028u: goto label_44e028;
        case 0x44e02cu: goto label_44e02c;
        case 0x44e030u: goto label_44e030;
        case 0x44e034u: goto label_44e034;
        case 0x44e038u: goto label_44e038;
        case 0x44e03cu: goto label_44e03c;
        case 0x44e040u: goto label_44e040;
        case 0x44e044u: goto label_44e044;
        case 0x44e048u: goto label_44e048;
        case 0x44e04cu: goto label_44e04c;
        case 0x44e050u: goto label_44e050;
        case 0x44e054u: goto label_44e054;
        case 0x44e058u: goto label_44e058;
        case 0x44e05cu: goto label_44e05c;
        case 0x44e060u: goto label_44e060;
        case 0x44e064u: goto label_44e064;
        case 0x44e068u: goto label_44e068;
        case 0x44e06cu: goto label_44e06c;
        case 0x44e070u: goto label_44e070;
        case 0x44e074u: goto label_44e074;
        case 0x44e078u: goto label_44e078;
        case 0x44e07cu: goto label_44e07c;
        case 0x44e080u: goto label_44e080;
        case 0x44e084u: goto label_44e084;
        case 0x44e088u: goto label_44e088;
        case 0x44e08cu: goto label_44e08c;
        case 0x44e090u: goto label_44e090;
        case 0x44e094u: goto label_44e094;
        case 0x44e098u: goto label_44e098;
        case 0x44e09cu: goto label_44e09c;
        default: break;
    }

    ctx->pc = 0x44dcc0u;

label_44dcc0:
    // 0x44dcc0: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x44dcc0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
label_44dcc4:
    // 0x44dcc4: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x44dcc4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_44dcc8:
    // 0x44dcc8: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x44dcc8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
label_44dccc:
    // 0x44dccc: 0x3e00008  jr          $ra
label_44dcd0:
    if (ctx->pc == 0x44DCD0u) {
        ctx->pc = 0x44DCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DCCCu;
        // 0x44dcd0: 0xac800008  sw          $zero, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DCD4u;
        goto label_44dcd4;
    }
    ctx->pc = 0x44DCCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44DCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DCCCu;
        // 0x44dcd0: 0xac800008  sw          $zero, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44DCCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44DCD4u;
label_44dcd4:
    // 0x44dcd4: 0x0  nop
    ctx->pc = 0x44dcd4u;
    // NOP
label_44dcd8:
    // 0x44dcd8: 0x3e00008  jr          $ra
label_44dcdc:
    if (ctx->pc == 0x44DCDCu) {
        ctx->pc = 0x44DCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DCD8u;
        // 0x44dcdc: 0x24020040  addiu       $v0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DCE0u;
        goto label_44dce0;
    }
    ctx->pc = 0x44DCD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44DCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DCD8u;
        // 0x44dcdc: 0x24020040  addiu       $v0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44DCD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44DCE0u;
label_44dce0:
    // 0x44dce0: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44dce0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44dce4:
    // 0x44dce4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44dce4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44dce8:
    // 0x44dce8: 0x2442fc00  addiu       $v0, $v0, -0x400
    ctx->pc = 0x44dce8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966272));
label_44dcec:
    // 0x44dcec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44dcecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44dcf0:
    // 0x44dcf0: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x44dcf0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_44dcf4:
    // 0x44dcf4: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_44dcf8:
    if (ctx->pc == 0x44DCF8u) {
        ctx->pc = 0x44DCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DCF4u;
        // 0x44dcf8: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DCFCu;
        goto label_44dcfc;
    }
    ctx->pc = 0x44DCF4u;
    {
        const bool branch_taken_0x44dcf4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x44DCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DCF4u;
        // 0x44dcf8: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44dcf4) {
            ctx->pc = 0x44DD04u;
            goto label_44dd04;
        }
    }
    ctx->pc = 0x44DCFCu;
label_44dcfc:
    // 0x44dcfc: 0xc1f203e  jal         func_7C80F8
label_44dd00:
    if (ctx->pc == 0x44DD00u) {
        ctx->pc = 0x44DD04u;
        goto label_44dd04;
    }
    ctx->pc = 0x44DCFCu;
    SET_GPR_U32(ctx, 31, 0x44DD04u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44DCFCu, 0x44DD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44DD04u;
label_44dd04:
    // 0x44dd04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44dd04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44dd08:
    // 0x44dd08: 0x3e00008  jr          $ra
label_44dd0c:
    if (ctx->pc == 0x44DD0Cu) {
        ctx->pc = 0x44DD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DD08u;
        // 0x44dd0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DD10u;
        goto label_44dd10;
    }
    ctx->pc = 0x44DD08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44DD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DD08u;
        // 0x44dd0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44DD08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44DD10u;
label_44dd10:
    // 0x44dd10: 0x3e00008  jr          $ra
label_44dd14:
    if (ctx->pc == 0x44DD14u) {
        ctx->pc = 0x44DD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DD10u;
        // 0x44dd14: 0x8c82001c  lw          $v0, 0x1C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DD18u;
        goto label_44dd18;
    }
    ctx->pc = 0x44DD10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44DD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DD10u;
        // 0x44dd14: 0x8c82001c  lw          $v0, 0x1C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44DD10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44DD18u;
label_44dd18:
    // 0x44dd18: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44dd18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44dd1c:
    // 0x44dd1c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44dd1cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44dd20:
    // 0x44dd20: 0x2442fb78  addiu       $v0, $v0, -0x488
    ctx->pc = 0x44dd20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966136));
label_44dd24:
    // 0x44dd24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44dd24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44dd28:
    // 0x44dd28: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x44dd28u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_44dd2c:
    // 0x44dd2c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_44dd30:
    if (ctx->pc == 0x44DD30u) {
        ctx->pc = 0x44DD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DD2Cu;
        // 0x44dd30: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DD34u;
        goto label_44dd34;
    }
    ctx->pc = 0x44DD2Cu;
    {
        const bool branch_taken_0x44dd2c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x44DD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DD2Cu;
        // 0x44dd30: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44dd2c) {
            ctx->pc = 0x44DD3Cu;
            goto label_44dd3c;
        }
    }
    ctx->pc = 0x44DD34u;
label_44dd34:
    // 0x44dd34: 0xc1f203e  jal         func_7C80F8
label_44dd38:
    if (ctx->pc == 0x44DD38u) {
        ctx->pc = 0x44DD3Cu;
        goto label_44dd3c;
    }
    ctx->pc = 0x44DD34u;
    SET_GPR_U32(ctx, 31, 0x44DD3Cu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44DD34u, 0x44DD3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44DD3Cu;
label_44dd3c:
    // 0x44dd3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44dd3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44dd40:
    // 0x44dd40: 0x3e00008  jr          $ra
label_44dd44:
    if (ctx->pc == 0x44DD44u) {
        ctx->pc = 0x44DD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DD40u;
        // 0x44dd44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DD48u;
        goto label_44dd48;
    }
    ctx->pc = 0x44DD40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44DD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DD40u;
        // 0x44dd44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44DD40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44DD48u;
label_44dd48:
    // 0x44dd48: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44dd48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44dd4c:
    // 0x44dd4c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44dd4cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44dd50:
    // 0x44dd50: 0x2442fb48  addiu       $v0, $v0, -0x4B8
    ctx->pc = 0x44dd50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966088));
label_44dd54:
    // 0x44dd54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44dd54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44dd58:
    // 0x44dd58: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x44dd58u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_44dd5c:
    // 0x44dd5c: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x44dd5cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_44dd60:
    // 0x44dd60: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_44dd64:
    if (ctx->pc == 0x44DD64u) {
        ctx->pc = 0x44DD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DD60u;
        // 0x44dd64: 0xaf80493c  sw          $zero, 0x493C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 18748), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DD68u;
        goto label_44dd68;
    }
    ctx->pc = 0x44DD60u;
    {
        const bool branch_taken_0x44dd60 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x44DD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DD60u;
        // 0x44dd64: 0xaf80493c  sw          $zero, 0x493C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 18748), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44dd60) {
            ctx->pc = 0x44DD70u;
            goto label_44dd70;
        }
    }
    ctx->pc = 0x44DD68u;
label_44dd68:
    // 0x44dd68: 0xc1f203e  jal         func_7C80F8
label_44dd6c:
    if (ctx->pc == 0x44DD6Cu) {
        ctx->pc = 0x44DD70u;
        goto label_44dd70;
    }
    ctx->pc = 0x44DD68u;
    SET_GPR_U32(ctx, 31, 0x44DD70u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44DD68u, 0x44DD70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44DD70u;
label_44dd70:
    // 0x44dd70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44dd70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44dd74:
    // 0x44dd74: 0x3e00008  jr          $ra
label_44dd78:
    if (ctx->pc == 0x44DD78u) {
        ctx->pc = 0x44DD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DD74u;
        // 0x44dd78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DD7Cu;
        goto label_44dd7c;
    }
    ctx->pc = 0x44DD74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44DD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DD74u;
        // 0x44dd78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44DD74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44DD7Cu;
label_44dd7c:
    // 0x44dd7c: 0x0  nop
    ctx->pc = 0x44dd7cu;
    // NOP
label_44dd80:
    // 0x44dd80: 0x3e00008  jr          $ra
label_44dd84:
    if (ctx->pc == 0x44DD84u) {
        ctx->pc = 0x44DD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DD80u;
        // 0x44dd84: 0x24820004  addiu       $v0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DD88u;
        goto label_44dd88;
    }
    ctx->pc = 0x44DD80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44DD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DD80u;
        // 0x44dd84: 0x24820004  addiu       $v0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44DD80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44DD88u;
label_44dd88:
    // 0x44dd88: 0x3e00008  jr          $ra
label_44dd8c:
    if (ctx->pc == 0x44DD8Cu) {
        ctx->pc = 0x44DD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DD88u;
        // 0x44dd8c: 0x24820008  addiu       $v0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DD90u;
        goto label_44dd90;
    }
    ctx->pc = 0x44DD88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44DD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DD88u;
        // 0x44dd8c: 0x24820008  addiu       $v0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44DD88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44DD90u;
label_44dd90:
    // 0x44dd90: 0x3e00008  jr          $ra
label_44dd94:
    if (ctx->pc == 0x44DD94u) {
        ctx->pc = 0x44DD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DD90u;
        // 0x44dd94: 0x2482000c  addiu       $v0, $a0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DD98u;
        goto label_44dd98;
    }
    ctx->pc = 0x44DD90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44DD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DD90u;
        // 0x44dd94: 0x2482000c  addiu       $v0, $a0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44DD90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44DD98u;
label_44dd98:
    // 0x44dd98: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x44dd98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_44dd9c:
    // 0x44dd9c: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44dd9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44dda0:
    // 0x44dda0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x44dda0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_44dda4:
    // 0x44dda4: 0x2442fab8  addiu       $v0, $v0, -0x548
    ctx->pc = 0x44dda4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965944));
label_44dda8:
    // 0x44dda8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x44dda8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_44ddac:
    // 0x44ddac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x44ddacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_44ddb0:
    // 0x44ddb0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44ddb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44ddb4:
    // 0x44ddb4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x44ddb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_44ddb8:
    // 0x44ddb8: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x44ddb8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_44ddbc:
    // 0x44ddbc: 0xc1f827e  jal         func_7E09F8
label_44ddc0:
    if (ctx->pc == 0x44DDC0u) {
        ctx->pc = 0x44DDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DDBCu;
        // 0x44ddc0: 0x26240004  addiu       $a0, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DDC4u;
        goto label_44ddc4;
    }
    ctx->pc = 0x44DDBCu;
    SET_GPR_U32(ctx, 31, 0x44DDC4u);
    ctx->pc = 0x44DDC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44DDBCu;
    // 0x44ddc0: 0x26240004  addiu       $a0, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09F8u, 0x44DDBCu, 0x44DDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44DDC4u;
label_44ddc4:
    // 0x44ddc4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x44ddc4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_44ddc8:
    // 0x44ddc8: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_44ddcc:
    if (ctx->pc == 0x44DDCCu) {
        ctx->pc = 0x44DDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DDC8u;
        // 0x44ddcc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DDD0u;
        goto label_44ddd0;
    }
    ctx->pc = 0x44DDC8u;
    {
        const bool branch_taken_0x44ddc8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x44DDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DDC8u;
        // 0x44ddcc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44ddc8) {
            ctx->pc = 0x44DDDCu;
            goto label_44dddc;
        }
    }
    ctx->pc = 0x44DDD0u;
label_44ddd0:
    // 0x44ddd0: 0xc1f203e  jal         func_7C80F8
label_44ddd4:
    if (ctx->pc == 0x44DDD4u) {
        ctx->pc = 0x44DDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DDD0u;
        // 0x44ddd4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DDD8u;
        goto label_44ddd8;
    }
    ctx->pc = 0x44DDD0u;
    SET_GPR_U32(ctx, 31, 0x44DDD8u);
    ctx->pc = 0x44DDD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44DDD0u;
    // 0x44ddd4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44DDD0u, 0x44DDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44DDD8u;
label_44ddd8:
    // 0x44ddd8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x44ddd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_44dddc:
    // 0x44dddc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x44dddcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_44dde0:
    // 0x44dde0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44dde0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44dde4:
    // 0x44dde4: 0x3e00008  jr          $ra
label_44dde8:
    if (ctx->pc == 0x44DDE8u) {
        ctx->pc = 0x44DDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DDE4u;
        // 0x44dde8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DDECu;
        goto label_44ddec;
    }
    ctx->pc = 0x44DDE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44DDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DDE4u;
        // 0x44dde8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44DDE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44DDECu;
label_44ddec:
    // 0x44ddec: 0x0  nop
    ctx->pc = 0x44ddecu;
    // NOP
label_44ddf0:
    // 0x44ddf0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x44ddf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_44ddf4:
    // 0x44ddf4: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x44ddf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_44ddf8:
    // 0x44ddf8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x44ddf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_44ddfc:
    // 0x44ddfc: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x44ddfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
label_44de00:
    // 0x44de00: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x44de00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_44de04:
    // 0x44de04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44de04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44de08:
    // 0x44de08: 0xc1f2022  jal         func_7C8088
label_44de0c:
    if (ctx->pc == 0x44DE0Cu) {
        ctx->pc = 0x44DE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DE08u;
        // 0x44de0c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DE10u;
        goto label_44de10;
    }
    ctx->pc = 0x44DE08u;
    SET_GPR_U32(ctx, 31, 0x44DE10u);
    ctx->pc = 0x44DE0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44DE08u;
    // 0x44de0c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8088u, 0x44DE08u, 0x44DE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44DE10u;
label_44de10:
    // 0x44de10: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x44de10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44de14:
    // 0x44de14: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x44de14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44de18:
    // 0x44de18: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44de18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44de1c:
    // 0x44de1c: 0x26110004  addiu       $s1, $s0, 0x4
    ctx->pc = 0x44de1cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_44de20:
    // 0x44de20: 0x2442fab8  addiu       $v0, $v0, -0x548
    ctx->pc = 0x44de20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965944));
label_44de24:
    // 0x44de24: 0xae030010  sw          $v1, 0x10($s0)
    ctx->pc = 0x44de24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3));
label_44de28:
    // 0x44de28: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x44de28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_44de2c:
    // 0x44de2c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x44de2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_44de30:
    // 0x44de30: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x44de30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_44de34:
    // 0x44de34: 0xc1eb53a  jal         func_7AD4E8
label_44de38:
    if (ctx->pc == 0x44DE38u) {
        ctx->pc = 0x44DE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DE34u;
        // 0x44de38: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DE3Cu;
        goto label_44de3c;
    }
    ctx->pc = 0x44DE34u;
    SET_GPR_U32(ctx, 31, 0x44DE3Cu);
    ctx->pc = 0x44DE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44DE34u;
    // 0x44de38: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x44DE34u, 0x44DE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44DE3Cu;
label_44de3c:
    // 0x44de3c: 0xc1f8238  jal         func_7E08E0
label_44de40:
    if (ctx->pc == 0x44DE40u) {
        ctx->pc = 0x44DE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DE3Cu;
        // 0x44de40: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DE44u;
        goto label_44de44;
    }
    ctx->pc = 0x44DE3Cu;
    SET_GPR_U32(ctx, 31, 0x44DE44u);
    ctx->pc = 0x44DE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44DE3Cu;
    // 0x44de40: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E08E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E08E0u, 0x44DE3Cu, 0x44DE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44DE44u;
label_44de44:
    // 0x44de44: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x44de44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_44de48:
    // 0x44de48: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x44de48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_44de4c:
    // 0x44de4c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x44de4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_44de50:
    // 0x44de50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44de50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44de54:
    // 0x44de54: 0x3e00008  jr          $ra
label_44de58:
    if (ctx->pc == 0x44DE58u) {
        ctx->pc = 0x44DE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DE54u;
        // 0x44de58: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DE5Cu;
        goto label_44de5c;
    }
    ctx->pc = 0x44DE54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44DE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DE54u;
        // 0x44de58: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44DE54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44DE5Cu;
label_44de5c:
    // 0x44de5c: 0x0  nop
    ctx->pc = 0x44de5cu;
    // NOP
label_44de60:
    // 0x44de60: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x44de60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_44de64:
    // 0x44de64: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x44de64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_44de68:
    // 0x44de68: 0x3e00008  jr          $ra
label_44de6c:
    if (ctx->pc == 0x44DE6Cu) {
        ctx->pc = 0x44DE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DE68u;
        // 0x44de6c: 0xac820010  sw          $v0, 0x10($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DE70u;
        goto label_44de70;
    }
    ctx->pc = 0x44DE68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44DE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DE68u;
        // 0x44de6c: 0xac820010  sw          $v0, 0x10($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44DE68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44DE70u;
label_44de70:
    // 0x44de70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44de70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44de74:
    // 0x44de74: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x44de74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_44de78:
    // 0x44de78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44de78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44de7c:
    // 0x44de7c: 0x8cc20010  lw          $v0, 0x10($a2)
    ctx->pc = 0x44de7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
label_44de80:
    // 0x44de80: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x44de80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_44de84:
    // 0x44de84: 0x1c400009  bgtz        $v0, . + 4 + (0x9 << 2)
label_44de88:
    if (ctx->pc == 0x44DE88u) {
        ctx->pc = 0x44DE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DE84u;
        // 0x44de88: 0xacc20010  sw          $v0, 0x10($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DE8Cu;
        goto label_44de8c;
    }
    ctx->pc = 0x44DE84u;
    {
        const bool branch_taken_0x44de84 = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x44DE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DE84u;
        // 0x44de88: 0xacc20010  sw          $v0, 0x10($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44de84) {
            ctx->pc = 0x44DEACu;
            goto label_44deac;
        }
    }
    ctx->pc = 0x44DE8Cu;
label_44de8c:
    // 0x44de8c: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_44de90:
    if (ctx->pc == 0x44DE90u) {
        ctx->pc = 0x44DE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DE8Cu;
        // 0x44de90: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DE94u;
        goto label_44de94;
    }
    ctx->pc = 0x44DE8Cu;
    {
        const bool branch_taken_0x44de8c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x44DE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DE8Cu;
        // 0x44de90: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44de8c) {
            ctx->pc = 0x44DEA8u;
            goto label_44dea8;
        }
    }
    ctx->pc = 0x44DE94u;
label_44de94:
    // 0x44de94: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x44de94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_44de98:
    // 0x44de98: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x44de98u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_44de9c:
    // 0x44de9c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x44de9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_44dea0:
    // 0x44dea0: 0x60f809  jalr        $v1
label_44dea4:
    if (ctx->pc == 0x44DEA4u) {
        ctx->pc = 0x44DEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DEA0u;
        // 0x44dea4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DEA8u;
        goto label_44dea8;
    }
    ctx->pc = 0x44DEA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44DEA8u);
        ctx->pc = 0x44DEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DEA0u;
        // 0x44dea4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44DEA0u, 0x44DEA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44DEA8u;
label_44dea8:
    // 0x44dea8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x44dea8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_44deac:
    // 0x44deac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44deacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44deb0:
    // 0x44deb0: 0x3e00008  jr          $ra
label_44deb4:
    if (ctx->pc == 0x44DEB4u) {
        ctx->pc = 0x44DEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DEB0u;
        // 0x44deb4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DEB8u;
        goto label_44deb8;
    }
    ctx->pc = 0x44DEB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44DEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DEB0u;
        // 0x44deb4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44DEB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44DEB8u;
label_44deb8:
    // 0x44deb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44deb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44debc:
    // 0x44debc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44debcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44dec0:
    // 0x44dec0: 0xc1f824e  jal         func_7E0938
label_44dec4:
    if (ctx->pc == 0x44DEC4u) {
        ctx->pc = 0x44DEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DEC0u;
        // 0x44dec4: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DEC8u;
        goto label_44dec8;
    }
    ctx->pc = 0x44DEC0u;
    SET_GPR_U32(ctx, 31, 0x44DEC8u);
    ctx->pc = 0x44DEC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44DEC0u;
    // 0x44dec4: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0938u, 0x44DEC0u, 0x44DEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44DEC8u;
label_44dec8:
    // 0x44dec8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44dec8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44decc:
    // 0x44decc: 0x3e00008  jr          $ra
label_44ded0:
    if (ctx->pc == 0x44DED0u) {
        ctx->pc = 0x44DED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DECCu;
        // 0x44ded0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DED4u;
        goto label_44ded4;
    }
    ctx->pc = 0x44DECCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44DED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DECCu;
        // 0x44ded0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44DECCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44DED4u;
label_44ded4:
    // 0x44ded4: 0x0  nop
    ctx->pc = 0x44ded4u;
    // NOP
label_44ded8:
    // 0x44ded8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44ded8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44dedc:
    // 0x44dedc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44dedcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44dee0:
    // 0x44dee0: 0xc1f8272  jal         func_7E09C8
label_44dee4:
    if (ctx->pc == 0x44DEE4u) {
        ctx->pc = 0x44DEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DEE0u;
        // 0x44dee4: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DEE8u;
        goto label_44dee8;
    }
    ctx->pc = 0x44DEE0u;
    SET_GPR_U32(ctx, 31, 0x44DEE8u);
    ctx->pc = 0x44DEE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44DEE0u;
    // 0x44dee4: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x44DEE0u, 0x44DEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44DEE8u;
label_44dee8:
    // 0x44dee8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44dee8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44deec:
    // 0x44deec: 0x3e00008  jr          $ra
label_44def0:
    if (ctx->pc == 0x44DEF0u) {
        ctx->pc = 0x44DEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DEECu;
        // 0x44def0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DEF4u;
        goto label_44def4;
    }
    ctx->pc = 0x44DEECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44DEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DEECu;
        // 0x44def0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44DEECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44DEF4u;
label_44def4:
    // 0x44def4: 0x0  nop
    ctx->pc = 0x44def4u;
    // NOP
label_44def8:
    // 0x44def8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x44def8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_44defc:
    // 0x44defc: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44defcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44df00:
    // 0x44df00: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x44df00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_44df04:
    // 0x44df04: 0x2442fa60  addiu       $v0, $v0, -0x5A0
    ctx->pc = 0x44df04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965856));
label_44df08:
    // 0x44df08: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x44df08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_44df0c:
    // 0x44df0c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x44df0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_44df10:
    // 0x44df10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44df10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44df14:
    // 0x44df14: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x44df14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_44df18:
    // 0x44df18: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x44df18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_44df1c:
    // 0x44df1c: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x44df1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_44df20:
    // 0x44df20: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_44df24:
    if (ctx->pc == 0x44DF24u) {
        ctx->pc = 0x44DF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DF20u;
        // 0x44df24: 0x32220001  andi        $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DF28u;
        goto label_44df28;
    }
    ctx->pc = 0x44DF20u;
    {
        const bool branch_taken_0x44df20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x44DF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DF20u;
        // 0x44df24: 0x32220001  andi        $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x44df20) {
            ctx->pc = 0x44DF34u;
            goto label_44df34;
        }
    }
    ctx->pc = 0x44DF28u;
label_44df28:
    // 0x44df28: 0xc113828  jal         func_44E0A0
label_44df2c:
    if (ctx->pc == 0x44DF2Cu) {
        ctx->pc = 0x44DF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DF28u;
        // 0x44df2c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DF30u;
        goto label_44df30;
    }
    ctx->pc = 0x44DF28u;
    SET_GPR_U32(ctx, 31, 0x44DF30u);
    ctx->pc = 0x44DF2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44DF28u;
    // 0x44df2c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x44E0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x44E0A0u, 0x44DF28u, 0x44DF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44DF30u;
label_44df30:
    // 0x44df30: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x44df30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_44df34:
    // 0x44df34: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_44df38:
    if (ctx->pc == 0x44DF38u) {
        ctx->pc = 0x44DF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DF34u;
        // 0x44df38: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DF3Cu;
        goto label_44df3c;
    }
    ctx->pc = 0x44DF34u;
    {
        const bool branch_taken_0x44df34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x44df34) {
            ctx->pc = 0x44DF38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x44DF34u;
            // 0x44df38: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x44DF48u;
            goto label_44df48;
        }
    }
    ctx->pc = 0x44DF3Cu;
label_44df3c:
    // 0x44df3c: 0xc1f203e  jal         func_7C80F8
label_44df40:
    if (ctx->pc == 0x44DF40u) {
        ctx->pc = 0x44DF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DF3Cu;
        // 0x44df40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DF44u;
        goto label_44df44;
    }
    ctx->pc = 0x44DF3Cu;
    SET_GPR_U32(ctx, 31, 0x44DF44u);
    ctx->pc = 0x44DF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44DF3Cu;
    // 0x44df40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44DF3Cu, 0x44DF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44DF44u;
label_44df44:
    // 0x44df44: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x44df44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_44df48:
    // 0x44df48: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x44df48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_44df4c:
    // 0x44df4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44df4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44df50:
    // 0x44df50: 0x3e00008  jr          $ra
label_44df54:
    if (ctx->pc == 0x44DF54u) {
        ctx->pc = 0x44DF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DF50u;
        // 0x44df54: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DF58u;
        goto label_44df58;
    }
    ctx->pc = 0x44DF50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44DF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DF50u;
        // 0x44df54: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44DF50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44DF58u;
label_44df58:
    // 0x44df58: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x44df58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_44df5c:
    // 0x44df5c: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x44df5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
label_44df60:
    // 0x44df60: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x44df60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_44df64:
    // 0x44df64: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x44df64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_44df68:
    // 0x44df68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44df68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44df6c:
    // 0x44df6c: 0xc1f2022  jal         func_7C8088
label_44df70:
    if (ctx->pc == 0x44DF70u) {
        ctx->pc = 0x44DF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DF6Cu;
        // 0x44df70: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DF74u;
        goto label_44df74;
    }
    ctx->pc = 0x44DF6Cu;
    SET_GPR_U32(ctx, 31, 0x44DF74u);
    ctx->pc = 0x44DF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44DF6Cu;
    // 0x44df70: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8088u, 0x44DF6Cu, 0x44DF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44DF74u;
label_44df74:
    // 0x44df74: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x44df74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44df78:
    // 0x44df78: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x44df78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
label_44df7c:
    // 0x44df7c: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x44df7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
label_44df80:
    // 0x44df80: 0xae05000c  sw          $a1, 0xC($s0)
    ctx->pc = 0x44df80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 5));
label_44df84:
    // 0x44df84: 0x2463fa60  addiu       $v1, $v1, -0x5A0
    ctx->pc = 0x44df84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965856));
label_44df88:
    // 0x44df88: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x44df88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44df8c:
    // 0x44df8c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x44df8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_44df90:
    // 0x44df90: 0x26040014  addiu       $a0, $s0, 0x14
    ctx->pc = 0x44df90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
label_44df94:
    // 0x44df94: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x44df94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_44df98:
    // 0x44df98: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x44df98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_44df9c:
    // 0x44df9c: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x44df9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_44dfa0:
    // 0x44dfa0: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x44dfa0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_44dfa4:
    // 0x44dfa4: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x44dfa4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_44dfa8:
    // 0x44dfa8: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x44dfa8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
label_44dfac:
    // 0x44dfac: 0xc1eb53a  jal         func_7AD4E8
label_44dfb0:
    if (ctx->pc == 0x44DFB0u) {
        ctx->pc = 0x44DFB4u;
        goto label_44dfb4;
    }
    ctx->pc = 0x44DFACu;
    SET_GPR_U32(ctx, 31, 0x44DFB4u);
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x44DFACu, 0x44DFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44DFB4u;
label_44dfb4:
    // 0x44dfb4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x44dfb4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_44dfb8:
    // 0x44dfb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44dfb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44dfbc:
    // 0x44dfbc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x44dfbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_44dfc0:
    // 0x44dfc0: 0x3e00008  jr          $ra
label_44dfc4:
    if (ctx->pc == 0x44DFC4u) {
        ctx->pc = 0x44DFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DFC0u;
        // 0x44dfc4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DFC8u;
        goto label_44dfc8;
    }
    ctx->pc = 0x44DFC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44DFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DFC0u;
        // 0x44dfc4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44DFC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44DFC8u;
label_44dfc8:
    // 0x44dfc8: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x44dfc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_44dfcc:
    // 0x44dfcc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x44dfccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_44dfd0:
    // 0x44dfd0: 0x3e00008  jr          $ra
label_44dfd4:
    if (ctx->pc == 0x44DFD4u) {
        ctx->pc = 0x44DFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DFD0u;
        // 0x44dfd4: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DFD8u;
        goto label_44dfd8;
    }
    ctx->pc = 0x44DFD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44DFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DFD0u;
        // 0x44dfd4: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44DFD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44DFD8u;
label_44dfd8:
    // 0x44dfd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44dfd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44dfdc:
    // 0x44dfdc: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x44dfdcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_44dfe0:
    // 0x44dfe0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44dfe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44dfe4:
    // 0x44dfe4: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x44dfe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_44dfe8:
    // 0x44dfe8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x44dfe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_44dfec:
    // 0x44dfec: 0x1c400009  bgtz        $v0, . + 4 + (0x9 << 2)
label_44dff0:
    if (ctx->pc == 0x44DFF0u) {
        ctx->pc = 0x44DFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DFECu;
        // 0x44dff0: 0xacc20004  sw          $v0, 0x4($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DFF4u;
        goto label_44dff4;
    }
    ctx->pc = 0x44DFECu;
    {
        const bool branch_taken_0x44dfec = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x44DFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DFECu;
        // 0x44dff0: 0xacc20004  sw          $v0, 0x4($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44dfec) {
            ctx->pc = 0x44E014u;
            goto label_44e014;
        }
    }
    ctx->pc = 0x44DFF4u;
label_44dff4:
    // 0x44dff4: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_44dff8:
    if (ctx->pc == 0x44DFF8u) {
        ctx->pc = 0x44DFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DFF4u;
        // 0x44dff8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DFFCu;
        goto label_44dffc;
    }
    ctx->pc = 0x44DFF4u;
    {
        const bool branch_taken_0x44dff4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x44DFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DFF4u;
        // 0x44dff8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44dff4) {
            ctx->pc = 0x44E010u;
            goto label_44e010;
        }
    }
    ctx->pc = 0x44DFFCu;
label_44dffc:
    // 0x44dffc: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x44dffcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_44e000:
    // 0x44e000: 0x84440048  lh          $a0, 0x48($v0)
    ctx->pc = 0x44e000u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
label_44e004:
    // 0x44e004: 0x8c43004c  lw          $v1, 0x4C($v0)
    ctx->pc = 0x44e004u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_44e008:
    // 0x44e008: 0x60f809  jalr        $v1
label_44e00c:
    if (ctx->pc == 0x44E00Cu) {
        ctx->pc = 0x44E00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E008u;
        // 0x44e00c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44E010u;
        goto label_44e010;
    }
    ctx->pc = 0x44E008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44E010u);
        ctx->pc = 0x44E00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E008u;
        // 0x44e00c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44E008u, 0x44E010u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44E010u;
label_44e010:
    // 0x44e010: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x44e010u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_44e014:
    // 0x44e014: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44e014u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44e018:
    // 0x44e018: 0x3e00008  jr          $ra
label_44e01c:
    if (ctx->pc == 0x44E01Cu) {
        ctx->pc = 0x44E01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E018u;
        // 0x44e01c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44E020u;
        goto label_44e020;
    }
    ctx->pc = 0x44E018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44E01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E018u;
        // 0x44e01c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44E018u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44E020u;
label_44e020:
    // 0x44e020: 0x3e00008  jr          $ra
label_44e024:
    if (ctx->pc == 0x44E024u) {
        ctx->pc = 0x44E024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E020u;
        // 0x44e024: 0xac85000c  sw          $a1, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44E028u;
        goto label_44e028;
    }
    ctx->pc = 0x44E020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44E024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E020u;
        // 0x44e024: 0xac85000c  sw          $a1, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44E020u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44E028u;
label_44e028:
    // 0x44e028: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x44e028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_44e02c:
    // 0x44e02c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x44e02cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_44e030:
    // 0x44e030: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x44e030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_44e034:
    // 0x44e034: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x44e034u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_44e038:
    // 0x44e038: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44e038u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44e03c:
    // 0x44e03c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x44e03cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_44e040:
    // 0x44e040: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x44e040u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_44e044:
    // 0x44e044: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x44e044u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_44e048:
    // 0x44e048: 0xc1f1cc4  jal         func_7C7310
label_44e04c:
    if (ctx->pc == 0x44E04Cu) {
        ctx->pc = 0x44E04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E048u;
        // 0x44e04c: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44E050u;
        goto label_44e050;
    }
    ctx->pc = 0x44E048u;
    SET_GPR_U32(ctx, 31, 0x44E050u);
    ctx->pc = 0x44E04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44E048u;
    // 0x44e04c: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x44E048u, 0x44E050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44E050u;
label_44e050:
    // 0x44e050: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x44e050u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
label_44e054:
    // 0x44e054: 0x0  nop
    ctx->pc = 0x44e054u;
    // NOP
label_44e058:
    // 0x44e058: 0xc1138a4  jal         func_44E290
label_44e05c:
    if (ctx->pc == 0x44E05Cu) {
        ctx->pc = 0x44E05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E058u;
        // 0x44e05c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44E060u;
        goto label_44e060;
    }
    ctx->pc = 0x44E058u;
    SET_GPR_U32(ctx, 31, 0x44E060u);
    ctx->pc = 0x44E05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44E058u;
    // 0x44e05c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x44E290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x44E290u, 0x44E058u, 0x44E060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44E060u;
label_44e060:
    // 0x44e060: 0x0  nop
    ctx->pc = 0x44e060u;
    // NOP
label_44e064:
    // 0x44e064: 0x0  nop
    ctx->pc = 0x44e064u;
    // NOP
label_44e068:
    // 0x44e068: 0x0  nop
    ctx->pc = 0x44e068u;
    // NOP
label_44e06c:
    // 0x44e06c: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
label_44e070:
    if (ctx->pc == 0x44E070u) {
        ctx->pc = 0x44E074u;
        goto label_44e074;
    }
    ctx->pc = 0x44E06Cu;
    {
        const bool branch_taken_0x44e06c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x44e06c) {
            ctx->pc = 0x44E058u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_44e058;
        }
    }
    ctx->pc = 0x44E074u;
label_44e074:
    // 0x44e074: 0xc1138a0  jal         func_44E280
label_44e078:
    if (ctx->pc == 0x44E078u) {
        ctx->pc = 0x44E078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E074u;
        // 0x44e078: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44E07Cu;
        goto label_44e07c;
    }
    ctx->pc = 0x44E074u;
    SET_GPR_U32(ctx, 31, 0x44E07Cu);
    ctx->pc = 0x44E078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44E074u;
    // 0x44e078: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x44E280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x44E280u, 0x44E074u, 0x44E07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44E07Cu;
label_44e07c:
    // 0x44e07c: 0x40f809  jalr        $v0
label_44e080:
    if (ctx->pc == 0x44E080u) {
        ctx->pc = 0x44E080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E07Cu;
        // 0x44e080: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44E084u;
        goto label_44e084;
    }
    ctx->pc = 0x44E07Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44E084u);
        ctx->pc = 0x44E080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E07Cu;
        // 0x44e080: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44E07Cu, 0x44E084u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44E084u;
label_44e084:
    // 0x44e084: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x44e084u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44e088:
    // 0x44e088: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44e088u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44e08c:
    // 0x44e08c: 0xae030024  sw          $v1, 0x24($s0)
    ctx->pc = 0x44e08cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 3));
label_44e090:
    // 0x44e090: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x44e090u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_44e094:
    // 0x44e094: 0x3e00008  jr          $ra
label_44e098:
    if (ctx->pc == 0x44E098u) {
        ctx->pc = 0x44E098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E094u;
        // 0x44e098: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44E09Cu;
        goto label_44e09c;
    }
    ctx->pc = 0x44E094u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44E098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E094u;
        // 0x44e098: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44E094u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44E09Cu;
label_44e09c:
    // 0x44e09c: 0x0  nop
    ctx->pc = 0x44e09cu;
    // NOP
}
