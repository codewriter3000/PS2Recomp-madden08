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

// Function: sub_0047CEC8
// Address: 0x47cec8 - 0x47d0d8
void sub_0047CEC8_0x47cec8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0047CEC8_0x47cec8");
#endif

    switch (ctx->pc) {
        case 0x47ced8u: goto label_47ced8;
        case 0x47cf60u: goto label_47cf60;
        case 0x47cf6cu: goto label_47cf6c;
        case 0x47cf78u: goto label_47cf78;
        case 0x47cf84u: goto label_47cf84;
        case 0x47cfb0u: goto label_47cfb0;
        case 0x47cfc8u: goto label_47cfc8;
        case 0x47cfdcu: goto label_47cfdc;
        case 0x47d024u: goto label_47d024;
        case 0x47d02cu: goto label_47d02c;
        case 0x47d034u: goto label_47d034;
        case 0x47d050u: goto label_47d050;
        case 0x47d058u: goto label_47d058;
        case 0x47d064u: goto label_47d064;
        case 0x47d06cu: goto label_47d06c;
        case 0x47d074u: goto label_47d074;
        case 0x47d07cu: goto label_47d07c;
        case 0x47d084u: goto label_47d084;
        case 0x47d0acu: goto label_47d0ac;
        case 0x47d0b4u: goto label_47d0b4;
        case 0x47d0c0u: goto label_47d0c0;
        default: break;
    }

    ctx->pc = 0x47cec8u;

    // 0x47cec8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x47cec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x47cecc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x47ceccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x47ced0: 0xc1d47de  jal         func_751F78
    ctx->pc = 0x47CED0u;
    SET_GPR_U32(ctx, 31, 0x47CED8u);
    ctx->pc = 0x751F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x751F78u, 0x47CED0u, 0x47CED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47CED8u;
label_47ced8:
    // 0x47ced8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x47ced8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x47cedc: 0x3e00008  jr          $ra
    ctx->pc = 0x47CEDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47CEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47CEDCu;
        // 0x47cee0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47CEDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47CEE4u;
    // 0x47cee4: 0x0  nop
    ctx->pc = 0x47cee4u;
    // NOP
    // 0x47cee8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x47cee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x47ceec: 0x0  nop
    ctx->pc = 0x47ceecu;
    // NOP
    // 0x47cef0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x47cef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x47cef4: 0x0  nop
    ctx->pc = 0x47cef4u;
    // NOP
    // 0x47cef8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x47cef8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x47cefc: 0x0  nop
    ctx->pc = 0x47cefcu;
    // NOP
    // 0x47cf00: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x47cf00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x47cf04: 0x0  nop
    ctx->pc = 0x47cf04u;
    // NOP
    // 0x47cf08: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x47cf08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x47cf0c: 0x0  nop
    ctx->pc = 0x47cf0cu;
    // NOP
    // 0x47cf10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x47cf10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x47cf14: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x47cf14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x47cf18: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x47cf18u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x47cf1c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x47cf1cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x47cf20: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x47cf20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x47cf24: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x47cf24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x47cf28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x47cf28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x47cf2c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x47cf2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47cf30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x47cf30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x47cf34: 0x26110020  addiu       $s1, $s0, 0x20
    ctx->pc = 0x47cf34u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x47cf38: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x47cf38u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x47cf3c: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x47cf3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x47cf40: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x47cf40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x47cf44: 0xa20000a4  sb          $zero, 0xA4($s0)
    ctx->pc = 0x47cf44u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 164), (uint8_t)GPR_U32(ctx, 0));
    // 0x47cf48: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x47cf48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x47cf4c: 0xae040014  sw          $a0, 0x14($s0)
    ctx->pc = 0x47cf4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 4));
    // 0x47cf50: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x47cf50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x47cf54: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x47cf54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47cf58: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x47CF58u;
    SET_GPR_U32(ctx, 31, 0x47CF60u);
    ctx->pc = 0x47CF5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47CF58u;
    // 0x47cf5c: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x47CF58u, 0x47CF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47CF60u;
label_47cf60:
    // 0x47cf60: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x47cf60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47cf64: 0xc206380  jal         func_818E00
    ctx->pc = 0x47CF64u;
    SET_GPR_U32(ctx, 31, 0x47CF6Cu);
    ctx->pc = 0x47CF68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47CF64u;
    // 0x47cf68: 0xae0200a0  sw          $v0, 0xA0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 160), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818E00u, 0x47CF64u, 0x47CF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47CF6Cu;
label_47cf6c:
    // 0x47cf6c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x47cf6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47cf70: 0xc205f4e  jal         func_817D38
    ctx->pc = 0x47CF70u;
    SET_GPR_U32(ctx, 31, 0x47CF78u);
    ctx->pc = 0x47CF74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47CF70u;
    // 0x47cf74: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817D38u, 0x47CF70u, 0x47CF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47CF78u;
label_47cf78:
    // 0x47cf78: 0x8e0500a0  lw          $a1, 0xA0($s0)
    ctx->pc = 0x47cf78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 160)));
    // 0x47cf7c: 0xc205fcc  jal         func_817F30
    ctx->pc = 0x47CF7Cu;
    SET_GPR_U32(ctx, 31, 0x47CF84u);
    ctx->pc = 0x47CF80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47CF7Cu;
    // 0x47cf80: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817F30u, 0x47CF7Cu, 0x47CF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47CF84u;
label_47cf84:
    // 0x47cf84: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x47cf84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x47cf88: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x47cf88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x47cf8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x47cf8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x47cf90: 0x3e00008  jr          $ra
    ctx->pc = 0x47CF90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47CF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47CF90u;
        // 0x47cf94: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47CF90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47CF98u;
    // 0x47cf98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x47cf98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x47cf9c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x47cf9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x47cfa0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x47cfa0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47cfa4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x47cfa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x47cfa8: 0xc205f86  jal         func_817E18
    ctx->pc = 0x47CFA8u;
    SET_GPR_U32(ctx, 31, 0x47CFB0u);
    ctx->pc = 0x47CFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47CFA8u;
    // 0x47cfac: 0x26040020  addiu       $a0, $s0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817E18u, 0x47CFA8u, 0x47CFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47CFB0u;
label_47cfb0:
    // 0x47cfb0: 0x8e0200a0  lw          $v0, 0xA0($s0)
    ctx->pc = 0x47cfb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 160)));
    // 0x47cfb4: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x47CFB4u;
    {
        const bool branch_taken_0x47cfb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x47cfb4) {
            ctx->pc = 0x47CFB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47CFB4u;
            // 0x47cfb8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47CFE0u;
            goto label_47cfe0;
        }
    }
    ctx->pc = 0x47CFBCu;
    // 0x47cfbc: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x47cfbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x47cfc0: 0xc1f62a6  jal         func_7D8A98
    ctx->pc = 0x47CFC0u;
    SET_GPR_U32(ctx, 31, 0x47CFC8u);
    ctx->pc = 0x47CFC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47CFC0u;
    // 0x47cfc4: 0x8e050018  lw          $a1, 0x18($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8A98u, 0x47CFC0u, 0x47CFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47CFC8u;
label_47cfc8:
    // 0x47cfc8: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x47CFC8u;
    {
        const bool branch_taken_0x47cfc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x47cfc8) {
            ctx->pc = 0x47CFCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47CFC8u;
            // 0x47cfcc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47CFE0u;
            goto label_47cfe0;
        }
    }
    ctx->pc = 0x47CFD0u;
    // 0x47cfd0: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x47cfd0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x47cfd4: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x47CFD4u;
    SET_GPR_U32(ctx, 31, 0x47CFDCu);
    ctx->pc = 0x47CFD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47CFD4u;
    // 0x47cfd8: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x47CFD4u, 0x47CFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47CFDCu;
label_47cfdc:
    // 0x47cfdc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x47cfdcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_47cfe0:
    // 0x47cfe0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x47cfe0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x47cfe4: 0x3e00008  jr          $ra
    ctx->pc = 0x47CFE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47CFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47CFE4u;
        // 0x47cfe8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47CFE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47CFECu;
    // 0x47cfec: 0x0  nop
    ctx->pc = 0x47cfecu;
    // NOP
    // 0x47cff0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x47cff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x47cff4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x47cff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x47cff8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x47cff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x47cffc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x47cffcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47d000: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x47d000u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x47d004: 0x8e2200a0  lw          $v0, 0xA0($s1)
    ctx->pc = 0x47d004u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
    // 0x47d008: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x47D008u;
    {
        const bool branch_taken_0x47d008 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47D00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47D008u;
        // 0x47d00c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47d008) {
            ctx->pc = 0x47D0C0u;
            goto label_47d0c0;
        }
    }
    ctx->pc = 0x47D010u;
    // 0x47d010: 0x922300a4  lbu         $v1, 0xA4($s1)
    ctx->pc = 0x47d010u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 164)));
    // 0x47d014: 0x1462002b  bne         $v1, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x47D014u;
    {
        const bool branch_taken_0x47d014 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x47D018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47D014u;
        // 0x47d018: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47d014) {
            ctx->pc = 0x47D0C4u;
            goto label_47d0c4;
        }
    }
    ctx->pc = 0x47D01Cu;
    // 0x47d01c: 0xc1fd296  jal         func_7F4A58
    ctx->pc = 0x47D01Cu;
    SET_GPR_U32(ctx, 31, 0x47D024u);
    ctx->pc = 0x47D020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47D01Cu;
    // 0x47d020: 0x26300020  addiu       $s0, $s1, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A58u, 0x47D01Cu, 0x47D024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47D024u;
label_47d024:
    // 0x47d024: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x47D024u;
    SET_GPR_U32(ctx, 31, 0x47D02Cu);
    ctx->pc = 0x47D028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47D024u;
    // 0x47d028: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x47D024u, 0x47D02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47D02Cu;
label_47d02c:
    // 0x47d02c: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x47D02Cu;
    SET_GPR_U32(ctx, 31, 0x47D034u);
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x47D02Cu, 0x47D034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47D034u;
label_47d034:
    // 0x47d034: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x47d034u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x47d038: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x47d038u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47d03c: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x47d03cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x47d040: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x47d040u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x47d044: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x47d044u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x47d048: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x47D048u;
    SET_GPR_U32(ctx, 31, 0x47D050u);
    ctx->pc = 0x47D04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47D048u;
    // 0x47d04c: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x47D048u, 0x47D050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47D050u;
label_47d050:
    // 0x47d050: 0xc1ecbda  jal         func_7B2F68
    ctx->pc = 0x47D050u;
    SET_GPR_U32(ctx, 31, 0x47D058u);
    ctx->pc = 0x7B2F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2F68u, 0x47D050u, 0x47D058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47D058u;
label_47d058:
    // 0x47d058: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x47d058u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47d05c: 0xc206010  jal         func_818040
    ctx->pc = 0x47D05Cu;
    SET_GPR_U32(ctx, 31, 0x47D064u);
    ctx->pc = 0x47D060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47D05Cu;
    // 0x47d060: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818040u, 0x47D05Cu, 0x47D064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47D064u;
label_47d064:
    // 0x47d064: 0xc1fd296  jal         func_7F4A58
    ctx->pc = 0x47D064u;
    SET_GPR_U32(ctx, 31, 0x47D06Cu);
    ctx->pc = 0x7F4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A58u, 0x47D064u, 0x47D06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47D06Cu;
label_47d06c:
    // 0x47d06c: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x47D06Cu;
    SET_GPR_U32(ctx, 31, 0x47D074u);
    ctx->pc = 0x47D070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47D06Cu;
    // 0x47d070: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x47D06Cu, 0x47D074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47D074u;
label_47d074:
    // 0x47d074: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x47D074u;
    SET_GPR_U32(ctx, 31, 0x47D07Cu);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x47D074u, 0x47D07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47D07Cu;
label_47d07c:
    // 0x47d07c: 0xc1ecbda  jal         func_7B2F68
    ctx->pc = 0x47D07Cu;
    SET_GPR_U32(ctx, 31, 0x47D084u);
    ctx->pc = 0x7B2F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2F68u, 0x47D07Cu, 0x47D084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47D084u;
label_47d084:
    // 0x47d084: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x47d084u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x47d088: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x47d088u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x47d08c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x47d08cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47d090: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x47d090u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x47d094: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x47d094u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x47d098: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x47d098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47d09c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x47d09cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x47d0a0: 0x44817800  mtc1        $at, $f15
    ctx->pc = 0x47d0a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x47d0a4: 0xc2061f2  jal         func_8187C8
    ctx->pc = 0x47D0A4u;
    SET_GPR_U32(ctx, 31, 0x47D0ACu);
    ctx->pc = 0x47D0A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47D0A4u;
    // 0x47d0a8: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x8187C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8187C8u, 0x47D0A4u, 0x47D0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47D0ACu;
label_47d0ac:
    // 0x47d0ac: 0xc1ecbda  jal         func_7B2F68
    ctx->pc = 0x47D0ACu;
    SET_GPR_U32(ctx, 31, 0x47D0B4u);
    ctx->pc = 0x7B2F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2F68u, 0x47D0ACu, 0x47D0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47D0B4u;
label_47d0b4:
    // 0x47d0b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x47d0b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47d0b8: 0xc20612c  jal         func_8184B0
    ctx->pc = 0x47D0B8u;
    SET_GPR_U32(ctx, 31, 0x47D0C0u);
    ctx->pc = 0x47D0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47D0B8u;
    // 0x47d0bc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8184B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8184B0u, 0x47D0B8u, 0x47D0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47D0C0u;
label_47d0c0:
    // 0x47d0c0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x47d0c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_47d0c4:
    // 0x47d0c4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x47d0c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47d0c8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x47d0c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x47d0cc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x47d0ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x47d0d0: 0x3e00008  jr          $ra
    ctx->pc = 0x47D0D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47D0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47D0D0u;
        // 0x47d0d4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47D0D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47D0D8u;
}
