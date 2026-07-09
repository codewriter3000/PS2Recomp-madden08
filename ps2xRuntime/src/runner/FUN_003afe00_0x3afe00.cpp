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

// Function: FUN_003afe00
// Address: 0x3afe00 - 0x3b0054
void FUN_003afe00_0x3afe00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003afe00_0x3afe00");
#endif

    switch (ctx->pc) {
        case 0x3afe00u: goto label_3afe00;
        case 0x3afe04u: goto label_3afe04;
        case 0x3afe08u: goto label_3afe08;
        case 0x3afe0cu: goto label_3afe0c;
        case 0x3afe10u: goto label_3afe10;
        case 0x3afe14u: goto label_3afe14;
        case 0x3afe18u: goto label_3afe18;
        case 0x3afe1cu: goto label_3afe1c;
        case 0x3afe20u: goto label_3afe20;
        case 0x3afe24u: goto label_3afe24;
        case 0x3afe28u: goto label_3afe28;
        case 0x3afe2cu: goto label_3afe2c;
        case 0x3afe30u: goto label_3afe30;
        case 0x3afe34u: goto label_3afe34;
        case 0x3afe38u: goto label_3afe38;
        case 0x3afe3cu: goto label_3afe3c;
        case 0x3afe40u: goto label_3afe40;
        case 0x3afe44u: goto label_3afe44;
        case 0x3afe48u: goto label_3afe48;
        case 0x3afe4cu: goto label_3afe4c;
        case 0x3afe50u: goto label_3afe50;
        case 0x3afe54u: goto label_3afe54;
        case 0x3afe58u: goto label_3afe58;
        case 0x3afe5cu: goto label_3afe5c;
        case 0x3afe60u: goto label_3afe60;
        case 0x3afe64u: goto label_3afe64;
        case 0x3afe68u: goto label_3afe68;
        case 0x3afe6cu: goto label_3afe6c;
        case 0x3afe70u: goto label_3afe70;
        case 0x3afe74u: goto label_3afe74;
        case 0x3afe78u: goto label_3afe78;
        case 0x3afe7cu: goto label_3afe7c;
        case 0x3afe80u: goto label_3afe80;
        case 0x3afe84u: goto label_3afe84;
        case 0x3afe88u: goto label_3afe88;
        case 0x3afe8cu: goto label_3afe8c;
        case 0x3afe90u: goto label_3afe90;
        case 0x3afe94u: goto label_3afe94;
        case 0x3afe98u: goto label_3afe98;
        case 0x3afe9cu: goto label_3afe9c;
        case 0x3afea0u: goto label_3afea0;
        case 0x3afea4u: goto label_3afea4;
        case 0x3afea8u: goto label_3afea8;
        case 0x3afeacu: goto label_3afeac;
        case 0x3afeb0u: goto label_3afeb0;
        case 0x3afeb4u: goto label_3afeb4;
        case 0x3afeb8u: goto label_3afeb8;
        case 0x3afebcu: goto label_3afebc;
        case 0x3afec0u: goto label_3afec0;
        case 0x3afec4u: goto label_3afec4;
        case 0x3afec8u: goto label_3afec8;
        case 0x3afeccu: goto label_3afecc;
        case 0x3afed0u: goto label_3afed0;
        case 0x3afed4u: goto label_3afed4;
        case 0x3afed8u: goto label_3afed8;
        case 0x3afedcu: goto label_3afedc;
        case 0x3afee0u: goto label_3afee0;
        case 0x3afee4u: goto label_3afee4;
        case 0x3afee8u: goto label_3afee8;
        case 0x3afeecu: goto label_3afeec;
        case 0x3afef0u: goto label_3afef0;
        case 0x3afef4u: goto label_3afef4;
        case 0x3afef8u: goto label_3afef8;
        case 0x3afefcu: goto label_3afefc;
        case 0x3aff00u: goto label_3aff00;
        case 0x3aff04u: goto label_3aff04;
        case 0x3aff08u: goto label_3aff08;
        case 0x3aff0cu: goto label_3aff0c;
        case 0x3aff10u: goto label_3aff10;
        case 0x3aff14u: goto label_3aff14;
        case 0x3aff18u: goto label_3aff18;
        case 0x3aff1cu: goto label_3aff1c;
        case 0x3aff20u: goto label_3aff20;
        case 0x3aff24u: goto label_3aff24;
        case 0x3aff28u: goto label_3aff28;
        case 0x3aff2cu: goto label_3aff2c;
        case 0x3aff30u: goto label_3aff30;
        case 0x3aff34u: goto label_3aff34;
        case 0x3aff38u: goto label_3aff38;
        case 0x3aff3cu: goto label_3aff3c;
        case 0x3aff40u: goto label_3aff40;
        case 0x3aff44u: goto label_3aff44;
        case 0x3aff48u: goto label_3aff48;
        case 0x3aff4cu: goto label_3aff4c;
        case 0x3aff50u: goto label_3aff50;
        case 0x3aff54u: goto label_3aff54;
        case 0x3aff58u: goto label_3aff58;
        case 0x3aff5cu: goto label_3aff5c;
        case 0x3aff60u: goto label_3aff60;
        case 0x3aff64u: goto label_3aff64;
        case 0x3aff68u: goto label_3aff68;
        case 0x3aff6cu: goto label_3aff6c;
        case 0x3aff70u: goto label_3aff70;
        case 0x3aff74u: goto label_3aff74;
        case 0x3aff78u: goto label_3aff78;
        case 0x3aff7cu: goto label_3aff7c;
        case 0x3aff80u: goto label_3aff80;
        case 0x3aff84u: goto label_3aff84;
        case 0x3aff88u: goto label_3aff88;
        case 0x3aff8cu: goto label_3aff8c;
        case 0x3aff90u: goto label_3aff90;
        case 0x3aff94u: goto label_3aff94;
        case 0x3aff98u: goto label_3aff98;
        case 0x3aff9cu: goto label_3aff9c;
        case 0x3affa0u: goto label_3affa0;
        case 0x3affa4u: goto label_3affa4;
        case 0x3affa8u: goto label_3affa8;
        case 0x3affacu: goto label_3affac;
        case 0x3affb0u: goto label_3affb0;
        case 0x3affb4u: goto label_3affb4;
        case 0x3affb8u: goto label_3affb8;
        case 0x3affbcu: goto label_3affbc;
        case 0x3affc0u: goto label_3affc0;
        case 0x3affc4u: goto label_3affc4;
        case 0x3affc8u: goto label_3affc8;
        case 0x3affccu: goto label_3affcc;
        case 0x3affd0u: goto label_3affd0;
        case 0x3affd4u: goto label_3affd4;
        case 0x3affd8u: goto label_3affd8;
        case 0x3affdcu: goto label_3affdc;
        case 0x3affe0u: goto label_3affe0;
        case 0x3affe4u: goto label_3affe4;
        case 0x3affe8u: goto label_3affe8;
        case 0x3affecu: goto label_3affec;
        case 0x3afff0u: goto label_3afff0;
        case 0x3afff4u: goto label_3afff4;
        case 0x3afff8u: goto label_3afff8;
        case 0x3afffcu: goto label_3afffc;
        case 0x3b0000u: goto label_3b0000;
        case 0x3b0004u: goto label_3b0004;
        case 0x3b0008u: goto label_3b0008;
        case 0x3b000cu: goto label_3b000c;
        case 0x3b0010u: goto label_3b0010;
        case 0x3b0014u: goto label_3b0014;
        case 0x3b0018u: goto label_3b0018;
        case 0x3b001cu: goto label_3b001c;
        case 0x3b0020u: goto label_3b0020;
        case 0x3b0024u: goto label_3b0024;
        case 0x3b0028u: goto label_3b0028;
        case 0x3b002cu: goto label_3b002c;
        case 0x3b0030u: goto label_3b0030;
        case 0x3b0034u: goto label_3b0034;
        case 0x3b0038u: goto label_3b0038;
        case 0x3b003cu: goto label_3b003c;
        case 0x3b0040u: goto label_3b0040;
        case 0x3b0044u: goto label_3b0044;
        case 0x3b0048u: goto label_3b0048;
        case 0x3b004cu: goto label_3b004c;
        case 0x3b0050u: goto label_3b0050;
        default: break;
    }

    ctx->pc = 0x3afe00u;

label_3afe00:
    // 0x3afe00: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3afe00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3afe04:
    // 0x3afe04: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3afe04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3afe08:
    // 0x3afe08: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3afe08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3afe0c:
    // 0x3afe0c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3afe0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3afe10:
    // 0x3afe10: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x3afe10u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_3afe14:
    // 0x3afe14: 0x3c07008a  lui         $a3, 0x8A
    ctx->pc = 0x3afe14u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)138 << 16));
label_3afe18:
    // 0x3afe18: 0x3c08008a  lui         $t0, 0x8A
    ctx->pc = 0x3afe18u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)138 << 16));
label_3afe1c:
    // 0x3afe1c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3afe1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3afe20:
    // 0x3afe20: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3afe20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_3afe24:
    // 0x3afe24: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3afe24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3afe28:
    // 0x3afe28: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3afe28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3afe2c:
    // 0x3afe2c: 0x25081828  addiu       $t0, $t0, 0x1828
    ctx->pc = 0x3afe2cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 6184));
label_3afe30:
    // 0x3afe30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3afe30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3afe34:
    // 0x3afe34: 0x24c617c0  addiu       $a2, $a2, 0x17C0
    ctx->pc = 0x3afe34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6080));
label_3afe38:
    // 0x3afe38: 0x24e717a8  addiu       $a3, $a3, 0x17A8
    ctx->pc = 0x3afe38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 6056));
label_3afe3c:
    // 0x3afe3c: 0x246317e0  addiu       $v1, $v1, 0x17E0
    ctx->pc = 0x3afe3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6112));
label_3afe40:
    // 0x3afe40: 0x24421808  addiu       $v0, $v0, 0x1808
    ctx->pc = 0x3afe40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6152));
label_3afe44:
    // 0x3afe44: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x3afe44u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3afe48:
    // 0x3afe48: 0xae280000  sw          $t0, 0x0($s1)
    ctx->pc = 0x3afe48u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 8));
label_3afe4c:
    // 0x3afe4c: 0xae26000c  sw          $a2, 0xC($s1)
    ctx->pc = 0x3afe4cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 6));
label_3afe50:
    // 0x3afe50: 0xae270014  sw          $a3, 0x14($s1)
    ctx->pc = 0x3afe50u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 7));
label_3afe54:
    // 0x3afe54: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x3afe54u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
label_3afe58:
    // 0x3afe58: 0xc115ad6  jal         func_456B58
label_3afe5c:
    if (ctx->pc == 0x3AFE5Cu) {
        ctx->pc = 0x3AFE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFE58u;
        // 0x3afe5c: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFE60u;
        goto label_3afe60;
    }
    ctx->pc = 0x3AFE58u;
    SET_GPR_U32(ctx, 31, 0x3AFE60u);
    ctx->pc = 0x3AFE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AFE58u;
    // 0x3afe5c: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3AFE58u, 0x3AFE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AFE60u;
label_3afe60:
    // 0x3afe60: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3afe60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3afe64:
    // 0x3afe64: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x3afe64u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_3afe68:
    // 0x3afe68: 0x8c6500a4  lw          $a1, 0xA4($v1)
    ctx->pc = 0x3afe68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_3afe6c:
    // 0x3afe6c: 0xa0f809  jalr        $a1
label_3afe70:
    if (ctx->pc == 0x3AFE70u) {
        ctx->pc = 0x3AFE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFE6Cu;
        // 0x3afe70: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFE74u;
        goto label_3afe74;
    }
    ctx->pc = 0x3AFE6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3AFE74u);
        ctx->pc = 0x3AFE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFE6Cu;
        // 0x3afe70: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AFE6Cu, 0x3AFE74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AFE74u;
label_3afe74:
    // 0x3afe74: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x3afe74u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3afe78:
    // 0x3afe78: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3afe78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3afe7c:
    // 0x3afe7c: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x3afe7cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_3afe80:
    // 0x3afe80: 0x24a576d8  addiu       $a1, $a1, 0x76D8
    ctx->pc = 0x3afe80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30424));
label_3afe84:
    // 0x3afe84: 0x84e40038  lh          $a0, 0x38($a3)
    ctx->pc = 0x3afe84u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 56)));
label_3afe88:
    // 0x3afe88: 0x24c676f0  addiu       $a2, $a2, 0x76F0
    ctx->pc = 0x3afe88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 30448));
label_3afe8c:
    // 0x3afe8c: 0x8ce3003c  lw          $v1, 0x3C($a3)
    ctx->pc = 0x3afe8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 60)));
label_3afe90:
    // 0x3afe90: 0x60f809  jalr        $v1
label_3afe94:
    if (ctx->pc == 0x3AFE94u) {
        ctx->pc = 0x3AFE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFE90u;
        // 0x3afe94: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFE98u;
        goto label_3afe98;
    }
    ctx->pc = 0x3AFE90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3AFE98u);
        ctx->pc = 0x3AFE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFE90u;
        // 0x3afe94: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AFE90u, 0x3AFE98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AFE98u;
label_3afe98:
    // 0x3afe98: 0x8f9020f0  lw          $s0, 0x20F0($gp)
    ctx->pc = 0x3afe98u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3afe9c:
    // 0x3afe9c: 0x8e250040  lw          $a1, 0x40($s1)
    ctx->pc = 0x3afe9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
label_3afea0:
    // 0x3afea0: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x3afea0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3afea4:
    // 0x3afea4: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x3afea4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_3afea8:
    // 0x3afea8: 0xc115f0c  jal         func_457C30
label_3afeac:
    if (ctx->pc == 0x3AFEACu) {
        ctx->pc = 0x3AFEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFEA8u;
        // 0x3afeac: 0x8c64000c  lw          $a0, 0xC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFEB0u;
        goto label_3afeb0;
    }
    ctx->pc = 0x3AFEA8u;
    SET_GPR_U32(ctx, 31, 0x3AFEB0u);
    ctx->pc = 0x3AFEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AFEA8u;
    // 0x3afeac: 0x8c64000c  lw          $a0, 0xC($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457C30u, 0x3AFEA8u, 0x3AFEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AFEB0u;
label_3afeb0:
    // 0x3afeb0: 0x8e240034  lw          $a0, 0x34($s1)
    ctx->pc = 0x3afeb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_3afeb4:
    // 0x3afeb4: 0x5080000a  beql        $a0, $zero, . + 4 + (0xA << 2)
label_3afeb8:
    if (ctx->pc == 0x3AFEB8u) {
        ctx->pc = 0x3AFEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFEB4u;
        // 0x3afeb8: 0x8e250040  lw          $a1, 0x40($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFEBCu;
        goto label_3afebc;
    }
    ctx->pc = 0x3AFEB4u;
    {
        const bool branch_taken_0x3afeb4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3afeb4) {
            ctx->pc = 0x3AFEB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AFEB4u;
            // 0x3afeb8: 0x8e250040  lw          $a1, 0x40($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AFEE0u;
            goto label_3afee0;
        }
    }
    ctx->pc = 0x3AFEBCu;
label_3afebc:
    // 0x3afebc: 0xc0fdaa0  jal         func_3F6A80
label_3afec0:
    if (ctx->pc == 0x3AFEC0u) {
        ctx->pc = 0x3AFEC4u;
        goto label_3afec4;
    }
    ctx->pc = 0x3AFEBCu;
    SET_GPR_U32(ctx, 31, 0x3AFEC4u);
    ctx->pc = 0x3F6A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F6A80u, 0x3AFEBCu, 0x3AFEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AFEC4u;
label_3afec4:
    // 0x3afec4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3afec4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3afec8:
    // 0x3afec8: 0xc0ec172  jal         func_3B05C8
label_3afecc:
    if (ctx->pc == 0x3AFECCu) {
        ctx->pc = 0x3AFECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFEC8u;
        // 0x3afecc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFED0u;
        goto label_3afed0;
    }
    ctx->pc = 0x3AFEC8u;
    SET_GPR_U32(ctx, 31, 0x3AFED0u);
    ctx->pc = 0x3AFECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AFEC8u;
    // 0x3afecc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B05C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B05C8u, 0x3AFEC8u, 0x3AFED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AFED0u;
label_3afed0:
    // 0x3afed0: 0xc0fda82  jal         func_3F6A08
label_3afed4:
    if (ctx->pc == 0x3AFED4u) {
        ctx->pc = 0x3AFED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFED0u;
        // 0x3afed4: 0x8e240034  lw          $a0, 0x34($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFED8u;
        goto label_3afed8;
    }
    ctx->pc = 0x3AFED0u;
    SET_GPR_U32(ctx, 31, 0x3AFED8u);
    ctx->pc = 0x3AFED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AFED0u;
    // 0x3afed4: 0x8e240034  lw          $a0, 0x34($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F6A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F6A08u, 0x3AFED0u, 0x3AFED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AFED8u;
label_3afed8:
    // 0x3afed8: 0xae200034  sw          $zero, 0x34($s1)
    ctx->pc = 0x3afed8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 0));
label_3afedc:
    // 0x3afedc: 0x8e250040  lw          $a1, 0x40($s1)
    ctx->pc = 0x3afedcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
label_3afee0:
    // 0x3afee0: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3afee0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3afee4:
    // 0x3afee4: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3afee4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3afee8:
    // 0x3afee8: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3afee8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3afeec:
    // 0x3afeec: 0x60f809  jalr        $v1
label_3afef0:
    if (ctx->pc == 0x3AFEF0u) {
        ctx->pc = 0x3AFEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFEECu;
        // 0x3afef0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFEF4u;
        goto label_3afef4;
    }
    ctx->pc = 0x3AFEECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3AFEF4u);
        ctx->pc = 0x3AFEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFEECu;
        // 0x3afef0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AFEECu, 0x3AFEF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AFEF4u;
label_3afef4:
    // 0x3afef4: 0x8e250044  lw          $a1, 0x44($s1)
    ctx->pc = 0x3afef4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_3afef8:
    // 0x3afef8: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_3afefc:
    if (ctx->pc == 0x3AFEFCu) {
        ctx->pc = 0x3AFEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFEF8u;
        // 0x3afefc: 0x8e030018  lw          $v1, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFF00u;
        goto label_3aff00;
    }
    ctx->pc = 0x3AFEF8u;
    {
        const bool branch_taken_0x3afef8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3afef8) {
            ctx->pc = 0x3AFEFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AFEF8u;
            // 0x3afefc: 0x8e030018  lw          $v1, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AFF18u;
            goto label_3aff18;
        }
    }
    ctx->pc = 0x3AFF00u;
label_3aff00:
    // 0x3aff00: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3aff00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3aff04:
    // 0x3aff04: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3aff04u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3aff08:
    // 0x3aff08: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3aff08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3aff0c:
    // 0x3aff0c: 0x60f809  jalr        $v1
label_3aff10:
    if (ctx->pc == 0x3AFF10u) {
        ctx->pc = 0x3AFF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFF0Cu;
        // 0x3aff10: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFF14u;
        goto label_3aff14;
    }
    ctx->pc = 0x3AFF0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3AFF14u);
        ctx->pc = 0x3AFF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFF0Cu;
        // 0x3aff10: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AFF0Cu, 0x3AFF14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AFF14u;
label_3aff14:
    // 0x3aff14: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x3aff14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3aff18:
    // 0x3aff18: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3aff18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3aff1c:
    // 0x3aff1c: 0x24a51ba8  addiu       $a1, $a1, 0x1BA8
    ctx->pc = 0x3aff1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7080));
label_3aff20:
    // 0x3aff20: 0x2632000c  addiu       $s2, $s1, 0xC
    ctx->pc = 0x3aff20u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
label_3aff24:
    // 0x3aff24: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3aff24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3aff28:
    // 0x3aff28: 0x8c460030  lw          $a2, 0x30($v0)
    ctx->pc = 0x3aff28u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_3aff2c:
    // 0x3aff2c: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x3aff2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3aff30:
    // 0x3aff30: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3aff30u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3aff34:
    // 0x3aff34: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x3aff34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3aff38:
    // 0x3aff38: 0x40f809  jalr        $v0
label_3aff3c:
    if (ctx->pc == 0x3AFF3Cu) {
        ctx->pc = 0x3AFF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFF38u;
        // 0x3aff3c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFF40u;
        goto label_3aff40;
    }
    ctx->pc = 0x3AFF38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3AFF40u);
        ctx->pc = 0x3AFF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFF38u;
        // 0x3aff3c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AFF38u, 0x3AFF40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AFF40u;
label_3aff40:
    // 0x3aff40: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3aff40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3aff44:
    // 0x3aff44: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3aff44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3aff48:
    // 0x3aff48: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3aff48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3aff4c:
    // 0x3aff4c: 0x8c660024  lw          $a2, 0x24($v1)
    ctx->pc = 0x3aff4cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3aff50:
    // 0x3aff50: 0xc0f809  jalr        $a2
label_3aff54:
    if (ctx->pc == 0x3AFF54u) {
        ctx->pc = 0x3AFF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFF50u;
        // 0x3aff54: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFF58u;
        goto label_3aff58;
    }
    ctx->pc = 0x3AFF50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3AFF58u);
        ctx->pc = 0x3AFF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFF50u;
        // 0x3aff54: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AFF50u, 0x3AFF58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AFF58u;
label_3aff58:
    // 0x3aff58: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x3aff58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3aff5c:
    // 0x3aff5c: 0x8e250058  lw          $a1, 0x58($s1)
    ctx->pc = 0x3aff5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
label_3aff60:
    // 0x3aff60: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3aff60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3aff64:
    // 0x3aff64: 0x8c50002c  lw          $s0, 0x2C($v0)
    ctx->pc = 0x3aff64u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_3aff68:
    // 0x3aff68: 0xc0d3db4  jal         func_34F6D0
label_3aff6c:
    if (ctx->pc == 0x3AFF6Cu) {
        ctx->pc = 0x3AFF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFF68u;
        // 0x3aff6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFF70u;
        goto label_3aff70;
    }
    ctx->pc = 0x3AFF68u;
    SET_GPR_U32(ctx, 31, 0x3AFF70u);
    ctx->pc = 0x3AFF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AFF68u;
    // 0x3aff6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34F6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34F6D0u, 0x3AFF68u, 0x3AFF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AFF70u;
label_3aff70:
    // 0x3aff70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3aff70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3aff74:
    // 0x3aff74: 0xc0d4954  jal         func_352550
label_3aff78:
    if (ctx->pc == 0x3AFF78u) {
        ctx->pc = 0x3AFF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFF74u;
        // 0x3aff78: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFF7Cu;
        goto label_3aff7c;
    }
    ctx->pc = 0x3AFF74u;
    SET_GPR_U32(ctx, 31, 0x3AFF7Cu);
    ctx->pc = 0x3AFF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AFF74u;
    // 0x3aff78: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x352550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x352550u, 0x3AFF74u, 0x3AFF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AFF7Cu;
label_3aff7c:
    // 0x3aff7c: 0x8e240058  lw          $a0, 0x58($s1)
    ctx->pc = 0x3aff7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
label_3aff80:
    // 0x3aff80: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3aff84:
    if (ctx->pc == 0x3AFF84u) {
        ctx->pc = 0x3AFF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFF80u;
        // 0x3aff84: 0x8e240054  lw          $a0, 0x54($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFF88u;
        goto label_3aff88;
    }
    ctx->pc = 0x3AFF80u;
    {
        const bool branch_taken_0x3aff80 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3aff80) {
            ctx->pc = 0x3AFF84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AFF80u;
            // 0x3aff84: 0x8e240054  lw          $a0, 0x54($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AFF94u;
            goto label_3aff94;
        }
    }
    ctx->pc = 0x3AFF88u;
label_3aff88:
    // 0x3aff88: 0xc115d3c  jal         func_4574F0
label_3aff8c:
    if (ctx->pc == 0x3AFF8Cu) {
        ctx->pc = 0x3AFF90u;
        goto label_3aff90;
    }
    ctx->pc = 0x3AFF88u;
    SET_GPR_U32(ctx, 31, 0x3AFF90u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3AFF88u, 0x3AFF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AFF90u;
label_3aff90:
    // 0x3aff90: 0x8e240054  lw          $a0, 0x54($s1)
    ctx->pc = 0x3aff90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
label_3aff94:
    // 0x3aff94: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3aff98:
    if (ctx->pc == 0x3AFF98u) {
        ctx->pc = 0x3AFF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFF94u;
        // 0x3aff98: 0x8e240048  lw          $a0, 0x48($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFF9Cu;
        goto label_3aff9c;
    }
    ctx->pc = 0x3AFF94u;
    {
        const bool branch_taken_0x3aff94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3aff94) {
            ctx->pc = 0x3AFF98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AFF94u;
            // 0x3aff98: 0x8e240048  lw          $a0, 0x48($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AFFA8u;
            goto label_3affa8;
        }
    }
    ctx->pc = 0x3AFF9Cu;
label_3aff9c:
    // 0x3aff9c: 0xc115d3c  jal         func_4574F0
label_3affa0:
    if (ctx->pc == 0x3AFFA0u) {
        ctx->pc = 0x3AFFA4u;
        goto label_3affa4;
    }
    ctx->pc = 0x3AFF9Cu;
    SET_GPR_U32(ctx, 31, 0x3AFFA4u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3AFF9Cu, 0x3AFFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AFFA4u;
label_3affa4:
    // 0x3affa4: 0x8e240048  lw          $a0, 0x48($s1)
    ctx->pc = 0x3affa4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
label_3affa8:
    // 0x3affa8: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3affac:
    if (ctx->pc == 0x3AFFACu) {
        ctx->pc = 0x3AFFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFFA8u;
        // 0x3affac: 0x8e240044  lw          $a0, 0x44($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFFB0u;
        goto label_3affb0;
    }
    ctx->pc = 0x3AFFA8u;
    {
        const bool branch_taken_0x3affa8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3affa8) {
            ctx->pc = 0x3AFFACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AFFA8u;
            // 0x3affac: 0x8e240044  lw          $a0, 0x44($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AFFBCu;
            goto label_3affbc;
        }
    }
    ctx->pc = 0x3AFFB0u;
label_3affb0:
    // 0x3affb0: 0xc115d3c  jal         func_4574F0
label_3affb4:
    if (ctx->pc == 0x3AFFB4u) {
        ctx->pc = 0x3AFFB8u;
        goto label_3affb8;
    }
    ctx->pc = 0x3AFFB0u;
    SET_GPR_U32(ctx, 31, 0x3AFFB8u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3AFFB0u, 0x3AFFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AFFB8u;
label_3affb8:
    // 0x3affb8: 0x8e240044  lw          $a0, 0x44($s1)
    ctx->pc = 0x3affb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_3affbc:
    // 0x3affbc: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3affc0:
    if (ctx->pc == 0x3AFFC0u) {
        ctx->pc = 0x3AFFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFFBCu;
        // 0x3affc0: 0x8e240040  lw          $a0, 0x40($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFFC4u;
        goto label_3affc4;
    }
    ctx->pc = 0x3AFFBCu;
    {
        const bool branch_taken_0x3affbc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3affbc) {
            ctx->pc = 0x3AFFC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AFFBCu;
            // 0x3affc0: 0x8e240040  lw          $a0, 0x40($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AFFD0u;
            goto label_3affd0;
        }
    }
    ctx->pc = 0x3AFFC4u;
label_3affc4:
    // 0x3affc4: 0xc115d3c  jal         func_4574F0
label_3affc8:
    if (ctx->pc == 0x3AFFC8u) {
        ctx->pc = 0x3AFFCCu;
        goto label_3affcc;
    }
    ctx->pc = 0x3AFFC4u;
    SET_GPR_U32(ctx, 31, 0x3AFFCCu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3AFFC4u, 0x3AFFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AFFCCu;
label_3affcc:
    // 0x3affcc: 0x8e240040  lw          $a0, 0x40($s1)
    ctx->pc = 0x3affccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
label_3affd0:
    // 0x3affd0: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3affd4:
    if (ctx->pc == 0x3AFFD4u) {
        ctx->pc = 0x3AFFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFFD0u;
        // 0x3affd4: 0x26240018  addiu       $a0, $s1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFFD8u;
        goto label_3affd8;
    }
    ctx->pc = 0x3AFFD0u;
    {
        const bool branch_taken_0x3affd0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3affd0) {
            ctx->pc = 0x3AFFD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AFFD0u;
            // 0x3affd4: 0x26240018  addiu       $a0, $s1, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AFFE4u;
            goto label_3affe4;
        }
    }
    ctx->pc = 0x3AFFD8u;
label_3affd8:
    // 0x3affd8: 0xc115d3c  jal         func_4574F0
label_3affdc:
    if (ctx->pc == 0x3AFFDCu) {
        ctx->pc = 0x3AFFE0u;
        goto label_3affe0;
    }
    ctx->pc = 0x3AFFD8u;
    SET_GPR_U32(ctx, 31, 0x3AFFE0u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3AFFD8u, 0x3AFFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AFFE0u;
label_3affe0:
    // 0x3affe0: 0x26240018  addiu       $a0, $s1, 0x18
    ctx->pc = 0x3affe0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
label_3affe4:
    // 0x3affe4: 0xc116ff8  jal         func_45BFE0
label_3affe8:
    if (ctx->pc == 0x3AFFE8u) {
        ctx->pc = 0x3AFFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFFE4u;
        // 0x3affe8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFFECu;
        goto label_3affec;
    }
    ctx->pc = 0x3AFFE4u;
    SET_GPR_U32(ctx, 31, 0x3AFFECu);
    ctx->pc = 0x3AFFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AFFE4u;
    // 0x3affe8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BFE0u, 0x3AFFE4u, 0x3AFFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AFFECu;
label_3affec:
    // 0x3affec: 0x26240010  addiu       $a0, $s1, 0x10
    ctx->pc = 0x3affecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_3afff0:
    // 0x3afff0: 0xc115cda  jal         func_457368
label_3afff4:
    if (ctx->pc == 0x3AFFF4u) {
        ctx->pc = 0x3AFFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFFF0u;
        // 0x3afff4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFFF8u;
        goto label_3afff8;
    }
    ctx->pc = 0x3AFFF0u;
    SET_GPR_U32(ctx, 31, 0x3AFFF8u);
    ctx->pc = 0x3AFFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AFFF0u;
    // 0x3afff4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3AFFF0u, 0x3AFFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AFFF8u;
label_3afff8:
    // 0x3afff8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3afff8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3afffc:
    // 0x3afffc: 0xc0de58e  jal         func_379638
label_3b0000:
    if (ctx->pc == 0x3B0000u) {
        ctx->pc = 0x3B0000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFFFCu;
        // 0x3b0000: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0004u;
        goto label_3b0004;
    }
    ctx->pc = 0x3AFFFCu;
    SET_GPR_U32(ctx, 31, 0x3B0004u);
    ctx->pc = 0x3B0000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AFFFCu;
    // 0x3b0000: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379638u, 0x3AFFFCu, 0x3B0004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B0004u;
label_3b0004:
    // 0x3b0004: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3b0004u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3b0008:
    // 0x3b0008: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3b0008u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3b000c:
    // 0x3b000c: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x3b000cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
label_3b0010:
    // 0x3b0010: 0x24421858  addiu       $v0, $v0, 0x1858
    ctx->pc = 0x3b0010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6232));
label_3b0014:
    // 0x3b0014: 0x24639858  addiu       $v1, $v1, -0x67A8
    ctx->pc = 0x3b0014u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940760));
label_3b0018:
    // 0x3b0018: 0x24845978  addiu       $a0, $a0, 0x5978
    ctx->pc = 0x3b0018u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22904));
label_3b001c:
    // 0x3b001c: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x3b001cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_3b0020:
    // 0x3b0020: 0x32650001  andi        $a1, $s3, 0x1
    ctx->pc = 0x3b0020u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
label_3b0024:
    // 0x3b0024: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x3b0024u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
label_3b0028:
    // 0x3b0028: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_3b002c:
    if (ctx->pc == 0x3B002Cu) {
        ctx->pc = 0x3B002Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0028u;
        // 0x3b002c: 0xae240000  sw          $a0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0030u;
        goto label_3b0030;
    }
    ctx->pc = 0x3B0028u;
    {
        const bool branch_taken_0x3b0028 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B002Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0028u;
        // 0x3b002c: 0xae240000  sw          $a0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b0028) {
            ctx->pc = 0x3B0038u;
            goto label_3b0038;
        }
    }
    ctx->pc = 0x3B0030u;
label_3b0030:
    // 0x3b0030: 0xc115cfa  jal         func_4573E8
label_3b0034:
    if (ctx->pc == 0x3B0034u) {
        ctx->pc = 0x3B0034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0030u;
        // 0x3b0034: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0038u;
        goto label_3b0038;
    }
    ctx->pc = 0x3B0030u;
    SET_GPR_U32(ctx, 31, 0x3B0038u);
    ctx->pc = 0x3B0034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B0030u;
    // 0x3b0034: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3B0030u, 0x3B0038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B0038u;
label_3b0038:
    // 0x3b0038: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3b0038u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3b003c:
    // 0x3b003c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3b003cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3b0040:
    // 0x3b0040: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3b0040u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b0044:
    // 0x3b0044: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3b0044u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b0048:
    // 0x3b0048: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b0048u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b004c:
    // 0x3b004c: 0x3e00008  jr          $ra
label_3b0050:
    if (ctx->pc == 0x3B0050u) {
        ctx->pc = 0x3B0050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B004Cu;
        // 0x3b0050: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0054u;
        goto label_fallthrough_0x3b004c;
    }
    ctx->pc = 0x3B004Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B0050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B004Cu;
        // 0x3b0050: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B004Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3b004c:
    ctx->pc = 0x3B0054u;
}
