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

// Function: FUN_0027ce18
// Address: 0x27ce18 - 0x27d160
void FUN_0027ce18_0x27ce18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0027ce18_0x27ce18");
#endif

    switch (ctx->pc) {
        case 0x27ce98u: goto label_27ce98;
        case 0x27ceacu: goto label_27ceac;
        case 0x27ced0u: goto label_27ced0;
        case 0x27cef4u: goto label_27cef4;
        case 0x27cf24u: goto label_27cf24;
        case 0x27cf38u: goto label_27cf38;
        case 0x27cf64u: goto label_27cf64;
        case 0x27cf9cu: goto label_27cf9c;
        case 0x27cfb4u: goto label_27cfb4;
        case 0x27d020u: goto label_27d020;
        case 0x27d028u: goto label_27d028;
        case 0x27d064u: goto label_27d064;
        case 0x27d0b0u: goto label_27d0b0;
        case 0x27d0ecu: goto label_27d0ec;
        case 0x27d110u: goto label_27d110;
        case 0x27d120u: goto label_27d120;
        case 0x27d130u: goto label_27d130;
        default: break;
    }

    ctx->pc = 0x27ce18u;

    // 0x27ce18: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x27ce18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x27ce1c: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x27ce1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x27ce20: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x27ce20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x27ce24: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x27ce24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x27ce28: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x27ce28u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27ce2c: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x27ce2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x27ce30: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x27ce30u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27ce34: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x27ce34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x27ce38: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x27ce38u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27ce3c: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x27ce3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x27ce40: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x27ce40u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27ce44: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x27ce44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x27ce48: 0x120f02d  daddu       $fp, $t1, $zero
    ctx->pc = 0x27ce48u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27ce4c: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x27ce4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x27ce50: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x27ce50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x27ce54: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x27ce54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x27ce58: 0x8f91f1a8  lw          $s1, -0xE58($gp)
    ctx->pc = 0x27ce58u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963624)));
    // 0x27ce5c: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x27ce5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x27ce60: 0xafa60014  sw          $a2, 0x14($sp)
    ctx->pc = 0x27ce60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 6));
    // 0x27ce64: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x27ce64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x27ce68: 0xafaa0018  sw          $t2, 0x18($sp)
    ctx->pc = 0x27ce68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 10));
    // 0x27ce6c: 0x2c4203e1  sltiu       $v0, $v0, 0x3E1
    ctx->pc = 0x27ce6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)993) ? 1 : 0);
    // 0x27ce70: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x27ce70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x27ce74: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x27ce74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x27ce78: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x27ce78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x27ce7c: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x27ce7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x27ce80: 0x1040009a  beqz        $v0, . + 4 + (0x9A << 2)
    ctx->pc = 0x27CE80u;
    {
        const bool branch_taken_0x27ce80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27CE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27CE80u;
        // 0x27ce84: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27ce80) {
            ctx->pc = 0x27D0ECu;
            goto label_27d0ec;
        }
    }
    ctx->pc = 0x27CE88u;
    // 0x27ce88: 0xae320008  sw          $s2, 0x8($s1)
    ctx->pc = 0x27ce88u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 18));
    // 0x27ce8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27ce8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27ce90: 0xc1a0a4a  jal         func_682928
    ctx->pc = 0x27CE90u;
    SET_GPR_U32(ctx, 31, 0x27CE98u);
    ctx->pc = 0x27CE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27CE90u;
    // 0x27ce94: 0x129880  sll         $s3, $s2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682928u, 0x27CE90u, 0x27CE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27CE98u;
label_27ce98:
    // 0x27ce98: 0x3c030016  lui         $v1, 0x16
    ctx->pc = 0x27ce98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)22 << 16));
    // 0x27ce9c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x27ce9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27cea0: 0x24751ea0  addiu       $s5, $v1, 0x1EA0
    ctx->pc = 0x27cea0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), 7840));
    // 0x27cea4: 0xc1a0a4a  jal         func_682928
    ctx->pc = 0x27CEA4u;
    SET_GPR_U32(ctx, 31, 0x27CEACu);
    ctx->pc = 0x27CEA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27CEA4u;
    // 0x27cea8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682928u, 0x27CEA4u, 0x27CEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27CEACu;
label_27ceac:
    // 0x27ceac: 0x8f83f1a8  lw          $v1, -0xE58($gp)
    ctx->pc = 0x27ceacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963624)));
    // 0x27ceb0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x27ceb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27ceb4: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x27ceb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x27ceb8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x27ceb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27cebc: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x27cebcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x27cec0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x27cec0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x27cec4: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x27cec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x27cec8: 0xc1c2dbc  jal         func_70B6F0
    ctx->pc = 0x27CEC8u;
    SET_GPR_U32(ctx, 31, 0x27CED0u);
    ctx->pc = 0x27CECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27CEC8u;
    // 0x27cecc: 0x8c470000  lw          $a3, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70B6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70B6F0u, 0x27CEC8u, 0x27CED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27CED0u;
label_27ced0:
    // 0x27ced0: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x27ced0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x27ced4: 0x8f83f1a8  lw          $v1, -0xE58($gp)
    ctx->pc = 0x27ced4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963624)));
    // 0x27ced8: 0x24421eb0  addiu       $v0, $v0, 0x1EB0
    ctx->pc = 0x27ced8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7856));
    // 0x27cedc: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x27cedcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27cee0: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x27cee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x27cee4: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x27cee4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x27cee8: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x27cee8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x27ceec: 0xc1b88a2  jal         func_6E2288
    ctx->pc = 0x27CEECu;
    SET_GPR_U32(ctx, 31, 0x27CEF4u);
    ctx->pc = 0x27CEF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27CEECu;
    // 0x27cef0: 0x8fa70014  lw          $a3, 0x14($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2288u, 0x27CEECu, 0x27CEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27CEF4u;
label_27cef4:
    // 0x27cef4: 0x8f86f1a8  lw          $a2, -0xE58($gp)
    ctx->pc = 0x27cef4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963624)));
    // 0x27cef8: 0x8cc20010  lw          $v0, 0x10($a2)
    ctx->pc = 0x27cef8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x27cefc: 0x1840007b  blez        $v0, . + 4 + (0x7B << 2)
    ctx->pc = 0x27CEFCu;
    {
        const bool branch_taken_0x27cefc = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x27CF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27CEFCu;
        // 0x27cf00: 0x2751021  addu        $v0, $s3, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27cefc) {
            ctx->pc = 0x27D0ECu;
            goto label_27d0ec;
        }
    }
    ctx->pc = 0x27CF04u;
    // 0x27cf04: 0x8cc80004  lw          $t0, 0x4($a2)
    ctx->pc = 0x27cf04u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x27cf08: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x27cf08u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x27cf0c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27cf0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x27cf10: 0x24a51080  addiu       $a1, $a1, 0x1080
    ctx->pc = 0x27cf10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4224));
    // 0x27cf14: 0x24c6000c  addiu       $a2, $a2, 0xC
    ctx->pc = 0x27cf14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12));
    // 0x27cf18: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27cf18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27cf1c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27CF1Cu;
    SET_GPR_U32(ctx, 31, 0x27CF24u);
    ctx->pc = 0x27CF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27CF1Cu;
    // 0x27cf20: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27CF1Cu, 0x27CF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27CF24u;
label_27cf24:
    // 0x27cf24: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x27cf24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x27cf28: 0x8f83f1a8  lw          $v1, -0xE58($gp)
    ctx->pc = 0x27cf28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963624)));
    // 0x27cf2c: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x27cf2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x27cf30: 0xc09f2ee  jal         func_27CBB8
    ctx->pc = 0x27CF30u;
    SET_GPR_U32(ctx, 31, 0x27CF38u);
    ctx->pc = 0x27CF34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27CF30u;
    // 0x27cf34: 0x8c640004  lw          $a0, 0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27CBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27CBB8u, 0x27CF30u, 0x27CF38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27CF38u;
label_27cf38:
    // 0x27cf38: 0x8f86f1a8  lw          $a2, -0xE58($gp)
    ctx->pc = 0x27cf38u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963624)));
    // 0x27cf3c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27cf3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x27cf40: 0x24a510c8  addiu       $a1, $a1, 0x10C8
    ctx->pc = 0x27cf40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4296));
    // 0x27cf44: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27cf44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27cf48: 0xa4c20018  sh          $v0, 0x18($a2)
    ctx->pc = 0x27cf48u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 24), (uint16_t)GPR_U32(ctx, 2));
    // 0x27cf4c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x27cf4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27cf50: 0x24c60014  addiu       $a2, $a2, 0x14
    ctx->pc = 0x27cf50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 20));
    // 0x27cf54: 0x37a80004  ori         $t0, $sp, 0x4
    ctx->pc = 0x27cf54u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x27cf58: 0x37a90008  ori         $t1, $sp, 0x8
    ctx->pc = 0x27cf58u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x27cf5c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27CF5Cu;
    SET_GPR_U32(ctx, 31, 0x27CF64u);
    ctx->pc = 0x27CF60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27CF5Cu;
    // 0x27cf60: 0x37aa000c  ori         $t2, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27CF5Cu, 0x27CF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27CF64u;
label_27cf64:
    // 0x27cf64: 0x1640001f  bnez        $s2, . + 4 + (0x1F << 2)
    ctx->pc = 0x27CF64u;
    {
        const bool branch_taken_0x27cf64 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x27CF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27CF64u;
        // 0x27cf68: 0x8f82f1a8  lw          $v0, -0xE58($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963624)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27cf64) {
            ctx->pc = 0x27CFE4u;
            goto label_27cfe4;
        }
    }
    ctx->pc = 0x27CF6Cu;
    // 0x27cf6c: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x27cf6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x27cf70: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x27CF70u;
    {
        const bool branch_taken_0x27cf70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x27CF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27CF70u;
        // 0x27cf74: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27cf70) {
            ctx->pc = 0x27CFA0u;
            goto label_27cfa0;
        }
    }
    ctx->pc = 0x27CF78u;
    // 0x27cf78: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x27cf78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x27cf7c: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x27CF7Cu;
    {
        const bool branch_taken_0x27cf7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x27cf7c) {
            ctx->pc = 0x27CF80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27CF7Cu;
            // 0x27cf80: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x27CF84u;
            goto label_27cf84;
        }
    }
    ctx->pc = 0x27CF84u;
label_27cf84:
    // 0x27cf84: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x27cf84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27cf88: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x27cf88u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x27cf8c: 0x83001a  div         $zero, $a0, $v1
    ctx->pc = 0x27cf8cu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x27cf90: 0x2012  mflo        $a0
    ctx->pc = 0x27cf90u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x27cf94: 0xc1b7fc8  jal         func_6DFF20
    ctx->pc = 0x27CF94u;
    SET_GPR_U32(ctx, 31, 0x27CF9Cu);
    ctx->pc = 0x27CF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27CF94u;
    // 0x27cf98: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DFF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DFF20u, 0x27CF94u, 0x27CF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27CF9Cu;
label_27cf9c:
    // 0x27cf9c: 0x8f82f1a8  lw          $v0, -0xE58($gp)
    ctx->pc = 0x27cf9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963624)));
label_27cfa0:
    // 0x27cfa0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x27cfa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x27cfa4: 0x10600051  beqz        $v1, . + 4 + (0x51 << 2)
    ctx->pc = 0x27CFA4u;
    {
        const bool branch_taken_0x27cfa4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x27CFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27CFA4u;
        // 0x27cfa8: 0x3c020016  lui         $v0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27cfa4) {
            ctx->pc = 0x27D0ECu;
            goto label_27d0ec;
        }
    }
    ctx->pc = 0x27CFACu;
    // 0x27cfac: 0xc09f308  jal         func_27CC20
    ctx->pc = 0x27CFACu;
    SET_GPR_U32(ctx, 31, 0x27CFB4u);
    ctx->pc = 0x27CFB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27CFACu;
    // 0x27cfb0: 0x8c441ea0  lw          $a0, 0x1EA0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 7840)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27CC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27CC20u, 0x27CFACu, 0x27CFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27CFB4u;
label_27cfb4:
    // 0x27cfb4: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x27cfb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x27cfb8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x27cfb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x27cfbc: 0x442018  mult        $a0, $v0, $a0
    ctx->pc = 0x27cfbcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x27cfc0: 0x8f83f1a8  lw          $v1, -0xE58($gp)
    ctx->pc = 0x27cfc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963624)));
    // 0x27cfc4: 0x8fa60018  lw          $a2, 0x18($sp)
    ctx->pc = 0x27cfc4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x27cfc8: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x27cfc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27cfcc: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x27cfccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x27cfd0: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x27cfd0u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x27cfd4: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x27CFD4u;
    {
        const bool branch_taken_0x27cfd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x27cfd4) {
            ctx->pc = 0x27CFD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27CFD4u;
            // 0x27cfd8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x27CFDCu;
            goto label_27cfdc;
        }
    }
    ctx->pc = 0x27CFDCu;
label_27cfdc:
    // 0x27cfdc: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x27CFDCu;
    {
        const bool branch_taken_0x27cfdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x27cfdc) {
            ctx->pc = 0x27D058u;
            goto label_27d058;
        }
    }
    ctx->pc = 0x27CFE4u;
label_27cfe4:
    // 0x27cfe4: 0x16500021  bne         $s2, $s0, . + 4 + (0x21 << 2)
    ctx->pc = 0x27CFE4u;
    {
        const bool branch_taken_0x27cfe4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 16));
        ctx->pc = 0x27CFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27CFE4u;
        // 0x27cfe8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27cfe4) {
            ctx->pc = 0x27D06Cu;
            goto label_27d06c;
        }
    }
    ctx->pc = 0x27CFECu;
    // 0x27cfec: 0x8f82f1a8  lw          $v0, -0xE58($gp)
    ctx->pc = 0x27cfecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963624)));
    // 0x27cff0: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x27cff0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x27cff4: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x27CFF4u;
    {
        const bool branch_taken_0x27cff4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x27CFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27CFF4u;
        // 0x27cff8: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27cff4) {
            ctx->pc = 0x27D020u;
            goto label_27d020;
        }
    }
    ctx->pc = 0x27CFFCu;
    // 0x27cffc: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x27cffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x27d000: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x27D000u;
    {
        const bool branch_taken_0x27d000 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x27d000) {
            ctx->pc = 0x27D004u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27D000u;
            // 0x27d004: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x27D008u;
            goto label_27d008;
        }
    }
    ctx->pc = 0x27D008u;
label_27d008:
    // 0x27d008: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x27d008u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27d00c: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x27d00cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x27d010: 0x83001a  div         $zero, $a0, $v1
    ctx->pc = 0x27d010u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x27d014: 0x2012  mflo        $a0
    ctx->pc = 0x27d014u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x27d018: 0xc1b7fc8  jal         func_6DFF20
    ctx->pc = 0x27D018u;
    SET_GPR_U32(ctx, 31, 0x27D020u);
    ctx->pc = 0x27D01Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27D018u;
    // 0x27d01c: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DFF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DFF20u, 0x27D018u, 0x27D020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27D020u;
label_27d020:
    // 0x27d020: 0xc09f308  jal         func_27CC20
    ctx->pc = 0x27D020u;
    SET_GPR_U32(ctx, 31, 0x27D028u);
    ctx->pc = 0x27D024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27D020u;
    // 0x27d024: 0x8ea40004  lw          $a0, 0x4($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27CC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27CC20u, 0x27D020u, 0x27D028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27D028u;
label_27d028:
    // 0x27d028: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x27d028u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27d02c: 0x8f82f1a8  lw          $v0, -0xE58($gp)
    ctx->pc = 0x27d02cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963624)));
    // 0x27d030: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x27d030u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x27d034: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x27d034u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x27d038: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x27D038u;
    {
        const bool branch_taken_0x27d038 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27D03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27D038u;
        // 0x27d03c: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27d038) {
            ctx->pc = 0x27D0ECu;
            goto label_27d0ec;
        }
    }
    ctx->pc = 0x27D040u;
    // 0x27d040: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x27D040u;
    {
        const bool branch_taken_0x27d040 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x27d040) {
            ctx->pc = 0x27D044u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27D040u;
            // 0x27d044: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x27D048u;
            goto label_27d048;
        }
    }
    ctx->pc = 0x27D048u;
label_27d048:
    // 0x27d048: 0x642018  mult        $a0, $v1, $a0
    ctx->pc = 0x27d048u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x27d04c: 0x8fa60018  lw          $a2, 0x18($sp)
    ctx->pc = 0x27d04cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x27d050: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x27d050u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27d054: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x27d054u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_27d058:
    // 0x27d058: 0x2012  mflo        $a0
    ctx->pc = 0x27d058u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x27d05c: 0xc1b7fc8  jal         func_6DFF20
    ctx->pc = 0x27D05Cu;
    SET_GPR_U32(ctx, 31, 0x27D064u);
    ctx->pc = 0x6DFF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DFF20u, 0x27D05Cu, 0x27D064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27D064u;
label_27d064:
    // 0x27d064: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x27D064u;
    {
        const bool branch_taken_0x27d064 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27D068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27D064u;
        // 0x27d068: 0x8fa2001c  lw          $v0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27d064) {
            ctx->pc = 0x27D0F0u;
            goto label_27d0f0;
        }
    }
    ctx->pc = 0x27D06Cu;
label_27d06c:
    // 0x27d06c: 0x16420020  bne         $s2, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x27D06Cu;
    {
        const bool branch_taken_0x27d06c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x27D070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27D06Cu;
        // 0x27d070: 0x8fa2001c  lw          $v0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27d06c) {
            ctx->pc = 0x27D0F0u;
            goto label_27d0f0;
        }
    }
    ctx->pc = 0x27D074u;
    // 0x27d074: 0x8f82f1a8  lw          $v0, -0xE58($gp)
    ctx->pc = 0x27d074u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963624)));
    // 0x27d078: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x27d078u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x27d07c: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x27D07Cu;
    {
        const bool branch_taken_0x27d07c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x27D080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27D07Cu;
        // 0x27d080: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27d07c) {
            ctx->pc = 0x27D0A0u;
            goto label_27d0a0;
        }
    }
    ctx->pc = 0x27D084u;
    // 0x27d084: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x27d084u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x27d088: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x27D088u;
    {
        const bool branch_taken_0x27d088 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x27d088) {
            ctx->pc = 0x27D08Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27D088u;
            // 0x27d08c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x27D090u;
            goto label_27d090;
        }
    }
    ctx->pc = 0x27D090u;
label_27d090:
    // 0x27d090: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x27d090u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x27d094: 0x44001a  div         $zero, $v0, $a0
    ctx->pc = 0x27d094u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x27d098: 0x1012  mflo        $v0
    ctx->pc = 0x27d098u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x27d09c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x27d09cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_27d0a0:
    // 0x27d0a0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x27d0a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27d0a4: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x27d0a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27d0a8: 0xc1b7fc8  jal         func_6DFF20
    ctx->pc = 0x27D0A8u;
    SET_GPR_U32(ctx, 31, 0x27D0B0u);
    ctx->pc = 0x27D0ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27D0A8u;
    // 0x27d0ac: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DFF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DFF20u, 0x27D0A8u, 0x27D0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27D0B0u;
label_27d0b0:
    // 0x27d0b0: 0x8f82f1a8  lw          $v0, -0xE58($gp)
    ctx->pc = 0x27d0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963624)));
    // 0x27d0b4: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x27d0b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x27d0b8: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x27D0B8u;
    {
        const bool branch_taken_0x27d0b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x27D0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27D0B8u;
        // 0x27d0bc: 0x8fa2000c  lw          $v0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27d0b8) {
            ctx->pc = 0x27D0DCu;
            goto label_27d0dc;
        }
    }
    ctx->pc = 0x27D0C0u;
    // 0x27d0c0: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x27d0c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x27d0c4: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x27D0C4u;
    {
        const bool branch_taken_0x27d0c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x27d0c4) {
            ctx->pc = 0x27D0C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27D0C4u;
            // 0x27d0c8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x27D0CCu;
            goto label_27d0cc;
        }
    }
    ctx->pc = 0x27D0CCu;
label_27d0cc:
    // 0x27d0cc: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x27d0ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x27d0d0: 0x44001a  div         $zero, $v0, $a0
    ctx->pc = 0x27d0d0u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x27d0d4: 0x1012  mflo        $v0
    ctx->pc = 0x27d0d4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x27d0d8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x27d0d8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_27d0dc:
    // 0x27d0dc: 0x8fa60018  lw          $a2, 0x18($sp)
    ctx->pc = 0x27d0dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x27d0e0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x27d0e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27d0e4: 0xc1b7fc8  jal         func_6DFF20
    ctx->pc = 0x27D0E4u;
    SET_GPR_U32(ctx, 31, 0x27D0ECu);
    ctx->pc = 0x27D0E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27D0E4u;
    // 0x27d0e8: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DFF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DFF20u, 0x27D0E4u, 0x27D0ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27D0ECu;
label_27d0ec:
    // 0x27d0ec: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x27d0ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_27d0f0:
    // 0x27d0f0: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x27D0F0u;
    {
        const bool branch_taken_0x27d0f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x27D0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27D0F0u;
        // 0x27d0f4: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27d0f0) {
            ctx->pc = 0x27D134u;
            goto label_27d134;
        }
    }
    ctx->pc = 0x27D0F8u;
    // 0x27d0f8: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x27d0f8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x27d0fc: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x27d0fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27d100: 0x2610c920  addiu       $s0, $s0, -0x36E0
    ctx->pc = 0x27d100u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294953248));
    // 0x27d104: 0x8fa60014  lw          $a2, 0x14($sp)
    ctx->pc = 0x27d104u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x27d108: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x27D108u;
    SET_GPR_U32(ctx, 31, 0x27D110u);
    ctx->pc = 0x27D10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27D108u;
    // 0x27d10c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x27D108u, 0x27D110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27D110u;
label_27d110:
    // 0x27d110: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x27d110u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27d114: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x27d114u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27d118: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x27D118u;
    SET_GPR_U32(ctx, 31, 0x27D120u);
    ctx->pc = 0x27D11Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27D118u;
    // 0x27d11c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x27D118u, 0x27D120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27D120u;
label_27d120:
    // 0x27d120: 0x8fa60018  lw          $a2, 0x18($sp)
    ctx->pc = 0x27d120u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x27d124: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x27d124u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27d128: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x27D128u;
    SET_GPR_U32(ctx, 31, 0x27D130u);
    ctx->pc = 0x27D12Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27D128u;
    // 0x27d12c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x27D128u, 0x27D130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27D130u;
label_27d130:
    // 0x27d130: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x27d130u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_27d134:
    // 0x27d134: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x27d134u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x27d138: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x27d138u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x27d13c: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x27d13cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x27d140: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x27d140u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x27d144: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x27d144u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x27d148: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x27d148u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x27d14c: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x27d14cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x27d150: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x27d150u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x27d154: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x27d154u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x27d158: 0x3e00008  jr          $ra
    ctx->pc = 0x27D158u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27D15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27D158u;
        // 0x27d15c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27D158u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27D160u;
}
