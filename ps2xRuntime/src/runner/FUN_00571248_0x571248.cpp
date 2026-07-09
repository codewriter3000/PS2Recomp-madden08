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

// Function: FUN_00571248
// Address: 0x571248 - 0x571498
void FUN_00571248_0x571248(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00571248_0x571248");
#endif

    switch (ctx->pc) {
        case 0x571268u: goto label_571268;
        case 0x571270u: goto label_571270;
        case 0x571278u: goto label_571278;
        case 0x571280u: goto label_571280;
        case 0x5712c0u: goto label_5712c0;
        case 0x5712d8u: goto label_5712d8;
        case 0x5712e0u: goto label_5712e0;
        case 0x5712e8u: goto label_5712e8;
        case 0x5712f0u: goto label_5712f0;
        case 0x571308u: goto label_571308;
        case 0x571310u: goto label_571310;
        case 0x571324u: goto label_571324;
        case 0x571338u: goto label_571338;
        case 0x57134cu: goto label_57134c;
        case 0x57135cu: goto label_57135c;
        case 0x571368u: goto label_571368;
        case 0x571374u: goto label_571374;
        case 0x571380u: goto label_571380;
        case 0x571388u: goto label_571388;
        case 0x571390u: goto label_571390;
        case 0x571398u: goto label_571398;
        case 0x5713a0u: goto label_5713a0;
        case 0x5713a8u: goto label_5713a8;
        case 0x5713b0u: goto label_5713b0;
        case 0x5713bcu: goto label_5713bc;
        case 0x5713c8u: goto label_5713c8;
        case 0x5713d0u: goto label_5713d0;
        case 0x5713d8u: goto label_5713d8;
        case 0x5713e0u: goto label_5713e0;
        case 0x5713e8u: goto label_5713e8;
        case 0x5713f0u: goto label_5713f0;
        case 0x5713f8u: goto label_5713f8;
        case 0x571408u: goto label_571408;
        case 0x571414u: goto label_571414;
        case 0x57141cu: goto label_57141c;
        case 0x571444u: goto label_571444;
        case 0x57144cu: goto label_57144c;
        case 0x57146cu: goto label_57146c;
        case 0x571474u: goto label_571474;
        case 0x57147cu: goto label_57147c;
        default: break;
    }

    ctx->pc = 0x571248u;

    // 0x571248: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x571248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x57124c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x57124cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x571250: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x571250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x571254: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x571254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x571258: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x571258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x57125c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x57125cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x571260: 0xc159932  jal         func_5664C8
    ctx->pc = 0x571260u;
    SET_GPR_U32(ctx, 31, 0x571268u);
    ctx->pc = 0x5664C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5664C8u, 0x571260u, 0x571268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571268u;
label_571268:
    // 0x571268: 0xc128720  jal         func_4A1C80
    ctx->pc = 0x571268u;
    SET_GPR_U32(ctx, 31, 0x571270u);
    ctx->pc = 0x4A1C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A1C80u, 0x571268u, 0x571270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571270u;
label_571270:
    // 0x571270: 0xc1a509a  jal         func_694268
    ctx->pc = 0x571270u;
    SET_GPR_U32(ctx, 31, 0x571278u);
    ctx->pc = 0x694268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x694268u, 0x571270u, 0x571278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571278u;
label_571278:
    // 0x571278: 0xc1a4fbc  jal         func_693EF0
    ctx->pc = 0x571278u;
    SET_GPR_U32(ctx, 31, 0x571280u);
    ctx->pc = 0x693EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x693EF0u, 0x571278u, 0x571280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571280u;
label_571280:
    // 0x571280: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x571280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x571284: 0xa0400294  sb          $zero, 0x294($v0)
    ctx->pc = 0x571284u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 660), (uint8_t)GPR_U32(ctx, 0));
    // 0x571288: 0x8c44015c  lw          $a0, 0x15C($v0)
    ctx->pc = 0x571288u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 348)));
    // 0x57128c: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x57128cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x571290: 0xac440160  sw          $a0, 0x160($v0)
    ctx->pc = 0x571290u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 352), GPR_U32(ctx, 4));
    // 0x571294: 0xac440164  sw          $a0, 0x164($v0)
    ctx->pc = 0x571294u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 356), GPR_U32(ctx, 4));
    // 0x571298: 0xac40015c  sw          $zero, 0x15C($v0)
    ctx->pc = 0x571298u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 348), GPR_U32(ctx, 0));
    // 0x57129c: 0xa060029b  sb          $zero, 0x29B($v1)
    ctx->pc = 0x57129cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 667), (uint8_t)GPR_U32(ctx, 0));
    // 0x5712a0: 0xa460025a  sh          $zero, 0x25A($v1)
    ctx->pc = 0x5712a0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 602), (uint16_t)GPR_U32(ctx, 0));
    // 0x5712a4: 0xa4600258  sh          $zero, 0x258($v1)
    ctx->pc = 0x5712a4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 600), (uint16_t)GPR_U32(ctx, 0));
    // 0x5712a8: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x5712a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x5712ac: 0x8c430254  lw          $v1, 0x254($v0)
    ctx->pc = 0x5712acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 596)));
    // 0x5712b0: 0x58600005  blezl       $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5712B0u;
    {
        const bool branch_taken_0x5712b0 = (GPR_S32(ctx, 3) <= 0);
        if (branch_taken_0x5712b0) {
            ctx->pc = 0x5712B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5712B0u;
            // 0x5712b4: 0x9043029a  lbu         $v1, 0x29A($v0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 666)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5712C8u;
            goto label_5712c8;
        }
    }
    ctx->pc = 0x5712B8u;
    // 0x5712b8: 0xc15a180  jal         func_568600
    ctx->pc = 0x5712B8u;
    SET_GPR_U32(ctx, 31, 0x5712C0u);
    ctx->pc = 0x568600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x568600u, 0x5712B8u, 0x5712C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5712C0u;
label_5712c0:
    // 0x5712c0: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x5712c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x5712c4: 0x9043029a  lbu         $v1, 0x29A($v0)
    ctx->pc = 0x5712c4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 666)));
label_5712c8:
    // 0x5712c8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5712C8u;
    {
        const bool branch_taken_0x5712c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x5712c8) {
            ctx->pc = 0x5712D8u;
            goto label_5712d8;
        }
    }
    ctx->pc = 0x5712D0u;
    // 0x5712d0: 0xc159e46  jal         func_567918
    ctx->pc = 0x5712D0u;
    SET_GPR_U32(ctx, 31, 0x5712D8u);
    ctx->pc = 0x567918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x567918u, 0x5712D0u, 0x5712D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5712D8u;
label_5712d8:
    // 0x5712d8: 0xc1473ee  jal         func_51CFB8
    ctx->pc = 0x5712D8u;
    SET_GPR_U32(ctx, 31, 0x5712E0u);
    ctx->pc = 0x51CFB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CFB8u, 0x5712D8u, 0x5712E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5712E0u;
label_5712e0:
    // 0x5712e0: 0xc1a09a6  jal         func_682698
    ctx->pc = 0x5712E0u;
    SET_GPR_U32(ctx, 31, 0x5712E8u);
    ctx->pc = 0x5712E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5712E0u;
    // 0x5712e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682698u, 0x5712E0u, 0x5712E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5712E8u;
label_5712e8:
    // 0x5712e8: 0xc1a64cc  jal         func_699330
    ctx->pc = 0x5712E8u;
    SET_GPR_U32(ctx, 31, 0x5712F0u);
    ctx->pc = 0x5712ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5712E8u;
    // 0x5712ec: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x699330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x699330u, 0x5712E8u, 0x5712F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5712F0u;
label_5712f0:
    // 0x5712f0: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5712f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5712f4: 0x9063e134  lbu         $v1, -0x1ECC($v1)
    ctx->pc = 0x5712f4u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x90E134u));
    // 0x5712f8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5712F8u;
    {
        const bool branch_taken_0x5712f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x5712f8) {
            ctx->pc = 0x571308u;
            goto label_571308;
        }
    }
    ctx->pc = 0x571300u;
    // 0x571300: 0xc10563a  jal         func_4158E8
    ctx->pc = 0x571300u;
    SET_GPR_U32(ctx, 31, 0x571308u);
    ctx->pc = 0x4158E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4158E8u, 0x571300u, 0x571308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571308u;
label_571308:
    // 0x571308: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x571308u;
    SET_GPR_U32(ctx, 31, 0x571310u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x571308u, 0x571310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571310u;
label_571310:
    // 0x571310: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x571310u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x571314: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x571314u;
    {
        const bool branch_taken_0x571314 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x571314) {
            ctx->pc = 0x571330u;
            goto label_571330;
        }
    }
    ctx->pc = 0x57131Cu;
    // 0x57131c: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x57131Cu;
    SET_GPR_U32(ctx, 31, 0x571324u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x57131Cu, 0x571324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571324u;
label_571324:
    // 0x571324: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x571324u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x571328: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x571328u;
    {
        const bool branch_taken_0x571328 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x571328) {
            ctx->pc = 0x571354u;
            goto label_571354;
        }
    }
    ctx->pc = 0x571330u;
label_571330:
    // 0x571330: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x571330u;
    SET_GPR_U32(ctx, 31, 0x571338u);
    ctx->pc = 0x571334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x571330u;
    // 0x571334: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x571330u, 0x571338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571338u;
label_571338:
    // 0x571338: 0x2c420079  sltiu       $v0, $v0, 0x79
    ctx->pc = 0x571338u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)121) ? 1 : 0);
    // 0x57133c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x57133Cu;
    {
        const bool branch_taken_0x57133c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x57133c) {
            ctx->pc = 0x571354u;
            goto label_571354;
        }
    }
    ctx->pc = 0x571344u;
    // 0x571344: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x571344u;
    SET_GPR_U32(ctx, 31, 0x57134Cu);
    ctx->pc = 0x571348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x571344u;
    // 0x571348: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x571344u, 0x57134Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57134Cu;
label_57134c:
    // 0x57134c: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x57134Cu;
    {
        const bool branch_taken_0x57134c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x57134c) {
            ctx->pc = 0x571350u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57134Cu;
            // 0x571350: 0x3c040057  lui         $a0, 0x57 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x571360u;
            goto label_571360;
        }
    }
    ctx->pc = 0x571354u;
label_571354:
    // 0x571354: 0xc1a0076  jal         func_6801D8
    ctx->pc = 0x571354u;
    SET_GPR_U32(ctx, 31, 0x57135Cu);
    ctx->pc = 0x571358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x571354u;
    // 0x571358: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6801D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6801D8u, 0x571354u, 0x57135Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57135Cu;
label_57135c:
    // 0x57135c: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x57135cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
label_571360:
    // 0x571360: 0xc15480a  jal         func_552028
    ctx->pc = 0x571360u;
    SET_GPR_U32(ctx, 31, 0x571368u);
    ctx->pc = 0x571364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x571360u;
    // 0x571364: 0x2484d958  addiu       $a0, $a0, -0x26A8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x552028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552028u, 0x571360u, 0x571368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571368u;
label_571368:
    // 0x571368: 0x8f8491b4  lw          $a0, -0x6E4C($gp)
    ctx->pc = 0x571368u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x57136c: 0xc11ad58  jal         func_46B560
    ctx->pc = 0x57136Cu;
    SET_GPR_U32(ctx, 31, 0x571374u);
    ctx->pc = 0x571370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57136Cu;
    // 0x571370: 0x2484016c  addiu       $a0, $a0, 0x16C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 364));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B560u, 0x57136Cu, 0x571374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571374u;
label_571374:
    // 0x571374: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x571374u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x571378: 0xc11ad9e  jal         func_46B678
    ctx->pc = 0x571378u;
    SET_GPR_U32(ctx, 31, 0x571380u);
    ctx->pc = 0x57137Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x571378u;
    // 0x57137c: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B678u, 0x571378u, 0x571380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571380u;
label_571380:
    // 0x571380: 0xc15cc10  jal         func_573040
    ctx->pc = 0x571380u;
    SET_GPR_U32(ctx, 31, 0x571388u);
    ctx->pc = 0x571384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x571380u;
    // 0x571384: 0x8f8491b4  lw          $a0, -0x6E4C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x573040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x573040u, 0x571380u, 0x571388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571388u;
label_571388:
    // 0x571388: 0xc172d4e  jal         func_5CB538
    ctx->pc = 0x571388u;
    SET_GPR_U32(ctx, 31, 0x571390u);
    ctx->pc = 0x5CB538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CB538u, 0x571388u, 0x571390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571390u;
label_571390:
    // 0x571390: 0xc159f26  jal         func_567C98
    ctx->pc = 0x571390u;
    SET_GPR_U32(ctx, 31, 0x571398u);
    ctx->pc = 0x571394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x571390u;
    // 0x571394: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x567C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x567C98u, 0x571390u, 0x571398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571398u;
label_571398:
    // 0x571398: 0xc159f26  jal         func_567C98
    ctx->pc = 0x571398u;
    SET_GPR_U32(ctx, 31, 0x5713A0u);
    ctx->pc = 0x57139Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x571398u;
    // 0x57139c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x567C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x567C98u, 0x571398u, 0x5713A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5713A0u;
label_5713a0:
    // 0x5713a0: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x5713A0u;
    SET_GPR_U32(ctx, 31, 0x5713A8u);
    ctx->pc = 0x5713A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5713A0u;
    // 0x5713a4: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x5713A0u, 0x5713A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5713A8u;
label_5713a8:
    // 0x5713a8: 0xc148c2a  jal         func_5230A8
    ctx->pc = 0x5713A8u;
    SET_GPR_U32(ctx, 31, 0x5713B0u);
    ctx->pc = 0x5713ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5713A8u;
    // 0x5713ac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5230A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5230A8u, 0x5713A8u, 0x5713B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5713B0u;
label_5713b0:
    // 0x5713b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5713b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5713b4: 0xc14fdb6  jal         func_53F6D8
    ctx->pc = 0x5713B4u;
    SET_GPR_U32(ctx, 31, 0x5713BCu);
    ctx->pc = 0x5713B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5713B4u;
    // 0x5713b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F6D8u, 0x5713B4u, 0x5713BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5713BCu;
label_5713bc:
    // 0x5713bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5713bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5713c0: 0xc14fdb6  jal         func_53F6D8
    ctx->pc = 0x5713C0u;
    SET_GPR_U32(ctx, 31, 0x5713C8u);
    ctx->pc = 0x5713C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5713C0u;
    // 0x5713c4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F6D8u, 0x5713C0u, 0x5713C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5713C8u;
label_5713c8:
    // 0x5713c8: 0xc171a8e  jal         func_5C6A38
    ctx->pc = 0x5713C8u;
    SET_GPR_U32(ctx, 31, 0x5713D0u);
    ctx->pc = 0x5C6A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C6A38u, 0x5713C8u, 0x5713D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5713D0u;
label_5713d0:
    // 0x5713d0: 0xc154890  jal         func_552240
    ctx->pc = 0x5713D0u;
    SET_GPR_U32(ctx, 31, 0x5713D8u);
    ctx->pc = 0x552240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552240u, 0x5713D0u, 0x5713D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5713D8u;
label_5713d8:
    // 0x5713d8: 0xc154994  jal         func_552650
    ctx->pc = 0x5713D8u;
    SET_GPR_U32(ctx, 31, 0x5713E0u);
    ctx->pc = 0x552650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552650u, 0x5713D8u, 0x5713E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5713E0u;
label_5713e0:
    // 0x5713e0: 0xc1ca7de  jal         func_729F78
    ctx->pc = 0x5713E0u;
    SET_GPR_U32(ctx, 31, 0x5713E8u);
    ctx->pc = 0x729F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x729F78u, 0x5713E0u, 0x5713E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5713E8u;
label_5713e8:
    // 0x5713e8: 0xc15c078  jal         func_5701E0
    ctx->pc = 0x5713E8u;
    SET_GPR_U32(ctx, 31, 0x5713F0u);
    ctx->pc = 0x5701E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5701E0u, 0x5713E8u, 0x5713F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5713F0u;
label_5713f0:
    // 0x5713f0: 0xc19f118  jal         func_67C460
    ctx->pc = 0x5713F0u;
    SET_GPR_U32(ctx, 31, 0x5713F8u);
    ctx->pc = 0x67C460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67C460u, 0x5713F0u, 0x5713F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5713F8u;
label_5713f8:
    // 0x5713f8: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x5713F8u;
    {
        const bool branch_taken_0x5713f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5713f8) {
            ctx->pc = 0x57146Cu;
            goto label_57146c;
        }
    }
    ctx->pc = 0x571400u;
    // 0x571400: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x571400u;
    SET_GPR_U32(ctx, 31, 0x571408u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x571400u, 0x571408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571408u;
label_571408:
    // 0x571408: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x571408u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x57140c: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x57140Cu;
    SET_GPR_U32(ctx, 31, 0x571414u);
    ctx->pc = 0x571410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57140Cu;
    // 0x571410: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x57140Cu, 0x571414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571414u;
label_571414:
    // 0x571414: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x571414u;
    SET_GPR_U32(ctx, 31, 0x57141Cu);
    ctx->pc = 0x571418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x571414u;
    // 0x571418: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x571414u, 0x57141Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57141Cu;
label_57141c:
    // 0x57141c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x57141cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x571420: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x571420u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x571424: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x571424u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x571428: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x571428u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x57142c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x57142cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x571430: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x571430u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x571434: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x571434u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x571438: 0x44110800  mfc1        $s1, $f1
    ctx->pc = 0x571438u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 17, bits); }
    // 0x57143c: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x57143Cu;
    SET_GPR_U32(ctx, 31, 0x571444u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x57143Cu, 0x571444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571444u;
label_571444:
    // 0x571444: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x571444u;
    SET_GPR_U32(ctx, 31, 0x57144Cu);
    ctx->pc = 0x571448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x571444u;
    // 0x571448: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x571444u, 0x57144Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57144Cu;
label_57144c:
    // 0x57144c: 0x3c04005e  lui         $a0, 0x5E
    ctx->pc = 0x57144cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)94 << 16));
    // 0x571450: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x571450u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x571454: 0x24840ff8  addiu       $a0, $a0, 0xFF8
    ctx->pc = 0x571454u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4088));
    // 0x571458: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x571458u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57145c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x57145cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x571460: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x571460u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x571464: 0xc19eed8  jal         func_67BB60
    ctx->pc = 0x571464u;
    SET_GPR_U32(ctx, 31, 0x57146Cu);
    ctx->pc = 0x571468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x571464u;
    // 0x571468: 0x40482d  daddu       $t1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67BB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67BB60u, 0x571464u, 0x57146Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57146Cu;
label_57146c:
    // 0x57146c: 0xc16c4c6  jal         func_5B1318
    ctx->pc = 0x57146Cu;
    SET_GPR_U32(ctx, 31, 0x571474u);
    ctx->pc = 0x571470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57146Cu;
    // 0x571470: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B1318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B1318u, 0x57146Cu, 0x571474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571474u;
label_571474:
    // 0x571474: 0xc15992c  jal         func_5664B0
    ctx->pc = 0x571474u;
    SET_GPR_U32(ctx, 31, 0x57147Cu);
    ctx->pc = 0x5664B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5664B0u, 0x571474u, 0x57147Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57147Cu;
label_57147c:
    // 0x57147c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x57147cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x571480: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x571480u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x571484: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x571484u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x571488: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x571488u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x57148c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x57148cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x571490: 0x3e00008  jr          $ra
    ctx->pc = 0x571490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x571494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571490u;
        // 0x571494: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x571490u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x571498u;
}
