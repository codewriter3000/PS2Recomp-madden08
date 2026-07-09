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

// Function: FUN_0034ce90
// Address: 0x34ce90 - 0x34d114
void FUN_0034ce90_0x34ce90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0034ce90_0x34ce90");
#endif

    switch (ctx->pc) {
        case 0x34ce90u: goto label_34ce90;
        case 0x34ce94u: goto label_34ce94;
        case 0x34ce98u: goto label_34ce98;
        case 0x34ce9cu: goto label_34ce9c;
        case 0x34cea0u: goto label_34cea0;
        case 0x34cea4u: goto label_34cea4;
        case 0x34cea8u: goto label_34cea8;
        case 0x34ceacu: goto label_34ceac;
        case 0x34ceb0u: goto label_34ceb0;
        case 0x34ceb4u: goto label_34ceb4;
        case 0x34ceb8u: goto label_34ceb8;
        case 0x34cebcu: goto label_34cebc;
        case 0x34cec0u: goto label_34cec0;
        case 0x34cec4u: goto label_34cec4;
        case 0x34cec8u: goto label_34cec8;
        case 0x34ceccu: goto label_34cecc;
        case 0x34ced0u: goto label_34ced0;
        case 0x34ced4u: goto label_34ced4;
        case 0x34ced8u: goto label_34ced8;
        case 0x34cedcu: goto label_34cedc;
        case 0x34cee0u: goto label_34cee0;
        case 0x34cee4u: goto label_34cee4;
        case 0x34cee8u: goto label_34cee8;
        case 0x34ceecu: goto label_34ceec;
        case 0x34cef0u: goto label_34cef0;
        case 0x34cef4u: goto label_34cef4;
        case 0x34cef8u: goto label_34cef8;
        case 0x34cefcu: goto label_34cefc;
        case 0x34cf00u: goto label_34cf00;
        case 0x34cf04u: goto label_34cf04;
        case 0x34cf08u: goto label_34cf08;
        case 0x34cf0cu: goto label_34cf0c;
        case 0x34cf10u: goto label_34cf10;
        case 0x34cf14u: goto label_34cf14;
        case 0x34cf18u: goto label_34cf18;
        case 0x34cf1cu: goto label_34cf1c;
        case 0x34cf20u: goto label_34cf20;
        case 0x34cf24u: goto label_34cf24;
        case 0x34cf28u: goto label_34cf28;
        case 0x34cf2cu: goto label_34cf2c;
        case 0x34cf30u: goto label_34cf30;
        case 0x34cf34u: goto label_34cf34;
        case 0x34cf38u: goto label_34cf38;
        case 0x34cf3cu: goto label_34cf3c;
        case 0x34cf40u: goto label_34cf40;
        case 0x34cf44u: goto label_34cf44;
        case 0x34cf48u: goto label_34cf48;
        case 0x34cf4cu: goto label_34cf4c;
        case 0x34cf50u: goto label_34cf50;
        case 0x34cf54u: goto label_34cf54;
        case 0x34cf58u: goto label_34cf58;
        case 0x34cf5cu: goto label_34cf5c;
        case 0x34cf60u: goto label_34cf60;
        case 0x34cf64u: goto label_34cf64;
        case 0x34cf68u: goto label_34cf68;
        case 0x34cf6cu: goto label_34cf6c;
        case 0x34cf70u: goto label_34cf70;
        case 0x34cf74u: goto label_34cf74;
        case 0x34cf78u: goto label_34cf78;
        case 0x34cf7cu: goto label_34cf7c;
        case 0x34cf80u: goto label_34cf80;
        case 0x34cf84u: goto label_34cf84;
        case 0x34cf88u: goto label_34cf88;
        case 0x34cf8cu: goto label_34cf8c;
        case 0x34cf90u: goto label_34cf90;
        case 0x34cf94u: goto label_34cf94;
        case 0x34cf98u: goto label_34cf98;
        case 0x34cf9cu: goto label_34cf9c;
        case 0x34cfa0u: goto label_34cfa0;
        case 0x34cfa4u: goto label_34cfa4;
        case 0x34cfa8u: goto label_34cfa8;
        case 0x34cfacu: goto label_34cfac;
        case 0x34cfb0u: goto label_34cfb0;
        case 0x34cfb4u: goto label_34cfb4;
        case 0x34cfb8u: goto label_34cfb8;
        case 0x34cfbcu: goto label_34cfbc;
        case 0x34cfc0u: goto label_34cfc0;
        case 0x34cfc4u: goto label_34cfc4;
        case 0x34cfc8u: goto label_34cfc8;
        case 0x34cfccu: goto label_34cfcc;
        case 0x34cfd0u: goto label_34cfd0;
        case 0x34cfd4u: goto label_34cfd4;
        case 0x34cfd8u: goto label_34cfd8;
        case 0x34cfdcu: goto label_34cfdc;
        case 0x34cfe0u: goto label_34cfe0;
        case 0x34cfe4u: goto label_34cfe4;
        case 0x34cfe8u: goto label_34cfe8;
        case 0x34cfecu: goto label_34cfec;
        case 0x34cff0u: goto label_34cff0;
        case 0x34cff4u: goto label_34cff4;
        case 0x34cff8u: goto label_34cff8;
        case 0x34cffcu: goto label_34cffc;
        case 0x34d000u: goto label_34d000;
        case 0x34d004u: goto label_34d004;
        case 0x34d008u: goto label_34d008;
        case 0x34d00cu: goto label_34d00c;
        case 0x34d010u: goto label_34d010;
        case 0x34d014u: goto label_34d014;
        case 0x34d018u: goto label_34d018;
        case 0x34d01cu: goto label_34d01c;
        case 0x34d020u: goto label_34d020;
        case 0x34d024u: goto label_34d024;
        case 0x34d028u: goto label_34d028;
        case 0x34d02cu: goto label_34d02c;
        case 0x34d030u: goto label_34d030;
        case 0x34d034u: goto label_34d034;
        case 0x34d038u: goto label_34d038;
        case 0x34d03cu: goto label_34d03c;
        case 0x34d040u: goto label_34d040;
        case 0x34d044u: goto label_34d044;
        case 0x34d048u: goto label_34d048;
        case 0x34d04cu: goto label_34d04c;
        case 0x34d050u: goto label_34d050;
        case 0x34d054u: goto label_34d054;
        case 0x34d058u: goto label_34d058;
        case 0x34d05cu: goto label_34d05c;
        case 0x34d060u: goto label_34d060;
        case 0x34d064u: goto label_34d064;
        case 0x34d068u: goto label_34d068;
        case 0x34d06cu: goto label_34d06c;
        case 0x34d070u: goto label_34d070;
        case 0x34d074u: goto label_34d074;
        case 0x34d078u: goto label_34d078;
        case 0x34d07cu: goto label_34d07c;
        case 0x34d080u: goto label_34d080;
        case 0x34d084u: goto label_34d084;
        case 0x34d088u: goto label_34d088;
        case 0x34d08cu: goto label_34d08c;
        case 0x34d090u: goto label_34d090;
        case 0x34d094u: goto label_34d094;
        case 0x34d098u: goto label_34d098;
        case 0x34d09cu: goto label_34d09c;
        case 0x34d0a0u: goto label_34d0a0;
        case 0x34d0a4u: goto label_34d0a4;
        case 0x34d0a8u: goto label_34d0a8;
        case 0x34d0acu: goto label_34d0ac;
        case 0x34d0b0u: goto label_34d0b0;
        case 0x34d0b4u: goto label_34d0b4;
        case 0x34d0b8u: goto label_34d0b8;
        case 0x34d0bcu: goto label_34d0bc;
        case 0x34d0c0u: goto label_34d0c0;
        case 0x34d0c4u: goto label_34d0c4;
        case 0x34d0c8u: goto label_34d0c8;
        case 0x34d0ccu: goto label_34d0cc;
        case 0x34d0d0u: goto label_34d0d0;
        case 0x34d0d4u: goto label_34d0d4;
        case 0x34d0d8u: goto label_34d0d8;
        case 0x34d0dcu: goto label_34d0dc;
        case 0x34d0e0u: goto label_34d0e0;
        case 0x34d0e4u: goto label_34d0e4;
        case 0x34d0e8u: goto label_34d0e8;
        case 0x34d0ecu: goto label_34d0ec;
        case 0x34d0f0u: goto label_34d0f0;
        case 0x34d0f4u: goto label_34d0f4;
        case 0x34d0f8u: goto label_34d0f8;
        case 0x34d0fcu: goto label_34d0fc;
        case 0x34d100u: goto label_34d100;
        case 0x34d104u: goto label_34d104;
        case 0x34d108u: goto label_34d108;
        case 0x34d10cu: goto label_34d10c;
        case 0x34d110u: goto label_34d110;
        default: break;
    }

    ctx->pc = 0x34ce90u;

label_34ce90:
    // 0x34ce90: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x34ce90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_34ce94:
    // 0x34ce94: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x34ce94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_34ce98:
    // 0x34ce98: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x34ce98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_34ce9c:
    // 0x34ce9c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x34ce9cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34cea0:
    // 0x34cea0: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x34cea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_34cea4:
    // 0x34cea4: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x34cea4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_34cea8:
    // 0x34cea8: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x34cea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_34ceac:
    // 0x34ceac: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x34ceacu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34ceb0:
    // 0x34ceb0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x34ceb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_34ceb4:
    // 0x34ceb4: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x34ceb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_34ceb8:
    // 0x34ceb8: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x34ceb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_34cebc:
    // 0x34cebc: 0x12800076  beqz        $s4, . + 4 + (0x76 << 2)
label_34cec0:
    if (ctx->pc == 0x34CEC0u) {
        ctx->pc = 0x34CEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CEBCu;
        // 0x34cec0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CEC4u;
        goto label_34cec4;
    }
    ctx->pc = 0x34CEBCu;
    {
        const bool branch_taken_0x34cebc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x34CEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CEBCu;
        // 0x34cec0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34cebc) {
            ctx->pc = 0x34D098u;
            goto label_34d098;
        }
    }
    ctx->pc = 0x34CEC4u;
label_34cec4:
    // 0x34cec4: 0x6800075  bltz        $s4, . + 4 + (0x75 << 2)
label_34cec8:
    if (ctx->pc == 0x34CEC8u) {
        ctx->pc = 0x34CEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CEC4u;
        // 0x34cec8: 0x2a820003  slti        $v0, $s4, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CECCu;
        goto label_34cecc;
    }
    ctx->pc = 0x34CEC4u;
    {
        const bool branch_taken_0x34cec4 = (GPR_S32(ctx, 20) < 0);
        ctx->pc = 0x34CEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CEC4u;
        // 0x34cec8: 0x2a820003  slti        $v0, $s4, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x34cec4) {
            ctx->pc = 0x34D09Cu;
            goto label_34d09c;
        }
    }
    ctx->pc = 0x34CECCu;
label_34cecc:
    // 0x34cecc: 0x10400073  beqz        $v0, . + 4 + (0x73 << 2)
label_34ced0:
    if (ctx->pc == 0x34CED0u) {
        ctx->pc = 0x34CED4u;
        goto label_34ced4;
    }
    ctx->pc = 0x34CECCu;
    {
        const bool branch_taken_0x34cecc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34cecc) {
            ctx->pc = 0x34D09Cu;
            goto label_34d09c;
        }
    }
    ctx->pc = 0x34CED4u;
label_34ced4:
    // 0x34ced4: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x34ced4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_34ced8:
    // 0x34ced8: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x34ced8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_34cedc:
    // 0x34cedc: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x34cedcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_34cee0:
    // 0x34cee0: 0x40f809  jalr        $v0
label_34cee4:
    if (ctx->pc == 0x34CEE4u) {
        ctx->pc = 0x34CEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CEE0u;
        // 0x34cee4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CEE8u;
        goto label_34cee8;
    }
    ctx->pc = 0x34CEE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34CEE8u);
        ctx->pc = 0x34CEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CEE0u;
        // 0x34cee4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34CEE0u, 0x34CEE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34CEE8u;
label_34cee8:
    // 0x34cee8: 0x5440006c  bnel        $v0, $zero, . + 4 + (0x6C << 2)
label_34ceec:
    if (ctx->pc == 0x34CEECu) {
        ctx->pc = 0x34CEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CEE8u;
        // 0x34ceec: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CEF0u;
        goto label_34cef0;
    }
    ctx->pc = 0x34CEE8u;
    {
        const bool branch_taken_0x34cee8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34cee8) {
            ctx->pc = 0x34CEECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34CEE8u;
            // 0x34ceec: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34D09Cu;
            goto label_34d09c;
        }
    }
    ctx->pc = 0x34CEF0u;
label_34cef0:
    // 0x34cef0: 0xc117a02  jal         func_45E808
label_34cef4:
    if (ctx->pc == 0x34CEF4u) {
        ctx->pc = 0x34CEF8u;
        goto label_34cef8;
    }
    ctx->pc = 0x34CEF0u;
    SET_GPR_U32(ctx, 31, 0x34CEF8u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x34CEF0u, 0x34CEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CEF8u;
label_34cef8:
    // 0x34cef8: 0xc117170  jal         func_45C5C0
label_34cefc:
    if (ctx->pc == 0x34CEFCu) {
        ctx->pc = 0x34CEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CEF8u;
        // 0x34cefc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CF00u;
        goto label_34cf00;
    }
    ctx->pc = 0x34CEF8u;
    SET_GPR_U32(ctx, 31, 0x34CF00u);
    ctx->pc = 0x34CEFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CEF8u;
    // 0x34cefc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34CEF8u, 0x34CF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CF00u;
label_34cf00:
    // 0x34cf00: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x34cf00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34cf04:
    // 0x34cf04: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34cf04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34cf08:
    // 0x34cf08: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x34cf08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34cf0c:
    // 0x34cf0c: 0xc115ce6  jal         func_457398
label_34cf10:
    if (ctx->pc == 0x34CF10u) {
        ctx->pc = 0x34CF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CF0Cu;
        // 0x34cf10: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CF14u;
        goto label_34cf14;
    }
    ctx->pc = 0x34CF0Cu;
    SET_GPR_U32(ctx, 31, 0x34CF14u);
    ctx->pc = 0x34CF10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CF0Cu;
    // 0x34cf10: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x34CF0Cu, 0x34CF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CF14u;
label_34cf14:
    // 0x34cf14: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34cf14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34cf18:
    // 0x34cf18: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34cf18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34cf1c:
    // 0x34cf1c: 0xc115cd0  jal         func_457340
label_34cf20:
    if (ctx->pc == 0x34CF20u) {
        ctx->pc = 0x34CF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CF1Cu;
        // 0x34cf20: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CF24u;
        goto label_34cf24;
    }
    ctx->pc = 0x34CF1Cu;
    SET_GPR_U32(ctx, 31, 0x34CF24u);
    ctx->pc = 0x34CF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CF1Cu;
    // 0x34cf20: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x34CF1Cu, 0x34CF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CF24u;
label_34cf24:
    // 0x34cf24: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x34cf24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_34cf28:
    // 0x34cf28: 0x24635b40  addiu       $v1, $v1, 0x5B40
    ctx->pc = 0x34cf28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23360));
label_34cf2c:
    // 0x34cf2c: 0xc117170  jal         func_45C5C0
label_34cf30:
    if (ctx->pc == 0x34CF30u) {
        ctx->pc = 0x34CF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CF2Cu;
        // 0x34cf30: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CF34u;
        goto label_34cf34;
    }
    ctx->pc = 0x34CF2Cu;
    SET_GPR_U32(ctx, 31, 0x34CF34u);
    ctx->pc = 0x34CF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CF2Cu;
    // 0x34cf30: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34CF2Cu, 0x34CF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CF34u;
label_34cf34:
    // 0x34cf34: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x34cf34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34cf38:
    // 0x34cf38: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x34cf38u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34cf3c:
    // 0x34cf3c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34cf3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34cf40:
    // 0x34cf40: 0xc116ece  jal         func_45BB38
label_34cf44:
    if (ctx->pc == 0x34CF44u) {
        ctx->pc = 0x34CF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CF40u;
        // 0x34cf44: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CF48u;
        goto label_34cf48;
    }
    ctx->pc = 0x34CF40u;
    SET_GPR_U32(ctx, 31, 0x34CF48u);
    ctx->pc = 0x34CF44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CF40u;
    // 0x34cf44: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x34CF40u, 0x34CF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CF48u;
label_34cf48:
    // 0x34cf48: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34cf48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34cf4c:
    // 0x34cf4c: 0xc117a4c  jal         func_45E930
label_34cf50:
    if (ctx->pc == 0x34CF50u) {
        ctx->pc = 0x34CF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CF4Cu;
        // 0x34cf50: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CF54u;
        goto label_34cf54;
    }
    ctx->pc = 0x34CF4Cu;
    SET_GPR_U32(ctx, 31, 0x34CF54u);
    ctx->pc = 0x34CF50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CF4Cu;
    // 0x34cf50: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x34CF4Cu, 0x34CF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CF54u;
label_34cf54:
    // 0x34cf54: 0xc117a02  jal         func_45E808
label_34cf58:
    if (ctx->pc == 0x34CF58u) {
        ctx->pc = 0x34CF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CF54u;
        // 0x34cf58: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CF5Cu;
        goto label_34cf5c;
    }
    ctx->pc = 0x34CF54u;
    SET_GPR_U32(ctx, 31, 0x34CF5Cu);
    ctx->pc = 0x34CF58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CF54u;
    // 0x34cf58: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x34CF54u, 0x34CF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CF5Cu;
label_34cf5c:
    // 0x34cf5c: 0xc117170  jal         func_45C5C0
label_34cf60:
    if (ctx->pc == 0x34CF60u) {
        ctx->pc = 0x34CF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CF5Cu;
        // 0x34cf60: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CF64u;
        goto label_34cf64;
    }
    ctx->pc = 0x34CF5Cu;
    SET_GPR_U32(ctx, 31, 0x34CF64u);
    ctx->pc = 0x34CF60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CF5Cu;
    // 0x34cf60: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34CF5Cu, 0x34CF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CF64u;
label_34cf64:
    // 0x34cf64: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x34cf64u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34cf68:
    // 0x34cf68: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x34cf68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34cf6c:
    // 0x34cf6c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34cf6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34cf70:
    // 0x34cf70: 0xc115ce6  jal         func_457398
label_34cf74:
    if (ctx->pc == 0x34CF74u) {
        ctx->pc = 0x34CF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CF70u;
        // 0x34cf74: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CF78u;
        goto label_34cf78;
    }
    ctx->pc = 0x34CF70u;
    SET_GPR_U32(ctx, 31, 0x34CF78u);
    ctx->pc = 0x34CF74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CF70u;
    // 0x34cf74: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x34CF70u, 0x34CF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CF78u;
label_34cf78:
    // 0x34cf78: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34cf78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34cf7c:
    // 0x34cf7c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x34cf7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_34cf80:
    // 0x34cf80: 0x24a5fc68  addiu       $a1, $a1, -0x398
    ctx->pc = 0x34cf80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966376));
label_34cf84:
    // 0x34cf84: 0xc0d24e2  jal         func_349388
label_34cf88:
    if (ctx->pc == 0x34CF88u) {
        ctx->pc = 0x34CF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CF84u;
        // 0x34cf88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CF8Cu;
        goto label_34cf8c;
    }
    ctx->pc = 0x34CF84u;
    SET_GPR_U32(ctx, 31, 0x34CF8Cu);
    ctx->pc = 0x34CF88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CF84u;
    // 0x34cf88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x349388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x349388u, 0x34CF84u, 0x34CF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CF8Cu;
label_34cf8c:
    // 0x34cf8c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x34cf8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_34cf90:
    // 0x34cf90: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34cf90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34cf94:
    // 0x34cf94: 0x24638ad0  addiu       $v1, $v1, -0x7530
    ctx->pc = 0x34cf94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937296));
label_34cf98:
    // 0x34cf98: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34cf98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34cf9c:
    // 0x34cf9c: 0xc117a4c  jal         func_45E930
label_34cfa0:
    if (ctx->pc == 0x34CFA0u) {
        ctx->pc = 0x34CFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CF9Cu;
        // 0x34cfa0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CFA4u;
        goto label_34cfa4;
    }
    ctx->pc = 0x34CF9Cu;
    SET_GPR_U32(ctx, 31, 0x34CFA4u);
    ctx->pc = 0x34CFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CF9Cu;
    // 0x34cfa0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x34CF9Cu, 0x34CFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CFA4u;
label_34cfa4:
    // 0x34cfa4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x34cfa4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34cfa8:
    // 0x34cfa8: 0xc116f22  jal         func_45BC88
label_34cfac:
    if (ctx->pc == 0x34CFACu) {
        ctx->pc = 0x34CFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CFA8u;
        // 0x34cfac: 0x26a40008  addiu       $a0, $s5, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CFB0u;
        goto label_34cfb0;
    }
    ctx->pc = 0x34CFA8u;
    SET_GPR_U32(ctx, 31, 0x34CFB0u);
    ctx->pc = 0x34CFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CFA8u;
    // 0x34cfac: 0x26a40008  addiu       $a0, $s5, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x34CFA8u, 0x34CFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CFB0u;
label_34cfb0:
    // 0x34cfb0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x34cfb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_34cfb4:
    // 0x34cfb4: 0x16820003  bne         $s4, $v0, . + 4 + (0x3 << 2)
label_34cfb8:
    if (ctx->pc == 0x34CFB8u) {
        ctx->pc = 0x34CFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CFB4u;
        // 0x34cfb8: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CFBCu;
        goto label_34cfbc;
    }
    ctx->pc = 0x34CFB4u;
    {
        const bool branch_taken_0x34cfb4 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x34CFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CFB4u;
        // 0x34cfb8: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34cfb4) {
            ctx->pc = 0x34CFC4u;
            goto label_34cfc4;
        }
    }
    ctx->pc = 0x34CFBCu;
label_34cfbc:
    // 0x34cfbc: 0x1000000e  b           . + 4 + (0xE << 2)
label_34cfc0:
    if (ctx->pc == 0x34CFC0u) {
        ctx->pc = 0x34CFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CFBCu;
        // 0x34cfc0: 0x2454e790  addiu       $s4, $v0, -0x1870 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961040));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CFC4u;
        goto label_34cfc4;
    }
    ctx->pc = 0x34CFBCu;
    {
        const bool branch_taken_0x34cfbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34CFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CFBCu;
        // 0x34cfc0: 0x2454e790  addiu       $s4, $v0, -0x1870 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961040));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34cfbc) {
            ctx->pc = 0x34CFF8u;
            goto label_34cff8;
        }
    }
    ctx->pc = 0x34CFC4u;
label_34cfc4:
    // 0x34cfc4: 0xc1171ac  jal         func_45C6B0
label_34cfc8:
    if (ctx->pc == 0x34CFC8u) {
        ctx->pc = 0x34CFCCu;
        goto label_34cfcc;
    }
    ctx->pc = 0x34CFC4u;
    SET_GPR_U32(ctx, 31, 0x34CFCCu);
    ctx->pc = 0x45C6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C6B0u, 0x34CFC4u, 0x34CFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CFCCu;
label_34cfcc:
    // 0x34cfcc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x34cfccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34cfd0:
    // 0x34cfd0: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x34cfd0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_34cfd4:
    // 0x34cfd4: 0x8c650024  lw          $a1, 0x24($v1)
    ctx->pc = 0x34cfd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_34cfd8:
    // 0x34cfd8: 0xa0f809  jalr        $a1
label_34cfdc:
    if (ctx->pc == 0x34CFDCu) {
        ctx->pc = 0x34CFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CFD8u;
        // 0x34cfdc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CFE0u;
        goto label_34cfe0;
    }
    ctx->pc = 0x34CFD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34CFE0u);
        ctx->pc = 0x34CFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CFD8u;
        // 0x34cfdc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34CFD8u, 0x34CFE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34CFE0u;
label_34cfe0:
    // 0x34cfe0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_34cfe4:
    if (ctx->pc == 0x34CFE4u) {
        ctx->pc = 0x34CFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CFE0u;
        // 0x34cfe4: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CFE8u;
        goto label_34cfe8;
    }
    ctx->pc = 0x34CFE0u;
    {
        const bool branch_taken_0x34cfe0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34CFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CFE0u;
        // 0x34cfe4: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34cfe0) {
            ctx->pc = 0x34CFF4u;
            goto label_34cff4;
        }
    }
    ctx->pc = 0x34CFE8u;
label_34cfe8:
    // 0x34cfe8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x34cfe8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_34cfec:
    // 0x34cfec: 0x10000002  b           . + 4 + (0x2 << 2)
label_34cff0:
    if (ctx->pc == 0x34CFF0u) {
        ctx->pc = 0x34CFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CFECu;
        // 0x34cff0: 0x2454fc88  addiu       $s4, $v0, -0x378 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966408));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CFF4u;
        goto label_34cff4;
    }
    ctx->pc = 0x34CFECu;
    {
        const bool branch_taken_0x34cfec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34CFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CFECu;
        // 0x34cff0: 0x2454fc88  addiu       $s4, $v0, -0x378 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966408));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34cfec) {
            ctx->pc = 0x34CFF8u;
            goto label_34cff8;
        }
    }
    ctx->pc = 0x34CFF4u;
label_34cff4:
    // 0x34cff4: 0x2454fc90  addiu       $s4, $v0, -0x370
    ctx->pc = 0x34cff4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966416));
label_34cff8:
    // 0x34cff8: 0xc117a02  jal         func_45E808
label_34cffc:
    if (ctx->pc == 0x34CFFCu) {
        ctx->pc = 0x34CFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CFF8u;
        // 0x34cffc: 0x26720008  addiu       $s2, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D000u;
        goto label_34d000;
    }
    ctx->pc = 0x34CFF8u;
    SET_GPR_U32(ctx, 31, 0x34D000u);
    ctx->pc = 0x34CFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CFF8u;
    // 0x34cffc: 0x26720008  addiu       $s2, $s3, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x34CFF8u, 0x34D000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D000u;
label_34d000:
    // 0x34d000: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34d000u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34d004:
    // 0x34d004: 0xc117170  jal         func_45C5C0
label_34d008:
    if (ctx->pc == 0x34D008u) {
        ctx->pc = 0x34D008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D004u;
        // 0x34d008: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D00Cu;
        goto label_34d00c;
    }
    ctx->pc = 0x34D004u;
    SET_GPR_U32(ctx, 31, 0x34D00Cu);
    ctx->pc = 0x34D008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D004u;
    // 0x34d008: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34D004u, 0x34D00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D00Cu;
label_34d00c:
    // 0x34d00c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x34d00cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34d010:
    // 0x34d010: 0x24040048  addiu       $a0, $zero, 0x48
    ctx->pc = 0x34d010u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
label_34d014:
    // 0x34d014: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34d014u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34d018:
    // 0x34d018: 0xc115ce6  jal         func_457398
label_34d01c:
    if (ctx->pc == 0x34D01Cu) {
        ctx->pc = 0x34D01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D018u;
        // 0x34d01c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D020u;
        goto label_34d020;
    }
    ctx->pc = 0x34D018u;
    SET_GPR_U32(ctx, 31, 0x34D020u);
    ctx->pc = 0x34D01Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D018u;
    // 0x34d01c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x34D018u, 0x34D020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D020u;
label_34d020:
    // 0x34d020: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x34d020u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_34d024:
    // 0x34d024: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x34d024u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_34d028:
    // 0x34d028: 0x24a5fc80  addiu       $a1, $a1, -0x380
    ctx->pc = 0x34d028u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966400));
label_34d02c:
    // 0x34d02c: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x34d02cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_34d030:
    // 0x34d030: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x34d030u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_34d034:
    // 0x34d034: 0xc0d250c  jal         func_349430
label_34d038:
    if (ctx->pc == 0x34D038u) {
        ctx->pc = 0x34D038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D034u;
        // 0x34d038: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D03Cu;
        goto label_34d03c;
    }
    ctx->pc = 0x34D034u;
    SET_GPR_U32(ctx, 31, 0x34D03Cu);
    ctx->pc = 0x34D038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D034u;
    // 0x34d038: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x349430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x349430u, 0x34D034u, 0x34D03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D03Cu;
label_34d03c:
    // 0x34d03c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34d03cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34d040:
    // 0x34d040: 0xc117a4c  jal         func_45E930
label_34d044:
    if (ctx->pc == 0x34D044u) {
        ctx->pc = 0x34D044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D040u;
        // 0x34d044: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D048u;
        goto label_34d048;
    }
    ctx->pc = 0x34D040u;
    SET_GPR_U32(ctx, 31, 0x34D048u);
    ctx->pc = 0x34D044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D040u;
    // 0x34d044: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x34D040u, 0x34D048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D048u;
label_34d048:
    // 0x34d048: 0x8e50000c  lw          $s0, 0xC($s2)
    ctx->pc = 0x34d048u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_34d04c:
    // 0x34d04c: 0x12000013  beqz        $s0, . + 4 + (0x13 << 2)
label_34d050:
    if (ctx->pc == 0x34D050u) {
        ctx->pc = 0x34D050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D04Cu;
        // 0x34d050: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D054u;
        goto label_34d054;
    }
    ctx->pc = 0x34D04Cu;
    {
        const bool branch_taken_0x34d04c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x34D050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D04Cu;
        // 0x34d050: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34d04c) {
            ctx->pc = 0x34D09Cu;
            goto label_34d09c;
        }
    }
    ctx->pc = 0x34D054u;
label_34d054:
    // 0x34d054: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x34d054u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34d058:
    // 0x34d058: 0xc117016  jal         func_45C058
label_34d05c:
    if (ctx->pc == 0x34D05Cu) {
        ctx->pc = 0x34D05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D058u;
        // 0x34d05c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D060u;
        goto label_34d060;
    }
    ctx->pc = 0x34D058u;
    SET_GPR_U32(ctx, 31, 0x34D060u);
    ctx->pc = 0x34D05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D058u;
    // 0x34d05c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x34D058u, 0x34D060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D060u;
label_34d060:
    // 0x34d060: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x34d060u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_34d064:
    // 0x34d064: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x34d064u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34d068:
    // 0x34d068: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x34d068u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_34d06c:
    // 0x34d06c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x34d06cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_34d070:
    // 0x34d070: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x34d070u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_34d074:
    // 0x34d074: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x34d074u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_34d078:
    // 0x34d078: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x34d078u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_34d07c:
    // 0x34d07c: 0x60f809  jalr        $v1
label_34d080:
    if (ctx->pc == 0x34D080u) {
        ctx->pc = 0x34D080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D07Cu;
        // 0x34d080: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D084u;
        goto label_34d084;
    }
    ctx->pc = 0x34D07Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34D084u);
        ctx->pc = 0x34D080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D07Cu;
        // 0x34d080: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34D07Cu, 0x34D084u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34D084u;
label_34d084:
    // 0x34d084: 0x230102b  sltu        $v0, $s1, $s0
    ctx->pc = 0x34d084u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_34d088:
    // 0x34d088: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
label_34d08c:
    if (ctx->pc == 0x34D08Cu) {
        ctx->pc = 0x34D08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D088u;
        // 0x34d08c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D090u;
        goto label_34d090;
    }
    ctx->pc = 0x34D088u;
    {
        const bool branch_taken_0x34d088 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34D08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D088u;
        // 0x34d08c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34d088) {
            ctx->pc = 0x34D058u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_34d058;
        }
    }
    ctx->pc = 0x34D090u;
label_34d090:
    // 0x34d090: 0x10000002  b           . + 4 + (0x2 << 2)
label_34d094:
    if (ctx->pc == 0x34D094u) {
        ctx->pc = 0x34D098u;
        goto label_34d098;
    }
    ctx->pc = 0x34D090u;
    {
        const bool branch_taken_0x34d090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x34d090) {
            ctx->pc = 0x34D09Cu;
            goto label_34d09c;
        }
    }
    ctx->pc = 0x34D098u;
label_34d098:
    // 0x34d098: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x34d098u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_34d09c:
    // 0x34d09c: 0x12c00013  beqz        $s6, . + 4 + (0x13 << 2)
label_34d0a0:
    if (ctx->pc == 0x34D0A0u) {
        ctx->pc = 0x34D0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D09Cu;
        // 0x34d0a0: 0x26720008  addiu       $s2, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D0A4u;
        goto label_34d0a4;
    }
    ctx->pc = 0x34D09Cu;
    {
        const bool branch_taken_0x34d09c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x34D0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D09Cu;
        // 0x34d0a0: 0x26720008  addiu       $s2, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34d09c) {
            ctx->pc = 0x34D0ECu;
            goto label_34d0ec;
        }
    }
    ctx->pc = 0x34D0A4u;
label_34d0a4:
    // 0x34d0a4: 0x8e51000c  lw          $s1, 0xC($s2)
    ctx->pc = 0x34d0a4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_34d0a8:
    // 0x34d0a8: 0x12200010  beqz        $s1, . + 4 + (0x10 << 2)
label_34d0ac:
    if (ctx->pc == 0x34D0ACu) {
        ctx->pc = 0x34D0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D0A8u;
        // 0x34d0ac: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D0B0u;
        goto label_34d0b0;
    }
    ctx->pc = 0x34D0A8u;
    {
        const bool branch_taken_0x34d0a8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x34D0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D0A8u;
        // 0x34d0ac: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34d0a8) {
            ctx->pc = 0x34D0ECu;
            goto label_34d0ec;
        }
    }
    ctx->pc = 0x34D0B0u;
label_34d0b0:
    // 0x34d0b0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34d0b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34d0b4:
    // 0x34d0b4: 0x0  nop
    ctx->pc = 0x34d0b4u;
    // NOP
label_34d0b8:
    // 0x34d0b8: 0xc117016  jal         func_45C058
label_34d0bc:
    if (ctx->pc == 0x34D0BCu) {
        ctx->pc = 0x34D0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D0B8u;
        // 0x34d0bc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D0C0u;
        goto label_34d0c0;
    }
    ctx->pc = 0x34D0B8u;
    SET_GPR_U32(ctx, 31, 0x34D0C0u);
    ctx->pc = 0x34D0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D0B8u;
    // 0x34d0bc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x34D0B8u, 0x34D0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D0C0u;
label_34d0c0:
    // 0x34d0c0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x34d0c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_34d0c4:
    // 0x34d0c4: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x34d0c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34d0c8:
    // 0x34d0c8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x34d0c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_34d0cc:
    // 0x34d0cc: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x34d0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_34d0d0:
    // 0x34d0d0: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x34d0d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_34d0d4:
    // 0x34d0d4: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x34d0d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_34d0d8:
    // 0x34d0d8: 0x60f809  jalr        $v1
label_34d0dc:
    if (ctx->pc == 0x34D0DCu) {
        ctx->pc = 0x34D0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D0D8u;
        // 0x34d0dc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D0E0u;
        goto label_34d0e0;
    }
    ctx->pc = 0x34D0D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34D0E0u);
        ctx->pc = 0x34D0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D0D8u;
        // 0x34d0dc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34D0D8u, 0x34D0E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34D0E0u;
label_34d0e0:
    // 0x34d0e0: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x34d0e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_34d0e4:
    // 0x34d0e4: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
label_34d0e8:
    if (ctx->pc == 0x34D0E8u) {
        ctx->pc = 0x34D0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D0E4u;
        // 0x34d0e8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D0ECu;
        goto label_34d0ec;
    }
    ctx->pc = 0x34D0E4u;
    {
        const bool branch_taken_0x34d0e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34D0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D0E4u;
        // 0x34d0e8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34d0e4) {
            ctx->pc = 0x34D0B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_34d0b8;
        }
    }
    ctx->pc = 0x34D0ECu;
label_34d0ec:
    // 0x34d0ec: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x34d0ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_34d0f0:
    // 0x34d0f0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x34d0f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_34d0f4:
    // 0x34d0f4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x34d0f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_34d0f8:
    // 0x34d0f8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x34d0f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_34d0fc:
    // 0x34d0fc: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x34d0fcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_34d100:
    // 0x34d100: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x34d100u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34d104:
    // 0x34d104: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x34d104u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34d108:
    // 0x34d108: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34d108u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34d10c:
    // 0x34d10c: 0x3e00008  jr          $ra
label_34d110:
    if (ctx->pc == 0x34D110u) {
        ctx->pc = 0x34D110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D10Cu;
        // 0x34d110: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D114u;
        goto label_fallthrough_0x34d10c;
    }
    ctx->pc = 0x34D10Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34D110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D10Cu;
        // 0x34d110: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34D10Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x34d10c:
    ctx->pc = 0x34D114u;
}
