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

// Function: FUN_005eebe8
// Address: 0x5eebe8 - 0x5eedc8
void FUN_005eebe8_0x5eebe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005eebe8_0x5eebe8");
#endif

    switch (ctx->pc) {
        case 0x5eec10u: goto label_5eec10;
        case 0x5eec38u: goto label_5eec38;
        case 0x5eec48u: goto label_5eec48;
        case 0x5eec5cu: goto label_5eec5c;
        case 0x5eec70u: goto label_5eec70;
        case 0x5eec98u: goto label_5eec98;
        case 0x5eecb0u: goto label_5eecb0;
        case 0x5eecc8u: goto label_5eecc8;
        case 0x5eece8u: goto label_5eece8;
        case 0x5eecf0u: goto label_5eecf0;
        case 0x5eecf8u: goto label_5eecf8;
        case 0x5eed00u: goto label_5eed00;
        case 0x5eed08u: goto label_5eed08;
        case 0x5eed10u: goto label_5eed10;
        case 0x5eed18u: goto label_5eed18;
        case 0x5eed20u: goto label_5eed20;
        case 0x5eed30u: goto label_5eed30;
        case 0x5eed40u: goto label_5eed40;
        case 0x5eed48u: goto label_5eed48;
        case 0x5eed50u: goto label_5eed50;
        case 0x5eed80u: goto label_5eed80;
        case 0x5eed88u: goto label_5eed88;
        case 0x5eed94u: goto label_5eed94;
        case 0x5eeda4u: goto label_5eeda4;
        case 0x5eedacu: goto label_5eedac;
        case 0x5eedb4u: goto label_5eedb4;
        default: break;
    }

    ctx->pc = 0x5eebe8u;

    // 0x5eebe8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5eebe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5eebec: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5eebecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5eebf0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5eebf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5eebf4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5eebf4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eebf8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5eebf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5eebfc: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x5eebfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x5eec00: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x5eec00u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x5eec04: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x5eec04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x5eec08: 0xc147480  jal         func_51D200
    ctx->pc = 0x5EEC08u;
    SET_GPR_U32(ctx, 31, 0x5EEC10u);
    ctx->pc = 0x5EEC0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EEC08u;
    // 0x5eec0c: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5EEC08u, 0x5EEC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEC10u;
label_5eec10:
    // 0x5eec10: 0x3c0142b4  lui         $at, 0x42B4
    ctx->pc = 0x5eec10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17076 << 16));
    // 0x5eec14: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5eec14u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5eec18: 0xae000048  sw          $zero, 0x48($s0)
    ctx->pc = 0x5eec18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 0));
    // 0x5eec1c: 0xa200004c  sb          $zero, 0x4C($s0)
    ctx->pc = 0x5eec1cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 76), (uint8_t)GPR_U32(ctx, 0));
    // 0x5eec20: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x5eec20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
    // 0x5eec24: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x5eec24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
    // 0x5eec28: 0xae000050  sw          $zero, 0x50($s0)
    ctx->pc = 0x5eec28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 0));
    // 0x5eec2c: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x5eec2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x5eec30: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5EEC30u;
    SET_GPR_U32(ctx, 31, 0x5EEC38u);
    ctx->pc = 0x5EEC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EEC30u;
    // 0x5eec34: 0xe6000054  swc1        $f0, 0x54($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 84), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5EEC30u, 0x5EEC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEC38u;
label_5eec38:
    // 0x5eec38: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x5EEC38u;
    {
        const bool branch_taken_0x5eec38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EEC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EEC38u;
        // 0x5eec3c: 0x24020063  addiu       $v0, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eec38) {
            ctx->pc = 0x5EEC7Cu;
            goto label_5eec7c;
        }
    }
    ctx->pc = 0x5EEC40u;
    // 0x5eec40: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5EEC40u;
    SET_GPR_U32(ctx, 31, 0x5EEC48u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5EEC40u, 0x5EEC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEC48u;
label_5eec48:
    // 0x5eec48: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5eec48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5eec4c: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x5EEC4Cu;
    {
        const bool branch_taken_0x5eec4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5EEC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EEC4Cu;
        // 0x5eec50: 0x24020063  addiu       $v0, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eec4c) {
            ctx->pc = 0x5EEC7Cu;
            goto label_5eec7c;
        }
    }
    ctx->pc = 0x5EEC54u;
    // 0x5eec54: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5EEC54u;
    SET_GPR_U32(ctx, 31, 0x5EEC5Cu);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5EEC54u, 0x5EEC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEC5Cu;
label_5eec5c:
    // 0x5eec5c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5eec5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5eec60: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x5EEC60u;
    {
        const bool branch_taken_0x5eec60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5EEC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EEC60u;
        // 0x5eec64: 0x24020063  addiu       $v0, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eec60) {
            ctx->pc = 0x5EEC7Cu;
            goto label_5eec7c;
        }
    }
    ctx->pc = 0x5EEC68u;
    // 0x5eec68: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5EEC68u;
    SET_GPR_U32(ctx, 31, 0x5EEC70u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5EEC68u, 0x5EEC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEC70u;
label_5eec70:
    // 0x5eec70: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5eec70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5eec74: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x5EEC74u;
    {
        const bool branch_taken_0x5eec74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5EEC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EEC74u;
        // 0x5eec78: 0x24020063  addiu       $v0, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eec74) {
            ctx->pc = 0x5EEC90u;
            goto label_5eec90;
        }
    }
    ctx->pc = 0x5EEC7Cu;
label_5eec7c:
    // 0x5eec7c: 0xae02006c  sw          $v0, 0x6C($s0)
    ctx->pc = 0x5eec7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 108), GPR_U32(ctx, 2));
    // 0x5eec80: 0xae020058  sw          $v0, 0x58($s0)
    ctx->pc = 0x5eec80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 2));
    // 0x5eec84: 0xae02005c  sw          $v0, 0x5C($s0)
    ctx->pc = 0x5eec84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 2));
    // 0x5eec88: 0xae020060  sw          $v0, 0x60($s0)
    ctx->pc = 0x5eec88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 2));
    // 0x5eec8c: 0xae020068  sw          $v0, 0x68($s0)
    ctx->pc = 0x5eec8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 104), GPR_U32(ctx, 2));
label_5eec90:
    // 0x5eec90: 0xc179cf6  jal         func_5E73D8
    ctx->pc = 0x5EEC90u;
    SET_GPR_U32(ctx, 31, 0x5EEC98u);
    ctx->pc = 0x5E73D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73D8u, 0x5EEC90u, 0x5EEC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEC98u;
label_5eec98:
    // 0x5eec98: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5EEC98u;
    {
        const bool branch_taken_0x5eec98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5EEC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EEC98u;
        // 0x5eec9c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eec98) {
            ctx->pc = 0x5EECA8u;
            goto label_5eeca8;
        }
    }
    ctx->pc = 0x5EECA0u;
    // 0x5eeca0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x5EECA0u;
    {
        const bool branch_taken_0x5eeca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EECA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EECA0u;
        // 0x5eeca4: 0xae020038  sw          $v0, 0x38($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eeca0) {
            ctx->pc = 0x5EECD4u;
            goto label_5eecd4;
        }
    }
    ctx->pc = 0x5EECA8u;
label_5eeca8:
    // 0x5eeca8: 0xc179cf6  jal         func_5E73D8
    ctx->pc = 0x5EECA8u;
    SET_GPR_U32(ctx, 31, 0x5EECB0u);
    ctx->pc = 0x5EECACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EECA8u;
    // 0x5eecac: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E73D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73D8u, 0x5EECA8u, 0x5EECB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EECB0u;
label_5eecb0:
    // 0x5eecb0: 0x14510003  bne         $v0, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5EECB0u;
    {
        const bool branch_taken_0x5eecb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x5EECB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EECB0u;
        // 0x5eecb4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eecb0) {
            ctx->pc = 0x5EECC0u;
            goto label_5eecc0;
        }
    }
    ctx->pc = 0x5EECB8u;
    // 0x5eecb8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5EECB8u;
    {
        const bool branch_taken_0x5eecb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EECBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EECB8u;
        // 0x5eecbc: 0xae020038  sw          $v0, 0x38($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eecb8) {
            ctx->pc = 0x5EECD4u;
            goto label_5eecd4;
        }
    }
    ctx->pc = 0x5EECC0u;
label_5eecc0:
    // 0x5eecc0: 0xc179cf6  jal         func_5E73D8
    ctx->pc = 0x5EECC0u;
    SET_GPR_U32(ctx, 31, 0x5EECC8u);
    ctx->pc = 0x5E73D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73D8u, 0x5EECC0u, 0x5EECC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EECC8u;
label_5eecc8:
    // 0x5eecc8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5eecc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5eeccc: 0x50430001  beql        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x5EECCCu;
    {
        const bool branch_taken_0x5eeccc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5eeccc) {
            ctx->pc = 0x5EECD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EECCCu;
            // 0x5eecd0: 0xae110038  sw          $s1, 0x38($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EECD4u;
            goto label_5eecd4;
        }
    }
    ctx->pc = 0x5EECD4u;
label_5eecd4:
    // 0x5eecd4: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x5eecd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x5eecd8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x5eecd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x5eecdc: 0xae020084  sw          $v0, 0x84($s0)
    ctx->pc = 0x5eecdcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 132), GPR_U32(ctx, 2));
    // 0x5eece0: 0xc18346c  jal         func_60D1B0
    ctx->pc = 0x5EECE0u;
    SET_GPR_U32(ctx, 31, 0x5EECE8u);
    ctx->pc = 0x5EECE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EECE0u;
    // 0x5eece4: 0xae020074  sw          $v0, 0x74($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 116), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60D1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60D1B0u, 0x5EECE0u, 0x5EECE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EECE8u;
label_5eece8:
    // 0x5eece8: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5EECE8u;
    SET_GPR_U32(ctx, 31, 0x5EECF0u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5EECE8u, 0x5EECF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EECF0u;
label_5eecf0:
    // 0x5eecf0: 0xc1480de  jal         func_520378
    ctx->pc = 0x5EECF0u;
    SET_GPR_U32(ctx, 31, 0x5EECF8u);
    ctx->pc = 0x5EECF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EECF0u;
    // 0x5eecf4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x520378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x520378u, 0x5EECF0u, 0x5EECF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EECF8u;
label_5eecf8:
    // 0x5eecf8: 0xc17b512  jal         func_5ED448
    ctx->pc = 0x5EECF8u;
    SET_GPR_U32(ctx, 31, 0x5EED00u);
    ctx->pc = 0x5EECFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EECF8u;
    // 0x5eecfc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ED448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ED448u, 0x5EECF8u, 0x5EED00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EED00u;
label_5eed00:
    // 0x5eed00: 0xc17bac0  jal         func_5EEB00
    ctx->pc = 0x5EED00u;
    SET_GPR_U32(ctx, 31, 0x5EED08u);
    ctx->pc = 0x5EED04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EED00u;
    // 0x5eed04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EEB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EEB00u, 0x5EED00u, 0x5EED08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EED08u;
label_5eed08:
    // 0x5eed08: 0xc17ba8a  jal         func_5EEA28
    ctx->pc = 0x5EED08u;
    SET_GPR_U32(ctx, 31, 0x5EED10u);
    ctx->pc = 0x5EED0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EED08u;
    // 0x5eed0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EEA28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EEA28u, 0x5EED08u, 0x5EED10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EED10u;
label_5eed10:
    // 0x5eed10: 0xc14fdfe  jal         func_53F7F8
    ctx->pc = 0x5EED10u;
    SET_GPR_U32(ctx, 31, 0x5EED18u);
    ctx->pc = 0x53F7F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F7F8u, 0x5EED10u, 0x5EED18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EED18u;
label_5eed18:
    // 0x5eed18: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5EED18u;
    SET_GPR_U32(ctx, 31, 0x5EED20u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5EED18u, 0x5EED20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EED20u;
label_5eed20:
    // 0x5eed20: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5EED20u;
    {
        const bool branch_taken_0x5eed20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5eed20) {
            ctx->pc = 0x5EED38u;
            goto label_5eed38;
        }
    }
    ctx->pc = 0x5EED28u;
    // 0x5eed28: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5EED28u;
    SET_GPR_U32(ctx, 31, 0x5EED30u);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5EED28u, 0x5EED30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EED30u;
label_5eed30:
    // 0x5eed30: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5EED30u;
    {
        const bool branch_taken_0x5eed30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5eed30) {
            ctx->pc = 0x5EED48u;
            goto label_5eed48;
        }
    }
    ctx->pc = 0x5EED38u;
label_5eed38:
    // 0x5eed38: 0xc17b9c4  jal         func_5EE710
    ctx->pc = 0x5EED38u;
    SET_GPR_U32(ctx, 31, 0x5EED40u);
    ctx->pc = 0x5EED3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EED38u;
    // 0x5eed3c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EE710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EE710u, 0x5EED38u, 0x5EED40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EED40u;
label_5eed40:
    // 0x5eed40: 0xc17ba8a  jal         func_5EEA28
    ctx->pc = 0x5EED40u;
    SET_GPR_U32(ctx, 31, 0x5EED48u);
    ctx->pc = 0x5EED44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EED40u;
    // 0x5eed44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EEA28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EEA28u, 0x5EED40u, 0x5EED48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EED48u;
label_5eed48:
    // 0x5eed48: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5EED48u;
    SET_GPR_U32(ctx, 31, 0x5EED50u);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5EED48u, 0x5EED50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EED50u;
label_5eed50:
    // 0x5eed50: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5EED50u;
    {
        const bool branch_taken_0x5eed50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EED54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EED50u;
        // 0x5eed54: 0x2405bfff  addiu       $a1, $zero, -0x4001 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294950911));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eed50) {
            ctx->pc = 0x5EED78u;
            goto label_5eed78;
        }
    }
    ctx->pc = 0x5EED58u;
    // 0x5eed58: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x5eed58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x5eed5c: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x5eed5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x5eed60: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x5eed60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x5eed64: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x5eed64u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
    // 0x5eed68: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x5eed68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x5eed6c: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x5eed6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x5eed70: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x5eed70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x5eed74: 0xac62000c  sw          $v0, 0xC($v1)
    ctx->pc = 0x5eed74u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
label_5eed78:
    // 0x5eed78: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x5EED78u;
    SET_GPR_U32(ctx, 31, 0x5EED80u);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x5EED78u, 0x5EED80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EED80u;
label_5eed80:
    // 0x5eed80: 0xc1c3df4  jal         func_70F7D0
    ctx->pc = 0x5EED80u;
    SET_GPR_U32(ctx, 31, 0x5EED88u);
    ctx->pc = 0x70F7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F7D0u, 0x5EED80u, 0x5EED88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EED88u;
label_5eed88:
    // 0x5eed88: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x5eed88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5eed8c: 0xc1c3e10  jal         func_70F840
    ctx->pc = 0x5EED8Cu;
    SET_GPR_U32(ctx, 31, 0x5EED94u);
    ctx->pc = 0x5EED90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EED8Cu;
    // 0x5eed90: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F840u, 0x5EED8Cu, 0x5EED94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EED94u;
label_5eed94:
    // 0x5eed94: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x5eed94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x5eed98: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5eed98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eed9c: 0xc18c66c  jal         func_6319B0
    ctx->pc = 0x5EED9Cu;
    SET_GPR_U32(ctx, 31, 0x5EEDA4u);
    ctx->pc = 0x5EEDA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EED9Cu;
    // 0x5eeda0: 0x8f849e04  lw          $a0, -0x61FC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6319B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6319B0u, 0x5EED9Cu, 0x5EEDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEDA4u;
label_5eeda4:
    // 0x5eeda4: 0xc1822e4  jal         func_608B90
    ctx->pc = 0x5EEDA4u;
    SET_GPR_U32(ctx, 31, 0x5EEDACu);
    ctx->pc = 0x5EEDA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EEDA4u;
    // 0x5eeda8: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x608B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x608B90u, 0x5EEDA4u, 0x5EEDACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEDACu;
label_5eedac:
    // 0x5eedac: 0xc12076a  jal         func_481DA8
    ctx->pc = 0x5EEDACu;
    SET_GPR_U32(ctx, 31, 0x5EEDB4u);
    ctx->pc = 0x5EEDB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EEDACu;
    // 0x5eedb0: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481DA8u, 0x5EEDACu, 0x5EEDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EEDB4u;
label_5eedb4:
    // 0x5eedb4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5eedb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5eedb8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5eedb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5eedbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5eedbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5eedc0: 0x3e00008  jr          $ra
    ctx->pc = 0x5EEDC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5EEDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EEDC0u;
        // 0x5eedc4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EEDC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5EEDC8u;
}
