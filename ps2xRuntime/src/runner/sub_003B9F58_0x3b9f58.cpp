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

// Function: sub_003B9F58
// Address: 0x3b9f58 - 0x3ba1a0
void sub_003B9F58_0x3b9f58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003B9F58_0x3b9f58");
#endif

    switch (ctx->pc) {
        case 0x3b9f58u: goto label_3b9f58;
        case 0x3b9f5cu: goto label_3b9f5c;
        case 0x3b9f60u: goto label_3b9f60;
        case 0x3b9f64u: goto label_3b9f64;
        case 0x3b9f68u: goto label_3b9f68;
        case 0x3b9f6cu: goto label_3b9f6c;
        case 0x3b9f70u: goto label_3b9f70;
        case 0x3b9f74u: goto label_3b9f74;
        case 0x3b9f78u: goto label_3b9f78;
        case 0x3b9f7cu: goto label_3b9f7c;
        case 0x3b9f80u: goto label_3b9f80;
        case 0x3b9f84u: goto label_3b9f84;
        case 0x3b9f88u: goto label_3b9f88;
        case 0x3b9f8cu: goto label_3b9f8c;
        case 0x3b9f90u: goto label_3b9f90;
        case 0x3b9f94u: goto label_3b9f94;
        case 0x3b9f98u: goto label_3b9f98;
        case 0x3b9f9cu: goto label_3b9f9c;
        case 0x3b9fa0u: goto label_3b9fa0;
        case 0x3b9fa4u: goto label_3b9fa4;
        case 0x3b9fa8u: goto label_3b9fa8;
        case 0x3b9facu: goto label_3b9fac;
        case 0x3b9fb0u: goto label_3b9fb0;
        case 0x3b9fb4u: goto label_3b9fb4;
        case 0x3b9fb8u: goto label_3b9fb8;
        case 0x3b9fbcu: goto label_3b9fbc;
        case 0x3b9fc0u: goto label_3b9fc0;
        case 0x3b9fc4u: goto label_3b9fc4;
        case 0x3b9fc8u: goto label_3b9fc8;
        case 0x3b9fccu: goto label_3b9fcc;
        case 0x3b9fd0u: goto label_3b9fd0;
        case 0x3b9fd4u: goto label_3b9fd4;
        case 0x3b9fd8u: goto label_3b9fd8;
        case 0x3b9fdcu: goto label_3b9fdc;
        case 0x3b9fe0u: goto label_3b9fe0;
        case 0x3b9fe4u: goto label_3b9fe4;
        case 0x3b9fe8u: goto label_3b9fe8;
        case 0x3b9fecu: goto label_3b9fec;
        case 0x3b9ff0u: goto label_3b9ff0;
        case 0x3b9ff4u: goto label_3b9ff4;
        case 0x3b9ff8u: goto label_3b9ff8;
        case 0x3b9ffcu: goto label_3b9ffc;
        case 0x3ba000u: goto label_3ba000;
        case 0x3ba004u: goto label_3ba004;
        case 0x3ba008u: goto label_3ba008;
        case 0x3ba00cu: goto label_3ba00c;
        case 0x3ba010u: goto label_3ba010;
        case 0x3ba014u: goto label_3ba014;
        case 0x3ba018u: goto label_3ba018;
        case 0x3ba01cu: goto label_3ba01c;
        case 0x3ba020u: goto label_3ba020;
        case 0x3ba024u: goto label_3ba024;
        case 0x3ba028u: goto label_3ba028;
        case 0x3ba02cu: goto label_3ba02c;
        case 0x3ba030u: goto label_3ba030;
        case 0x3ba034u: goto label_3ba034;
        case 0x3ba038u: goto label_3ba038;
        case 0x3ba03cu: goto label_3ba03c;
        case 0x3ba040u: goto label_3ba040;
        case 0x3ba044u: goto label_3ba044;
        case 0x3ba048u: goto label_3ba048;
        case 0x3ba04cu: goto label_3ba04c;
        case 0x3ba050u: goto label_3ba050;
        case 0x3ba054u: goto label_3ba054;
        case 0x3ba058u: goto label_3ba058;
        case 0x3ba05cu: goto label_3ba05c;
        case 0x3ba060u: goto label_3ba060;
        case 0x3ba064u: goto label_3ba064;
        case 0x3ba068u: goto label_3ba068;
        case 0x3ba06cu: goto label_3ba06c;
        case 0x3ba070u: goto label_3ba070;
        case 0x3ba074u: goto label_3ba074;
        case 0x3ba078u: goto label_3ba078;
        case 0x3ba07cu: goto label_3ba07c;
        case 0x3ba080u: goto label_3ba080;
        case 0x3ba084u: goto label_3ba084;
        case 0x3ba088u: goto label_3ba088;
        case 0x3ba08cu: goto label_3ba08c;
        case 0x3ba090u: goto label_3ba090;
        case 0x3ba094u: goto label_3ba094;
        case 0x3ba098u: goto label_3ba098;
        case 0x3ba09cu: goto label_3ba09c;
        case 0x3ba0a0u: goto label_3ba0a0;
        case 0x3ba0a4u: goto label_3ba0a4;
        case 0x3ba0a8u: goto label_3ba0a8;
        case 0x3ba0acu: goto label_3ba0ac;
        case 0x3ba0b0u: goto label_3ba0b0;
        case 0x3ba0b4u: goto label_3ba0b4;
        case 0x3ba0b8u: goto label_3ba0b8;
        case 0x3ba0bcu: goto label_3ba0bc;
        case 0x3ba0c0u: goto label_3ba0c0;
        case 0x3ba0c4u: goto label_3ba0c4;
        case 0x3ba0c8u: goto label_3ba0c8;
        case 0x3ba0ccu: goto label_3ba0cc;
        case 0x3ba0d0u: goto label_3ba0d0;
        case 0x3ba0d4u: goto label_3ba0d4;
        case 0x3ba0d8u: goto label_3ba0d8;
        case 0x3ba0dcu: goto label_3ba0dc;
        case 0x3ba0e0u: goto label_3ba0e0;
        case 0x3ba0e4u: goto label_3ba0e4;
        case 0x3ba0e8u: goto label_3ba0e8;
        case 0x3ba0ecu: goto label_3ba0ec;
        case 0x3ba0f0u: goto label_3ba0f0;
        case 0x3ba0f4u: goto label_3ba0f4;
        case 0x3ba0f8u: goto label_3ba0f8;
        case 0x3ba0fcu: goto label_3ba0fc;
        case 0x3ba100u: goto label_3ba100;
        case 0x3ba104u: goto label_3ba104;
        case 0x3ba108u: goto label_3ba108;
        case 0x3ba10cu: goto label_3ba10c;
        case 0x3ba110u: goto label_3ba110;
        case 0x3ba114u: goto label_3ba114;
        case 0x3ba118u: goto label_3ba118;
        case 0x3ba11cu: goto label_3ba11c;
        case 0x3ba120u: goto label_3ba120;
        case 0x3ba124u: goto label_3ba124;
        case 0x3ba128u: goto label_3ba128;
        case 0x3ba12cu: goto label_3ba12c;
        case 0x3ba130u: goto label_3ba130;
        case 0x3ba134u: goto label_3ba134;
        case 0x3ba138u: goto label_3ba138;
        case 0x3ba13cu: goto label_3ba13c;
        case 0x3ba140u: goto label_3ba140;
        case 0x3ba144u: goto label_3ba144;
        case 0x3ba148u: goto label_3ba148;
        case 0x3ba14cu: goto label_3ba14c;
        case 0x3ba150u: goto label_3ba150;
        case 0x3ba154u: goto label_3ba154;
        case 0x3ba158u: goto label_3ba158;
        case 0x3ba15cu: goto label_3ba15c;
        case 0x3ba160u: goto label_3ba160;
        case 0x3ba164u: goto label_3ba164;
        case 0x3ba168u: goto label_3ba168;
        case 0x3ba16cu: goto label_3ba16c;
        case 0x3ba170u: goto label_3ba170;
        case 0x3ba174u: goto label_3ba174;
        case 0x3ba178u: goto label_3ba178;
        case 0x3ba17cu: goto label_3ba17c;
        case 0x3ba180u: goto label_3ba180;
        case 0x3ba184u: goto label_3ba184;
        case 0x3ba188u: goto label_3ba188;
        case 0x3ba18cu: goto label_3ba18c;
        case 0x3ba190u: goto label_3ba190;
        case 0x3ba194u: goto label_3ba194;
        case 0x3ba198u: goto label_3ba198;
        case 0x3ba19cu: goto label_3ba19c;
        default: break;
    }

    ctx->pc = 0x3b9f58u;

label_3b9f58:
    // 0x3b9f58: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x3b9f58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_3b9f5c:
    // 0x3b9f5c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3b9f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_3b9f60:
    // 0x3b9f60: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x3b9f60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_3b9f64:
    // 0x3b9f64: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x3b9f64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_3b9f68:
    // 0x3b9f68: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x3b9f68u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b9f6c:
    // 0x3b9f6c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x3b9f6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_3b9f70:
    // 0x3b9f70: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x3b9f70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_3b9f74:
    // 0x3b9f74: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x3b9f74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_3b9f78:
    // 0x3b9f78: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3b9f78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_3b9f7c:
    // 0x3b9f7c: 0xc115ad6  jal         func_456B58
label_3b9f80:
    if (ctx->pc == 0x3B9F80u) {
        ctx->pc = 0x3B9F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9F7Cu;
        // 0x3b9f80: 0xa04041a0  sb          $zero, 0x41A0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 16800), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9F84u;
        goto label_3b9f84;
    }
    ctx->pc = 0x3B9F7Cu;
    SET_GPR_U32(ctx, 31, 0x3B9F84u);
    ctx->pc = 0x3B9F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9F7Cu;
    // 0x3b9f80: 0xa04041a0  sb          $zero, 0x41A0($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 16800), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3B9F7Cu, 0x3B9F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9F84u;
label_3b9f84:
    // 0x3b9f84: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3b9f84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3b9f88:
    // 0x3b9f88: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x3b9f88u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_3b9f8c:
    // 0x3b9f8c: 0x8c6500a4  lw          $a1, 0xA4($v1)
    ctx->pc = 0x3b9f8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_3b9f90:
    // 0x3b9f90: 0xa0f809  jalr        $a1
label_3b9f94:
    if (ctx->pc == 0x3B9F94u) {
        ctx->pc = 0x3B9F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9F90u;
        // 0x3b9f94: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9F98u;
        goto label_3b9f98;
    }
    ctx->pc = 0x3B9F90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3B9F98u);
        ctx->pc = 0x3B9F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9F90u;
        // 0x3b9f94: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B9F90u, 0x3B9F98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B9F98u;
label_3b9f98:
    // 0x3b9f98: 0x8f852fa0  lw          $a1, 0x2FA0($gp)
    ctx->pc = 0x3b9f98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12192)));
label_3b9f9c:
    // 0x3b9f9c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3b9f9cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b9fa0:
    // 0x3b9fa0: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3b9fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3b9fa4:
    // 0x3b9fa4: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3b9fa4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3b9fa8:
    // 0x3b9fa8: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3b9fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3b9fac:
    // 0x3b9fac: 0x40f809  jalr        $v0
label_3b9fb0:
    if (ctx->pc == 0x3B9FB0u) {
        ctx->pc = 0x3B9FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9FACu;
        // 0x3b9fb0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9FB4u;
        goto label_3b9fb4;
    }
    ctx->pc = 0x3B9FACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B9FB4u);
        ctx->pc = 0x3B9FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9FACu;
        // 0x3b9fb0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B9FACu, 0x3B9FB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B9FB4u;
label_3b9fb4:
    // 0x3b9fb4: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x3b9fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3b9fb8:
    // 0x3b9fb8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3b9fb8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b9fbc:
    // 0x3b9fbc: 0x8f854550  lw          $a1, 0x4550($gp)
    ctx->pc = 0x3b9fbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17744)));
label_3b9fc0:
    // 0x3b9fc0: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3b9fc0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3b9fc4:
    // 0x3b9fc4: 0x8f86455c  lw          $a2, 0x455C($gp)
    ctx->pc = 0x3b9fc4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17756)));
label_3b9fc8:
    // 0x3b9fc8: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3b9fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3b9fcc:
    // 0x3b9fcc: 0x40f809  jalr        $v0
label_3b9fd0:
    if (ctx->pc == 0x3B9FD0u) {
        ctx->pc = 0x3B9FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9FCCu;
        // 0x3b9fd0: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9FD4u;
        goto label_3b9fd4;
    }
    ctx->pc = 0x3B9FCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B9FD4u);
        ctx->pc = 0x3B9FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9FCCu;
        // 0x3b9fd0: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B9FCCu, 0x3B9FD4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B9FD4u;
label_3b9fd4:
    // 0x3b9fd4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3b9fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3b9fd8:
    // 0x3b9fd8: 0x8e700000  lw          $s0, 0x0($s3)
    ctx->pc = 0x3b9fd8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_3b9fdc:
    // 0x3b9fdc: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3b9fdcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3b9fe0:
    // 0x3b9fe0: 0x86110040  lh          $s1, 0x40($s0)
    ctx->pc = 0x3b9fe0u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 64)));
label_3b9fe4:
    // 0x3b9fe4: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x3b9fe4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3b9fe8:
    // 0x3b9fe8: 0x26100040  addiu       $s0, $s0, 0x40
    ctx->pc = 0x3b9fe8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
label_3b9fec:
    // 0x3b9fec: 0x2718821  addu        $s1, $s3, $s1
    ctx->pc = 0x3b9fecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
label_3b9ff0:
    // 0x3b9ff0: 0xa0f809  jalr        $a1
label_3b9ff4:
    if (ctx->pc == 0x3B9FF4u) {
        ctx->pc = 0x3B9FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9FF0u;
        // 0x3b9ff4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B9FF8u;
        goto label_3b9ff8;
    }
    ctx->pc = 0x3B9FF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3B9FF8u);
        ctx->pc = 0x3B9FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9FF0u;
        // 0x3b9ff4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B9FF0u, 0x3B9FF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B9FF8u;
label_3b9ff8:
    // 0x3b9ff8: 0x8e090004  lw          $t1, 0x4($s0)
    ctx->pc = 0x3b9ff8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b9ffc:
    // 0x3b9ffc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3b9ffcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ba000:
    // 0x3ba000: 0x8f85455c  lw          $a1, 0x455C($gp)
    ctx->pc = 0x3ba000u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17756)));
label_3ba004:
    // 0x3ba004: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3ba004u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3ba008:
    // 0x3ba008: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x3ba008u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3ba00c:
    // 0x3ba00c: 0x120f809  jalr        $t1
label_3ba010:
    if (ctx->pc == 0x3BA010u) {
        ctx->pc = 0x3BA010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA00Cu;
        // 0x3ba010: 0x24080018  addiu       $t0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA014u;
        goto label_3ba014;
    }
    ctx->pc = 0x3BA00Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 9);
        SET_GPR_U32(ctx, 31, 0x3BA014u);
        ctx->pc = 0x3BA010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA00Cu;
        // 0x3ba010: 0x24080018  addiu       $t0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BA00Cu, 0x3BA014u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BA014u;
label_3ba014:
    // 0x3ba014: 0x83a30000  lb          $v1, 0x0($sp)
    ctx->pc = 0x3ba014u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_3ba018:
    // 0x3ba018: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x3ba018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_3ba01c:
    // 0x3ba01c: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
label_3ba020:
    if (ctx->pc == 0x3BA020u) {
        ctx->pc = 0x3BA020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA01Cu;
        // 0x3ba020: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA024u;
        goto label_3ba024;
    }
    ctx->pc = 0x3BA01Cu;
    {
        const bool branch_taken_0x3ba01c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3BA020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA01Cu;
        // 0x3ba020: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ba01c) {
            ctx->pc = 0x3BA040u;
            goto label_3ba040;
        }
    }
    ctx->pc = 0x3BA024u;
label_3ba024:
    // 0x3ba024: 0x24100020  addiu       $s0, $zero, 0x20
    ctx->pc = 0x3ba024u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_3ba028:
    // 0x3ba028: 0x27a50001  addiu       $a1, $sp, 0x1
    ctx->pc = 0x3ba028u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 1));
label_3ba02c:
    // 0x3ba02c: 0xc117104  jal         func_45C410
label_3ba030:
    if (ctx->pc == 0x3BA030u) {
        ctx->pc = 0x3BA030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA02Cu;
        // 0x3ba030: 0x24060019  addiu       $a2, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA034u;
        goto label_3ba034;
    }
    ctx->pc = 0x3BA02Cu;
    SET_GPR_U32(ctx, 31, 0x3BA034u);
    ctx->pc = 0x3BA030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BA02Cu;
    // 0x3ba030: 0x24060019  addiu       $a2, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x3BA02Cu, 0x3BA034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BA034u;
label_3ba034:
    // 0x3ba034: 0x83a30000  lb          $v1, 0x0($sp)
    ctx->pc = 0x3ba034u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_3ba038:
    // 0x3ba038: 0x1070fffb  beq         $v1, $s0, . + 4 + (-0x5 << 2)
label_3ba03c:
    if (ctx->pc == 0x3BA03Cu) {
        ctx->pc = 0x3BA03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA038u;
        // 0x3ba03c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA040u;
        goto label_3ba040;
    }
    ctx->pc = 0x3BA038u;
    {
        const bool branch_taken_0x3ba038 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x3BA03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA038u;
        // 0x3ba03c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ba038) {
            ctx->pc = 0x3BA028u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ba028;
        }
    }
    ctx->pc = 0x3BA040u;
label_3ba040:
    // 0x3ba040: 0xc1eb99e  jal         func_7AE678
label_3ba044:
    if (ctx->pc == 0x3BA044u) {
        ctx->pc = 0x3BA044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA040u;
        // 0x3ba044: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA048u;
        goto label_3ba048;
    }
    ctx->pc = 0x3BA040u;
    SET_GPR_U32(ctx, 31, 0x3BA048u);
    ctx->pc = 0x3BA044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BA040u;
    // 0x3ba044: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x3BA040u, 0x3BA048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BA048u;
label_3ba048:
    // 0x3ba048: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x3ba048u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_3ba04c:
    // 0x3ba04c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3ba050:
    if (ctx->pc == 0x3BA050u) {
        ctx->pc = 0x3BA050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA04Cu;
        // 0x3ba050: 0x268441a0  addiu       $a0, $s4, 0x41A0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 16800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA054u;
        goto label_3ba054;
    }
    ctx->pc = 0x3BA04Cu;
    {
        const bool branch_taken_0x3ba04c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BA050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA04Cu;
        // 0x3ba050: 0x268441a0  addiu       $a0, $s4, 0x41A0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 16800));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ba04c) {
            ctx->pc = 0x3BA060u;
            goto label_3ba060;
        }
    }
    ctx->pc = 0x3BA054u;
label_3ba054:
    // 0x3ba054: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3ba054u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3ba058:
    // 0x3ba058: 0x10000042  b           . + 4 + (0x42 << 2)
label_3ba05c:
    if (ctx->pc == 0x3BA05Cu) {
        ctx->pc = 0x3BA05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA058u;
        // 0x3ba05c: 0x24a52010  addiu       $a1, $a1, 0x2010 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA060u;
        goto label_3ba060;
    }
    ctx->pc = 0x3BA058u;
    {
        const bool branch_taken_0x3ba058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BA05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA058u;
        // 0x3ba05c: 0x24a52010  addiu       $a1, $a1, 0x2010 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8208));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ba058) {
            ctx->pc = 0x3BA164u;
            goto label_3ba164;
        }
    }
    ctx->pc = 0x3BA060u;
label_3ba060:
    // 0x3ba060: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ba060u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ba064:
    // 0x3ba064: 0x37a40003  ori         $a0, $sp, 0x3
    ctx->pc = 0x3ba064u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)3);
label_3ba068:
    // 0x3ba068: 0xc1eb53a  jal         func_7AD4E8
label_3ba06c:
    if (ctx->pc == 0x3BA06Cu) {
        ctx->pc = 0x3BA06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA068u;
        // 0x3ba06c: 0x24060015  addiu       $a2, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA070u;
        goto label_3ba070;
    }
    ctx->pc = 0x3BA068u;
    SET_GPR_U32(ctx, 31, 0x3BA070u);
    ctx->pc = 0x3BA06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BA068u;
    // 0x3ba06c: 0x24060015  addiu       $a2, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3BA068u, 0x3BA070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BA070u;
label_3ba070:
    // 0x3ba070: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3ba070u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3ba074:
    // 0x3ba074: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3ba074u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3ba078:
    // 0x3ba078: 0xc1eb932  jal         func_7AE4C8
label_3ba07c:
    if (ctx->pc == 0x3BA07Cu) {
        ctx->pc = 0x3BA07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA078u;
        // 0x3ba07c: 0x24a52018  addiu       $a1, $a1, 0x2018 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8216));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA080u;
        goto label_3ba080;
    }
    ctx->pc = 0x3BA078u;
    SET_GPR_U32(ctx, 31, 0x3BA080u);
    ctx->pc = 0x3BA07Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BA078u;
    // 0x3ba07c: 0x24a52018  addiu       $a1, $a1, 0x2018 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3BA078u, 0x3BA080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BA080u;
label_3ba080:
    // 0x3ba080: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
label_3ba084:
    if (ctx->pc == 0x3BA084u) {
        ctx->pc = 0x3BA084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA080u;
        // 0x3ba084: 0x8e430004  lw          $v1, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA088u;
        goto label_3ba088;
    }
    ctx->pc = 0x3BA080u;
    {
        const bool branch_taken_0x3ba080 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3ba080) {
            ctx->pc = 0x3BA084u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3BA080u;
            // 0x3ba084: 0x8e430004  lw          $v1, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BA098u;
            goto label_3ba098;
        }
    }
    ctx->pc = 0x3BA088u;
label_3ba088:
    // 0x3ba088: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3ba088u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3ba08c:
    // 0x3ba08c: 0x268441a0  addiu       $a0, $s4, 0x41A0
    ctx->pc = 0x3ba08cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 16800));
label_3ba090:
    // 0x3ba090: 0x10000034  b           . + 4 + (0x34 << 2)
label_3ba094:
    if (ctx->pc == 0x3BA094u) {
        ctx->pc = 0x3BA094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA090u;
        // 0x3ba094: 0x24a590c8  addiu       $a1, $a1, -0x6F38 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938824));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA098u;
        goto label_3ba098;
    }
    ctx->pc = 0x3BA090u;
    {
        const bool branch_taken_0x3ba090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BA094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA090u;
        // 0x3ba094: 0x24a590c8  addiu       $a1, $a1, -0x6F38 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938824));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ba090) {
            ctx->pc = 0x3BA164u;
            goto label_3ba164;
        }
    }
    ctx->pc = 0x3BA098u;
label_3ba098:
    // 0x3ba098: 0x8f854550  lw          $a1, 0x4550($gp)
    ctx->pc = 0x3ba098u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17744)));
label_3ba09c:
    // 0x3ba09c: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3ba09cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3ba0a0:
    // 0x3ba0a0: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3ba0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3ba0a4:
    // 0x3ba0a4: 0x8f86457c  lw          $a2, 0x457C($gp)
    ctx->pc = 0x3ba0a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17788)));
label_3ba0a8:
    // 0x3ba0a8: 0x40f809  jalr        $v0
label_3ba0ac:
    if (ctx->pc == 0x3BA0ACu) {
        ctx->pc = 0x3BA0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA0A8u;
        // 0x3ba0ac: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA0B0u;
        goto label_3ba0b0;
    }
    ctx->pc = 0x3BA0A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BA0B0u);
        ctx->pc = 0x3BA0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA0A8u;
        // 0x3ba0ac: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BA0A8u, 0x3BA0B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BA0B0u;
label_3ba0b0:
    // 0x3ba0b0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3ba0b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3ba0b4:
    // 0x3ba0b4: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x3ba0b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_3ba0b8:
    // 0x3ba0b8: 0x8c65005c  lw          $a1, 0x5C($v1)
    ctx->pc = 0x3ba0b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_3ba0bc:
    // 0x3ba0bc: 0xa0f809  jalr        $a1
label_3ba0c0:
    if (ctx->pc == 0x3BA0C0u) {
        ctx->pc = 0x3BA0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA0BCu;
        // 0x3ba0c0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA0C4u;
        goto label_3ba0c4;
    }
    ctx->pc = 0x3BA0BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3BA0C4u);
        ctx->pc = 0x3BA0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA0BCu;
        // 0x3ba0c0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BA0BCu, 0x3BA0C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BA0C4u;
label_3ba0c4:
    // 0x3ba0c4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3ba0c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3ba0c8:
    // 0x3ba0c8: 0x5443002b  bnel        $v0, $v1, . + 4 + (0x2B << 2)
label_3ba0cc:
    if (ctx->pc == 0x3BA0CCu) {
        ctx->pc = 0x3BA0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA0C8u;
        // 0x3ba0cc: 0xa28041a0  sb          $zero, 0x41A0($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 16800), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA0D0u;
        goto label_3ba0d0;
    }
    ctx->pc = 0x3BA0C8u;
    {
        const bool branch_taken_0x3ba0c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x3ba0c8) {
            ctx->pc = 0x3BA0CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3BA0C8u;
            // 0x3ba0cc: 0xa28041a0  sb          $zero, 0x41A0($s4) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 20), 16800), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BA178u;
            goto label_3ba178;
        }
    }
    ctx->pc = 0x3BA0D0u;
label_3ba0d0:
    // 0x3ba0d0: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x3ba0d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3ba0d4:
    // 0x3ba0d4: 0x8f854550  lw          $a1, 0x4550($gp)
    ctx->pc = 0x3ba0d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17744)));
label_3ba0d8:
    // 0x3ba0d8: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3ba0d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3ba0dc:
    // 0x3ba0dc: 0x8f864580  lw          $a2, 0x4580($gp)
    ctx->pc = 0x3ba0dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17792)));
label_3ba0e0:
    // 0x3ba0e0: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3ba0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3ba0e4:
    // 0x3ba0e4: 0x40f809  jalr        $v0
label_3ba0e8:
    if (ctx->pc == 0x3BA0E8u) {
        ctx->pc = 0x3BA0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA0E4u;
        // 0x3ba0e8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA0ECu;
        goto label_3ba0ec;
    }
    ctx->pc = 0x3BA0E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BA0ECu);
        ctx->pc = 0x3BA0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA0E4u;
        // 0x3ba0e8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BA0E4u, 0x3BA0ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BA0ECu;
label_3ba0ec:
    // 0x3ba0ec: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3ba0ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3ba0f0:
    // 0x3ba0f0: 0x8e700000  lw          $s0, 0x0($s3)
    ctx->pc = 0x3ba0f0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_3ba0f4:
    // 0x3ba0f4: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3ba0f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3ba0f8:
    // 0x3ba0f8: 0x86110040  lh          $s1, 0x40($s0)
    ctx->pc = 0x3ba0f8u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 64)));
label_3ba0fc:
    // 0x3ba0fc: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x3ba0fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3ba100:
    // 0x3ba100: 0x26100040  addiu       $s0, $s0, 0x40
    ctx->pc = 0x3ba100u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
label_3ba104:
    // 0x3ba104: 0x2718821  addu        $s1, $s3, $s1
    ctx->pc = 0x3ba104u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
label_3ba108:
    // 0x3ba108: 0xa0f809  jalr        $a1
label_3ba10c:
    if (ctx->pc == 0x3BA10Cu) {
        ctx->pc = 0x3BA10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA108u;
        // 0x3ba10c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA110u;
        goto label_3ba110;
    }
    ctx->pc = 0x3BA108u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3BA110u);
        ctx->pc = 0x3BA10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA108u;
        // 0x3ba10c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BA108u, 0x3BA110u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BA110u;
label_3ba110:
    // 0x3ba110: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3ba110u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3ba114:
    // 0x3ba114: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3ba114u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3ba118:
    // 0x3ba118: 0x8f854580  lw          $a1, 0x4580($gp)
    ctx->pc = 0x3ba118u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17792)));
label_3ba11c:
    // 0x3ba11c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3ba11cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ba120:
    // 0x3ba120: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x3ba120u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3ba124:
    // 0x3ba124: 0x60f809  jalr        $v1
label_3ba128:
    if (ctx->pc == 0x3BA128u) {
        ctx->pc = 0x3BA128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA124u;
        // 0x3ba128: 0x24080018  addiu       $t0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA12Cu;
        goto label_3ba12c;
    }
    ctx->pc = 0x3BA124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3BA12Cu);
        ctx->pc = 0x3BA128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA124u;
        // 0x3ba128: 0x24080018  addiu       $t0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BA124u, 0x3BA12Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BA12Cu;
label_3ba12c:
    // 0x3ba12c: 0xc1eb99e  jal         func_7AE678
label_3ba130:
    if (ctx->pc == 0x3BA130u) {
        ctx->pc = 0x3BA130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA12Cu;
        // 0x3ba130: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA134u;
        goto label_3ba134;
    }
    ctx->pc = 0x3BA12Cu;
    SET_GPR_U32(ctx, 31, 0x3BA134u);
    ctx->pc = 0x3BA130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BA12Cu;
    // 0x3ba130: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x3BA12Cu, 0x3BA134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BA134u;
label_3ba134:
    // 0x3ba134: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_3ba138:
    if (ctx->pc == 0x3BA138u) {
        ctx->pc = 0x3BA138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA134u;
        // 0x3ba138: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA13Cu;
        goto label_3ba13c;
    }
    ctx->pc = 0x3BA134u;
    {
        const bool branch_taken_0x3ba134 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3BA138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA134u;
        // 0x3ba138: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ba134) {
            ctx->pc = 0x3BA148u;
            goto label_3ba148;
        }
    }
    ctx->pc = 0x3BA13Cu;
label_3ba13c:
    // 0x3ba13c: 0x268441a0  addiu       $a0, $s4, 0x41A0
    ctx->pc = 0x3ba13cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 16800));
label_3ba140:
    // 0x3ba140: 0x10000008  b           . + 4 + (0x8 << 2)
label_3ba144:
    if (ctx->pc == 0x3BA144u) {
        ctx->pc = 0x3BA144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA140u;
        // 0x3ba144: 0x24a52020  addiu       $a1, $a1, 0x2020 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA148u;
        goto label_3ba148;
    }
    ctx->pc = 0x3BA140u;
    {
        const bool branch_taken_0x3ba140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BA144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA140u;
        // 0x3ba144: 0x24a52020  addiu       $a1, $a1, 0x2020 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8224));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ba140) {
            ctx->pc = 0x3BA164u;
            goto label_3ba164;
        }
    }
    ctx->pc = 0x3BA148u;
label_3ba148:
    // 0x3ba148: 0xc1eb99e  jal         func_7AE678
label_3ba14c:
    if (ctx->pc == 0x3BA14Cu) {
        ctx->pc = 0x3BA14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA148u;
        // 0x3ba14c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA150u;
        goto label_3ba150;
    }
    ctx->pc = 0x3BA148u;
    SET_GPR_U32(ctx, 31, 0x3BA150u);
    ctx->pc = 0x3BA14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BA148u;
    // 0x3ba14c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x3BA148u, 0x3BA150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BA150u;
label_3ba150:
    // 0x3ba150: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x3ba150u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_3ba154:
    // 0x3ba154: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_3ba158:
    if (ctx->pc == 0x3BA158u) {
        ctx->pc = 0x3BA158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA154u;
        // 0x3ba158: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA15Cu;
        goto label_3ba15c;
    }
    ctx->pc = 0x3BA154u;
    {
        const bool branch_taken_0x3ba154 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BA158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA154u;
        // 0x3ba158: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ba154) {
            ctx->pc = 0x3BA174u;
            goto label_3ba174;
        }
    }
    ctx->pc = 0x3BA15Cu;
label_3ba15c:
    // 0x3ba15c: 0x268441a0  addiu       $a0, $s4, 0x41A0
    ctx->pc = 0x3ba15cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 16800));
label_3ba160:
    // 0x3ba160: 0x24a52028  addiu       $a1, $a1, 0x2028
    ctx->pc = 0x3ba160u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8232));
label_3ba164:
    // 0x3ba164: 0xc117104  jal         func_45C410
label_3ba168:
    if (ctx->pc == 0x3BA168u) {
        ctx->pc = 0x3BA168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA164u;
        // 0x3ba168: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA16Cu;
        goto label_3ba16c;
    }
    ctx->pc = 0x3BA164u;
    SET_GPR_U32(ctx, 31, 0x3BA16Cu);
    ctx->pc = 0x3BA168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BA164u;
    // 0x3ba168: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x3BA164u, 0x3BA16Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BA16Cu;
label_3ba16c:
    // 0x3ba16c: 0x10000003  b           . + 4 + (0x3 << 2)
label_3ba170:
    if (ctx->pc == 0x3BA170u) {
        ctx->pc = 0x3BA170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA16Cu;
        // 0x3ba170: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA174u;
        goto label_3ba174;
    }
    ctx->pc = 0x3BA16Cu;
    {
        const bool branch_taken_0x3ba16c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BA170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA16Cu;
        // 0x3ba170: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ba16c) {
            ctx->pc = 0x3BA17Cu;
            goto label_3ba17c;
        }
    }
    ctx->pc = 0x3BA174u;
label_3ba174:
    // 0x3ba174: 0xa28041a0  sb          $zero, 0x41A0($s4)
    ctx->pc = 0x3ba174u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 16800), (uint8_t)GPR_U32(ctx, 0));
label_3ba178:
    // 0x3ba178: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3ba178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3ba17c:
    // 0x3ba17c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x3ba17cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3ba180:
    // 0x3ba180: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x3ba180u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3ba184:
    // 0x3ba184: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x3ba184u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3ba188:
    // 0x3ba188: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x3ba188u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3ba18c:
    // 0x3ba18c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x3ba18cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3ba190:
    // 0x3ba190: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3ba190u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_3ba194:
    // 0x3ba194: 0x3e00008  jr          $ra
label_3ba198:
    if (ctx->pc == 0x3BA198u) {
        ctx->pc = 0x3BA198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA194u;
        // 0x3ba198: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA19Cu;
        goto label_3ba19c;
    }
    ctx->pc = 0x3BA194u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BA198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA194u;
        // 0x3ba198: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BA194u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BA19Cu;
label_3ba19c:
    // 0x3ba19c: 0x0  nop
    ctx->pc = 0x3ba19cu;
    // NOP
}
