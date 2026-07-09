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

// Function: FUN_0037de88
// Address: 0x37de88 - 0x37e0f8
void FUN_0037de88_0x37de88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037de88_0x37de88");
#endif

    switch (ctx->pc) {
        case 0x37de88u: goto label_37de88;
        case 0x37de8cu: goto label_37de8c;
        case 0x37de90u: goto label_37de90;
        case 0x37de94u: goto label_37de94;
        case 0x37de98u: goto label_37de98;
        case 0x37de9cu: goto label_37de9c;
        case 0x37dea0u: goto label_37dea0;
        case 0x37dea4u: goto label_37dea4;
        case 0x37dea8u: goto label_37dea8;
        case 0x37deacu: goto label_37deac;
        case 0x37deb0u: goto label_37deb0;
        case 0x37deb4u: goto label_37deb4;
        case 0x37deb8u: goto label_37deb8;
        case 0x37debcu: goto label_37debc;
        case 0x37dec0u: goto label_37dec0;
        case 0x37dec4u: goto label_37dec4;
        case 0x37dec8u: goto label_37dec8;
        case 0x37deccu: goto label_37decc;
        case 0x37ded0u: goto label_37ded0;
        case 0x37ded4u: goto label_37ded4;
        case 0x37ded8u: goto label_37ded8;
        case 0x37dedcu: goto label_37dedc;
        case 0x37dee0u: goto label_37dee0;
        case 0x37dee4u: goto label_37dee4;
        case 0x37dee8u: goto label_37dee8;
        case 0x37deecu: goto label_37deec;
        case 0x37def0u: goto label_37def0;
        case 0x37def4u: goto label_37def4;
        case 0x37def8u: goto label_37def8;
        case 0x37defcu: goto label_37defc;
        case 0x37df00u: goto label_37df00;
        case 0x37df04u: goto label_37df04;
        case 0x37df08u: goto label_37df08;
        case 0x37df0cu: goto label_37df0c;
        case 0x37df10u: goto label_37df10;
        case 0x37df14u: goto label_37df14;
        case 0x37df18u: goto label_37df18;
        case 0x37df1cu: goto label_37df1c;
        case 0x37df20u: goto label_37df20;
        case 0x37df24u: goto label_37df24;
        case 0x37df28u: goto label_37df28;
        case 0x37df2cu: goto label_37df2c;
        case 0x37df30u: goto label_37df30;
        case 0x37df34u: goto label_37df34;
        case 0x37df38u: goto label_37df38;
        case 0x37df3cu: goto label_37df3c;
        case 0x37df40u: goto label_37df40;
        case 0x37df44u: goto label_37df44;
        case 0x37df48u: goto label_37df48;
        case 0x37df4cu: goto label_37df4c;
        case 0x37df50u: goto label_37df50;
        case 0x37df54u: goto label_37df54;
        case 0x37df58u: goto label_37df58;
        case 0x37df5cu: goto label_37df5c;
        case 0x37df60u: goto label_37df60;
        case 0x37df64u: goto label_37df64;
        case 0x37df68u: goto label_37df68;
        case 0x37df6cu: goto label_37df6c;
        case 0x37df70u: goto label_37df70;
        case 0x37df74u: goto label_37df74;
        case 0x37df78u: goto label_37df78;
        case 0x37df7cu: goto label_37df7c;
        case 0x37df80u: goto label_37df80;
        case 0x37df84u: goto label_37df84;
        case 0x37df88u: goto label_37df88;
        case 0x37df8cu: goto label_37df8c;
        case 0x37df90u: goto label_37df90;
        case 0x37df94u: goto label_37df94;
        case 0x37df98u: goto label_37df98;
        case 0x37df9cu: goto label_37df9c;
        case 0x37dfa0u: goto label_37dfa0;
        case 0x37dfa4u: goto label_37dfa4;
        case 0x37dfa8u: goto label_37dfa8;
        case 0x37dfacu: goto label_37dfac;
        case 0x37dfb0u: goto label_37dfb0;
        case 0x37dfb4u: goto label_37dfb4;
        case 0x37dfb8u: goto label_37dfb8;
        case 0x37dfbcu: goto label_37dfbc;
        case 0x37dfc0u: goto label_37dfc0;
        case 0x37dfc4u: goto label_37dfc4;
        case 0x37dfc8u: goto label_37dfc8;
        case 0x37dfccu: goto label_37dfcc;
        case 0x37dfd0u: goto label_37dfd0;
        case 0x37dfd4u: goto label_37dfd4;
        case 0x37dfd8u: goto label_37dfd8;
        case 0x37dfdcu: goto label_37dfdc;
        case 0x37dfe0u: goto label_37dfe0;
        case 0x37dfe4u: goto label_37dfe4;
        case 0x37dfe8u: goto label_37dfe8;
        case 0x37dfecu: goto label_37dfec;
        case 0x37dff0u: goto label_37dff0;
        case 0x37dff4u: goto label_37dff4;
        case 0x37dff8u: goto label_37dff8;
        case 0x37dffcu: goto label_37dffc;
        case 0x37e000u: goto label_37e000;
        case 0x37e004u: goto label_37e004;
        case 0x37e008u: goto label_37e008;
        case 0x37e00cu: goto label_37e00c;
        case 0x37e010u: goto label_37e010;
        case 0x37e014u: goto label_37e014;
        case 0x37e018u: goto label_37e018;
        case 0x37e01cu: goto label_37e01c;
        case 0x37e020u: goto label_37e020;
        case 0x37e024u: goto label_37e024;
        case 0x37e028u: goto label_37e028;
        case 0x37e02cu: goto label_37e02c;
        case 0x37e030u: goto label_37e030;
        case 0x37e034u: goto label_37e034;
        case 0x37e038u: goto label_37e038;
        case 0x37e03cu: goto label_37e03c;
        case 0x37e040u: goto label_37e040;
        case 0x37e044u: goto label_37e044;
        case 0x37e048u: goto label_37e048;
        case 0x37e04cu: goto label_37e04c;
        case 0x37e050u: goto label_37e050;
        case 0x37e054u: goto label_37e054;
        case 0x37e058u: goto label_37e058;
        case 0x37e05cu: goto label_37e05c;
        case 0x37e060u: goto label_37e060;
        case 0x37e064u: goto label_37e064;
        case 0x37e068u: goto label_37e068;
        case 0x37e06cu: goto label_37e06c;
        case 0x37e070u: goto label_37e070;
        case 0x37e074u: goto label_37e074;
        case 0x37e078u: goto label_37e078;
        case 0x37e07cu: goto label_37e07c;
        case 0x37e080u: goto label_37e080;
        case 0x37e084u: goto label_37e084;
        case 0x37e088u: goto label_37e088;
        case 0x37e08cu: goto label_37e08c;
        case 0x37e090u: goto label_37e090;
        case 0x37e094u: goto label_37e094;
        case 0x37e098u: goto label_37e098;
        case 0x37e09cu: goto label_37e09c;
        case 0x37e0a0u: goto label_37e0a0;
        case 0x37e0a4u: goto label_37e0a4;
        case 0x37e0a8u: goto label_37e0a8;
        case 0x37e0acu: goto label_37e0ac;
        case 0x37e0b0u: goto label_37e0b0;
        case 0x37e0b4u: goto label_37e0b4;
        case 0x37e0b8u: goto label_37e0b8;
        case 0x37e0bcu: goto label_37e0bc;
        case 0x37e0c0u: goto label_37e0c0;
        case 0x37e0c4u: goto label_37e0c4;
        case 0x37e0c8u: goto label_37e0c8;
        case 0x37e0ccu: goto label_37e0cc;
        case 0x37e0d0u: goto label_37e0d0;
        case 0x37e0d4u: goto label_37e0d4;
        case 0x37e0d8u: goto label_37e0d8;
        case 0x37e0dcu: goto label_37e0dc;
        case 0x37e0e0u: goto label_37e0e0;
        case 0x37e0e4u: goto label_37e0e4;
        case 0x37e0e8u: goto label_37e0e8;
        case 0x37e0ecu: goto label_37e0ec;
        case 0x37e0f0u: goto label_37e0f0;
        case 0x37e0f4u: goto label_37e0f4;
        default: break;
    }

    ctx->pc = 0x37de88u;

label_37de88:
    // 0x37de88: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x37de88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_37de8c:
    // 0x37de8c: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x37de8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
label_37de90:
    // 0x37de90: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x37de90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
label_37de94:
    // 0x37de94: 0xa0f02d  daddu       $fp, $a1, $zero
    ctx->pc = 0x37de94u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_37de98:
    // 0x37de98: 0xafa60014  sw          $a2, 0x14($sp)
    ctx->pc = 0x37de98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 6));
label_37de9c:
    // 0x37de9c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x37de9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_37dea0:
    // 0x37dea0: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x37dea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
label_37dea4:
    // 0x37dea4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x37dea4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37dea8:
    // 0x37dea8: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x37dea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
label_37deac:
    // 0x37deac: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x37deacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_37deb0:
    // 0x37deb0: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x37deb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
label_37deb4:
    // 0x37deb4: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x37deb4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_37deb8:
    // 0x37deb8: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x37deb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
label_37debc:
    // 0x37debc: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x37debcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
label_37dec0:
    // 0x37dec0: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x37dec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
label_37dec4:
    // 0x37dec4: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x37dec4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
label_37dec8:
    // 0x37dec8: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x37dec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
label_37decc:
    // 0x37decc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x37deccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_37ded0:
    // 0x37ded0: 0xc1eb53a  jal         func_7AD4E8
label_37ded4:
    if (ctx->pc == 0x37DED4u) {
        ctx->pc = 0x37DED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DED0u;
        // 0x37ded4: 0xafa70018  sw          $a3, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37DED8u;
        goto label_37ded8;
    }
    ctx->pc = 0x37DED0u;
    SET_GPR_U32(ctx, 31, 0x37DED8u);
    ctx->pc = 0x37DED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37DED0u;
    // 0x37ded4: 0xafa70018  sw          $a3, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x37DED0u, 0x37DED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37DED8u;
label_37ded8:
    // 0x37ded8: 0xa2003b68  sb          $zero, 0x3B68($s0)
    ctx->pc = 0x37ded8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 15208), (uint8_t)GPR_U32(ctx, 0));
label_37dedc:
    // 0x37dedc: 0x8f852fa0  lw          $a1, 0x2FA0($gp)
    ctx->pc = 0x37dedcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12192)));
label_37dee0:
    // 0x37dee0: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x37dee0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_37dee4:
    // 0x37dee4: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x37dee4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_37dee8:
    // 0x37dee8: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x37dee8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_37deec:
    // 0x37deec: 0x40f809  jalr        $v0
label_37def0:
    if (ctx->pc == 0x37DEF0u) {
        ctx->pc = 0x37DEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DEECu;
        // 0x37def0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37DEF4u;
        goto label_37def4;
    }
    ctx->pc = 0x37DEECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37DEF4u);
        ctx->pc = 0x37DEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DEECu;
        // 0x37def0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37DEECu, 0x37DEF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37DEF4u;
label_37def4:
    // 0x37def4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x37def4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_37def8:
    // 0x37def8: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x37def8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_37defc:
    // 0x37defc: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x37defcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_37df00:
    // 0x37df00: 0x8c66002c  lw          $a2, 0x2C($v1)
    ctx->pc = 0x37df00u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_37df04:
    // 0x37df04: 0xc0f809  jalr        $a2
label_37df08:
    if (ctx->pc == 0x37DF08u) {
        ctx->pc = 0x37DF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DF04u;
        // 0x37df08: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37DF0Cu;
        goto label_37df0c;
    }
    ctx->pc = 0x37DF04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x37DF0Cu);
        ctx->pc = 0x37DF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DF04u;
        // 0x37df08: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37DF04u, 0x37DF0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37DF0Cu;
label_37df0c:
    // 0x37df0c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x37df0cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37df10:
    // 0x37df10: 0x56a0006e  bnel        $s5, $zero, . + 4 + (0x6E << 2)
label_37df14:
    if (ctx->pc == 0x37DF14u) {
        ctx->pc = 0x37DF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DF10u;
        // 0x37df14: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37DF18u;
        goto label_37df18;
    }
    ctx->pc = 0x37DF10u;
    {
        const bool branch_taken_0x37df10 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x37df10) {
            ctx->pc = 0x37DF14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37DF10u;
            // 0x37df14: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37E0CCu;
            goto label_37e0cc;
        }
    }
    ctx->pc = 0x37DF18u;
label_37df18:
    // 0x37df18: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x37df18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_37df1c:
    // 0x37df1c: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x37df1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_37df20:
    // 0x37df20: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x37df20u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37df24:
    // 0x37df24: 0xc0df582  jal         func_37D608
label_37df28:
    if (ctx->pc == 0x37DF28u) {
        ctx->pc = 0x37DF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DF24u;
        // 0x37df28: 0x8c440014  lw          $a0, 0x14($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37DF2Cu;
        goto label_37df2c;
    }
    ctx->pc = 0x37DF24u;
    SET_GPR_U32(ctx, 31, 0x37DF2Cu);
    ctx->pc = 0x37DF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37DF24u;
    // 0x37df28: 0x8c440014  lw          $a0, 0x14($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37D608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D608u, 0x37DF24u, 0x37DF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37DF2Cu;
label_37df2c:
    // 0x37df2c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x37df2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_37df30:
    // 0x37df30: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x37df30u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37df34:
    // 0x37df34: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x37df34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_37df38:
    // 0x37df38: 0xc0df582  jal         func_37D608
label_37df3c:
    if (ctx->pc == 0x37DF3Cu) {
        ctx->pc = 0x37DF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DF38u;
        // 0x37df3c: 0x8c640014  lw          $a0, 0x14($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37DF40u;
        goto label_37df40;
    }
    ctx->pc = 0x37DF38u;
    SET_GPR_U32(ctx, 31, 0x37DF40u);
    ctx->pc = 0x37DF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37DF38u;
    // 0x37df3c: 0x8c640014  lw          $a0, 0x14($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37D608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D608u, 0x37DF38u, 0x37DF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37DF40u;
label_37df40:
    // 0x37df40: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x37df40u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37df44:
    // 0x37df44: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x37df44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_37df48:
    // 0x37df48: 0x1040005e  beqz        $v0, . + 4 + (0x5E << 2)
label_37df4c:
    if (ctx->pc == 0x37DF4Cu) {
        ctx->pc = 0x37DF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DF48u;
        // 0x37df4c: 0x3c030089  lui         $v1, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37DF50u;
        goto label_37df50;
    }
    ctx->pc = 0x37DF48u;
    {
        const bool branch_taken_0x37df48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x37DF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DF48u;
        // 0x37df4c: 0x3c030089  lui         $v1, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37df48) {
            ctx->pc = 0x37E0C4u;
            goto label_37e0c4;
        }
    }
    ctx->pc = 0x37DF50u;
label_37df50:
    // 0x37df50: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x37df50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_37df54:
    // 0x37df54: 0x0  nop
    ctx->pc = 0x37df54u;
    // NOP
label_37df58:
    // 0x37df58: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x37df58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_37df5c:
    // 0x37df5c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x37df5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_37df60:
    // 0x37df60: 0x246607b8  addiu       $a2, $v1, 0x7B8
    ctx->pc = 0x37df60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 1976));
label_37df64:
    // 0x37df64: 0xc1170f4  jal         func_45C3D0
label_37df68:
    if (ctx->pc == 0x37DF68u) {
        ctx->pc = 0x37DF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DF64u;
        // 0x37df68: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37DF6Cu;
        goto label_37df6c;
    }
    ctx->pc = 0x37DF64u;
    SET_GPR_U32(ctx, 31, 0x37DF6Cu);
    ctx->pc = 0x37DF68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37DF64u;
    // 0x37df68: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x37DF64u, 0x37DF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37DF6Cu;
label_37df6c:
    // 0x37df6c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x37df6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_37df70:
    // 0x37df70: 0x8c440014  lw          $a0, 0x14($v0)
    ctx->pc = 0x37df70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_37df74:
    // 0x37df74: 0xc0df5a6  jal         func_37D698
label_37df78:
    if (ctx->pc == 0x37DF78u) {
        ctx->pc = 0x37DF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DF74u;
        // 0x37df78: 0xa3a00003  sb          $zero, 0x3($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37DF7Cu;
        goto label_37df7c;
    }
    ctx->pc = 0x37DF74u;
    SET_GPR_U32(ctx, 31, 0x37DF7Cu);
    ctx->pc = 0x37DF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37DF74u;
    // 0x37df78: 0xa3a00003  sb          $zero, 0x3($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37D698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D698u, 0x37DF74u, 0x37DF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37DF7Cu;
label_37df7c:
    // 0x37df7c: 0x12a20052  beq         $s5, $v0, . + 4 + (0x52 << 2)
label_37df80:
    if (ctx->pc == 0x37DF80u) {
        ctx->pc = 0x37DF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DF7Cu;
        // 0x37df80: 0x3c0102d  daddu       $v0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37DF84u;
        goto label_37df84;
    }
    ctx->pc = 0x37DF7Cu;
    {
        const bool branch_taken_0x37df7c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        ctx->pc = 0x37DF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DF7Cu;
        // 0x37df80: 0x3c0102d  daddu       $v0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37df7c) {
            ctx->pc = 0x37E0C8u;
            goto label_37e0c8;
        }
    }
    ctx->pc = 0x37DF84u;
label_37df84:
    // 0x37df84: 0x16800004  bnez        $s4, . + 4 + (0x4 << 2)
label_37df88:
    if (ctx->pc == 0x37DF88u) {
        ctx->pc = 0x37DF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DF84u;
        // 0x37df88: 0x3c030089  lui         $v1, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37DF8Cu;
        goto label_37df8c;
    }
    ctx->pc = 0x37DF84u;
    {
        const bool branch_taken_0x37df84 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x37DF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DF84u;
        // 0x37df88: 0x3c030089  lui         $v1, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37df84) {
            ctx->pc = 0x37DF98u;
            goto label_37df98;
        }
    }
    ctx->pc = 0x37DF8Cu;
label_37df8c:
    // 0x37df8c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x37df8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_37df90:
    // 0x37df90: 0x10000003  b           . + 4 + (0x3 << 2)
label_37df94:
    if (ctx->pc == 0x37DF94u) {
        ctx->pc = 0x37DF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DF90u;
        // 0x37df94: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37DF98u;
        goto label_37df98;
    }
    ctx->pc = 0x37DF90u;
    {
        const bool branch_taken_0x37df90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37DF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DF90u;
        // 0x37df94: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37df90) {
            ctx->pc = 0x37DFA0u;
            goto label_37dfa0;
        }
    }
    ctx->pc = 0x37DF98u;
label_37df98:
    // 0x37df98: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x37df98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_37df9c:
    // 0x37df9c: 0x24643b68  addiu       $a0, $v1, 0x3B68
    ctx->pc = 0x37df9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 15208));
label_37dfa0:
    // 0x37dfa0: 0xc1eb982  jal         func_7AE608
label_37dfa4:
    if (ctx->pc == 0x37DFA4u) {
        ctx->pc = 0x37DFA8u;
        goto label_37dfa8;
    }
    ctx->pc = 0x37DFA0u;
    SET_GPR_U32(ctx, 31, 0x37DFA8u);
    ctx->pc = 0x7AE608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE608u, 0x37DFA0u, 0x37DFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37DFA8u;
label_37dfa8:
    // 0x37dfa8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x37dfa8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37dfac:
    // 0x37dfac: 0x2322023  subu        $a0, $s1, $s2
    ctx->pc = 0x37dfacu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
label_37dfb0:
    // 0x37dfb0: 0x24900001  addiu       $s0, $a0, 0x1
    ctx->pc = 0x37dfb0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_37dfb4:
    // 0x37dfb4: 0xc1f2036  jal         func_7C80D8
label_37dfb8:
    if (ctx->pc == 0x37DFB8u) {
        ctx->pc = 0x37DFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DFB4u;
        // 0x37dfb8: 0x24840002  addiu       $a0, $a0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37DFBCu;
        goto label_37dfbc;
    }
    ctx->pc = 0x37DFB4u;
    SET_GPR_U32(ctx, 31, 0x37DFBCu);
    ctx->pc = 0x37DFB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37DFB4u;
    // 0x37dfb8: 0x24840002  addiu       $a0, $a0, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80D8u, 0x37DFB4u, 0x37DFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37DFBCu;
label_37dfbc:
    // 0x37dfbc: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
label_37dfc0:
    if (ctx->pc == 0x37DFC0u) {
        ctx->pc = 0x37DFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DFBCu;
        // 0x37dfc0: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37DFC4u;
        goto label_37dfc4;
    }
    ctx->pc = 0x37DFBCu;
    {
        const bool branch_taken_0x37dfbc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x37DFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DFBCu;
        // 0x37dfc0: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37dfbc) {
            ctx->pc = 0x37DFD4u;
            goto label_37dfd4;
        }
    }
    ctx->pc = 0x37DFC4u;
label_37dfc4:
    // 0x37dfc4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x37dfc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_37dfc8:
    // 0x37dfc8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x37dfc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_37dfcc:
    // 0x37dfcc: 0xc117104  jal         func_45C410
label_37dfd0:
    if (ctx->pc == 0x37DFD0u) {
        ctx->pc = 0x37DFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DFCCu;
        // 0x37dfd0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37DFD4u;
        goto label_37dfd4;
    }
    ctx->pc = 0x37DFCCu;
    SET_GPR_U32(ctx, 31, 0x37DFD4u);
    ctx->pc = 0x37DFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37DFCCu;
    // 0x37dfd0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x37DFCCu, 0x37DFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37DFD4u;
label_37dfd4:
    // 0x37dfd4: 0x2701021  addu        $v0, $s3, $s0
    ctx->pc = 0x37dfd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
label_37dfd8:
    // 0x37dfd8: 0x1220002f  beqz        $s1, . + 4 + (0x2F << 2)
label_37dfdc:
    if (ctx->pc == 0x37DFDCu) {
        ctx->pc = 0x37DFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DFD8u;
        // 0x37dfdc: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37DFE0u;
        goto label_37dfe0;
    }
    ctx->pc = 0x37DFD8u;
    {
        const bool branch_taken_0x37dfd8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x37DFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DFD8u;
        // 0x37dfdc: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37dfd8) {
            ctx->pc = 0x37E098u;
            goto label_37e098;
        }
    }
    ctx->pc = 0x37DFE0u;
label_37dfe0:
    // 0x37dfe0: 0x26960001  addiu       $s6, $s4, 0x1
    ctx->pc = 0x37dfe0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_37dfe4:
    // 0x37dfe4: 0x82420000  lb          $v0, 0x0($s2)
    ctx->pc = 0x37dfe4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
label_37dfe8:
    // 0x37dfe8: 0x3c170091  lui         $s7, 0x91
    ctx->pc = 0x37dfe8u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)145 << 16));
label_37dfec:
    // 0x37dfec: 0x2403003e  addiu       $v1, $zero, 0x3E
    ctx->pc = 0x37dfecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
label_37dff0:
    // 0x37dff0: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
label_37dff4:
    if (ctx->pc == 0x37DFF4u) {
        ctx->pc = 0x37DFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DFF0u;
        // 0x37dff4: 0x14a080  sll         $s4, $s4, 2 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37DFF8u;
        goto label_37dff8;
    }
    ctx->pc = 0x37DFF0u;
    {
        const bool branch_taken_0x37dff0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x37DFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DFF0u;
        // 0x37dff4: 0x14a080  sll         $s4, $s4, 2 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37dff0) {
            ctx->pc = 0x37E01Cu;
            goto label_37e01c;
        }
    }
    ctx->pc = 0x37DFF8u;
label_37dff8:
    // 0x37dff8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x37dff8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_37dffc:
    // 0x37dffc: 0x0  nop
    ctx->pc = 0x37dffcu;
    // NOP
label_37e000:
    // 0x37e000: 0x82420000  lb          $v0, 0x0($s2)
    ctx->pc = 0x37e000u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
label_37e004:
    // 0x37e004: 0x0  nop
    ctx->pc = 0x37e004u;
    // NOP
label_37e008:
    // 0x37e008: 0x0  nop
    ctx->pc = 0x37e008u;
    // NOP
label_37e00c:
    // 0x37e00c: 0x0  nop
    ctx->pc = 0x37e00cu;
    // NOP
label_37e010:
    // 0x37e010: 0x0  nop
    ctx->pc = 0x37e010u;
    // NOP
label_37e014:
    // 0x37e014: 0x5443fffa  bnel        $v0, $v1, . + 4 + (-0x6 << 2)
label_37e018:
    if (ctx->pc == 0x37E018u) {
        ctx->pc = 0x37E018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E014u;
        // 0x37e018: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E01Cu;
        goto label_37e01c;
    }
    ctx->pc = 0x37E014u;
    {
        const bool branch_taken_0x37e014 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x37e014) {
            ctx->pc = 0x37E018u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37E014u;
            // 0x37e018: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37E000u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_37e000;
        }
    }
    ctx->pc = 0x37E01Cu;
label_37e01c:
    // 0x37e01c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x37e01cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_37e020:
    // 0x37e020: 0xc1eb99e  jal         func_7AE678
label_37e024:
    if (ctx->pc == 0x37E024u) {
        ctx->pc = 0x37E024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E020u;
        // 0x37e024: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E028u;
        goto label_37e028;
    }
    ctx->pc = 0x37E020u;
    SET_GPR_U32(ctx, 31, 0x37E028u);
    ctx->pc = 0x37E024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37E020u;
    // 0x37e024: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x37E020u, 0x37E028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37E028u;
label_37e028:
    // 0x37e028: 0x24500001  addiu       $s0, $v0, 0x1
    ctx->pc = 0x37e028u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_37e02c:
    // 0x37e02c: 0xc1f2036  jal         func_7C80D8
label_37e030:
    if (ctx->pc == 0x37E030u) {
        ctx->pc = 0x37E030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E02Cu;
        // 0x37e030: 0x24440002  addiu       $a0, $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E034u;
        goto label_37e034;
    }
    ctx->pc = 0x37E02Cu;
    SET_GPR_U32(ctx, 31, 0x37E034u);
    ctx->pc = 0x37E030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37E02Cu;
    // 0x37e030: 0x24440002  addiu       $a0, $v0, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80D8u, 0x37E02Cu, 0x37E034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37E034u;
label_37e034:
    // 0x37e034: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
label_37e038:
    if (ctx->pc == 0x37E038u) {
        ctx->pc = 0x37E038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E034u;
        // 0x37e038: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E03Cu;
        goto label_37e03c;
    }
    ctx->pc = 0x37E034u;
    {
        const bool branch_taken_0x37e034 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x37E038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E034u;
        // 0x37e038: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37e034) {
            ctx->pc = 0x37E04Cu;
            goto label_37e04c;
        }
    }
    ctx->pc = 0x37E03Cu;
label_37e03c:
    // 0x37e03c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x37e03cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_37e040:
    // 0x37e040: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x37e040u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_37e044:
    // 0x37e044: 0xc117104  jal         func_45C410
label_37e048:
    if (ctx->pc == 0x37E048u) {
        ctx->pc = 0x37E048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E044u;
        // 0x37e048: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E04Cu;
        goto label_37e04c;
    }
    ctx->pc = 0x37E044u;
    SET_GPR_U32(ctx, 31, 0x37E04Cu);
    ctx->pc = 0x37E048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37E044u;
    // 0x37e048: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x37E044u, 0x37E04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37E04Cu;
label_37e04c:
    // 0x37e04c: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x37e04cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_37e050:
    // 0x37e050: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x37e050u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
label_37e054:
    // 0x37e054: 0x24843b68  addiu       $a0, $a0, 0x3B68
    ctx->pc = 0x37e054u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15208));
label_37e058:
    // 0x37e058: 0x26e607c0  addiu       $a2, $s7, 0x7C0
    ctx->pc = 0x37e058u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 23), 1984));
label_37e05c:
    // 0x37e05c: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x37e05cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_37e060:
    // 0x37e060: 0x2831021  addu        $v0, $s4, $v1
    ctx->pc = 0x37e060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
label_37e064:
    // 0x37e064: 0x2405001f  addiu       $a1, $zero, 0x1F
    ctx->pc = 0x37e064u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_37e068:
    // 0x37e068: 0x2301821  addu        $v1, $s1, $s0
    ctx->pc = 0x37e068u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
label_37e06c:
    // 0x37e06c: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x37e06cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_37e070:
    // 0x37e070: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x37e070u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
label_37e074:
    // 0x37e074: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x37e074u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_37e078:
    // 0x37e078: 0xc1170f4  jal         func_45C3D0
label_37e07c:
    if (ctx->pc == 0x37E07Cu) {
        ctx->pc = 0x37E07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E078u;
        // 0x37e07c: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E080u;
        goto label_37e080;
    }
    ctx->pc = 0x37E078u;
    SET_GPR_U32(ctx, 31, 0x37E080u);
    ctx->pc = 0x37E07Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37E078u;
    // 0x37e07c: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x37E078u, 0x37E080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37E080u;
label_37e080:
    // 0x37e080: 0x1260000b  beqz        $s3, . + 4 + (0xB << 2)
label_37e084:
    if (ctx->pc == 0x37E084u) {
        ctx->pc = 0x37E084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E080u;
        // 0x37e084: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E088u;
        goto label_37e088;
    }
    ctx->pc = 0x37E080u;
    {
        const bool branch_taken_0x37e080 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x37E084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E080u;
        // 0x37e084: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37e080) {
            ctx->pc = 0x37E0B0u;
            goto label_37e0b0;
        }
    }
    ctx->pc = 0x37E088u;
label_37e088:
    // 0x37e088: 0xc1f2046  jal         func_7C8118
label_37e08c:
    if (ctx->pc == 0x37E08Cu) {
        ctx->pc = 0x37E08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E088u;
        // 0x37e08c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E090u;
        goto label_37e090;
    }
    ctx->pc = 0x37E088u;
    SET_GPR_U32(ctx, 31, 0x37E090u);
    ctx->pc = 0x37E08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37E088u;
    // 0x37e08c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8118u, 0x37E088u, 0x37E090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37E090u;
label_37e090:
    // 0x37e090: 0x10000007  b           . + 4 + (0x7 << 2)
label_37e094:
    if (ctx->pc == 0x37E094u) {
        ctx->pc = 0x37E094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E090u;
        // 0x37e094: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E098u;
        goto label_37e098;
    }
    ctx->pc = 0x37E090u;
    {
        const bool branch_taken_0x37e090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37E094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E090u;
        // 0x37e094: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37e090) {
            ctx->pc = 0x37E0B0u;
            goto label_37e0b0;
        }
    }
    ctx->pc = 0x37E098u;
label_37e098:
    // 0x37e098: 0x1260000a  beqz        $s3, . + 4 + (0xA << 2)
label_37e09c:
    if (ctx->pc == 0x37E09Cu) {
        ctx->pc = 0x37E09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E098u;
        // 0x37e09c: 0x3c030089  lui         $v1, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E0A0u;
        goto label_37e0a0;
    }
    ctx->pc = 0x37E098u;
    {
        const bool branch_taken_0x37e098 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x37E09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E098u;
        // 0x37e09c: 0x3c030089  lui         $v1, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37e098) {
            ctx->pc = 0x37E0C4u;
            goto label_37e0c4;
        }
    }
    ctx->pc = 0x37E0A0u;
label_37e0a0:
    // 0x37e0a0: 0xc1f2046  jal         func_7C8118
label_37e0a4:
    if (ctx->pc == 0x37E0A4u) {
        ctx->pc = 0x37E0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E0A0u;
        // 0x37e0a4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E0A8u;
        goto label_37e0a8;
    }
    ctx->pc = 0x37E0A0u;
    SET_GPR_U32(ctx, 31, 0x37E0A8u);
    ctx->pc = 0x37E0A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37E0A0u;
    // 0x37e0a4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8118u, 0x37E0A0u, 0x37E0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37E0A8u;
label_37e0a8:
    // 0x37e0a8: 0x10000006  b           . + 4 + (0x6 << 2)
label_37e0ac:
    if (ctx->pc == 0x37E0ACu) {
        ctx->pc = 0x37E0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E0A8u;
        // 0x37e0ac: 0x3c030089  lui         $v1, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E0B0u;
        goto label_37e0b0;
    }
    ctx->pc = 0x37E0A8u;
    {
        const bool branch_taken_0x37e0a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37E0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E0A8u;
        // 0x37e0ac: 0x3c030089  lui         $v1, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37e0a8) {
            ctx->pc = 0x37E0C4u;
            goto label_37e0c4;
        }
    }
    ctx->pc = 0x37E0B0u;
label_37e0b0:
    // 0x37e0b0: 0x2c0a02d  daddu       $s4, $s6, $zero
    ctx->pc = 0x37e0b0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_37e0b4:
    // 0x37e0b4: 0x283102b  sltu        $v0, $s4, $v1
    ctx->pc = 0x37e0b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_37e0b8:
    // 0x37e0b8: 0x1440ffa7  bnez        $v0, . + 4 + (-0x59 << 2)
label_37e0bc:
    if (ctx->pc == 0x37E0BCu) {
        ctx->pc = 0x37E0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E0B8u;
        // 0x37e0bc: 0x3c030091  lui         $v1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E0C0u;
        goto label_37e0c0;
    }
    ctx->pc = 0x37E0B8u;
    {
        const bool branch_taken_0x37e0b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x37E0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E0B8u;
        // 0x37e0bc: 0x3c030091  lui         $v1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37e0b8) {
            ctx->pc = 0x37DF58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_37df58;
        }
    }
    ctx->pc = 0x37E0C0u;
label_37e0c0:
    // 0x37e0c0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x37e0c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_37e0c4:
    // 0x37e0c4: 0x24623b68  addiu       $v0, $v1, 0x3B68
    ctx->pc = 0x37e0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 15208));
label_37e0c8:
    // 0x37e0c8: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x37e0c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_37e0cc:
    // 0x37e0cc: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x37e0ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_37e0d0:
    // 0x37e0d0: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x37e0d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_37e0d4:
    // 0x37e0d4: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x37e0d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_37e0d8:
    // 0x37e0d8: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x37e0d8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_37e0dc:
    // 0x37e0dc: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x37e0dcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_37e0e0:
    // 0x37e0e0: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x37e0e0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_37e0e4:
    // 0x37e0e4: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x37e0e4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_37e0e8:
    // 0x37e0e8: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x37e0e8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_37e0ec:
    // 0x37e0ec: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x37e0ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_37e0f0:
    // 0x37e0f0: 0x3e00008  jr          $ra
label_37e0f4:
    if (ctx->pc == 0x37E0F4u) {
        ctx->pc = 0x37E0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E0F0u;
        // 0x37e0f4: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E0F8u;
        goto label_fallthrough_0x37e0f0;
    }
    ctx->pc = 0x37E0F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37E0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E0F0u;
        // 0x37e0f4: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37E0F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x37e0f0:
    ctx->pc = 0x37E0F8u;
}
