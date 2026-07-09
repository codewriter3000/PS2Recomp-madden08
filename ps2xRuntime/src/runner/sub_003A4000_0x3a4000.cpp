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

// Function: sub_003A4000
// Address: 0x3a4000 - 0x3a4180
void sub_003A4000_0x3a4000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A4000_0x3a4000");
#endif

    switch (ctx->pc) {
        case 0x3a4000u: goto label_3a4000;
        case 0x3a4004u: goto label_3a4004;
        case 0x3a4008u: goto label_3a4008;
        case 0x3a400cu: goto label_3a400c;
        case 0x3a4010u: goto label_3a4010;
        case 0x3a4014u: goto label_3a4014;
        case 0x3a4018u: goto label_3a4018;
        case 0x3a401cu: goto label_3a401c;
        case 0x3a4020u: goto label_3a4020;
        case 0x3a4024u: goto label_3a4024;
        case 0x3a4028u: goto label_3a4028;
        case 0x3a402cu: goto label_3a402c;
        case 0x3a4030u: goto label_3a4030;
        case 0x3a4034u: goto label_3a4034;
        case 0x3a4038u: goto label_3a4038;
        case 0x3a403cu: goto label_3a403c;
        case 0x3a4040u: goto label_3a4040;
        case 0x3a4044u: goto label_3a4044;
        case 0x3a4048u: goto label_3a4048;
        case 0x3a404cu: goto label_3a404c;
        case 0x3a4050u: goto label_3a4050;
        case 0x3a4054u: goto label_3a4054;
        case 0x3a4058u: goto label_3a4058;
        case 0x3a405cu: goto label_3a405c;
        case 0x3a4060u: goto label_3a4060;
        case 0x3a4064u: goto label_3a4064;
        case 0x3a4068u: goto label_3a4068;
        case 0x3a406cu: goto label_3a406c;
        case 0x3a4070u: goto label_3a4070;
        case 0x3a4074u: goto label_3a4074;
        case 0x3a4078u: goto label_3a4078;
        case 0x3a407cu: goto label_3a407c;
        case 0x3a4080u: goto label_3a4080;
        case 0x3a4084u: goto label_3a4084;
        case 0x3a4088u: goto label_3a4088;
        case 0x3a408cu: goto label_3a408c;
        case 0x3a4090u: goto label_3a4090;
        case 0x3a4094u: goto label_3a4094;
        case 0x3a4098u: goto label_3a4098;
        case 0x3a409cu: goto label_3a409c;
        case 0x3a40a0u: goto label_3a40a0;
        case 0x3a40a4u: goto label_3a40a4;
        case 0x3a40a8u: goto label_3a40a8;
        case 0x3a40acu: goto label_3a40ac;
        case 0x3a40b0u: goto label_3a40b0;
        case 0x3a40b4u: goto label_3a40b4;
        case 0x3a40b8u: goto label_3a40b8;
        case 0x3a40bcu: goto label_3a40bc;
        case 0x3a40c0u: goto label_3a40c0;
        case 0x3a40c4u: goto label_3a40c4;
        case 0x3a40c8u: goto label_3a40c8;
        case 0x3a40ccu: goto label_3a40cc;
        case 0x3a40d0u: goto label_3a40d0;
        case 0x3a40d4u: goto label_3a40d4;
        case 0x3a40d8u: goto label_3a40d8;
        case 0x3a40dcu: goto label_3a40dc;
        case 0x3a40e0u: goto label_3a40e0;
        case 0x3a40e4u: goto label_3a40e4;
        case 0x3a40e8u: goto label_3a40e8;
        case 0x3a40ecu: goto label_3a40ec;
        case 0x3a40f0u: goto label_3a40f0;
        case 0x3a40f4u: goto label_3a40f4;
        case 0x3a40f8u: goto label_3a40f8;
        case 0x3a40fcu: goto label_3a40fc;
        case 0x3a4100u: goto label_3a4100;
        case 0x3a4104u: goto label_3a4104;
        case 0x3a4108u: goto label_3a4108;
        case 0x3a410cu: goto label_3a410c;
        case 0x3a4110u: goto label_3a4110;
        case 0x3a4114u: goto label_3a4114;
        case 0x3a4118u: goto label_3a4118;
        case 0x3a411cu: goto label_3a411c;
        case 0x3a4120u: goto label_3a4120;
        case 0x3a4124u: goto label_3a4124;
        case 0x3a4128u: goto label_3a4128;
        case 0x3a412cu: goto label_3a412c;
        case 0x3a4130u: goto label_3a4130;
        case 0x3a4134u: goto label_3a4134;
        case 0x3a4138u: goto label_3a4138;
        case 0x3a413cu: goto label_3a413c;
        case 0x3a4140u: goto label_3a4140;
        case 0x3a4144u: goto label_3a4144;
        case 0x3a4148u: goto label_3a4148;
        case 0x3a414cu: goto label_3a414c;
        case 0x3a4150u: goto label_3a4150;
        case 0x3a4154u: goto label_3a4154;
        case 0x3a4158u: goto label_3a4158;
        case 0x3a415cu: goto label_3a415c;
        case 0x3a4160u: goto label_3a4160;
        case 0x3a4164u: goto label_3a4164;
        case 0x3a4168u: goto label_3a4168;
        case 0x3a416cu: goto label_3a416c;
        case 0x3a4170u: goto label_3a4170;
        case 0x3a4174u: goto label_3a4174;
        case 0x3a4178u: goto label_3a4178;
        case 0x3a417cu: goto label_3a417c;
        default: break;
    }

    ctx->pc = 0x3a4000u;

label_3a4000:
    // 0x3a4000: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a4000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a4004:
    // 0x3a4004: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a4004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3a4008:
    // 0x3a4008: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a4008u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a400c:
    // 0x3a400c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3a400cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3a4010:
    // 0x3a4010: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a4010u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a4014:
    // 0x3a4014: 0xc0e3d18  jal         func_38F460
label_3a4018:
    if (ctx->pc == 0x3A4018u) {
        ctx->pc = 0x3A4018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4014u;
        // 0x3a4018: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A401Cu;
        goto label_3a401c;
    }
    ctx->pc = 0x3A4014u;
    SET_GPR_U32(ctx, 31, 0x3A401Cu);
    ctx->pc = 0x3A4018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4014u;
    // 0x3a4018: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x3A4014u, 0x3A401Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A401Cu;
label_3a401c:
    // 0x3a401c: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x3a401cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3a4020:
    // 0x3a4020: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3a4024:
    if (ctx->pc == 0x3A4024u) {
        ctx->pc = 0x3A4024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4020u;
        // 0x3a4024: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4028u;
        goto label_3a4028;
    }
    ctx->pc = 0x3A4020u;
    {
        const bool branch_taken_0x3a4020 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4020u;
        // 0x3a4024: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4020) {
            ctx->pc = 0x3A403Cu;
            goto label_3a403c;
        }
    }
    ctx->pc = 0x3A4028u;
label_3a4028:
    // 0x3a4028: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3a4028u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3a402c:
    // 0x3a402c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3a402cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3a4030:
    // 0x3a4030: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3a4030u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3a4034:
    // 0x3a4034: 0x60f809  jalr        $v1
label_3a4038:
    if (ctx->pc == 0x3A4038u) {
        ctx->pc = 0x3A4038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4034u;
        // 0x3a4038: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A403Cu;
        goto label_3a403c;
    }
    ctx->pc = 0x3A4034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3A403Cu);
        ctx->pc = 0x3A4038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4034u;
        // 0x3a4038: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4034u, 0x3A403Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A403Cu;
label_3a403c:
    // 0x3a403c: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x3a403cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_3a4040:
    // 0x3a4040: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a4040u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a4044:
    // 0x3a4044: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a4044u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a4048:
    // 0x3a4048: 0x3e00008  jr          $ra
label_3a404c:
    if (ctx->pc == 0x3A404Cu) {
        ctx->pc = 0x3A404Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4048u;
        // 0x3a404c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4050u;
        goto label_3a4050;
    }
    ctx->pc = 0x3A4048u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A404Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4048u;
        // 0x3a404c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4048u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A4050u;
label_3a4050:
    // 0x3a4050: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a4050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a4054:
    // 0x3a4054: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x3a4054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_3a4058:
    // 0x3a4058: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3a4058u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3a405c:
    // 0x3a405c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a405cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a4060:
    // 0x3a4060: 0xaf8240c4  sw          $v0, 0x40C4($gp)
    ctx->pc = 0x3a4060u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 16580), GPR_U32(ctx, 2));
label_3a4064:
    // 0x3a4064: 0xc0e9538  jal         func_3A54E0
label_3a4068:
    if (ctx->pc == 0x3A4068u) {
        ctx->pc = 0x3A4068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4064u;
        // 0x3a4068: 0x24a56760  addiu       $a1, $a1, 0x6760 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26464));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A406Cu;
        goto label_3a406c;
    }
    ctx->pc = 0x3A4064u;
    SET_GPR_U32(ctx, 31, 0x3A406Cu);
    ctx->pc = 0x3A4068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4064u;
    // 0x3a4068: 0x24a56760  addiu       $a1, $a1, 0x6760 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x3A4064u, 0x3A406Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A406Cu;
label_3a406c:
    // 0x3a406c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a406cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a4070:
    // 0x3a4070: 0x3e00008  jr          $ra
label_3a4074:
    if (ctx->pc == 0x3A4074u) {
        ctx->pc = 0x3A4074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4070u;
        // 0x3a4074: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4078u;
        goto label_3a4078;
    }
    ctx->pc = 0x3A4070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A4074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4070u;
        // 0x3a4074: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4070u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A4078u;
label_3a4078:
    // 0x3a4078: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a4078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a407c:
    // 0x3a407c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a407cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a4080:
    // 0x3a4080: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a4080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3a4084:
    // 0x3a4084: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_3a4088:
    if (ctx->pc == 0x3A4088u) {
        ctx->pc = 0x3A4088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4084u;
        // 0x3a4088: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A408Cu;
        goto label_3a408c;
    }
    ctx->pc = 0x3A4084u;
    {
        const bool branch_taken_0x3a4084 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4084u;
        // 0x3a4088: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4084) {
            ctx->pc = 0x3A40C0u;
            goto label_3a40c0;
        }
    }
    ctx->pc = 0x3A408Cu;
label_3a408c:
    // 0x3a408c: 0xc117170  jal         func_45C5C0
label_3a4090:
    if (ctx->pc == 0x3A4090u) {
        ctx->pc = 0x3A4090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A408Cu;
        // 0x3a4090: 0x8f9040c4  lw          $s0, 0x40C4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16580)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4094u;
        goto label_3a4094;
    }
    ctx->pc = 0x3A408Cu;
    SET_GPR_U32(ctx, 31, 0x3A4094u);
    ctx->pc = 0x3A4090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A408Cu;
    // 0x3a4090: 0x8f9040c4  lw          $s0, 0x40C4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16580)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3A408Cu, 0x3A4094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4094u;
label_3a4094:
    // 0x3a4094: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3a4094u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a4098:
    // 0x3a4098: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3a4098u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a409c:
    // 0x3a409c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3a409cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a40a0:
    // 0x3a40a0: 0xc115ce6  jal         func_457398
label_3a40a4:
    if (ctx->pc == 0x3A40A4u) {
        ctx->pc = 0x3A40A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A40A0u;
        // 0x3a40a4: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A40A8u;
        goto label_3a40a8;
    }
    ctx->pc = 0x3A40A0u;
    SET_GPR_U32(ctx, 31, 0x3A40A8u);
    ctx->pc = 0x3A40A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A40A0u;
    // 0x3a40a4: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3A40A0u, 0x3A40A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A40A8u;
label_3a40a8:
    // 0x3a40a8: 0xc0e4e26  jal         func_393898
label_3a40ac:
    if (ctx->pc == 0x3A40ACu) {
        ctx->pc = 0x3A40ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A40A8u;
        // 0x3a40ac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A40B0u;
        goto label_3a40b0;
    }
    ctx->pc = 0x3A40A8u;
    SET_GPR_U32(ctx, 31, 0x3A40B0u);
    ctx->pc = 0x3A40ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A40A8u;
    // 0x3a40ac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x393898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x393898u, 0x3A40A8u, 0x3A40B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A40B0u;
label_3a40b0:
    // 0x3a40b0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a40b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a40b4:
    // 0x3a40b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3a40b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a40b8:
    // 0x3a40b8: 0xc0e3d10  jal         func_38F440
label_3a40bc:
    if (ctx->pc == 0x3A40BCu) {
        ctx->pc = 0x3A40BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A40B8u;
        // 0x3a40bc: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A40C0u;
        goto label_3a40c0;
    }
    ctx->pc = 0x3A40B8u;
    SET_GPR_U32(ctx, 31, 0x3A40C0u);
    ctx->pc = 0x3A40BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A40B8u;
    // 0x3a40bc: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x3A40B8u, 0x3A40C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A40C0u;
label_3a40c0:
    // 0x3a40c0: 0xc0e94f0  jal         func_3A53C0
label_3a40c4:
    if (ctx->pc == 0x3A40C4u) {
        ctx->pc = 0x3A40C8u;
        goto label_3a40c8;
    }
    ctx->pc = 0x3A40C0u;
    SET_GPR_U32(ctx, 31, 0x3A40C8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A40C0u, 0x3A40C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A40C8u;
label_3a40c8:
    // 0x3a40c8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a40c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a40cc:
    // 0x3a40cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a40ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a40d0:
    // 0x3a40d0: 0x3e00008  jr          $ra
label_3a40d4:
    if (ctx->pc == 0x3A40D4u) {
        ctx->pc = 0x3A40D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A40D0u;
        // 0x3a40d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A40D8u;
        goto label_3a40d8;
    }
    ctx->pc = 0x3A40D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A40D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A40D0u;
        // 0x3a40d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A40D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A40D8u;
label_3a40d8:
    // 0x3a40d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a40d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a40dc:
    // 0x3a40dc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a40dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a40e0:
    // 0x3a40e0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_3a40e4:
    if (ctx->pc == 0x3A40E4u) {
        ctx->pc = 0x3A40E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A40E0u;
        // 0x3a40e4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A40E8u;
        goto label_3a40e8;
    }
    ctx->pc = 0x3A40E0u;
    {
        const bool branch_taken_0x3a40e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A40E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A40E0u;
        // 0x3a40e4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a40e0) {
            ctx->pc = 0x3A4104u;
            goto label_3a4104;
        }
    }
    ctx->pc = 0x3A40E8u;
label_3a40e8:
    // 0x3a40e8: 0x8f8240c4  lw          $v0, 0x40C4($gp)
    ctx->pc = 0x3a40e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16580)));
label_3a40ec:
    // 0x3a40ec: 0xc0e4e9c  jal         func_393A70
label_3a40f0:
    if (ctx->pc == 0x3A40F0u) {
        ctx->pc = 0x3A40F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A40ECu;
        // 0x3a40f0: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A40F4u;
        goto label_3a40f4;
    }
    ctx->pc = 0x3A40ECu;
    SET_GPR_U32(ctx, 31, 0x3A40F4u);
    ctx->pc = 0x3A40F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A40ECu;
    // 0x3a40f0: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x393A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x393A70u, 0x3A40ECu, 0x3A40F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A40F4u;
label_3a40f4:
    // 0x3a40f4: 0xc0e950e  jal         func_3A5438
label_3a40f8:
    if (ctx->pc == 0x3A40F8u) {
        ctx->pc = 0x3A40F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A40F4u;
        // 0x3a40f8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A40FCu;
        goto label_3a40fc;
    }
    ctx->pc = 0x3A40F4u;
    SET_GPR_U32(ctx, 31, 0x3A40FCu);
    ctx->pc = 0x3A40F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A40F4u;
    // 0x3a40f8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3A40F4u, 0x3A40FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A40FCu;
label_3a40fc:
    // 0x3a40fc: 0x10000004  b           . + 4 + (0x4 << 2)
label_3a4100:
    if (ctx->pc == 0x3A4100u) {
        ctx->pc = 0x3A4100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A40FCu;
        // 0x3a4100: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4104u;
        goto label_3a4104;
    }
    ctx->pc = 0x3A40FCu;
    {
        const bool branch_taken_0x3a40fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A40FCu;
        // 0x3a4100: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a40fc) {
            ctx->pc = 0x3A4110u;
            goto label_3a4110;
        }
    }
    ctx->pc = 0x3A4104u;
label_3a4104:
    // 0x3a4104: 0xc0e94f0  jal         func_3A53C0
label_3a4108:
    if (ctx->pc == 0x3A4108u) {
        ctx->pc = 0x3A410Cu;
        goto label_3a410c;
    }
    ctx->pc = 0x3A4104u;
    SET_GPR_U32(ctx, 31, 0x3A410Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A4104u, 0x3A410Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A410Cu;
label_3a410c:
    // 0x3a410c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a410cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a4110:
    // 0x3a4110: 0x3e00008  jr          $ra
label_3a4114:
    if (ctx->pc == 0x3A4114u) {
        ctx->pc = 0x3A4114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4110u;
        // 0x3a4114: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4118u;
        goto label_3a4118;
    }
    ctx->pc = 0x3A4110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A4114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4110u;
        // 0x3a4114: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4110u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A4118u;
label_3a4118:
    // 0x3a4118: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a4118u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a411c:
    // 0x3a411c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a411cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a4120:
    // 0x3a4120: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_3a4124:
    if (ctx->pc == 0x3A4124u) {
        ctx->pc = 0x3A4124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4120u;
        // 0x3a4124: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4128u;
        goto label_3a4128;
    }
    ctx->pc = 0x3A4120u;
    {
        const bool branch_taken_0x3a4120 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4120u;
        // 0x3a4124: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4120) {
            ctx->pc = 0x3A4130u;
            goto label_3a4130;
        }
    }
    ctx->pc = 0x3A4128u;
label_3a4128:
    // 0x3a4128: 0xc0e9000  jal         func_3A4000
label_3a412c:
    if (ctx->pc == 0x3A412Cu) {
        ctx->pc = 0x3A412Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4128u;
        // 0x3a412c: 0x8f8440c4  lw          $a0, 0x40C4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16580)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4130u;
        goto label_3a4130;
    }
    ctx->pc = 0x3A4128u;
    SET_GPR_U32(ctx, 31, 0x3A4130u);
    ctx->pc = 0x3A412Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4128u;
    // 0x3a412c: 0x8f8440c4  lw          $a0, 0x40C4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16580)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A4000u;
    goto label_3a4000;
    ctx->pc = 0x3A4130u;
label_3a4130:
    // 0x3a4130: 0xc0e94f0  jal         func_3A53C0
label_3a4134:
    if (ctx->pc == 0x3A4134u) {
        ctx->pc = 0x3A4138u;
        goto label_3a4138;
    }
    ctx->pc = 0x3A4130u;
    SET_GPR_U32(ctx, 31, 0x3A4138u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A4130u, 0x3A4138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4138u;
label_3a4138:
    // 0x3a4138: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a4138u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a413c:
    // 0x3a413c: 0x3e00008  jr          $ra
label_3a4140:
    if (ctx->pc == 0x3A4140u) {
        ctx->pc = 0x3A4140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A413Cu;
        // 0x3a4140: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4144u;
        goto label_3a4144;
    }
    ctx->pc = 0x3A413Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A4140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A413Cu;
        // 0x3a4140: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A413Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A4144u;
label_3a4144:
    // 0x3a4144: 0x0  nop
    ctx->pc = 0x3a4144u;
    // NOP
label_3a4148:
    // 0x3a4148: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a4148u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a414c:
    // 0x3a414c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a414cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a4150:
    // 0x3a4150: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_3a4154:
    if (ctx->pc == 0x3A4154u) {
        ctx->pc = 0x3A4154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4150u;
        // 0x3a4154: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4158u;
        goto label_3a4158;
    }
    ctx->pc = 0x3A4150u;
    {
        const bool branch_taken_0x3a4150 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4150u;
        // 0x3a4154: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4150) {
            ctx->pc = 0x3A416Cu;
            goto label_3a416c;
        }
    }
    ctx->pc = 0x3A4158u;
label_3a4158:
    // 0x3a4158: 0x8f8540c4  lw          $a1, 0x40C4($gp)
    ctx->pc = 0x3a4158u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16580)));
label_3a415c:
    // 0x3a415c: 0xc0eabbc  jal         func_3AAEF0
label_3a4160:
    if (ctx->pc == 0x3A4160u) {
        ctx->pc = 0x3A4160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A415Cu;
        // 0x3a4160: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4164u;
        goto label_3a4164;
    }
    ctx->pc = 0x3A415Cu;
    SET_GPR_U32(ctx, 31, 0x3A4164u);
    ctx->pc = 0x3A4160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A415Cu;
    // 0x3a4160: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AAEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AAEF0u, 0x3A415Cu, 0x3A4164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4164u;
label_3a4164:
    // 0x3a4164: 0x10000003  b           . + 4 + (0x3 << 2)
label_3a4168:
    if (ctx->pc == 0x3A4168u) {
        ctx->pc = 0x3A4168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4164u;
        // 0x3a4168: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A416Cu;
        goto label_3a416c;
    }
    ctx->pc = 0x3A4164u;
    {
        const bool branch_taken_0x3a4164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4164u;
        // 0x3a4168: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4164) {
            ctx->pc = 0x3A4174u;
            goto label_3a4174;
        }
    }
    ctx->pc = 0x3A416Cu;
label_3a416c:
    // 0x3a416c: 0xc0e94f0  jal         func_3A53C0
label_3a4170:
    if (ctx->pc == 0x3A4170u) {
        ctx->pc = 0x3A4174u;
        goto label_3a4174;
    }
    ctx->pc = 0x3A416Cu;
    SET_GPR_U32(ctx, 31, 0x3A4174u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A416Cu, 0x3A4174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4174u;
label_3a4174:
    // 0x3a4174: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3a4174u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3a4178:
    // 0x3a4178: 0x3e00008  jr          $ra
label_3a417c:
    if (ctx->pc == 0x3A417Cu) {
        ctx->pc = 0x3A417Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4178u;
        // 0x3a417c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4180u;
        goto label_fallthrough_0x3a4178;
    }
    ctx->pc = 0x3A4178u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A417Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4178u;
        // 0x3a417c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4178u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3a4178:
    ctx->pc = 0x3A4180u;
}
