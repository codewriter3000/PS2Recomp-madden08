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

// Function: sub_007B9F90
// Address: 0x7b9f90 - 0x7ba168
void sub_007B9F90_0x7b9f90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B9F90_0x7b9f90");
#endif

    switch (ctx->pc) {
        case 0x7b9f90u: goto label_7b9f90;
        case 0x7b9f94u: goto label_7b9f94;
        case 0x7b9f98u: goto label_7b9f98;
        case 0x7b9f9cu: goto label_7b9f9c;
        case 0x7b9fa0u: goto label_7b9fa0;
        case 0x7b9fa4u: goto label_7b9fa4;
        case 0x7b9fa8u: goto label_7b9fa8;
        case 0x7b9facu: goto label_7b9fac;
        case 0x7b9fb0u: goto label_7b9fb0;
        case 0x7b9fb4u: goto label_7b9fb4;
        case 0x7b9fb8u: goto label_7b9fb8;
        case 0x7b9fbcu: goto label_7b9fbc;
        case 0x7b9fc0u: goto label_7b9fc0;
        case 0x7b9fc4u: goto label_7b9fc4;
        case 0x7b9fc8u: goto label_7b9fc8;
        case 0x7b9fccu: goto label_7b9fcc;
        case 0x7b9fd0u: goto label_7b9fd0;
        case 0x7b9fd4u: goto label_7b9fd4;
        case 0x7b9fd8u: goto label_7b9fd8;
        case 0x7b9fdcu: goto label_7b9fdc;
        case 0x7b9fe0u: goto label_7b9fe0;
        case 0x7b9fe4u: goto label_7b9fe4;
        case 0x7b9fe8u: goto label_7b9fe8;
        case 0x7b9fecu: goto label_7b9fec;
        case 0x7b9ff0u: goto label_7b9ff0;
        case 0x7b9ff4u: goto label_7b9ff4;
        case 0x7b9ff8u: goto label_7b9ff8;
        case 0x7b9ffcu: goto label_7b9ffc;
        case 0x7ba000u: goto label_7ba000;
        case 0x7ba004u: goto label_7ba004;
        case 0x7ba008u: goto label_7ba008;
        case 0x7ba00cu: goto label_7ba00c;
        case 0x7ba010u: goto label_7ba010;
        case 0x7ba014u: goto label_7ba014;
        case 0x7ba018u: goto label_7ba018;
        case 0x7ba01cu: goto label_7ba01c;
        case 0x7ba020u: goto label_7ba020;
        case 0x7ba024u: goto label_7ba024;
        case 0x7ba028u: goto label_7ba028;
        case 0x7ba02cu: goto label_7ba02c;
        case 0x7ba030u: goto label_7ba030;
        case 0x7ba034u: goto label_7ba034;
        case 0x7ba038u: goto label_7ba038;
        case 0x7ba03cu: goto label_7ba03c;
        case 0x7ba040u: goto label_7ba040;
        case 0x7ba044u: goto label_7ba044;
        case 0x7ba048u: goto label_7ba048;
        case 0x7ba04cu: goto label_7ba04c;
        case 0x7ba050u: goto label_7ba050;
        case 0x7ba054u: goto label_7ba054;
        case 0x7ba058u: goto label_7ba058;
        case 0x7ba05cu: goto label_7ba05c;
        case 0x7ba060u: goto label_7ba060;
        case 0x7ba064u: goto label_7ba064;
        case 0x7ba068u: goto label_7ba068;
        case 0x7ba06cu: goto label_7ba06c;
        case 0x7ba070u: goto label_7ba070;
        case 0x7ba074u: goto label_7ba074;
        case 0x7ba078u: goto label_7ba078;
        case 0x7ba07cu: goto label_7ba07c;
        case 0x7ba080u: goto label_7ba080;
        case 0x7ba084u: goto label_7ba084;
        case 0x7ba088u: goto label_7ba088;
        case 0x7ba08cu: goto label_7ba08c;
        case 0x7ba090u: goto label_7ba090;
        case 0x7ba094u: goto label_7ba094;
        case 0x7ba098u: goto label_7ba098;
        case 0x7ba09cu: goto label_7ba09c;
        case 0x7ba0a0u: goto label_7ba0a0;
        case 0x7ba0a4u: goto label_7ba0a4;
        case 0x7ba0a8u: goto label_7ba0a8;
        case 0x7ba0acu: goto label_7ba0ac;
        case 0x7ba0b0u: goto label_7ba0b0;
        case 0x7ba0b4u: goto label_7ba0b4;
        case 0x7ba0b8u: goto label_7ba0b8;
        case 0x7ba0bcu: goto label_7ba0bc;
        case 0x7ba0c0u: goto label_7ba0c0;
        case 0x7ba0c4u: goto label_7ba0c4;
        case 0x7ba0c8u: goto label_7ba0c8;
        case 0x7ba0ccu: goto label_7ba0cc;
        case 0x7ba0d0u: goto label_7ba0d0;
        case 0x7ba0d4u: goto label_7ba0d4;
        case 0x7ba0d8u: goto label_7ba0d8;
        case 0x7ba0dcu: goto label_7ba0dc;
        case 0x7ba0e0u: goto label_7ba0e0;
        case 0x7ba0e4u: goto label_7ba0e4;
        case 0x7ba0e8u: goto label_7ba0e8;
        case 0x7ba0ecu: goto label_7ba0ec;
        case 0x7ba0f0u: goto label_7ba0f0;
        case 0x7ba0f4u: goto label_7ba0f4;
        case 0x7ba0f8u: goto label_7ba0f8;
        case 0x7ba0fcu: goto label_7ba0fc;
        case 0x7ba100u: goto label_7ba100;
        case 0x7ba104u: goto label_7ba104;
        case 0x7ba108u: goto label_7ba108;
        case 0x7ba10cu: goto label_7ba10c;
        case 0x7ba110u: goto label_7ba110;
        case 0x7ba114u: goto label_7ba114;
        case 0x7ba118u: goto label_7ba118;
        case 0x7ba11cu: goto label_7ba11c;
        case 0x7ba120u: goto label_7ba120;
        case 0x7ba124u: goto label_7ba124;
        case 0x7ba128u: goto label_7ba128;
        case 0x7ba12cu: goto label_7ba12c;
        case 0x7ba130u: goto label_7ba130;
        case 0x7ba134u: goto label_7ba134;
        case 0x7ba138u: goto label_7ba138;
        case 0x7ba13cu: goto label_7ba13c;
        case 0x7ba140u: goto label_7ba140;
        case 0x7ba144u: goto label_7ba144;
        case 0x7ba148u: goto label_7ba148;
        case 0x7ba14cu: goto label_7ba14c;
        case 0x7ba150u: goto label_7ba150;
        case 0x7ba154u: goto label_7ba154;
        case 0x7ba158u: goto label_7ba158;
        case 0x7ba15cu: goto label_7ba15c;
        case 0x7ba160u: goto label_7ba160;
        case 0x7ba164u: goto label_7ba164;
        default: break;
    }

    ctx->pc = 0x7b9f90u;

label_7b9f90:
    // 0x7b9f90: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x7b9f90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_7b9f94:
    // 0x7b9f94: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x7b9f94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_7b9f98:
    // 0x7b9f98: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x7b9f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_7b9f9c:
    // 0x7b9f9c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x7b9f9cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7b9fa0:
    // 0x7b9fa0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x7b9fa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_7b9fa4:
    // 0x7b9fa4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x7b9fa4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7b9fa8:
    // 0x7b9fa8: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x7b9fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_7b9fac:
    // 0x7b9fac: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x7b9facu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7b9fb0:
    // 0x7b9fb0: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x7b9fb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_7b9fb4:
    // 0x7b9fb4: 0x27845920  addiu       $a0, $gp, 0x5920
    ctx->pc = 0x7b9fb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 22816));
label_7b9fb8:
    // 0x7b9fb8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x7b9fb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_7b9fbc:
    // 0x7b9fbc: 0x24100003  addiu       $s0, $zero, 0x3
    ctx->pc = 0x7b9fbcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_7b9fc0:
    // 0x7b9fc0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7b9fc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_7b9fc4:
    // 0x7b9fc4: 0x241500ff  addiu       $s5, $zero, 0xFF
    ctx->pc = 0x7b9fc4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_7b9fc8:
    // 0x7b9fc8: 0xc1ee708  jal         func_7B9C20
label_7b9fcc:
    if (ctx->pc == 0x7B9FCCu) {
        ctx->pc = 0x7B9FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9FC8u;
        // 0x7b9fcc: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B9FD0u;
        goto label_7b9fd0;
    }
    ctx->pc = 0x7B9FC8u;
    SET_GPR_U32(ctx, 31, 0x7B9FD0u);
    ctx->pc = 0x7B9FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B9FC8u;
    // 0x7b9fcc: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B9C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B9C20u, 0x7B9FC8u, 0x7B9FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B9FD0u;
label_7b9fd0:
    // 0x7b9fd0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7b9fd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7b9fd4:
    // 0x7b9fd4: 0x0  nop
    ctx->pc = 0x7b9fd4u;
    // NOP
label_7b9fd8:
    // 0x7b9fd8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7b9fd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7b9fdc:
    // 0x7b9fdc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x7b9fdcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7b9fe0:
    // 0x7b9fe0: 0xc209c92  jal         func_827248
label_7b9fe4:
    if (ctx->pc == 0x7B9FE4u) {
        ctx->pc = 0x7B9FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9FE0u;
        // 0x7b9fe4: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B9FE8u;
        goto label_7b9fe8;
    }
    ctx->pc = 0x7B9FE0u;
    SET_GPR_U32(ctx, 31, 0x7B9FE8u);
    ctx->pc = 0x7B9FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B9FE0u;
    // 0x7b9fe4: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x827248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x827248u, 0x7B9FE0u, 0x7B9FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B9FE8u;
label_7b9fe8:
    // 0x7b9fe8: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
label_7b9fec:
    if (ctx->pc == 0x7B9FECu) {
        ctx->pc = 0x7B9FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9FE8u;
        // 0x7b9fec: 0x321000ff  andi        $s0, $s0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B9FF0u;
        goto label_7b9ff0;
    }
    ctx->pc = 0x7B9FE8u;
    {
        const bool branch_taken_0x7b9fe8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b9fe8) {
            ctx->pc = 0x7B9FECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B9FE8u;
            // 0x7b9fec: 0x321000ff  andi        $s0, $s0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7BA030u;
            goto label_7ba030;
        }
    }
    ctx->pc = 0x7B9FF0u;
label_7b9ff0:
    // 0x7b9ff0: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x7b9ff0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7b9ff4:
    // 0x7b9ff4: 0x8f831b50  lw          $v1, 0x1B50($gp)
    ctx->pc = 0x7b9ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6992)));
label_7b9ff8:
    // 0x7b9ff8: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_7b9ffc:
    if (ctx->pc == 0x7B9FFCu) {
        ctx->pc = 0x7B9FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9FF8u;
        // 0x7b9ffc: 0x93821b54  lbu         $v0, 0x1B54($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 6996)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA000u;
        goto label_7ba000;
    }
    ctx->pc = 0x7B9FF8u;
    {
        const bool branch_taken_0x7b9ff8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B9FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9FF8u;
        // 0x7b9ffc: 0x93821b54  lbu         $v0, 0x1B54($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 6996)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b9ff8) {
            ctx->pc = 0x7BA014u;
            goto label_7ba014;
        }
    }
    ctx->pc = 0x7BA000u;
label_7ba000:
    // 0x7ba000: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_7ba004:
    if (ctx->pc == 0x7BA004u) {
        ctx->pc = 0x7BA004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA000u;
        // 0x7ba004: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA008u;
        goto label_7ba008;
    }
    ctx->pc = 0x7BA000u;
    {
        const bool branch_taken_0x7ba000 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7BA004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA000u;
        // 0x7ba004: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ba000) {
            ctx->pc = 0x7BA018u;
            goto label_7ba018;
        }
    }
    ctx->pc = 0x7BA008u;
label_7ba008:
    // 0x7ba008: 0x60f809  jalr        $v1
label_7ba00c:
    if (ctx->pc == 0x7BA00Cu) {
        ctx->pc = 0x7BA00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA008u;
        // 0x7ba00c: 0xa3911b54  sb          $s1, 0x1B54($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 6996), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA010u;
        goto label_7ba010;
    }
    ctx->pc = 0x7BA008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7BA010u);
        ctx->pc = 0x7BA00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA008u;
        // 0x7ba00c: 0xa3911b54  sb          $s1, 0x1B54($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 6996), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BA008u, 0x7BA010u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7BA010u;
label_7ba010:
    // 0x7ba010: 0xa3801b54  sb          $zero, 0x1B54($gp)
    ctx->pc = 0x7ba010u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 6996), (uint8_t)GPR_U32(ctx, 0));
label_7ba014:
    // 0x7ba014: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7ba014u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7ba018:
    // 0x7ba018: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7ba018u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7ba01c:
    // 0x7ba01c: 0xc209cf0  jal         func_8273C0
label_7ba020:
    if (ctx->pc == 0x7BA020u) {
        ctx->pc = 0x7BA020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA01Cu;
        // 0x7ba020: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA024u;
        goto label_7ba024;
    }
    ctx->pc = 0x7BA01Cu;
    SET_GPR_U32(ctx, 31, 0x7BA024u);
    ctx->pc = 0x7BA020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BA01Cu;
    // 0x7ba020: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8273C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8273C0u, 0x7BA01Cu, 0x7BA024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BA024u;
label_7ba024:
    // 0x7ba024: 0x1040fff4  beqz        $v0, . + 4 + (-0xC << 2)
label_7ba028:
    if (ctx->pc == 0x7BA028u) {
        ctx->pc = 0x7BA028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA024u;
        // 0x7ba028: 0x8f831b50  lw          $v1, 0x1B50($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6992)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA02Cu;
        goto label_7ba02c;
    }
    ctx->pc = 0x7BA024u;
    {
        const bool branch_taken_0x7ba024 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BA028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA024u;
        // 0x7ba028: 0x8f831b50  lw          $v1, 0x1B50($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6992)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ba024) {
            ctx->pc = 0x7B9FF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b9ff8;
        }
    }
    ctx->pc = 0x7BA02Cu;
label_7ba02c:
    // 0x7ba02c: 0x321000ff  andi        $s0, $s0, 0xFF
    ctx->pc = 0x7ba02cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_7ba030:
    // 0x7ba030: 0x12150003  beq         $s0, $s5, . + 4 + (0x3 << 2)
label_7ba034:
    if (ctx->pc == 0x7BA034u) {
        ctx->pc = 0x7BA034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA030u;
        // 0x7ba034: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA038u;
        goto label_7ba038;
    }
    ctx->pc = 0x7BA030u;
    {
        const bool branch_taken_0x7ba030 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 21));
        ctx->pc = 0x7BA034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA030u;
        // 0x7ba034: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ba030) {
            ctx->pc = 0x7BA040u;
            goto label_7ba040;
        }
    }
    ctx->pc = 0x7BA038u;
label_7ba038:
    // 0x7ba038: 0x440ffe7  bltz        $v0, . + 4 + (-0x19 << 2)
label_7ba03c:
    if (ctx->pc == 0x7BA03Cu) {
        ctx->pc = 0x7BA03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA038u;
        // 0x7ba03c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA040u;
        goto label_7ba040;
    }
    ctx->pc = 0x7BA038u;
    {
        const bool branch_taken_0x7ba038 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x7BA03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA038u;
        // 0x7ba03c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ba038) {
            ctx->pc = 0x7B9FD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b9fd8;
        }
    }
    ctx->pc = 0x7BA040u;
label_7ba040:
    // 0x7ba040: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7ba040u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_7ba044:
    // 0x7ba044: 0x4410022  bgez        $v0, . + 4 + (0x22 << 2)
label_7ba048:
    if (ctx->pc == 0x7BA048u) {
        ctx->pc = 0x7BA048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA044u;
        // 0x7ba048: 0x2443000a  addiu       $v1, $v0, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA04Cu;
        goto label_7ba04c;
    }
    ctx->pc = 0x7BA044u;
    {
        const bool branch_taken_0x7ba044 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x7BA048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA044u;
        // 0x7ba048: 0x2443000a  addiu       $v1, $v0, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ba044) {
            ctx->pc = 0x7BA0D0u;
            goto label_7ba0d0;
        }
    }
    ctx->pc = 0x7BA04Cu;
label_7ba04c:
    // 0x7ba04c: 0x2c62000a  sltiu       $v0, $v1, 0xA
    ctx->pc = 0x7ba04cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_7ba050:
    // 0x7ba050: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
label_7ba054:
    if (ctx->pc == 0x7BA054u) {
        ctx->pc = 0x7BA054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA050u;
        // 0x7ba054: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA058u;
        goto label_7ba058;
    }
    ctx->pc = 0x7BA050u;
    {
        const bool branch_taken_0x7ba050 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BA054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA050u;
        // 0x7ba054: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ba050) {
            ctx->pc = 0x7BA0C0u;
            goto label_7ba0c0;
        }
    }
    ctx->pc = 0x7BA058u;
label_7ba058:
    // 0x7ba058: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7ba058u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_7ba05c:
    // 0x7ba05c: 0x24420210  addiu       $v0, $v0, 0x210
    ctx->pc = 0x7ba05cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 528));
label_7ba060:
    // 0x7ba060: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7ba060u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7ba064:
    // 0x7ba064: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7ba064u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_7ba068:
    // 0x7ba068: 0x800008  jr          $a0
label_7ba06c:
    if (ctx->pc == 0x7BA06Cu) {
        ctx->pc = 0x7BA070u;
        goto label_7ba070;
    }
    ctx->pc = 0x7BA068u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x7BA070u: goto label_7ba070;
            case 0x7BA084u: goto label_7ba084;
            case 0x7BA098u: goto label_7ba098;
            case 0x7BA0ACu: goto label_7ba0ac;
            case 0x7BA0C0u: goto label_7ba0c0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BA068u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x7BA070u;
label_7ba070:
    // 0x7ba070: 0x3c04000a  lui         $a0, 0xA
    ctx->pc = 0x7ba070u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)10 << 16));
label_7ba074:
    // 0x7ba074: 0xc1f8062  jal         func_7E0188
label_7ba078:
    if (ctx->pc == 0x7BA078u) {
        ctx->pc = 0x7BA078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA074u;
        // 0x7ba078: 0x34840017  ori         $a0, $a0, 0x17 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)23);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA07Cu;
        goto label_7ba07c;
    }
    ctx->pc = 0x7BA074u;
    SET_GPR_U32(ctx, 31, 0x7BA07Cu);
    ctx->pc = 0x7BA078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BA074u;
    // 0x7ba078: 0x34840017  ori         $a0, $a0, 0x17 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)23);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7BA074u, 0x7BA07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BA07Cu;
label_7ba07c:
    // 0x7ba07c: 0x10000014  b           . + 4 + (0x14 << 2)
label_7ba080:
    if (ctx->pc == 0x7BA080u) {
        ctx->pc = 0x7BA080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA07Cu;
        // 0x7ba080: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA084u;
        goto label_7ba084;
    }
    ctx->pc = 0x7BA07Cu;
    {
        const bool branch_taken_0x7ba07c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BA080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA07Cu;
        // 0x7ba080: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ba07c) {
            ctx->pc = 0x7BA0D0u;
            goto label_7ba0d0;
        }
    }
    ctx->pc = 0x7BA084u;
label_7ba084:
    // 0x7ba084: 0x3c04000a  lui         $a0, 0xA
    ctx->pc = 0x7ba084u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)10 << 16));
label_7ba088:
    // 0x7ba088: 0xc1f8062  jal         func_7E0188
label_7ba08c:
    if (ctx->pc == 0x7BA08Cu) {
        ctx->pc = 0x7BA08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA088u;
        // 0x7ba08c: 0x34840013  ori         $a0, $a0, 0x13 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA090u;
        goto label_7ba090;
    }
    ctx->pc = 0x7BA088u;
    SET_GPR_U32(ctx, 31, 0x7BA090u);
    ctx->pc = 0x7BA08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BA088u;
    // 0x7ba08c: 0x34840013  ori         $a0, $a0, 0x13 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7BA088u, 0x7BA090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BA090u;
label_7ba090:
    // 0x7ba090: 0x1000000f  b           . + 4 + (0xF << 2)
label_7ba094:
    if (ctx->pc == 0x7BA094u) {
        ctx->pc = 0x7BA094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA090u;
        // 0x7ba094: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA098u;
        goto label_7ba098;
    }
    ctx->pc = 0x7BA090u;
    {
        const bool branch_taken_0x7ba090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BA094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA090u;
        // 0x7ba094: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ba090) {
            ctx->pc = 0x7BA0D0u;
            goto label_7ba0d0;
        }
    }
    ctx->pc = 0x7BA098u;
label_7ba098:
    // 0x7ba098: 0x3c04000a  lui         $a0, 0xA
    ctx->pc = 0x7ba098u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)10 << 16));
label_7ba09c:
    // 0x7ba09c: 0xc1f8062  jal         func_7E0188
label_7ba0a0:
    if (ctx->pc == 0x7BA0A0u) {
        ctx->pc = 0x7BA0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA09Cu;
        // 0x7ba0a0: 0x34840014  ori         $a0, $a0, 0x14 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA0A4u;
        goto label_7ba0a4;
    }
    ctx->pc = 0x7BA09Cu;
    SET_GPR_U32(ctx, 31, 0x7BA0A4u);
    ctx->pc = 0x7BA0A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BA09Cu;
    // 0x7ba0a0: 0x34840014  ori         $a0, $a0, 0x14 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7BA09Cu, 0x7BA0A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BA0A4u;
label_7ba0a4:
    // 0x7ba0a4: 0x1000000a  b           . + 4 + (0xA << 2)
label_7ba0a8:
    if (ctx->pc == 0x7BA0A8u) {
        ctx->pc = 0x7BA0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA0A4u;
        // 0x7ba0a8: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA0ACu;
        goto label_7ba0ac;
    }
    ctx->pc = 0x7BA0A4u;
    {
        const bool branch_taken_0x7ba0a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BA0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA0A4u;
        // 0x7ba0a8: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ba0a4) {
            ctx->pc = 0x7BA0D0u;
            goto label_7ba0d0;
        }
    }
    ctx->pc = 0x7BA0ACu;
label_7ba0ac:
    // 0x7ba0ac: 0x3c04000a  lui         $a0, 0xA
    ctx->pc = 0x7ba0acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)10 << 16));
label_7ba0b0:
    // 0x7ba0b0: 0xc1f8062  jal         func_7E0188
label_7ba0b4:
    if (ctx->pc == 0x7BA0B4u) {
        ctx->pc = 0x7BA0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA0B0u;
        // 0x7ba0b4: 0x34840015  ori         $a0, $a0, 0x15 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA0B8u;
        goto label_7ba0b8;
    }
    ctx->pc = 0x7BA0B0u;
    SET_GPR_U32(ctx, 31, 0x7BA0B8u);
    ctx->pc = 0x7BA0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BA0B0u;
    // 0x7ba0b4: 0x34840015  ori         $a0, $a0, 0x15 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7BA0B0u, 0x7BA0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BA0B8u;
label_7ba0b8:
    // 0x7ba0b8: 0x10000005  b           . + 4 + (0x5 << 2)
label_7ba0bc:
    if (ctx->pc == 0x7BA0BCu) {
        ctx->pc = 0x7BA0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA0B8u;
        // 0x7ba0bc: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA0C0u;
        goto label_7ba0c0;
    }
    ctx->pc = 0x7BA0B8u;
    {
        const bool branch_taken_0x7ba0b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BA0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA0B8u;
        // 0x7ba0bc: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ba0b8) {
            ctx->pc = 0x7BA0D0u;
            goto label_7ba0d0;
        }
    }
    ctx->pc = 0x7BA0C0u;
label_7ba0c0:
    // 0x7ba0c0: 0x3c04000a  lui         $a0, 0xA
    ctx->pc = 0x7ba0c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)10 << 16));
label_7ba0c4:
    // 0x7ba0c4: 0xc1f8062  jal         func_7E0188
label_7ba0c8:
    if (ctx->pc == 0x7BA0C8u) {
        ctx->pc = 0x7BA0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA0C4u;
        // 0x7ba0c8: 0x3484000e  ori         $a0, $a0, 0xE (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)14);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA0CCu;
        goto label_7ba0cc;
    }
    ctx->pc = 0x7BA0C4u;
    SET_GPR_U32(ctx, 31, 0x7BA0CCu);
    ctx->pc = 0x7BA0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BA0C4u;
    // 0x7ba0c8: 0x3484000e  ori         $a0, $a0, 0xE (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)14);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7BA0C4u, 0x7BA0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BA0CCu;
label_7ba0cc:
    // 0x7ba0cc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x7ba0ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_7ba0d0:
    // 0x7ba0d0: 0x27845920  addiu       $a0, $gp, 0x5920
    ctx->pc = 0x7ba0d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 22816));
label_7ba0d4:
    // 0x7ba0d4: 0xc1ee724  jal         func_7B9C90
label_7ba0d8:
    if (ctx->pc == 0x7BA0D8u) {
        ctx->pc = 0x7BA0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA0D4u;
        // 0x7ba0d8: 0x8fb00000  lw          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA0DCu;
        goto label_7ba0dc;
    }
    ctx->pc = 0x7BA0D4u;
    SET_GPR_U32(ctx, 31, 0x7BA0DCu);
    ctx->pc = 0x7BA0D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BA0D4u;
    // 0x7ba0d8: 0x8fb00000  lw          $s0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B9C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B9C90u, 0x7BA0D4u, 0x7BA0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BA0DCu;
label_7ba0dc:
    // 0x7ba0dc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7ba0dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7ba0e0:
    // 0x7ba0e0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x7ba0e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7ba0e4:
    // 0x7ba0e4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x7ba0e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7ba0e8:
    // 0x7ba0e8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x7ba0e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7ba0ec:
    // 0x7ba0ec: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x7ba0ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7ba0f0:
    // 0x7ba0f0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x7ba0f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7ba0f4:
    // 0x7ba0f4: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x7ba0f4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7ba0f8:
    // 0x7ba0f8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7ba0f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_7ba0fc:
    // 0x7ba0fc: 0x3e00008  jr          $ra
label_7ba100:
    if (ctx->pc == 0x7BA100u) {
        ctx->pc = 0x7BA100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA0FCu;
        // 0x7ba100: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA104u;
        goto label_7ba104;
    }
    ctx->pc = 0x7BA0FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BA100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA0FCu;
        // 0x7ba100: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BA0FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BA104u;
label_7ba104:
    // 0x7ba104: 0x0  nop
    ctx->pc = 0x7ba104u;
    // NOP
label_7ba108:
    // 0x7ba108: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7ba108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_7ba10c:
    // 0x7ba10c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ba10cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7ba110:
    // 0x7ba110: 0xc1ee78e  jal         func_7B9E38
label_7ba114:
    if (ctx->pc == 0x7BA114u) {
        ctx->pc = 0x7BA118u;
        goto label_7ba118;
    }
    ctx->pc = 0x7BA110u;
    SET_GPR_U32(ctx, 31, 0x7BA118u);
    ctx->pc = 0x7B9E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B9E38u, 0x7BA110u, 0x7BA118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BA118u;
label_7ba118:
    // 0x7ba118: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ba118u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7ba11c:
    // 0x7ba11c: 0x3e00008  jr          $ra
label_7ba120:
    if (ctx->pc == 0x7BA120u) {
        ctx->pc = 0x7BA120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA11Cu;
        // 0x7ba120: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA124u;
        goto label_7ba124;
    }
    ctx->pc = 0x7BA11Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BA120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA11Cu;
        // 0x7ba120: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BA11Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BA124u;
label_7ba124:
    // 0x7ba124: 0x0  nop
    ctx->pc = 0x7ba124u;
    // NOP
label_7ba128:
    // 0x7ba128: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7ba128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_7ba12c:
    // 0x7ba12c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ba12cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7ba130:
    // 0x7ba130: 0xc1ee7e4  jal         func_7B9F90
label_7ba134:
    if (ctx->pc == 0x7BA134u) {
        ctx->pc = 0x7BA138u;
        goto label_7ba138;
    }
    ctx->pc = 0x7BA130u;
    SET_GPR_U32(ctx, 31, 0x7BA138u);
    ctx->pc = 0x7B9F90u;
    goto label_7b9f90;
    ctx->pc = 0x7BA138u;
label_7ba138:
    // 0x7ba138: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ba138u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7ba13c:
    // 0x7ba13c: 0x3e00008  jr          $ra
label_7ba140:
    if (ctx->pc == 0x7BA140u) {
        ctx->pc = 0x7BA140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA13Cu;
        // 0x7ba140: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA144u;
        goto label_7ba144;
    }
    ctx->pc = 0x7BA13Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BA140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA13Cu;
        // 0x7ba140: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BA13Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BA144u;
label_7ba144:
    // 0x7ba144: 0x0  nop
    ctx->pc = 0x7ba144u;
    // NOP
label_7ba148:
    // 0x7ba148: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7ba148u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_7ba14c:
    // 0x7ba14c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ba14cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7ba150:
    // 0x7ba150: 0xc1ee73a  jal         func_7B9CE8
label_7ba154:
    if (ctx->pc == 0x7BA154u) {
        ctx->pc = 0x7BA158u;
        goto label_7ba158;
    }
    ctx->pc = 0x7BA150u;
    SET_GPR_U32(ctx, 31, 0x7BA158u);
    ctx->pc = 0x7B9CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B9CE8u, 0x7BA150u, 0x7BA158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BA158u;
label_7ba158:
    // 0x7ba158: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ba158u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7ba15c:
    // 0x7ba15c: 0x3e00008  jr          $ra
label_7ba160:
    if (ctx->pc == 0x7BA160u) {
        ctx->pc = 0x7BA160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA15Cu;
        // 0x7ba160: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BA164u;
        goto label_7ba164;
    }
    ctx->pc = 0x7BA15Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BA160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA15Cu;
        // 0x7ba160: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BA15Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BA164u;
label_7ba164:
    // 0x7ba164: 0x0  nop
    ctx->pc = 0x7ba164u;
    // NOP
}
