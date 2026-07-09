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

// Function: sub_003AAEF0
// Address: 0x3aaef0 - 0x3ab0a8
void sub_003AAEF0_0x3aaef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003AAEF0_0x3aaef0");
#endif

    switch (ctx->pc) {
        case 0x3aaef0u: goto label_3aaef0;
        case 0x3aaef4u: goto label_3aaef4;
        case 0x3aaef8u: goto label_3aaef8;
        case 0x3aaefcu: goto label_3aaefc;
        case 0x3aaf00u: goto label_3aaf00;
        case 0x3aaf04u: goto label_3aaf04;
        case 0x3aaf08u: goto label_3aaf08;
        case 0x3aaf0cu: goto label_3aaf0c;
        case 0x3aaf10u: goto label_3aaf10;
        case 0x3aaf14u: goto label_3aaf14;
        case 0x3aaf18u: goto label_3aaf18;
        case 0x3aaf1cu: goto label_3aaf1c;
        case 0x3aaf20u: goto label_3aaf20;
        case 0x3aaf24u: goto label_3aaf24;
        case 0x3aaf28u: goto label_3aaf28;
        case 0x3aaf2cu: goto label_3aaf2c;
        case 0x3aaf30u: goto label_3aaf30;
        case 0x3aaf34u: goto label_3aaf34;
        case 0x3aaf38u: goto label_3aaf38;
        case 0x3aaf3cu: goto label_3aaf3c;
        case 0x3aaf40u: goto label_3aaf40;
        case 0x3aaf44u: goto label_3aaf44;
        case 0x3aaf48u: goto label_3aaf48;
        case 0x3aaf4cu: goto label_3aaf4c;
        case 0x3aaf50u: goto label_3aaf50;
        case 0x3aaf54u: goto label_3aaf54;
        case 0x3aaf58u: goto label_3aaf58;
        case 0x3aaf5cu: goto label_3aaf5c;
        case 0x3aaf60u: goto label_3aaf60;
        case 0x3aaf64u: goto label_3aaf64;
        case 0x3aaf68u: goto label_3aaf68;
        case 0x3aaf6cu: goto label_3aaf6c;
        case 0x3aaf70u: goto label_3aaf70;
        case 0x3aaf74u: goto label_3aaf74;
        case 0x3aaf78u: goto label_3aaf78;
        case 0x3aaf7cu: goto label_3aaf7c;
        case 0x3aaf80u: goto label_3aaf80;
        case 0x3aaf84u: goto label_3aaf84;
        case 0x3aaf88u: goto label_3aaf88;
        case 0x3aaf8cu: goto label_3aaf8c;
        case 0x3aaf90u: goto label_3aaf90;
        case 0x3aaf94u: goto label_3aaf94;
        case 0x3aaf98u: goto label_3aaf98;
        case 0x3aaf9cu: goto label_3aaf9c;
        case 0x3aafa0u: goto label_3aafa0;
        case 0x3aafa4u: goto label_3aafa4;
        case 0x3aafa8u: goto label_3aafa8;
        case 0x3aafacu: goto label_3aafac;
        case 0x3aafb0u: goto label_3aafb0;
        case 0x3aafb4u: goto label_3aafb4;
        case 0x3aafb8u: goto label_3aafb8;
        case 0x3aafbcu: goto label_3aafbc;
        case 0x3aafc0u: goto label_3aafc0;
        case 0x3aafc4u: goto label_3aafc4;
        case 0x3aafc8u: goto label_3aafc8;
        case 0x3aafccu: goto label_3aafcc;
        case 0x3aafd0u: goto label_3aafd0;
        case 0x3aafd4u: goto label_3aafd4;
        case 0x3aafd8u: goto label_3aafd8;
        case 0x3aafdcu: goto label_3aafdc;
        case 0x3aafe0u: goto label_3aafe0;
        case 0x3aafe4u: goto label_3aafe4;
        case 0x3aafe8u: goto label_3aafe8;
        case 0x3aafecu: goto label_3aafec;
        case 0x3aaff0u: goto label_3aaff0;
        case 0x3aaff4u: goto label_3aaff4;
        case 0x3aaff8u: goto label_3aaff8;
        case 0x3aaffcu: goto label_3aaffc;
        case 0x3ab000u: goto label_3ab000;
        case 0x3ab004u: goto label_3ab004;
        case 0x3ab008u: goto label_3ab008;
        case 0x3ab00cu: goto label_3ab00c;
        case 0x3ab010u: goto label_3ab010;
        case 0x3ab014u: goto label_3ab014;
        case 0x3ab018u: goto label_3ab018;
        case 0x3ab01cu: goto label_3ab01c;
        case 0x3ab020u: goto label_3ab020;
        case 0x3ab024u: goto label_3ab024;
        case 0x3ab028u: goto label_3ab028;
        case 0x3ab02cu: goto label_3ab02c;
        case 0x3ab030u: goto label_3ab030;
        case 0x3ab034u: goto label_3ab034;
        case 0x3ab038u: goto label_3ab038;
        case 0x3ab03cu: goto label_3ab03c;
        case 0x3ab040u: goto label_3ab040;
        case 0x3ab044u: goto label_3ab044;
        case 0x3ab048u: goto label_3ab048;
        case 0x3ab04cu: goto label_3ab04c;
        case 0x3ab050u: goto label_3ab050;
        case 0x3ab054u: goto label_3ab054;
        case 0x3ab058u: goto label_3ab058;
        case 0x3ab05cu: goto label_3ab05c;
        case 0x3ab060u: goto label_3ab060;
        case 0x3ab064u: goto label_3ab064;
        case 0x3ab068u: goto label_3ab068;
        case 0x3ab06cu: goto label_3ab06c;
        case 0x3ab070u: goto label_3ab070;
        case 0x3ab074u: goto label_3ab074;
        case 0x3ab078u: goto label_3ab078;
        case 0x3ab07cu: goto label_3ab07c;
        case 0x3ab080u: goto label_3ab080;
        case 0x3ab084u: goto label_3ab084;
        case 0x3ab088u: goto label_3ab088;
        case 0x3ab08cu: goto label_3ab08c;
        case 0x3ab090u: goto label_3ab090;
        case 0x3ab094u: goto label_3ab094;
        case 0x3ab098u: goto label_3ab098;
        case 0x3ab09cu: goto label_3ab09c;
        case 0x3ab0a0u: goto label_3ab0a0;
        case 0x3ab0a4u: goto label_3ab0a4;
        default: break;
    }

    ctx->pc = 0x3aaef0u;

label_3aaef0:
    // 0x3aaef0: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x3aaef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
label_3aaef4:
    // 0x3aaef4: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x3aaef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
label_3aaef8:
    // 0x3aaef8: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x3aaef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
label_3aaefc:
    // 0x3aaefc: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x3aaefcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
label_3aaf00:
    // 0x3aaf00: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x3aaf00u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3aaf04:
    // 0x3aaf04: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x3aaf04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
label_3aaf08:
    // 0x3aaf08: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x3aaf08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
label_3aaf0c:
    // 0x3aaf0c: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x3aaf0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
label_3aaf10:
    // 0x3aaf10: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x3aaf10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
label_3aaf14:
    // 0x3aaf14: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x3aaf14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
label_3aaf18:
    // 0x3aaf18: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x3aaf18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
label_3aaf1c:
    // 0x3aaf1c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x3aaf1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_3aaf20:
    // 0x3aaf20: 0xc0e4e7c  jal         func_3939F0
label_3aaf24:
    if (ctx->pc == 0x3AAF24u) {
        ctx->pc = 0x3AAF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAF20u;
        // 0x3aaf24: 0x8ca40004  lw          $a0, 0x4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AAF28u;
        goto label_3aaf28;
    }
    ctx->pc = 0x3AAF20u;
    SET_GPR_U32(ctx, 31, 0x3AAF28u);
    ctx->pc = 0x3AAF24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AAF20u;
    // 0x3aaf24: 0x8ca40004  lw          $a0, 0x4($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3939F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3939F0u, 0x3AAF20u, 0x3AAF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AAF28u;
label_3aaf28:
    // 0x3aaf28: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3aaf28u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3aaf2c:
    // 0x3aaf2c: 0x1260004d  beqz        $s3, . + 4 + (0x4D << 2)
label_3aaf30:
    if (ctx->pc == 0x3AAF30u) {
        ctx->pc = 0x3AAF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAF2Cu;
        // 0x3aaf30: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AAF34u;
        goto label_3aaf34;
    }
    ctx->pc = 0x3AAF2Cu;
    {
        const bool branch_taken_0x3aaf2c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AAF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAF2Cu;
        // 0x3aaf30: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aaf2c) {
            ctx->pc = 0x3AB064u;
            goto label_3ab064;
        }
    }
    ctx->pc = 0x3AAF34u;
label_3aaf34:
    // 0x3aaf34: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x3aaf34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_3aaf38:
    // 0x3aaf38: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3aaf38u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3aaf3c:
    // 0x3aaf3c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3aaf3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3aaf40:
    // 0x3aaf40: 0x40f809  jalr        $v0
label_3aaf44:
    if (ctx->pc == 0x3AAF44u) {
        ctx->pc = 0x3AAF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAF40u;
        // 0x3aaf44: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AAF48u;
        goto label_3aaf48;
    }
    ctx->pc = 0x3AAF40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3AAF48u);
        ctx->pc = 0x3AAF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAF40u;
        // 0x3aaf44: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AAF40u, 0x3AAF48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AAF48u;
label_3aaf48:
    // 0x3aaf48: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x3aaf48u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3aaf4c:
    // 0x3aaf4c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3aaf4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3aaf50:
    // 0x3aaf50: 0x8eb20014  lw          $s2, 0x14($s5)
    ctx->pc = 0x3aaf50u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
label_3aaf54:
    // 0x3aaf54: 0x122840  sll         $a1, $s2, 1
    ctx->pc = 0x3aaf54u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
label_3aaf58:
    // 0x3aaf58: 0xc0eafda  jal         func_3ABF68
label_3aaf5c:
    if (ctx->pc == 0x3AAF5Cu) {
        ctx->pc = 0x3AAF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAF58u;
        // 0x3aaf5c: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AAF60u;
        goto label_3aaf60;
    }
    ctx->pc = 0x3AAF58u;
    SET_GPR_U32(ctx, 31, 0x3AAF60u);
    ctx->pc = 0x3AAF5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AAF58u;
    // 0x3aaf5c: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABF68u, 0x3AAF58u, 0x3AAF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AAF60u;
label_3aaf60:
    // 0x3aaf60: 0x27a20038  addiu       $v0, $sp, 0x38
    ctx->pc = 0x3aaf60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
label_3aaf64:
    // 0x3aaf64: 0x27b60010  addiu       $s6, $sp, 0x10
    ctx->pc = 0x3aaf64u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3aaf68:
    // 0x3aaf68: 0x1a40002a  blez        $s2, . + 4 + (0x2A << 2)
label_3aaf6c:
    if (ctx->pc == 0x3AAF6Cu) {
        ctx->pc = 0x3AAF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAF68u;
        // 0x3aaf6c: 0xafa2003c  sw          $v0, 0x3C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AAF70u;
        goto label_3aaf70;
    }
    ctx->pc = 0x3AAF68u;
    {
        const bool branch_taken_0x3aaf68 = (GPR_S32(ctx, 18) <= 0);
        ctx->pc = 0x3AAF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAF68u;
        // 0x3aaf6c: 0xafa2003c  sw          $v0, 0x3C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aaf68) {
            ctx->pc = 0x3AB014u;
            goto label_3ab014;
        }
    }
    ctx->pc = 0x3AAF70u;
label_3aaf70:
    // 0x3aaf70: 0x2c0b82d  daddu       $s7, $s6, $zero
    ctx->pc = 0x3aaf70u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_3aaf74:
    // 0x3aaf74: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x3aaf74u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3aaf78:
    // 0x3aaf78: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3aaf78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3aaf7c:
    // 0x3aaf7c: 0xc116efa  jal         func_45BBE8
label_3aaf80:
    if (ctx->pc == 0x3AAF80u) {
        ctx->pc = 0x3AAF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAF7Cu;
        // 0x3aaf80: 0x26a40008  addiu       $a0, $s5, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AAF84u;
        goto label_3aaf84;
    }
    ctx->pc = 0x3AAF7Cu;
    SET_GPR_U32(ctx, 31, 0x3AAF84u);
    ctx->pc = 0x3AAF80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AAF7Cu;
    // 0x3aaf80: 0x26a40008  addiu       $a0, $s5, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3AAF7Cu, 0x3AAF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AAF84u;
label_3aaf84:
    // 0x3aaf84: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3aaf84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3aaf88:
    // 0x3aaf88: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3aaf88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3aaf8c:
    // 0x3aaf8c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3aaf8cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3aaf90:
    // 0x3aaf90: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3aaf90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3aaf94:
    // 0x3aaf94: 0x40f809  jalr        $v0
label_3aaf98:
    if (ctx->pc == 0x3AAF98u) {
        ctx->pc = 0x3AAF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAF94u;
        // 0x3aaf98: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AAF9Cu;
        goto label_3aaf9c;
    }
    ctx->pc = 0x3AAF94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3AAF9Cu);
        ctx->pc = 0x3AAF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAF94u;
        // 0x3aaf98: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AAF94u, 0x3AAF9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AAF9Cu;
label_3aaf9c:
    // 0x3aaf9c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3aaf9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3aafa0:
    // 0x3aafa0: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3aafa0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3aafa4:
    // 0x3aafa4: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x3aafa4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3aafa8:
    // 0x3aafa8: 0xa0f809  jalr        $a1
label_3aafac:
    if (ctx->pc == 0x3AAFACu) {
        ctx->pc = 0x3AAFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAFA8u;
        // 0x3aafac: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AAFB0u;
        goto label_3aafb0;
    }
    ctx->pc = 0x3AAFA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3AAFB0u);
        ctx->pc = 0x3AAFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAFA8u;
        // 0x3aafac: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AAFA8u, 0x3AAFB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AAFB0u;
label_3aafb0:
    // 0x3aafb0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3aafb0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3aafb4:
    // 0x3aafb4: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x3aafb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_3aafb8:
    // 0x3aafb8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x3aafb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_3aafbc:
    // 0x3aafbc: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x3aafbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_3aafc0:
    // 0x3aafc0: 0xc1170f4  jal         func_45C3D0
label_3aafc4:
    if (ctx->pc == 0x3AAFC4u) {
        ctx->pc = 0x3AAFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAFC0u;
        // 0x3aafc4: 0x24461828  addiu       $a2, $v0, 0x1828 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 6184));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AAFC8u;
        goto label_3aafc8;
    }
    ctx->pc = 0x3AAFC0u;
    SET_GPR_U32(ctx, 31, 0x3AAFC8u);
    ctx->pc = 0x3AAFC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AAFC0u;
    // 0x3aafc4: 0x24461828  addiu       $a2, $v0, 0x1828 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 6184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3AAFC0u, 0x3AAFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AAFC8u;
label_3aafc8:
    // 0x3aafc8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3aafc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3aafcc:
    // 0x3aafcc: 0x112840  sll         $a1, $s1, 1
    ctx->pc = 0x3aafccu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
label_3aafd0:
    // 0x3aafd0: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x3aafd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_3aafd4:
    // 0x3aafd4: 0xc0eafe8  jal         func_3ABFA0
label_3aafd8:
    if (ctx->pc == 0x3AAFD8u) {
        ctx->pc = 0x3AAFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAFD4u;
        // 0x3aafd8: 0xafb70030  sw          $s7, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AAFDCu;
        goto label_3aafdc;
    }
    ctx->pc = 0x3AAFD4u;
    SET_GPR_U32(ctx, 31, 0x3AAFDCu);
    ctx->pc = 0x3AAFD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AAFD4u;
    // 0x3aafd8: 0xafb70030  sw          $s7, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABFA0u, 0x3AAFD4u, 0x3AAFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AAFDCu;
label_3aafdc:
    // 0x3aafdc: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x3aafdcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_3aafe0:
    // 0x3aafe0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3aafe0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3aafe4:
    // 0x3aafe4: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3aafe4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3aafe8:
    // 0x3aafe8: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3aafe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3aafec:
    // 0x3aafec: 0x40f809  jalr        $v0
label_3aaff0:
    if (ctx->pc == 0x3AAFF0u) {
        ctx->pc = 0x3AAFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAFECu;
        // 0x3aaff0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AAFF4u;
        goto label_3aaff4;
    }
    ctx->pc = 0x3AAFECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3AAFF4u);
        ctx->pc = 0x3AAFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAFECu;
        // 0x3aaff0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AAFECu, 0x3AAFF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AAFF4u;
label_3aaff4:
    // 0x3aaff4: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x3aaff4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
label_3aaff8:
    // 0x3aaff8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x3aaff8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3aaffc:
    // 0x3aaffc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3aaffcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3ab000:
    // 0x3ab000: 0xc0eafe8  jal         func_3ABFA0
label_3ab004:
    if (ctx->pc == 0x3AB004u) {
        ctx->pc = 0x3AB004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AB000u;
        // 0x3ab004: 0x27a60034  addiu       $a2, $sp, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AB008u;
        goto label_3ab008;
    }
    ctx->pc = 0x3AB000u;
    SET_GPR_U32(ctx, 31, 0x3AB008u);
    ctx->pc = 0x3AB004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB000u;
    // 0x3ab004: 0x27a60034  addiu       $a2, $sp, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABFA0u, 0x3AB000u, 0x3AB008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB008u;
label_3ab008:
    // 0x3ab008: 0x232102a  slt         $v0, $s1, $s2
    ctx->pc = 0x3ab008u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_3ab00c:
    // 0x3ab00c: 0x1440ffda  bnez        $v0, . + 4 + (-0x26 << 2)
label_3ab010:
    if (ctx->pc == 0x3AB010u) {
        ctx->pc = 0x3AB010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AB00Cu;
        // 0x3ab010: 0x26940002  addiu       $s4, $s4, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AB014u;
        goto label_3ab014;
    }
    ctx->pc = 0x3AB00Cu;
    {
        const bool branch_taken_0x3ab00c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3AB010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AB00Cu;
        // 0x3ab010: 0x26940002  addiu       $s4, $s4, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ab00c) {
            ctx->pc = 0x3AAF78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3aaf78;
        }
    }
    ctx->pc = 0x3AB014u;
label_3ab014:
    // 0x3ab014: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x3ab014u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_3ab018:
    // 0x3ab018: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x3ab018u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_3ab01c:
    // 0x3ab01c: 0x26101830  addiu       $s0, $s0, 0x1830
    ctx->pc = 0x3ab01cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 6192));
label_3ab020:
    // 0x3ab020: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3ab020u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3ab024:
    // 0x3ab024: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3ab024u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3ab028:
    // 0x3ab028: 0x40f809  jalr        $v0
label_3ab02c:
    if (ctx->pc == 0x3AB02Cu) {
        ctx->pc = 0x3AB02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AB028u;
        // 0x3ab02c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AB030u;
        goto label_3ab030;
    }
    ctx->pc = 0x3AB028u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3AB030u);
        ctx->pc = 0x3AB02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AB028u;
        // 0x3ab02c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AB028u, 0x3AB030u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AB030u;
label_3ab030:
    // 0x3ab030: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3ab030u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3ab034:
    // 0x3ab034: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3ab034u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ab038:
    // 0x3ab038: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x3ab038u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_3ab03c:
    // 0x3ab03c: 0xc1170f4  jal         func_45C3D0
label_3ab040:
    if (ctx->pc == 0x3AB040u) {
        ctx->pc = 0x3AB040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AB03Cu;
        // 0x3ab040: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AB044u;
        goto label_3ab044;
    }
    ctx->pc = 0x3AB03Cu;
    SET_GPR_U32(ctx, 31, 0x3AB044u);
    ctx->pc = 0x3AB040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB03Cu;
    // 0x3ab040: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3AB03Cu, 0x3AB044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB044u;
label_3ab044:
    // 0x3ab044: 0x8fa6003c  lw          $a2, 0x3C($sp)
    ctx->pc = 0x3ab044u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
label_3ab048:
    // 0x3ab048: 0x122840  sll         $a1, $s2, 1
    ctx->pc = 0x3ab048u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
label_3ab04c:
    // 0x3ab04c: 0xafb60038  sw          $s6, 0x38($sp)
    ctx->pc = 0x3ab04cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 22));
label_3ab050:
    // 0x3ab050: 0xc0eafe8  jal         func_3ABFA0
label_3ab054:
    if (ctx->pc == 0x3AB054u) {
        ctx->pc = 0x3AB054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AB050u;
        // 0x3ab054: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AB058u;
        goto label_3ab058;
    }
    ctx->pc = 0x3AB050u;
    SET_GPR_U32(ctx, 31, 0x3AB058u);
    ctx->pc = 0x3AB054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB050u;
    // 0x3ab054: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABFA0u, 0x3AB050u, 0x3AB058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB058u;
label_3ab058:
    // 0x3ab058: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x3ab058u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3ab05c:
    // 0x3ab05c: 0x10000004  b           . + 4 + (0x4 << 2)
label_3ab060:
    if (ctx->pc == 0x3AB060u) {
        ctx->pc = 0x3AB060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AB05Cu;
        // 0x3ab060: 0xafc20000  sw          $v0, 0x0($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AB064u;
        goto label_3ab064;
    }
    ctx->pc = 0x3AB05Cu;
    {
        const bool branch_taken_0x3ab05c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AB060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AB05Cu;
        // 0x3ab060: 0xafc20000  sw          $v0, 0x0($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ab05c) {
            ctx->pc = 0x3AB070u;
            goto label_3ab070;
        }
    }
    ctx->pc = 0x3AB064u;
label_3ab064:
    // 0x3ab064: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x3ab064u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_3ab068:
    // 0x3ab068: 0xc0eafda  jal         func_3ABF68
label_3ab06c:
    if (ctx->pc == 0x3AB06Cu) {
        ctx->pc = 0x3AB06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AB068u;
        // 0x3ab06c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AB070u;
        goto label_3ab070;
    }
    ctx->pc = 0x3AB068u;
    SET_GPR_U32(ctx, 31, 0x3AB070u);
    ctx->pc = 0x3AB06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB068u;
    // 0x3ab06c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABF68u, 0x3AB068u, 0x3AB070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB070u;
label_3ab070:
    // 0x3ab070: 0x3c0102d  daddu       $v0, $fp, $zero
    ctx->pc = 0x3ab070u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_3ab074:
    // 0x3ab074: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x3ab074u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_3ab078:
    // 0x3ab078: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x3ab078u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_3ab07c:
    // 0x3ab07c: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x3ab07cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_3ab080:
    // 0x3ab080: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x3ab080u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_3ab084:
    // 0x3ab084: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x3ab084u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_3ab088:
    // 0x3ab088: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x3ab088u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_3ab08c:
    // 0x3ab08c: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x3ab08cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3ab090:
    // 0x3ab090: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x3ab090u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3ab094:
    // 0x3ab094: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x3ab094u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3ab098:
    // 0x3ab098: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x3ab098u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_3ab09c:
    // 0x3ab09c: 0x3e00008  jr          $ra
label_3ab0a0:
    if (ctx->pc == 0x3AB0A0u) {
        ctx->pc = 0x3AB0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AB09Cu;
        // 0x3ab0a0: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AB0A4u;
        goto label_3ab0a4;
    }
    ctx->pc = 0x3AB09Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AB0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AB09Cu;
        // 0x3ab0a0: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AB09Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AB0A4u;
label_3ab0a4:
    // 0x3ab0a4: 0x0  nop
    ctx->pc = 0x3ab0a4u;
    // NOP
}
