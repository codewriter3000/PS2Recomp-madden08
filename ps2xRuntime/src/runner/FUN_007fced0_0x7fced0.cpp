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

// Function: FUN_007fced0
// Address: 0x7fced0 - 0x7fd210
void FUN_007fced0_0x7fced0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007fced0_0x7fced0");
#endif

    switch (ctx->pc) {
        case 0x7fced0u: goto label_7fced0;
        case 0x7fced4u: goto label_7fced4;
        case 0x7fced8u: goto label_7fced8;
        case 0x7fcedcu: goto label_7fcedc;
        case 0x7fcee0u: goto label_7fcee0;
        case 0x7fcee4u: goto label_7fcee4;
        case 0x7fcee8u: goto label_7fcee8;
        case 0x7fceecu: goto label_7fceec;
        case 0x7fcef0u: goto label_7fcef0;
        case 0x7fcef4u: goto label_7fcef4;
        case 0x7fcef8u: goto label_7fcef8;
        case 0x7fcefcu: goto label_7fcefc;
        case 0x7fcf00u: goto label_7fcf00;
        case 0x7fcf04u: goto label_7fcf04;
        case 0x7fcf08u: goto label_7fcf08;
        case 0x7fcf0cu: goto label_7fcf0c;
        case 0x7fcf10u: goto label_7fcf10;
        case 0x7fcf14u: goto label_7fcf14;
        case 0x7fcf18u: goto label_7fcf18;
        case 0x7fcf1cu: goto label_7fcf1c;
        case 0x7fcf20u: goto label_7fcf20;
        case 0x7fcf24u: goto label_7fcf24;
        case 0x7fcf28u: goto label_7fcf28;
        case 0x7fcf2cu: goto label_7fcf2c;
        case 0x7fcf30u: goto label_7fcf30;
        case 0x7fcf34u: goto label_7fcf34;
        case 0x7fcf38u: goto label_7fcf38;
        case 0x7fcf3cu: goto label_7fcf3c;
        case 0x7fcf40u: goto label_7fcf40;
        case 0x7fcf44u: goto label_7fcf44;
        case 0x7fcf48u: goto label_7fcf48;
        case 0x7fcf4cu: goto label_7fcf4c;
        case 0x7fcf50u: goto label_7fcf50;
        case 0x7fcf54u: goto label_7fcf54;
        case 0x7fcf58u: goto label_7fcf58;
        case 0x7fcf5cu: goto label_7fcf5c;
        case 0x7fcf60u: goto label_7fcf60;
        case 0x7fcf64u: goto label_7fcf64;
        case 0x7fcf68u: goto label_7fcf68;
        case 0x7fcf6cu: goto label_7fcf6c;
        case 0x7fcf70u: goto label_7fcf70;
        case 0x7fcf74u: goto label_7fcf74;
        case 0x7fcf78u: goto label_7fcf78;
        case 0x7fcf7cu: goto label_7fcf7c;
        case 0x7fcf80u: goto label_7fcf80;
        case 0x7fcf84u: goto label_7fcf84;
        case 0x7fcf88u: goto label_7fcf88;
        case 0x7fcf8cu: goto label_7fcf8c;
        case 0x7fcf90u: goto label_7fcf90;
        case 0x7fcf94u: goto label_7fcf94;
        case 0x7fcf98u: goto label_7fcf98;
        case 0x7fcf9cu: goto label_7fcf9c;
        case 0x7fcfa0u: goto label_7fcfa0;
        case 0x7fcfa4u: goto label_7fcfa4;
        case 0x7fcfa8u: goto label_7fcfa8;
        case 0x7fcfacu: goto label_7fcfac;
        case 0x7fcfb0u: goto label_7fcfb0;
        case 0x7fcfb4u: goto label_7fcfb4;
        case 0x7fcfb8u: goto label_7fcfb8;
        case 0x7fcfbcu: goto label_7fcfbc;
        case 0x7fcfc0u: goto label_7fcfc0;
        case 0x7fcfc4u: goto label_7fcfc4;
        case 0x7fcfc8u: goto label_7fcfc8;
        case 0x7fcfccu: goto label_7fcfcc;
        case 0x7fcfd0u: goto label_7fcfd0;
        case 0x7fcfd4u: goto label_7fcfd4;
        case 0x7fcfd8u: goto label_7fcfd8;
        case 0x7fcfdcu: goto label_7fcfdc;
        case 0x7fcfe0u: goto label_7fcfe0;
        case 0x7fcfe4u: goto label_7fcfe4;
        case 0x7fcfe8u: goto label_7fcfe8;
        case 0x7fcfecu: goto label_7fcfec;
        case 0x7fcff0u: goto label_7fcff0;
        case 0x7fcff4u: goto label_7fcff4;
        case 0x7fcff8u: goto label_7fcff8;
        case 0x7fcffcu: goto label_7fcffc;
        case 0x7fd000u: goto label_7fd000;
        case 0x7fd004u: goto label_7fd004;
        case 0x7fd008u: goto label_7fd008;
        case 0x7fd00cu: goto label_7fd00c;
        case 0x7fd010u: goto label_7fd010;
        case 0x7fd014u: goto label_7fd014;
        case 0x7fd018u: goto label_7fd018;
        case 0x7fd01cu: goto label_7fd01c;
        case 0x7fd020u: goto label_7fd020;
        case 0x7fd024u: goto label_7fd024;
        case 0x7fd028u: goto label_7fd028;
        case 0x7fd02cu: goto label_7fd02c;
        case 0x7fd030u: goto label_7fd030;
        case 0x7fd034u: goto label_7fd034;
        case 0x7fd038u: goto label_7fd038;
        case 0x7fd03cu: goto label_7fd03c;
        case 0x7fd040u: goto label_7fd040;
        case 0x7fd044u: goto label_7fd044;
        case 0x7fd048u: goto label_7fd048;
        case 0x7fd04cu: goto label_7fd04c;
        case 0x7fd050u: goto label_7fd050;
        case 0x7fd054u: goto label_7fd054;
        case 0x7fd058u: goto label_7fd058;
        case 0x7fd05cu: goto label_7fd05c;
        case 0x7fd060u: goto label_7fd060;
        case 0x7fd064u: goto label_7fd064;
        case 0x7fd068u: goto label_7fd068;
        case 0x7fd06cu: goto label_7fd06c;
        case 0x7fd070u: goto label_7fd070;
        case 0x7fd074u: goto label_7fd074;
        case 0x7fd078u: goto label_7fd078;
        case 0x7fd07cu: goto label_7fd07c;
        case 0x7fd080u: goto label_7fd080;
        case 0x7fd084u: goto label_7fd084;
        case 0x7fd088u: goto label_7fd088;
        case 0x7fd08cu: goto label_7fd08c;
        case 0x7fd090u: goto label_7fd090;
        case 0x7fd094u: goto label_7fd094;
        case 0x7fd098u: goto label_7fd098;
        case 0x7fd09cu: goto label_7fd09c;
        case 0x7fd0a0u: goto label_7fd0a0;
        case 0x7fd0a4u: goto label_7fd0a4;
        case 0x7fd0a8u: goto label_7fd0a8;
        case 0x7fd0acu: goto label_7fd0ac;
        case 0x7fd0b0u: goto label_7fd0b0;
        case 0x7fd0b4u: goto label_7fd0b4;
        case 0x7fd0b8u: goto label_7fd0b8;
        case 0x7fd0bcu: goto label_7fd0bc;
        case 0x7fd0c0u: goto label_7fd0c0;
        case 0x7fd0c4u: goto label_7fd0c4;
        case 0x7fd0c8u: goto label_7fd0c8;
        case 0x7fd0ccu: goto label_7fd0cc;
        case 0x7fd0d0u: goto label_7fd0d0;
        case 0x7fd0d4u: goto label_7fd0d4;
        case 0x7fd0d8u: goto label_7fd0d8;
        case 0x7fd0dcu: goto label_7fd0dc;
        case 0x7fd0e0u: goto label_7fd0e0;
        case 0x7fd0e4u: goto label_7fd0e4;
        case 0x7fd0e8u: goto label_7fd0e8;
        case 0x7fd0ecu: goto label_7fd0ec;
        case 0x7fd0f0u: goto label_7fd0f0;
        case 0x7fd0f4u: goto label_7fd0f4;
        case 0x7fd0f8u: goto label_7fd0f8;
        case 0x7fd0fcu: goto label_7fd0fc;
        case 0x7fd100u: goto label_7fd100;
        case 0x7fd104u: goto label_7fd104;
        case 0x7fd108u: goto label_7fd108;
        case 0x7fd10cu: goto label_7fd10c;
        case 0x7fd110u: goto label_7fd110;
        case 0x7fd114u: goto label_7fd114;
        case 0x7fd118u: goto label_7fd118;
        case 0x7fd11cu: goto label_7fd11c;
        case 0x7fd120u: goto label_7fd120;
        case 0x7fd124u: goto label_7fd124;
        case 0x7fd128u: goto label_7fd128;
        case 0x7fd12cu: goto label_7fd12c;
        case 0x7fd130u: goto label_7fd130;
        case 0x7fd134u: goto label_7fd134;
        case 0x7fd138u: goto label_7fd138;
        case 0x7fd13cu: goto label_7fd13c;
        case 0x7fd140u: goto label_7fd140;
        case 0x7fd144u: goto label_7fd144;
        case 0x7fd148u: goto label_7fd148;
        case 0x7fd14cu: goto label_7fd14c;
        case 0x7fd150u: goto label_7fd150;
        case 0x7fd154u: goto label_7fd154;
        case 0x7fd158u: goto label_7fd158;
        case 0x7fd15cu: goto label_7fd15c;
        case 0x7fd160u: goto label_7fd160;
        case 0x7fd164u: goto label_7fd164;
        case 0x7fd168u: goto label_7fd168;
        case 0x7fd16cu: goto label_7fd16c;
        case 0x7fd170u: goto label_7fd170;
        case 0x7fd174u: goto label_7fd174;
        case 0x7fd178u: goto label_7fd178;
        case 0x7fd17cu: goto label_7fd17c;
        case 0x7fd180u: goto label_7fd180;
        case 0x7fd184u: goto label_7fd184;
        case 0x7fd188u: goto label_7fd188;
        case 0x7fd18cu: goto label_7fd18c;
        case 0x7fd190u: goto label_7fd190;
        case 0x7fd194u: goto label_7fd194;
        case 0x7fd198u: goto label_7fd198;
        case 0x7fd19cu: goto label_7fd19c;
        case 0x7fd1a0u: goto label_7fd1a0;
        case 0x7fd1a4u: goto label_7fd1a4;
        case 0x7fd1a8u: goto label_7fd1a8;
        case 0x7fd1acu: goto label_7fd1ac;
        case 0x7fd1b0u: goto label_7fd1b0;
        case 0x7fd1b4u: goto label_7fd1b4;
        case 0x7fd1b8u: goto label_7fd1b8;
        case 0x7fd1bcu: goto label_7fd1bc;
        case 0x7fd1c0u: goto label_7fd1c0;
        case 0x7fd1c4u: goto label_7fd1c4;
        case 0x7fd1c8u: goto label_7fd1c8;
        case 0x7fd1ccu: goto label_7fd1cc;
        case 0x7fd1d0u: goto label_7fd1d0;
        case 0x7fd1d4u: goto label_7fd1d4;
        case 0x7fd1d8u: goto label_7fd1d8;
        case 0x7fd1dcu: goto label_7fd1dc;
        case 0x7fd1e0u: goto label_7fd1e0;
        case 0x7fd1e4u: goto label_7fd1e4;
        case 0x7fd1e8u: goto label_7fd1e8;
        case 0x7fd1ecu: goto label_7fd1ec;
        case 0x7fd1f0u: goto label_7fd1f0;
        case 0x7fd1f4u: goto label_7fd1f4;
        case 0x7fd1f8u: goto label_7fd1f8;
        case 0x7fd1fcu: goto label_7fd1fc;
        case 0x7fd200u: goto label_7fd200;
        case 0x7fd204u: goto label_7fd204;
        case 0x7fd208u: goto label_7fd208;
        case 0x7fd20cu: goto label_7fd20c;
        default: break;
    }

    ctx->pc = 0x7fced0u;

label_7fced0:
    // 0x7fced0: 0x27bdfe90  addiu       $sp, $sp, -0x170
    ctx->pc = 0x7fced0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966928));
label_7fced4:
    // 0x7fced4: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x7fced4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_7fced8:
    // 0x7fced8: 0x7fb40120  sq          $s4, 0x120($sp)
    ctx->pc = 0x7fced8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 20));
label_7fcedc:
    // 0x7fcedc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x7fcedcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_7fcee0:
    // 0x7fcee0: 0x7fb30130  sq          $s3, 0x130($sp)
    ctx->pc = 0x7fcee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 19));
label_7fcee4:
    // 0x7fcee4: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x7fcee4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7fcee8:
    // 0x7fcee8: 0x7fb60100  sq          $s6, 0x100($sp)
    ctx->pc = 0x7fcee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 22));
label_7fceec:
    // 0x7fceec: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x7fceecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7fcef0:
    // 0x7fcef0: 0x7fb700f0  sq          $s7, 0xF0($sp)
    ctx->pc = 0x7fcef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 23));
label_7fcef4:
    // 0x7fcef4: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x7fcef4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7fcef8:
    // 0x7fcef8: 0x7fb00160  sq          $s0, 0x160($sp)
    ctx->pc = 0x7fcef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 16));
label_7fcefc:
    // 0x7fcefc: 0x27b700b0  addiu       $s7, $sp, 0xB0
    ctx->pc = 0x7fcefcu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
label_7fcf00:
    // 0x7fcf00: 0x7fb10150  sq          $s1, 0x150($sp)
    ctx->pc = 0x7fcf00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 17));
label_7fcf04:
    // 0x7fcf04: 0x7fb20140  sq          $s2, 0x140($sp)
    ctx->pc = 0x7fcf04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 18));
label_7fcf08:
    // 0x7fcf08: 0x7fb50110  sq          $s5, 0x110($sp)
    ctx->pc = 0x7fcf08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 21));
label_7fcf0c:
    // 0x7fcf0c: 0x7fbe00e0  sq          $fp, 0xE0($sp)
    ctx->pc = 0x7fcf0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 30));
label_7fcf10:
    // 0x7fcf10: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x7fcf10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
label_7fcf14:
    // 0x7fcf14: 0x8f852050  lw          $a1, 0x2050($gp)
    ctx->pc = 0x7fcf14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8272)));
label_7fcf18:
    // 0x7fcf18: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
label_7fcf1c:
    if (ctx->pc == 0x7FCF1Cu) {
        ctx->pc = 0x7FCF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCF18u;
        // 0x7fcf1c: 0x8ec70008  lw          $a3, 0x8($s6) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FCF20u;
        goto label_7fcf20;
    }
    ctx->pc = 0x7FCF18u;
    {
        const bool branch_taken_0x7fcf18 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FCF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCF18u;
        // 0x7fcf1c: 0x8ec70008  lw          $a3, 0x8($s6) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fcf18) {
            ctx->pc = 0x7FCF38u;
            goto label_7fcf38;
        }
    }
    ctx->pc = 0x7FCF20u;
label_7fcf20:
    // 0x7fcf20: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7fcf20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7fcf24:
    // 0x7fcf24: 0xafa700b4  sw          $a3, 0xB4($sp)
    ctx->pc = 0x7fcf24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 7));
label_7fcf28:
    // 0x7fcf28: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x7fcf28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
label_7fcf2c:
    // 0x7fcf2c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x7fcf2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_7fcf30:
    // 0x7fcf30: 0xa0f809  jalr        $a1
label_7fcf34:
    if (ctx->pc == 0x7FCF34u) {
        ctx->pc = 0x7FCF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCF30u;
        // 0x7fcf34: 0xaee30008  sw          $v1, 0x8($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FCF38u;
        goto label_7fcf38;
    }
    ctx->pc = 0x7FCF30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x7FCF38u);
        ctx->pc = 0x7FCF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCF30u;
        // 0x7fcf34: 0xaee30008  sw          $v1, 0x8($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FCF30u, 0x7FCF38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7FCF38u;
label_7fcf38:
    // 0x7fcf38: 0x8ed00004  lw          $s0, 0x4($s6)
    ctx->pc = 0x7fcf38u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_7fcf3c:
    // 0x7fcf3c: 0x700014a9  por         $v0, $zero, $zero
    ctx->pc = 0x7fcf3cu;
    SET_GPR_VEC(ctx, 2, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_7fcf40:
    // 0x7fcf40: 0x7fa20000  sq          $v0, 0x0($sp)
    ctx->pc = 0x7fcf40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 2));
label_7fcf44:
    // 0x7fcf44: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x7fcf44u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7fcf48:
    // 0x7fcf48: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
label_7fcf4c:
    if (ctx->pc == 0x7FCF4Cu) {
        ctx->pc = 0x7FCF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCF48u;
        // 0x7fcf4c: 0x27a600c0  addiu       $a2, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FCF50u;
        goto label_7fcf50;
    }
    ctx->pc = 0x7FCF48u;
    {
        const bool branch_taken_0x7fcf48 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FCF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCF48u;
        // 0x7fcf4c: 0x27a600c0  addiu       $a2, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fcf48) {
            ctx->pc = 0x7FCF6Cu;
            goto label_7fcf6c;
        }
    }
    ctx->pc = 0x7FCF50u;
label_7fcf50:
    // 0x7fcf50: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x7fcf50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_7fcf54:
    // 0x7fcf54: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x7fcf54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_7fcf58:
    // 0x7fcf58: 0x8e100004  lw          $s0, 0x4($s0)
    ctx->pc = 0x7fcf58u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_7fcf5c:
    // 0x7fcf5c: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x7fcf5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
label_7fcf60:
    // 0x7fcf60: 0x0  nop
    ctx->pc = 0x7fcf60u;
    // NOP
label_7fcf64:
    // 0x7fcf64: 0x1600fffa  bnez        $s0, . + 4 + (-0x6 << 2)
label_7fcf68:
    if (ctx->pc == 0x7FCF68u) {
        ctx->pc = 0x7FCF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCF64u;
        // 0x7fcf68: 0x62900b  movn        $s2, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FCF6Cu;
        goto label_7fcf6c;
    }
    ctx->pc = 0x7FCF64u;
    {
        const bool branch_taken_0x7fcf64 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FCF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCF64u;
        // 0x7fcf68: 0x62900b  movn        $s2, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fcf64) {
            ctx->pc = 0x7FCF50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7fcf50;
        }
    }
    ctx->pc = 0x7FCF6Cu;
label_7fcf6c:
    // 0x7fcf6c: 0x1228c0  sll         $a1, $s2, 3
    ctx->pc = 0x7fcf6cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
label_7fcf70:
    // 0x7fcf70: 0x8f84205c  lw          $a0, 0x205C($gp)
    ctx->pc = 0x7fcf70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8284)));
label_7fcf74:
    // 0x7fcf74: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x7fcf74u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7fcf78:
    // 0x7fcf78: 0xc1fdd66  jal         func_7F7598
label_7fcf7c:
    if (ctx->pc == 0x7FCF7Cu) {
        ctx->pc = 0x7FCF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCF78u;
        // 0x7fcf7c: 0xafa000c0  sw          $zero, 0xC0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FCF80u;
        goto label_7fcf80;
    }
    ctx->pc = 0x7FCF78u;
    SET_GPR_U32(ctx, 31, 0x7FCF80u);
    ctx->pc = 0x7FCF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FCF78u;
    // 0x7fcf7c: 0xafa000c0  sw          $zero, 0xC0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F7598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7598u, 0x7FCF78u, 0x7FCF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FCF80u;
label_7fcf80:
    // 0x7fcf80: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7fcf80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7fcf84:
    // 0x7fcf84: 0x56200001  bnel        $s1, $zero, . + 4 + (0x1 << 2)
label_7fcf88:
    if (ctx->pc == 0x7FCF88u) {
        ctx->pc = 0x7FCF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCF84u;
        // 0x7fcf88: 0xafa000c0  sw          $zero, 0xC0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FCF8Cu;
        goto label_7fcf8c;
    }
    ctx->pc = 0x7FCF84u;
    {
        const bool branch_taken_0x7fcf84 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x7fcf84) {
            ctx->pc = 0x7FCF88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FCF84u;
            // 0x7fcf88: 0xafa000c0  sw          $zero, 0xC0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FCF8Cu;
            goto label_7fcf8c;
        }
    }
    ctx->pc = 0x7FCF8Cu;
label_7fcf8c:
    // 0x7fcf8c: 0x8fa500c0  lw          $a1, 0xC0($sp)
    ctx->pc = 0x7fcf8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
label_7fcf90:
    // 0x7fcf90: 0xc1fec8a  jal         func_7FB228
label_7fcf94:
    if (ctx->pc == 0x7FCF94u) {
        ctx->pc = 0x7FCF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCF90u;
        // 0x7fcf94: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FCF98u;
        goto label_7fcf98;
    }
    ctx->pc = 0x7FCF90u;
    SET_GPR_U32(ctx, 31, 0x7FCF98u);
    ctx->pc = 0x7FCF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FCF90u;
    // 0x7fcf94: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FB228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FB228u, 0x7FCF90u, 0x7FCF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FCF98u;
label_7fcf98:
    // 0x7fcf98: 0x2442001c  addiu       $v0, $v0, 0x1C
    ctx->pc = 0x7fcf98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28));
label_7fcf9c:
    // 0x7fcf9c: 0x8e630014  lw          $v1, 0x14($s3)
    ctx->pc = 0x7fcf9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_7fcfa0:
    // 0x7fcfa0: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x7fcfa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
label_7fcfa4:
    // 0x7fcfa4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7fcfa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7fcfa8:
    // 0x7fcfa8: 0x60f809  jalr        $v1
label_7fcfac:
    if (ctx->pc == 0x7FCFACu) {
        ctx->pc = 0x7FCFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCFA8u;
        // 0x7fcfac: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FCFB0u;
        goto label_7fcfb0;
    }
    ctx->pc = 0x7FCFA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7FCFB0u);
        ctx->pc = 0x7FCFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCFA8u;
        // 0x7fcfac: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FCFA8u, 0x7FCFB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7FCFB0u;
label_7fcfb0:
    // 0x7fcfb0: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x7fcfb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_7fcfb4:
    // 0x7fcfb4: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x7fcfb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_7fcfb8:
    // 0x7fcfb8: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x7fcfb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
label_7fcfbc:
    // 0x7fcfbc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x7fcfbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_7fcfc0:
    // 0x7fcfc0: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x7fcfc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_7fcfc4:
    // 0x7fcfc4: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x7fcfc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_7fcfc8:
    // 0x7fcfc8: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x7fcfc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
label_7fcfcc:
    // 0x7fcfcc: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x7fcfccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_7fcfd0:
    // 0x7fcfd0: 0xa3a0001c  sb          $zero, 0x1C($sp)
    ctx->pc = 0x7fcfd0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 28), (uint8_t)GPR_U32(ctx, 0));
label_7fcfd4:
    // 0x7fcfd4: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x7fcfd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
label_7fcfd8:
    // 0x7fcfd8: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x7fcfd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
label_7fcfdc:
    // 0x7fcfdc: 0x16200070  bnez        $s1, . + 4 + (0x70 << 2)
label_7fcfe0:
    if (ctx->pc == 0x7FCFE0u) {
        ctx->pc = 0x7FCFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCFDCu;
        // 0x7fcfe0: 0xafb30018  sw          $s3, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FCFE4u;
        goto label_7fcfe4;
    }
    ctx->pc = 0x7FCFDCu;
    {
        const bool branch_taken_0x7fcfdc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FCFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCFDCu;
        // 0x7fcfe0: 0xafb30018  sw          $s3, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fcfdc) {
            ctx->pc = 0x7FD1A0u;
            goto label_7fd1a0;
        }
    }
    ctx->pc = 0x7FCFE4u;
label_7fcfe4:
    // 0x7fcfe4: 0x27a4002c  addiu       $a0, $sp, 0x2C
    ctx->pc = 0x7fcfe4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
label_7fcfe8:
    // 0x7fcfe8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x7fcfe8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7fcfec:
    // 0x7fcfec: 0x27a30010  addiu       $v1, $sp, 0x10
    ctx->pc = 0x7fcfecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_7fcff0:
    // 0x7fcff0: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x7fcff0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_7fcff4:
    // 0x7fcff4: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x7fcff4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7fcff8:
    // 0x7fcff8: 0x60a02d  daddu       $s4, $v1, $zero
    ctx->pc = 0x7fcff8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_7fcffc:
    // 0x7fcffc: 0x40f809  jalr        $v0
label_7fd000:
    if (ctx->pc == 0x7FD000u) {
        ctx->pc = 0x7FD000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCFFCu;
        // 0x7fd000: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FD004u;
        goto label_7fd004;
    }
    ctx->pc = 0x7FCFFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7FD004u);
        ctx->pc = 0x7FD000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCFFCu;
        // 0x7fd000: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FCFFCu, 0x7FD004u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7FD004u;
label_7fd004:
    // 0x7fd004: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7fd004u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7fd008:
    // 0x7fd008: 0x16200066  bnez        $s1, . + 4 + (0x66 << 2)
label_7fd00c:
    if (ctx->pc == 0x7FD00Cu) {
        ctx->pc = 0x7FD00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD008u;
        // 0x7fd00c: 0x8fa500c0  lw          $a1, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FD010u;
        goto label_7fd010;
    }
    ctx->pc = 0x7FD008u;
    {
        const bool branch_taken_0x7fd008 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FD00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD008u;
        // 0x7fd00c: 0x8fa500c0  lw          $a1, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fd008) {
            ctx->pc = 0x7FD1A4u;
            goto label_7fd1a4;
        }
    }
    ctx->pc = 0x7FD010u;
label_7fd010:
    // 0x7fd010: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x7fd010u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_7fd014:
    // 0x7fd014: 0x24020044  addiu       $v0, $zero, 0x44
    ctx->pc = 0x7fd014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
label_7fd018:
    // 0x7fd018: 0x24030042  addiu       $v1, $zero, 0x42
    ctx->pc = 0x7fd018u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
label_7fd01c:
    // 0x7fd01c: 0xa3a50003  sb          $a1, 0x3($sp)
    ctx->pc = 0x7fd01cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 5));
label_7fd020:
    // 0x7fd020: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x7fd020u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
label_7fd024:
    // 0x7fd024: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7fd024u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7fd028:
    // 0x7fd028: 0xa3a30001  sb          $v1, 0x1($sp)
    ctx->pc = 0x7fd028u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 3));
label_7fd02c:
    // 0x7fd02c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7fd02cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7fd030:
    // 0x7fd030: 0xafb200c4  sw          $s2, 0xC4($sp)
    ctx->pc = 0x7fd030u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 18));
label_7fd034:
    // 0x7fd034: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x7fd034u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_7fd038:
    // 0x7fd038: 0xa3a00002  sb          $zero, 0x2($sp)
    ctx->pc = 0x7fd038u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
label_7fd03c:
    // 0x7fd03c: 0xc1fec36  jal         func_7FB0D8
label_7fd040:
    if (ctx->pc == 0x7FD040u) {
        ctx->pc = 0x7FD040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD03Cu;
        // 0x7fd040: 0xa3a00004  sb          $zero, 0x4($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 4), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FD044u;
        goto label_7fd044;
    }
    ctx->pc = 0x7FD03Cu;
    SET_GPR_U32(ctx, 31, 0x7FD044u);
    ctx->pc = 0x7FD040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FD03Cu;
    // 0x7fd040: 0xa3a00004  sb          $zero, 0x4($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 4), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FB0D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FB0D8u, 0x7FD03Cu, 0x7FD044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FD044u;
label_7fd044:
    // 0x7fd044: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7fd044u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7fd048:
    // 0x7fd048: 0x16200015  bnez        $s1, . + 4 + (0x15 << 2)
label_7fd04c:
    if (ctx->pc == 0x7FD04Cu) {
        ctx->pc = 0x7FD04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD048u;
        // 0x7fd04c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FD050u;
        goto label_7fd050;
    }
    ctx->pc = 0x7FD048u;
    {
        const bool branch_taken_0x7fd048 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FD04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD048u;
        // 0x7fd04c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fd048) {
            ctx->pc = 0x7FD0A0u;
            goto label_7fd0a0;
        }
    }
    ctx->pc = 0x7FD050u;
label_7fd050:
    // 0x7fd050: 0x27a500c4  addiu       $a1, $sp, 0xC4
    ctx->pc = 0x7fd050u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
label_7fd054:
    // 0x7fd054: 0xc1fec36  jal         func_7FB0D8
label_7fd058:
    if (ctx->pc == 0x7FD058u) {
        ctx->pc = 0x7FD058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD054u;
        // 0x7fd058: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FD05Cu;
        goto label_7fd05c;
    }
    ctx->pc = 0x7FD054u;
    SET_GPR_U32(ctx, 31, 0x7FD05Cu);
    ctx->pc = 0x7FD058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FD054u;
    // 0x7fd058: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FB0D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FB0D8u, 0x7FD054u, 0x7FD05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FD05Cu;
label_7fd05c:
    // 0x7fd05c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7fd05cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7fd060:
    // 0x7fd060: 0x1620000f  bnez        $s1, . + 4 + (0xF << 2)
label_7fd064:
    if (ctx->pc == 0x7FD064u) {
        ctx->pc = 0x7FD064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD060u;
        // 0x7fd064: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FD068u;
        goto label_7fd068;
    }
    ctx->pc = 0x7FD060u;
    {
        const bool branch_taken_0x7fd060 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FD064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD060u;
        // 0x7fd064: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fd060) {
            ctx->pc = 0x7FD0A0u;
            goto label_7fd0a0;
        }
    }
    ctx->pc = 0x7FD068u;
label_7fd068:
    // 0x7fd068: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x7fd068u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_7fd06c:
    // 0x7fd06c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x7fd06cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7fd070:
    // 0x7fd070: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x7fd070u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_7fd074:
    // 0x7fd074: 0x40f809  jalr        $v0
label_7fd078:
    if (ctx->pc == 0x7FD078u) {
        ctx->pc = 0x7FD078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD074u;
        // 0x7fd078: 0x27a700c8  addiu       $a3, $sp, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FD07Cu;
        goto label_7fd07c;
    }
    ctx->pc = 0x7FD074u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7FD07Cu);
        ctx->pc = 0x7FD078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD074u;
        // 0x7fd078: 0x27a700c8  addiu       $a3, $sp, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FD074u, 0x7FD07Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7FD07Cu;
label_7fd07c:
    // 0x7fd07c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7fd07cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7fd080:
    // 0x7fd080: 0x16200007  bnez        $s1, . + 4 + (0x7 << 2)
label_7fd084:
    if (ctx->pc == 0x7FD084u) {
        ctx->pc = 0x7FD084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD080u;
        // 0x7fd084: 0x8fa300c8  lw          $v1, 0xC8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FD088u;
        goto label_7fd088;
    }
    ctx->pc = 0x7FD080u;
    {
        const bool branch_taken_0x7fd080 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FD084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD080u;
        // 0x7fd084: 0x8fa300c8  lw          $v1, 0xC8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fd080) {
            ctx->pc = 0x7FD0A0u;
            goto label_7fd0a0;
        }
    }
    ctx->pc = 0x7FD088u;
label_7fd088:
    // 0x7fd088: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x7fd088u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_7fd08c:
    // 0x7fd08c: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
label_7fd090:
    if (ctx->pc == 0x7FD090u) {
        ctx->pc = 0x7FD090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD08Cu;
        // 0x7fd090: 0x24110024  addiu       $s1, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FD094u;
        goto label_7fd094;
    }
    ctx->pc = 0x7FD08Cu;
    {
        const bool branch_taken_0x7fd08c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7fd08c) {
            ctx->pc = 0x7FD090u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FD08Cu;
            // 0x7fd090: 0x24110024  addiu       $s1, $zero, 0x24 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FD0A0u;
            goto label_7fd0a0;
        }
    }
    ctx->pc = 0x7FD094u;
label_7fd094:
    // 0x7fd094: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x7fd094u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_7fd098:
    // 0x7fd098: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x7fd098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_7fd09c:
    // 0x7fd09c: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x7fd09cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
label_7fd0a0:
    // 0x7fd0a0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7fd0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_7fd0a4:
    // 0x7fd0a4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7fd0a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_7fd0a8:
    // 0x7fd0a8: 0x1620002d  bnez        $s1, . + 4 + (0x2D << 2)
label_7fd0ac:
    if (ctx->pc == 0x7FD0ACu) {
        ctx->pc = 0x7FD0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD0A8u;
        // 0x7fd0ac: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FD0B0u;
        goto label_7fd0b0;
    }
    ctx->pc = 0x7FD0A8u;
    {
        const bool branch_taken_0x7fd0a8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FD0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD0A8u;
        // 0x7fd0ac: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fd0a8) {
            ctx->pc = 0x7FD160u;
            goto label_7fd160;
        }
    }
    ctx->pc = 0x7FD0B0u;
label_7fd0b0:
    // 0x7fd0b0: 0x8fa500c0  lw          $a1, 0xC0($sp)
    ctx->pc = 0x7fd0b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
label_7fd0b4:
    // 0x7fd0b4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7fd0b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7fd0b8:
    // 0x7fd0b8: 0xc1fec36  jal         func_7FB0D8
label_7fd0bc:
    if (ctx->pc == 0x7FD0BCu) {
        ctx->pc = 0x7FD0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD0B8u;
        // 0x7fd0bc: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FD0C0u;
        goto label_7fd0c0;
    }
    ctx->pc = 0x7FD0B8u;
    SET_GPR_U32(ctx, 31, 0x7FD0C0u);
    ctx->pc = 0x7FD0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FD0B8u;
    // 0x7fd0bc: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FB0D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FB0D8u, 0x7FD0B8u, 0x7FD0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FD0C0u;
label_7fd0c0:
    // 0x7fd0c0: 0x8f84205c  lw          $a0, 0x205C($gp)
    ctx->pc = 0x7fd0c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8284)));
label_7fd0c4:
    // 0x7fd0c4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7fd0c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7fd0c8:
    // 0x7fd0c8: 0x8fa500c0  lw          $a1, 0xC0($sp)
    ctx->pc = 0x7fd0c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
label_7fd0cc:
    // 0x7fd0cc: 0xc1fdda8  jal         func_7F76A0
label_7fd0d0:
    if (ctx->pc == 0x7FD0D0u) {
        ctx->pc = 0x7FD0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD0CCu;
        // 0x7fd0d0: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FD0D4u;
        goto label_7fd0d4;
    }
    ctx->pc = 0x7FD0CCu;
    SET_GPR_U32(ctx, 31, 0x7FD0D4u);
    ctx->pc = 0x7FD0D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FD0CCu;
    // 0x7fd0d0: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F76A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F76A0u, 0x7FD0CCu, 0x7FD0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FD0D4u;
label_7fd0d4:
    // 0x7fd0d4: 0x16200022  bnez        $s1, . + 4 + (0x22 << 2)
label_7fd0d8:
    if (ctx->pc == 0x7FD0D8u) {
        ctx->pc = 0x7FD0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD0D4u;
        // 0x7fd0d8: 0xafa000c0  sw          $zero, 0xC0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FD0DCu;
        goto label_7fd0dc;
    }
    ctx->pc = 0x7FD0D4u;
    {
        const bool branch_taken_0x7fd0d4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FD0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD0D4u;
        // 0x7fd0d8: 0xafa000c0  sw          $zero, 0xC0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fd0d4) {
            ctx->pc = 0x7FD160u;
            goto label_7fd160;
        }
    }
    ctx->pc = 0x7FD0DCu;
label_7fd0dc:
    // 0x7fd0dc: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x7fd0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_7fd0e0:
    // 0x7fd0e0: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x7fd0e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_7fd0e4:
    // 0x7fd0e4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x7fd0e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7fd0e8:
    // 0x7fd0e8: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x7fd0e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_7fd0ec:
    // 0x7fd0ec: 0x40f809  jalr        $v0
label_7fd0f0:
    if (ctx->pc == 0x7FD0F0u) {
        ctx->pc = 0x7FD0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD0ECu;
        // 0x7fd0f0: 0x27a700c8  addiu       $a3, $sp, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FD0F4u;
        goto label_7fd0f4;
    }
    ctx->pc = 0x7FD0ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7FD0F4u);
        ctx->pc = 0x7FD0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD0ECu;
        // 0x7fd0f0: 0x27a700c8  addiu       $a3, $sp, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FD0ECu, 0x7FD0F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7FD0F4u;
label_7fd0f4:
    // 0x7fd0f4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7fd0f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7fd0f8:
    // 0x7fd0f8: 0x1620001a  bnez        $s1, . + 4 + (0x1A << 2)
label_7fd0fc:
    if (ctx->pc == 0x7FD0FCu) {
        ctx->pc = 0x7FD0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD0F8u;
        // 0x7fd0fc: 0x8fa500c0  lw          $a1, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FD100u;
        goto label_7fd100;
    }
    ctx->pc = 0x7FD0F8u;
    {
        const bool branch_taken_0x7fd0f8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FD0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD0F8u;
        // 0x7fd0fc: 0x8fa500c0  lw          $a1, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fd0f8) {
            ctx->pc = 0x7FD164u;
            goto label_7fd164;
        }
    }
    ctx->pc = 0x7FD100u;
label_7fd100:
    // 0x7fd100: 0x8fa300c8  lw          $v1, 0xC8($sp)
    ctx->pc = 0x7fd100u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
label_7fd104:
    // 0x7fd104: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x7fd104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_7fd108:
    // 0x7fd108: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
label_7fd10c:
    if (ctx->pc == 0x7FD10Cu) {
        ctx->pc = 0x7FD10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD108u;
        // 0x7fd10c: 0x24110024  addiu       $s1, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FD110u;
        goto label_7fd110;
    }
    ctx->pc = 0x7FD108u;
    {
        const bool branch_taken_0x7fd108 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7fd108) {
            ctx->pc = 0x7FD10Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FD108u;
            // 0x7fd10c: 0x24110024  addiu       $s1, $zero, 0x24 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FD11Cu;
            goto label_7fd11c;
        }
    }
    ctx->pc = 0x7FD110u;
label_7fd110:
    // 0x7fd110: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x7fd110u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_7fd114:
    // 0x7fd114: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x7fd114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_7fd118:
    // 0x7fd118: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x7fd118u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
label_7fd11c:
    // 0x7fd11c: 0x16200011  bnez        $s1, . + 4 + (0x11 << 2)
label_7fd120:
    if (ctx->pc == 0x7FD120u) {
        ctx->pc = 0x7FD120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD11Cu;
        // 0x7fd120: 0x8fa500c0  lw          $a1, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FD124u;
        goto label_7fd124;
    }
    ctx->pc = 0x7FD11Cu;
    {
        const bool branch_taken_0x7fd11c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FD120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD11Cu;
        // 0x7fd120: 0x8fa500c0  lw          $a1, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fd11c) {
            ctx->pc = 0x7FD164u;
            goto label_7fd164;
        }
    }
    ctx->pc = 0x7FD124u;
label_7fd124:
    // 0x7fd124: 0x10000003  b           . + 4 + (0x3 << 2)
label_7fd128:
    if (ctx->pc == 0x7FD128u) {
        ctx->pc = 0x7FD128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD124u;
        // 0x7fd128: 0x8ed00004  lw          $s0, 0x4($s6) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FD12Cu;
        goto label_7fd12c;
    }
    ctx->pc = 0x7FD124u;
    {
        const bool branch_taken_0x7fd124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FD128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD124u;
        // 0x7fd128: 0x8ed00004  lw          $s0, 0x4($s6) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fd124) {
            ctx->pc = 0x7FD134u;
            goto label_7fd134;
        }
    }
    ctx->pc = 0x7FD12Cu;
label_7fd12c:
    // 0x7fd12c: 0x0  nop
    ctx->pc = 0x7fd12cu;
    // NOP
label_7fd130:
    // 0x7fd130: 0x8e100004  lw          $s0, 0x4($s0)
    ctx->pc = 0x7fd130u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_7fd134:
    // 0x7fd134: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
label_7fd138:
    if (ctx->pc == 0x7FD138u) {
        ctx->pc = 0x7FD138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD134u;
        // 0x7fd138: 0x8fa500c0  lw          $a1, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FD13Cu;
        goto label_7fd13c;
    }
    ctx->pc = 0x7FD134u;
    {
        const bool branch_taken_0x7fd134 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FD138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD134u;
        // 0x7fd138: 0x8fa500c0  lw          $a1, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fd134) {
            ctx->pc = 0x7FD164u;
            goto label_7fd164;
        }
    }
    ctx->pc = 0x7FD13Cu;
label_7fd13c:
    // 0x7fd13c: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x7fd13cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_7fd140:
    // 0x7fd140: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x7fd140u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
label_7fd144:
    // 0x7fd144: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
label_7fd148:
    if (ctx->pc == 0x7FD148u) {
        ctx->pc = 0x7FD148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD144u;
        // 0x7fd148: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FD14Cu;
        goto label_7fd14c;
    }
    ctx->pc = 0x7FD144u;
    {
        const bool branch_taken_0x7fd144 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FD148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD144u;
        // 0x7fd148: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fd144) {
            ctx->pc = 0x7FD130u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7fd130;
        }
    }
    ctx->pc = 0x7FD14Cu;
label_7fd14c:
    // 0x7fd14c: 0xc1ff164  jal         func_7FC590
label_7fd150:
    if (ctx->pc == 0x7FD150u) {
        ctx->pc = 0x7FD150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD14Cu;
        // 0x7fd150: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FD154u;
        goto label_7fd154;
    }
    ctx->pc = 0x7FD14Cu;
    SET_GPR_U32(ctx, 31, 0x7FD154u);
    ctx->pc = 0x7FD150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FD14Cu;
    // 0x7fd150: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FC590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FC590u, 0x7FD14Cu, 0x7FD154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FD154u;
label_7fd154:
    // 0x7fd154: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7fd154u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7fd158:
    // 0x7fd158: 0x5220fff6  beql        $s1, $zero, . + 4 + (-0xA << 2)
label_7fd15c:
    if (ctx->pc == 0x7FD15Cu) {
        ctx->pc = 0x7FD15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD158u;
        // 0x7fd15c: 0x8e100004  lw          $s0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FD160u;
        goto label_7fd160;
    }
    ctx->pc = 0x7FD158u;
    {
        const bool branch_taken_0x7fd158 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x7fd158) {
            ctx->pc = 0x7FD15Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FD158u;
            // 0x7fd15c: 0x8e100004  lw          $s0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FD134u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7fd134;
        }
    }
    ctx->pc = 0x7FD160u;
label_7fd160:
    // 0x7fd160: 0x8fa500c0  lw          $a1, 0xC0($sp)
    ctx->pc = 0x7fd160u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
label_7fd164:
    // 0x7fd164: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
label_7fd168:
    if (ctx->pc == 0x7FD168u) {
        ctx->pc = 0x7FD168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD164u;
        // 0x7fd168: 0x8f84205c  lw          $a0, 0x205C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8284)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FD16Cu;
        goto label_7fd16c;
    }
    ctx->pc = 0x7FD164u;
    {
        const bool branch_taken_0x7fd164 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FD168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD164u;
        // 0x7fd168: 0x8f84205c  lw          $a0, 0x205C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8284)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fd164) {
            ctx->pc = 0x7FD178u;
            goto label_7fd178;
        }
    }
    ctx->pc = 0x7FD16Cu;
label_7fd16c:
    // 0x7fd16c: 0xc1fdda8  jal         func_7F76A0
label_7fd170:
    if (ctx->pc == 0x7FD170u) {
        ctx->pc = 0x7FD170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD16Cu;
        // 0x7fd170: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FD174u;
        goto label_7fd174;
    }
    ctx->pc = 0x7FD16Cu;
    SET_GPR_U32(ctx, 31, 0x7FD174u);
    ctx->pc = 0x7FD170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FD16Cu;
    // 0x7fd170: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F76A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F76A0u, 0x7FD16Cu, 0x7FD174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FD174u;
label_7fd174:
    // 0x7fd174: 0xafa000c0  sw          $zero, 0xC0($sp)
    ctx->pc = 0x7fd174u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 0));
label_7fd178:
    // 0x7fd178: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
label_7fd17c:
    if (ctx->pc == 0x7FD17Cu) {
        ctx->pc = 0x7FD17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD178u;
        // 0x7fd17c: 0x8e620004  lw          $v0, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FD180u;
        goto label_7fd180;
    }
    ctx->pc = 0x7FD178u;
    {
        const bool branch_taken_0x7fd178 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FD17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD178u;
        // 0x7fd17c: 0x8e620004  lw          $v0, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fd178) {
            ctx->pc = 0x7FD190u;
            goto label_7fd190;
        }
    }
    ctx->pc = 0x7FD180u;
label_7fd180:
    // 0x7fd180: 0x40f809  jalr        $v0
label_7fd184:
    if (ctx->pc == 0x7FD184u) {
        ctx->pc = 0x7FD184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD180u;
        // 0x7fd184: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FD188u;
        goto label_7fd188;
    }
    ctx->pc = 0x7FD180u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7FD188u);
        ctx->pc = 0x7FD184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD180u;
        // 0x7fd184: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FD180u, 0x7FD188u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7FD188u;
label_7fd188:
    // 0x7fd188: 0x1000000a  b           . + 4 + (0xA << 2)
label_7fd18c:
    if (ctx->pc == 0x7FD18Cu) {
        ctx->pc = 0x7FD18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD188u;
        // 0x7fd18c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FD190u;
        goto label_7fd190;
    }
    ctx->pc = 0x7FD188u;
    {
        const bool branch_taken_0x7fd188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FD18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD188u;
        // 0x7fd18c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fd188) {
            ctx->pc = 0x7FD1B4u;
            goto label_7fd1b4;
        }
    }
    ctx->pc = 0x7FD190u;
label_7fd190:
    // 0x7fd190: 0x40f809  jalr        $v0
label_7fd194:
    if (ctx->pc == 0x7FD194u) {
        ctx->pc = 0x7FD194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD190u;
        // 0x7fd194: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FD198u;
        goto label_7fd198;
    }
    ctx->pc = 0x7FD190u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7FD198u);
        ctx->pc = 0x7FD194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD190u;
        // 0x7fd194: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FD190u, 0x7FD198u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7FD198u;
label_7fd198:
    // 0x7fd198: 0x10000007  b           . + 4 + (0x7 << 2)
label_7fd19c:
    if (ctx->pc == 0x7FD19Cu) {
        ctx->pc = 0x7FD19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD198u;
        // 0x7fd19c: 0x8f852050  lw          $a1, 0x2050($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8272)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FD1A0u;
        goto label_7fd1a0;
    }
    ctx->pc = 0x7FD198u;
    {
        const bool branch_taken_0x7fd198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FD19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD198u;
        // 0x7fd19c: 0x8f852050  lw          $a1, 0x2050($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fd198) {
            ctx->pc = 0x7FD1B8u;
            goto label_7fd1b8;
        }
    }
    ctx->pc = 0x7FD1A0u;
label_7fd1a0:
    // 0x7fd1a0: 0x8fa500c0  lw          $a1, 0xC0($sp)
    ctx->pc = 0x7fd1a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
label_7fd1a4:
    // 0x7fd1a4: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_7fd1a8:
    if (ctx->pc == 0x7FD1A8u) {
        ctx->pc = 0x7FD1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD1A4u;
        // 0x7fd1a8: 0x8f84205c  lw          $a0, 0x205C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8284)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FD1ACu;
        goto label_7fd1ac;
    }
    ctx->pc = 0x7FD1A4u;
    {
        const bool branch_taken_0x7fd1a4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FD1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD1A4u;
        // 0x7fd1a8: 0x8f84205c  lw          $a0, 0x205C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8284)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fd1a4) {
            ctx->pc = 0x7FD1B4u;
            goto label_7fd1b4;
        }
    }
    ctx->pc = 0x7FD1ACu;
label_7fd1ac:
    // 0x7fd1ac: 0xc1fdda8  jal         func_7F76A0
label_7fd1b0:
    if (ctx->pc == 0x7FD1B0u) {
        ctx->pc = 0x7FD1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD1ACu;
        // 0x7fd1b0: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FD1B4u;
        goto label_7fd1b4;
    }
    ctx->pc = 0x7FD1ACu;
    SET_GPR_U32(ctx, 31, 0x7FD1B4u);
    ctx->pc = 0x7FD1B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FD1ACu;
    // 0x7fd1b0: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F76A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F76A0u, 0x7FD1ACu, 0x7FD1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FD1B4u;
label_7fd1b4:
    // 0x7fd1b4: 0x8f852050  lw          $a1, 0x2050($gp)
    ctx->pc = 0x7fd1b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8272)));
label_7fd1b8:
    // 0x7fd1b8: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
label_7fd1bc:
    if (ctx->pc == 0x7FD1BCu) {
        ctx->pc = 0x7FD1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD1B8u;
        // 0x7fd1bc: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FD1C0u;
        goto label_7fd1c0;
    }
    ctx->pc = 0x7FD1B8u;
    {
        const bool branch_taken_0x7fd1b8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FD1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD1B8u;
        // 0x7fd1bc: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fd1b8) {
            ctx->pc = 0x7FD1DCu;
            goto label_7fd1dc;
        }
    }
    ctx->pc = 0x7FD1C0u;
label_7fd1c0:
    // 0x7fd1c0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7fd1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_7fd1c4:
    // 0x7fd1c4: 0xafa300b0  sw          $v1, 0xB0($sp)
    ctx->pc = 0x7fd1c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 3));
label_7fd1c8:
    // 0x7fd1c8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7fd1c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_7fd1cc:
    // 0x7fd1cc: 0xaee20008  sw          $v0, 0x8($s7)
    ctx->pc = 0x7fd1ccu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 8), GPR_U32(ctx, 2));
label_7fd1d0:
    // 0x7fd1d0: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x7fd1d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_7fd1d4:
    // 0x7fd1d4: 0xa0f809  jalr        $a1
label_7fd1d8:
    if (ctx->pc == 0x7FD1D8u) {
        ctx->pc = 0x7FD1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD1D4u;
        // 0x7fd1d8: 0xaee20004  sw          $v0, 0x4($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FD1DCu;
        goto label_7fd1dc;
    }
    ctx->pc = 0x7FD1D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x7FD1DCu);
        ctx->pc = 0x7FD1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD1D4u;
        // 0x7fd1d8: 0xaee20004  sw          $v0, 0x4($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FD1D4u, 0x7FD1DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7FD1DCu;
label_7fd1dc:
    // 0x7fd1dc: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7fd1dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7fd1e0:
    // 0x7fd1e0: 0x7bb00160  lq          $s0, 0x160($sp)
    ctx->pc = 0x7fd1e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
label_7fd1e4:
    // 0x7fd1e4: 0x7bb10150  lq          $s1, 0x150($sp)
    ctx->pc = 0x7fd1e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 336)));
label_7fd1e8:
    // 0x7fd1e8: 0x7bb20140  lq          $s2, 0x140($sp)
    ctx->pc = 0x7fd1e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_7fd1ec:
    // 0x7fd1ec: 0x7bb30130  lq          $s3, 0x130($sp)
    ctx->pc = 0x7fd1ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_7fd1f0:
    // 0x7fd1f0: 0x7bb40120  lq          $s4, 0x120($sp)
    ctx->pc = 0x7fd1f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_7fd1f4:
    // 0x7fd1f4: 0x7bb50110  lq          $s5, 0x110($sp)
    ctx->pc = 0x7fd1f4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_7fd1f8:
    // 0x7fd1f8: 0x7bb60100  lq          $s6, 0x100($sp)
    ctx->pc = 0x7fd1f8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_7fd1fc:
    // 0x7fd1fc: 0x7bb700f0  lq          $s7, 0xF0($sp)
    ctx->pc = 0x7fd1fcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_7fd200:
    // 0x7fd200: 0x7bbe00e0  lq          $fp, 0xE0($sp)
    ctx->pc = 0x7fd200u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_7fd204:
    // 0x7fd204: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x7fd204u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
label_7fd208:
    // 0x7fd208: 0x3e00008  jr          $ra
label_7fd20c:
    if (ctx->pc == 0x7FD20Cu) {
        ctx->pc = 0x7FD20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD208u;
        // 0x7fd20c: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FD210u;
        goto label_fallthrough_0x7fd208;
    }
    ctx->pc = 0x7FD208u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7FD20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD208u;
        // 0x7fd20c: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FD208u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7fd208:
    ctx->pc = 0x7FD210u;
}
