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

// Function: sub_0055EA78
// Address: 0x55ea78 - 0x55eea0
void sub_0055EA78_0x55ea78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0055EA78_0x55ea78");
#endif

    switch (ctx->pc) {
        case 0x55eab0u: goto label_55eab0;
        case 0x55eab8u: goto label_55eab8;
        case 0x55eac0u: goto label_55eac0;
        case 0x55eb00u: goto label_55eb00;
        case 0x55eb0cu: goto label_55eb0c;
        case 0x55eb30u: goto label_55eb30;
        case 0x55eb58u: goto label_55eb58;
        case 0x55eb70u: goto label_55eb70;
        case 0x55eba8u: goto label_55eba8;
        case 0x55ebdcu: goto label_55ebdc;
        case 0x55ebe4u: goto label_55ebe4;
        case 0x55ebecu: goto label_55ebec;
        case 0x55ebf4u: goto label_55ebf4;
        case 0x55ebf8u: goto label_55ebf8;
        case 0x55ec04u: goto label_55ec04;
        case 0x55ec3cu: goto label_55ec3c;
        case 0x55ec84u: goto label_55ec84;
        case 0x55ec8cu: goto label_55ec8c;
        case 0x55ecb0u: goto label_55ecb0;
        case 0x55ecb8u: goto label_55ecb8;
        case 0x55ecd0u: goto label_55ecd0;
        case 0x55ececu: goto label_55ecec;
        case 0x55ecf4u: goto label_55ecf4;
        case 0x55ecfcu: goto label_55ecfc;
        case 0x55ed04u: goto label_55ed04;
        case 0x55ed0cu: goto label_55ed0c;
        case 0x55ed1cu: goto label_55ed1c;
        case 0x55ed24u: goto label_55ed24;
        case 0x55ed38u: goto label_55ed38;
        case 0x55ed4cu: goto label_55ed4c;
        case 0x55ed60u: goto label_55ed60;
        case 0x55ed68u: goto label_55ed68;
        case 0x55ed70u: goto label_55ed70;
        case 0x55ed80u: goto label_55ed80;
        case 0x55ed98u: goto label_55ed98;
        case 0x55edb4u: goto label_55edb4;
        case 0x55edc4u: goto label_55edc4;
        case 0x55edd4u: goto label_55edd4;
        case 0x55ee0cu: goto label_55ee0c;
        case 0x55ee50u: goto label_55ee50;
        case 0x55ee58u: goto label_55ee58;
        case 0x55ee80u: goto label_55ee80;
        case 0x55ee88u: goto label_55ee88;
        case 0x55ee90u: goto label_55ee90;
        default: break;
    }

    ctx->pc = 0x55ea78u;

    // 0x55ea78: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x55ea78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
    // 0x55ea7c: 0x7fb20130  sq          $s2, 0x130($sp)
    ctx->pc = 0x55ea7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 18));
    // 0x55ea80: 0x7fb30120  sq          $s3, 0x120($sp)
    ctx->pc = 0x55ea80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 19));
    // 0x55ea84: 0x309200ff  andi        $s2, $a0, 0xFF
    ctx->pc = 0x55ea84u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x55ea88: 0x7fb40110  sq          $s4, 0x110($sp)
    ctx->pc = 0x55ea88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 20));
    // 0x55ea8c: 0x7fb50100  sq          $s5, 0x100($sp)
    ctx->pc = 0x55ea8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 21));
    // 0x55ea90: 0x7fb600f0  sq          $s6, 0xF0($sp)
    ctx->pc = 0x55ea90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 22));
    // 0x55ea94: 0x7fb700e0  sq          $s7, 0xE0($sp)
    ctx->pc = 0x55ea94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 23));
    // 0x55ea98: 0x7fbe00d0  sq          $fp, 0xD0($sp)
    ctx->pc = 0x55ea98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 30));
    // 0x55ea9c: 0x7fb00150  sq          $s0, 0x150($sp)
    ctx->pc = 0x55ea9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 16));
    // 0x55eaa0: 0x7fb10140  sq          $s1, 0x140($sp)
    ctx->pc = 0x55eaa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 17));
    // 0x55eaa4: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x55eaa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x55eaa8: 0xc1c4864  jal         func_712190
    ctx->pc = 0x55EAA8u;
    SET_GPR_U32(ctx, 31, 0x55EAB0u);
    ctx->pc = 0x55EAACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55EAA8u;
    // 0x55eaac: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712190u, 0x55EAA8u, 0x55EAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55EAB0u;
label_55eab0:
    // 0x55eab0: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x55EAB0u;
    SET_GPR_U32(ctx, 31, 0x55EAB8u);
    ctx->pc = 0x55EAB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55EAB0u;
    // 0x55eab4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x55EAB0u, 0x55EAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55EAB8u;
label_55eab8:
    // 0x55eab8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x55EAB8u;
    SET_GPR_U32(ctx, 31, 0x55EAC0u);
    ctx->pc = 0x55EABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55EAB8u;
    // 0x55eabc: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x55EAB8u, 0x55EAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55EAC0u;
label_55eac0:
    // 0x55eac0: 0x2e0982d  daddu       $s3, $s7, $zero
    ctx->pc = 0x55eac0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55eac4: 0x27a30030  addiu       $v1, $sp, 0x30
    ctx->pc = 0x55eac4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x55eac8: 0x27a70080  addiu       $a3, $sp, 0x80
    ctx->pc = 0x55eac8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x55eacc: 0xafa300b0  sw          $v1, 0xB0($sp)
    ctx->pc = 0x55eaccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 3));
    // 0x55ead0: 0x27a80081  addiu       $t0, $sp, 0x81
    ctx->pc = 0x55ead0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 129));
    // 0x55ead4: 0xafa700a0  sw          $a3, 0xA0($sp)
    ctx->pc = 0x55ead4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 7));
    // 0x55ead8: 0x27a30090  addiu       $v1, $sp, 0x90
    ctx->pc = 0x55ead8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x55eadc: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x55eadcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x55eae0: 0x2421026  xor         $v0, $s2, $v0
    ctx->pc = 0x55eae0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ GPR_U64(ctx, 2));
    // 0x55eae4: 0xafa800a4  sw          $t0, 0xA4($sp)
    ctx->pc = 0x55eae4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 8));
    // 0x55eae8: 0x27be0050  addiu       $fp, $sp, 0x50
    ctx->pc = 0x55eae8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x55eaec: 0xafa300ac  sw          $v1, 0xAC($sp)
    ctx->pc = 0x55eaecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 3));
    // 0x55eaf0: 0x2c550001  sltiu       $s5, $v0, 0x1
    ctx->pc = 0x55eaf0u;
    SET_GPR_U64(ctx, 21, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x55eaf4: 0xafa700a8  sw          $a3, 0xA8($sp)
    ctx->pc = 0x55eaf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 7));
    // 0x55eaf8: 0x8fb600b0  lw          $s6, 0xB0($sp)
    ctx->pc = 0x55eaf8u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x55eafc: 0x0  nop
    ctx->pc = 0x55eafcu;
    // NOP
label_55eb00:
    // 0x55eb00: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x55eb00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55eb04: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x55EB04u;
    SET_GPR_U32(ctx, 31, 0x55EB0Cu);
    ctx->pc = 0x55EB08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55EB04u;
    // 0x55eb08: 0x3285ffff  andi        $a1, $s4, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x55EB04u, 0x55EB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55EB0Cu;
label_55eb0c:
    // 0x55eb0c: 0x329100ff  andi        $s1, $s4, 0xFF
    ctx->pc = 0x55eb0cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x55eb10: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x55eb10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55eb14: 0x8fa600a0  lw          $a2, 0xA0($sp)
    ctx->pc = 0x55eb14u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x55eb18: 0x96020b1e  lhu         $v0, 0xB1E($s0)
    ctx->pc = 0x55eb18u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2846)));
    // 0x55eb1c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x55eb1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55eb20: 0x8fa700a4  lw          $a3, 0xA4($sp)
    ctx->pc = 0x55eb20u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x55eb24: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x55eb24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55eb28: 0xc168190  jal         func_5A0640
    ctx->pc = 0x55EB28u;
    SET_GPR_U32(ctx, 31, 0x55EB30u);
    ctx->pc = 0x55EB2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55EB28u;
    // 0x55eb2c: 0xa6c20000  sh          $v0, 0x0($s6) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 22), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0640u, 0x55EB28u, 0x55EB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55EB30u;
label_55eb30:
    // 0x55eb30: 0x926200a6  lbu         $v0, 0xA6($s3)
    ctx->pc = 0x55eb30u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 166)));
    // 0x55eb34: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x55eb34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55eb38: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x55eb38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55eb3c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x55eb3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55eb40: 0xafa20050  sw          $v0, 0x50($sp)
    ctx->pc = 0x55eb40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
    // 0x55eb44: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x55eb44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55eb48: 0x926200a7  lbu         $v0, 0xA7($s3)
    ctx->pc = 0x55eb48u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 167)));
    // 0x55eb4c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x55eb4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x55eb50: 0xc16b2a8  jal         func_5ACAA0
    ctx->pc = 0x55EB50u;
    SET_GPR_U32(ctx, 31, 0x55EB58u);
    ctx->pc = 0x55EB54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55EB50u;
    // 0x55eb54: 0xafa20054  sw          $v0, 0x54($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ACAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ACAA0u, 0x55EB50u, 0x55EB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55EB58u;
label_55eb58:
    // 0x55eb58: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x55EB58u;
    {
        const bool branch_taken_0x55eb58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55EB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55EB58u;
        // 0x55eb5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55eb58) {
            ctx->pc = 0x55EB78u;
            goto label_55eb78;
        }
    }
    ctx->pc = 0x55EB60u;
    // 0x55eb60: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x55eb60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55eb64: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x55eb64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55eb68: 0xc16b300  jal         func_5ACC00
    ctx->pc = 0x55EB68u;
    SET_GPR_U32(ctx, 31, 0x55EB70u);
    ctx->pc = 0x55EB6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55EB68u;
    // 0x55eb6c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ACC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ACC00u, 0x55EB68u, 0x55EB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55EB70u;
label_55eb70:
    // 0x55eb70: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x55EB70u;
    {
        const bool branch_taken_0x55eb70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55EB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55EB70u;
        // 0x55eb74: 0xa2020b30  sb          $v0, 0xB30($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 2864), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55eb70) {
            ctx->pc = 0x55EB80u;
            goto label_55eb80;
        }
    }
    ctx->pc = 0x55EB78u;
label_55eb78:
    // 0x55eb78: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x55eb78u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x55eb7c: 0xa2020b30  sb          $v0, 0xB30($s0)
    ctx->pc = 0x55eb7cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2864), (uint8_t)GPR_U32(ctx, 2));
label_55eb80:
    // 0x55eb80: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x55eb80u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x55eb84: 0x2673002c  addiu       $s3, $s3, 0x2C
    ctx->pc = 0x55eb84u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 44));
    // 0x55eb88: 0x2a82000b  slti        $v0, $s4, 0xB
    ctx->pc = 0x55eb88u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x55eb8c: 0x1440ffdc  bnez        $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x55EB8Cu;
    {
        const bool branch_taken_0x55eb8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55EB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55EB8Cu;
        // 0x55eb90: 0x26d60002  addiu       $s6, $s6, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55eb8c) {
            ctx->pc = 0x55EB00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_55eb00;
        }
    }
    ctx->pc = 0x55EB94u;
    // 0x55eb94: 0x8fa400ac  lw          $a0, 0xAC($sp)
    ctx->pc = 0x55eb94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x55eb98: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x55eb98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55eb9c: 0x8fb100b0  lw          $s1, 0xB0($sp)
    ctx->pc = 0x55eb9cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x55eba0: 0xc12461a  jal         func_491868
    ctx->pc = 0x55EBA0u;
    SET_GPR_U32(ctx, 31, 0x55EBA8u);
    ctx->pc = 0x55EBA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55EBA0u;
    // 0x55eba4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x491868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x491868u, 0x55EBA0u, 0x55EBA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55EBA8u;
label_55eba8:
    // 0x55eba8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x55eba8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55ebac: 0x8fa400a8  lw          $a0, 0xA8($sp)
    ctx->pc = 0x55ebacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x55ebb0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x55ebb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55ebb4: 0x6ba80097  ldl         $t0, 0x97($sp)
    ctx->pc = 0x55ebb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 151); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x55ebb8: 0x6fa80090  ldr         $t0, 0x90($sp)
    ctx->pc = 0x55ebb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 144); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x55ebbc: 0x6ba2009f  ldl         $v0, 0x9F($sp)
    ctx->pc = 0x55ebbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 159); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x55ebc0: 0x6fa20098  ldr         $v0, 0x98($sp)
    ctx->pc = 0x55ebc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 152); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x55ebc4: 0xb3a80027  sdl         $t0, 0x27($sp)
    ctx->pc = 0x55ebc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x55ebc8: 0xb7a80020  sdr         $t0, 0x20($sp)
    ctx->pc = 0x55ebc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x55ebcc: 0xb3a2002f  sdl         $v0, 0x2F($sp)
    ctx->pc = 0x55ebccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x55ebd0: 0xb7a20028  sdr         $v0, 0x28($sp)
    ctx->pc = 0x55ebd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x55ebd4: 0xc124652  jal         func_491948
    ctx->pc = 0x55EBD4u;
    SET_GPR_U32(ctx, 31, 0x55EBDCu);
    ctx->pc = 0x55EBD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55EBD4u;
    // 0x55ebd8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x491948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x491948u, 0x55EBD4u, 0x55EBDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55EBDCu;
label_55ebdc:
    // 0x55ebdc: 0xc124640  jal         func_491900
    ctx->pc = 0x55EBDCu;
    SET_GPR_U32(ctx, 31, 0x55EBE4u);
    ctx->pc = 0x55EBE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55EBDCu;
    // 0x55ebe0: 0x8fa400a8  lw          $a0, 0xA8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x491900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x491900u, 0x55EBDCu, 0x55EBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55EBE4u;
label_55ebe4:
    // 0x55ebe4: 0xc186550  jal         func_619540
    ctx->pc = 0x55EBE4u;
    SET_GPR_U32(ctx, 31, 0x55EBECu);
    ctx->pc = 0x55EBE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55EBE4u;
    // 0x55ebe8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619540u, 0x55EBE4u, 0x55EBECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55EBECu;
label_55ebec:
    // 0x55ebec: 0xc1701ba  jal         func_5C06E8
    ctx->pc = 0x55EBECu;
    SET_GPR_U32(ctx, 31, 0x55EBF4u);
    ctx->pc = 0x55EBF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55EBECu;
    // 0x55ebf0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C06E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C06E8u, 0x55EBECu, 0x55EBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55EBF4u;
label_55ebf4:
    // 0x55ebf4: 0x0  nop
    ctx->pc = 0x55ebf4u;
    // NOP
label_55ebf8:
    // 0x55ebf8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x55ebf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55ebfc: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x55EBFCu;
    SET_GPR_U32(ctx, 31, 0x55EC04u);
    ctx->pc = 0x55EC00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55EBFCu;
    // 0x55ec00: 0x3285ffff  andi        $a1, $s4, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x55EBFCu, 0x55EC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55EC04u;
label_55ec04:
    // 0x55ec04: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x55ec04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55ec08: 0x96230000  lhu         $v1, 0x0($s1)
    ctx->pc = 0x55ec08u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x55ec0c: 0x96020b1e  lhu         $v0, 0xB1E($s0)
    ctx->pc = 0x55ec0cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2846)));
    // 0x55ec10: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x55EC10u;
    {
        const bool branch_taken_0x55ec10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x55EC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55EC10u;
        // 0x55ec14: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55ec10) {
            ctx->pc = 0x55EC28u;
            goto label_55ec28;
        }
    }
    ctx->pc = 0x55EC18u;
    // 0x55ec18: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x55ec18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x55ec1c: 0x8c6201b0  lw          $v0, 0x1B0($v1)
    ctx->pc = 0x55ec1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 432)));
    // 0x55ec20: 0x34420020  ori         $v0, $v0, 0x20
    ctx->pc = 0x55ec20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
    // 0x55ec24: 0xac6201b0  sw          $v0, 0x1B0($v1)
    ctx->pc = 0x55ec24u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 432), GPR_U32(ctx, 2));
label_55ec28:
    // 0x55ec28: 0x2a82000b  slti        $v0, $s4, 0xB
    ctx->pc = 0x55ec28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x55ec2c: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x55EC2Cu;
    {
        const bool branch_taken_0x55ec2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55EC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55EC2Cu;
        // 0x55ec30: 0x26310002  addiu       $s1, $s1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55ec2c) {
            ctx->pc = 0x55EBF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_55ebf8;
        }
    }
    ctx->pc = 0x55EC34u;
    // 0x55ec34: 0xc150aca  jal         func_542B28
    ctx->pc = 0x55EC34u;
    SET_GPR_U32(ctx, 31, 0x55EC3Cu);
    ctx->pc = 0x55EC38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55EC34u;
    // 0x55ec38: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x542B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x542B28u, 0x55EC34u, 0x55EC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55EC3Cu;
label_55ec3c:
    // 0x55ec3c: 0x7bb00150  lq          $s0, 0x150($sp)
    ctx->pc = 0x55ec3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x55ec40: 0x7bb10140  lq          $s1, 0x140($sp)
    ctx->pc = 0x55ec40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x55ec44: 0x7bb20130  lq          $s2, 0x130($sp)
    ctx->pc = 0x55ec44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x55ec48: 0x7bb30120  lq          $s3, 0x120($sp)
    ctx->pc = 0x55ec48u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x55ec4c: 0x7bb40110  lq          $s4, 0x110($sp)
    ctx->pc = 0x55ec4cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x55ec50: 0x7bb50100  lq          $s5, 0x100($sp)
    ctx->pc = 0x55ec50u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x55ec54: 0x7bb600f0  lq          $s6, 0xF0($sp)
    ctx->pc = 0x55ec54u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x55ec58: 0x7bb700e0  lq          $s7, 0xE0($sp)
    ctx->pc = 0x55ec58u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x55ec5c: 0x7bbe00d0  lq          $fp, 0xD0($sp)
    ctx->pc = 0x55ec5cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x55ec60: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x55ec60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x55ec64: 0x3e00008  jr          $ra
    ctx->pc = 0x55EC64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55EC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55EC64u;
        // 0x55ec68: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55EC64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55EC6Cu;
    // 0x55ec6c: 0x0  nop
    ctx->pc = 0x55ec6cu;
    // NOP
    // 0x55ec70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x55ec70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x55ec74: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x55ec74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x55ec78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55ec78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55ec7c: 0xc175762  jal         func_5D5D88
    ctx->pc = 0x55EC7Cu;
    SET_GPR_U32(ctx, 31, 0x55EC84u);
    ctx->pc = 0x55EC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55EC7Cu;
    // 0x55ec80: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5D88u, 0x55EC7Cu, 0x55EC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55EC84u;
label_55ec84:
    // 0x55ec84: 0xc175762  jal         func_5D5D88
    ctx->pc = 0x55EC84u;
    SET_GPR_U32(ctx, 31, 0x55EC8Cu);
    ctx->pc = 0x55EC88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55EC84u;
    // 0x55ec88: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5D88u, 0x55EC84u, 0x55EC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55EC8Cu;
label_55ec8c:
    // 0x55ec8c: 0x8f858ffc  lw          $a1, -0x7004($gp)
    ctx->pc = 0x55ec8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55ec90: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x55ec90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x55ec94: 0x90a30051  lbu         $v1, 0x51($a1)
    ctx->pc = 0x55ec94u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 81)));
    // 0x55ec98: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x55EC98u;
    {
        const bool branch_taken_0x55ec98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x55EC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55EC98u;
        // 0x55ec9c: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55ec98) {
            ctx->pc = 0x55ECC0u;
            goto label_55ecc0;
        }
    }
    ctx->pc = 0x55ECA0u;
    // 0x55eca0: 0x3c040056  lui         $a0, 0x56
    ctx->pc = 0x55eca0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)86 << 16));
    // 0x55eca4: 0xa0a30055  sb          $v1, 0x55($a1)
    ctx->pc = 0x55eca4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 85), (uint8_t)GPR_U32(ctx, 3));
    // 0x55eca8: 0xc15480a  jal         func_552028
    ctx->pc = 0x55ECA8u;
    SET_GPR_U32(ctx, 31, 0x55ECB0u);
    ctx->pc = 0x55ECACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55ECA8u;
    // 0x55ecac: 0x2484d460  addiu       $a0, $a0, -0x2BA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x552028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552028u, 0x55ECA8u, 0x55ECB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55ECB0u;
label_55ecb0:
    // 0x55ecb0: 0xc157bda  jal         func_55EF68
    ctx->pc = 0x55ECB0u;
    SET_GPR_U32(ctx, 31, 0x55ECB8u);
    ctx->pc = 0x55ECB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55ECB0u;
    // 0x55ecb4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55EF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55EF68u, 0x55ECB0u, 0x55ECB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55ECB8u;
label_55ecb8:
    // 0x55ecb8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x55ecb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x55ecbc: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x55ecbcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
label_55ecc0:
    // 0x55ecc0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x55ECC0u;
    {
        const bool branch_taken_0x55ecc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55ECC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55ECC0u;
        // 0x55ecc4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55ecc0) {
            ctx->pc = 0x55ECD8u;
            goto label_55ecd8;
        }
    }
    ctx->pc = 0x55ECC8u;
    // 0x55ecc8: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x55ECC8u;
    SET_GPR_U32(ctx, 31, 0x55ECD0u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x55ECC8u, 0x55ECD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55ECD0u;
label_55ecd0:
    // 0x55ecd0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x55ECD0u;
    {
        const bool branch_taken_0x55ecd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55ECD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55ECD0u;
        // 0x55ecd4: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x55ecd0) {
            ctx->pc = 0x55ECDCu;
            goto label_55ecdc;
        }
    }
    ctx->pc = 0x55ECD8u;
label_55ecd8:
    // 0x55ecd8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x55ecd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_55ecdc:
    // 0x55ecdc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x55ECDCu;
    {
        const bool branch_taken_0x55ecdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x55ecdc) {
            ctx->pc = 0x55ECECu;
            goto label_55ecec;
        }
    }
    ctx->pc = 0x55ECE4u;
    // 0x55ece4: 0xc1037e8  jal         func_40DFA0
    ctx->pc = 0x55ECE4u;
    SET_GPR_U32(ctx, 31, 0x55ECECu);
    ctx->pc = 0x40DFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DFA0u, 0x55ECE4u, 0x55ECECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55ECECu;
label_55ecec:
    // 0x55ecec: 0xc16a8c6  jal         func_5AA318
    ctx->pc = 0x55ECECu;
    SET_GPR_U32(ctx, 31, 0x55ECF4u);
    ctx->pc = 0x55ECF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55ECECu;
    // 0x55ecf0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AA318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AA318u, 0x55ECECu, 0x55ECF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55ECF4u;
label_55ecf4:
    // 0x55ecf4: 0xc16a8c6  jal         func_5AA318
    ctx->pc = 0x55ECF4u;
    SET_GPR_U32(ctx, 31, 0x55ECFCu);
    ctx->pc = 0x55ECF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55ECF4u;
    // 0x55ecf8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AA318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AA318u, 0x55ECF4u, 0x55ECFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55ECFCu;
label_55ecfc:
    // 0x55ecfc: 0xc16af9c  jal         func_5ABE70
    ctx->pc = 0x55ECFCu;
    SET_GPR_U32(ctx, 31, 0x55ED04u);
    ctx->pc = 0x5ABE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABE70u, 0x55ECFCu, 0x55ED04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55ED04u;
label_55ed04:
    // 0x55ed04: 0xc157e78  jal         func_55F9E0
    ctx->pc = 0x55ED04u;
    SET_GPR_U32(ctx, 31, 0x55ED0Cu);
    ctx->pc = 0x55ED08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55ED04u;
    // 0x55ed08: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55F9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F9E0u, 0x55ED04u, 0x55ED0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55ED0Cu;
label_55ed0c:
    // 0x55ed0c: 0x8f828ffc  lw          $v0, -0x7004($gp)
    ctx->pc = 0x55ed0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55ed10: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x55ed10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55ed14: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x55ED14u;
    SET_GPR_U32(ctx, 31, 0x55ED1Cu);
    ctx->pc = 0x55ED18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55ED14u;
    // 0x55ed18: 0xa0400051  sb          $zero, 0x51($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 81), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x55ED14u, 0x55ED1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55ED1Cu;
label_55ed1c:
    // 0x55ed1c: 0xc11b7e0  jal         func_46DF80
    ctx->pc = 0x55ED1Cu;
    SET_GPR_U32(ctx, 31, 0x55ED24u);
    ctx->pc = 0x46DF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46DF80u, 0x55ED1Cu, 0x55ED24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55ED24u;
label_55ed24:
    // 0x55ed24: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x55ED24u;
    {
        const bool branch_taken_0x55ed24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55ED28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55ED24u;
        // 0x55ed28: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55ed24) {
            ctx->pc = 0x55ED60u;
            goto label_55ed60;
        }
    }
    ctx->pc = 0x55ED2Cu;
    // 0x55ed2c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x55ed2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x55ed30: 0xc11e48e  jal         func_479238
    ctx->pc = 0x55ED30u;
    SET_GPR_U32(ctx, 31, 0x55ED38u);
    ctx->pc = 0x55ED34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55ED30u;
    // 0x55ed34: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479238u, 0x55ED30u, 0x55ED38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55ED38u;
label_55ed38:
    // 0x55ed38: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x55ed38u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x55ed3c: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x55ed3cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x55ed40: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x55ed40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x55ed44: 0xc11e48e  jal         func_479238
    ctx->pc = 0x55ED44u;
    SET_GPR_U32(ctx, 31, 0x55ED4Cu);
    ctx->pc = 0x55ED48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55ED44u;
    // 0x55ed48: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479238u, 0x55ED44u, 0x55ED4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55ED4Cu;
label_55ed4c:
    // 0x55ed4c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x55ed4cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x55ed50: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x55ed50u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x55ed54: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x55ed54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x55ed58: 0xc11e48e  jal         func_479238
    ctx->pc = 0x55ED58u;
    SET_GPR_U32(ctx, 31, 0x55ED60u);
    ctx->pc = 0x55ED5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55ED58u;
    // 0x55ed5c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479238u, 0x55ED58u, 0x55ED60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55ED60u;
label_55ed60:
    // 0x55ed60: 0xc157e86  jal         func_55FA18
    ctx->pc = 0x55ED60u;
    SET_GPR_U32(ctx, 31, 0x55ED68u);
    ctx->pc = 0x55FA18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55FA18u, 0x55ED60u, 0x55ED68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55ED68u;
label_55ed68:
    // 0x55ed68: 0xc157144  jal         func_55C510
    ctx->pc = 0x55ED68u;
    SET_GPR_U32(ctx, 31, 0x55ED70u);
    ctx->pc = 0x55ED6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55ED68u;
    // 0x55ed6c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C510u, 0x55ED68u, 0x55ED70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55ED70u;
label_55ed70:
    // 0x55ed70: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x55ED70u;
    {
        const bool branch_taken_0x55ed70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x55ed70) {
            ctx->pc = 0x55EDACu;
            goto label_55edac;
        }
    }
    ctx->pc = 0x55ED78u;
    // 0x55ed78: 0xc157144  jal         func_55C510
    ctx->pc = 0x55ED78u;
    SET_GPR_U32(ctx, 31, 0x55ED80u);
    ctx->pc = 0x55ED7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55ED78u;
    // 0x55ed7c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C510u, 0x55ED78u, 0x55ED80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55ED80u;
label_55ed80:
    // 0x55ed80: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x55ED80u;
    {
        const bool branch_taken_0x55ed80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55ED84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55ED80u;
        // 0x55ed84: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55ed80) {
            ctx->pc = 0x55EDACu;
            goto label_55edac;
        }
    }
    ctx->pc = 0x55ED88u;
    // 0x55ed88: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x55ED88u;
    {
        const bool branch_taken_0x55ed88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55ED8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55ED88u;
        // 0x55ed8c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55ed88) {
            ctx->pc = 0x55EDA0u;
            goto label_55eda0;
        }
    }
    ctx->pc = 0x55ED90u;
    // 0x55ed90: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x55ED90u;
    SET_GPR_U32(ctx, 31, 0x55ED98u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x55ED90u, 0x55ED98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55ED98u;
label_55ed98:
    // 0x55ed98: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x55ED98u;
    {
        const bool branch_taken_0x55ed98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55ED9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55ED98u;
        // 0x55ed9c: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x55ed98) {
            ctx->pc = 0x55EDA4u;
            goto label_55eda4;
        }
    }
    ctx->pc = 0x55EDA0u;
label_55eda0:
    // 0x55eda0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x55eda0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_55eda4:
    // 0x55eda4: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x55EDA4u;
    {
        const bool branch_taken_0x55eda4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x55eda4) {
            ctx->pc = 0x55EE50u;
            goto label_55ee50;
        }
    }
    ctx->pc = 0x55EDACu;
label_55edac:
    // 0x55edac: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x55EDACu;
    SET_GPR_U32(ctx, 31, 0x55EDB4u);
    ctx->pc = 0x55EDB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55EDACu;
    // 0x55edb0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x55EDACu, 0x55EDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55EDB4u;
label_55edb4:
    // 0x55edb4: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x55EDB4u;
    {
        const bool branch_taken_0x55edb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x55edb4) {
            ctx->pc = 0x55EE50u;
            goto label_55ee50;
        }
    }
    ctx->pc = 0x55EDBCu;
    // 0x55edbc: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x55EDBCu;
    SET_GPR_U32(ctx, 31, 0x55EDC4u);
    ctx->pc = 0x55EDC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55EDBCu;
    // 0x55edc0: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x55EDBCu, 0x55EDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55EDC4u;
label_55edc4:
    // 0x55edc4: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x55EDC4u;
    {
        const bool branch_taken_0x55edc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x55edc4) {
            ctx->pc = 0x55EE50u;
            goto label_55ee50;
        }
    }
    ctx->pc = 0x55EDCCu;
    // 0x55edcc: 0xc148bd2  jal         func_522F48
    ctx->pc = 0x55EDCCu;
    SET_GPR_U32(ctx, 31, 0x55EDD4u);
    ctx->pc = 0x55EDD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55EDCCu;
    // 0x55edd0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522F48u, 0x55EDCCu, 0x55EDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55EDD4u;
label_55edd4:
    // 0x55edd4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x55edd4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55edd8: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x55edd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x55eddc: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x55EDDCu;
    {
        const bool branch_taken_0x55eddc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x55EDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55EDDCu;
        // 0x55ede0: 0x28620007  slti        $v0, $v1, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x55eddc) {
            ctx->pc = 0x55EE04u;
            goto label_55ee04;
        }
    }
    ctx->pc = 0x55EDE4u;
    // 0x55ede4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x55EDE4u;
    {
        const bool branch_taken_0x55ede4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55EDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55EDE4u;
        // 0x55ede8: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55ede4) {
            ctx->pc = 0x55EDFCu;
            goto label_55edfc;
        }
    }
    ctx->pc = 0x55EDECu;
    // 0x55edec: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x55EDECu;
    {
        const bool branch_taken_0x55edec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x55edec) {
            ctx->pc = 0x55EE04u;
            goto label_55ee04;
        }
    }
    ctx->pc = 0x55EDF4u;
    // 0x55edf4: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x55EDF4u;
    {
        const bool branch_taken_0x55edf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x55edf4) {
            ctx->pc = 0x55EE50u;
            goto label_55ee50;
        }
    }
    ctx->pc = 0x55EDFCu;
label_55edfc:
    // 0x55edfc: 0x14620014  bne         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x55EDFCu;
    {
        const bool branch_taken_0x55edfc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x55edfc) {
            ctx->pc = 0x55EE50u;
            goto label_55ee50;
        }
    }
    ctx->pc = 0x55EE04u;
label_55ee04:
    // 0x55ee04: 0xc187750  jal         func_61DD40
    ctx->pc = 0x55EE04u;
    SET_GPR_U32(ctx, 31, 0x55EE0Cu);
    ctx->pc = 0x55EE08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55EE04u;
    // 0x55ee08: 0x24100005  addiu       $s0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x55EE04u, 0x55EE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55EE0Cu;
label_55ee0c:
    // 0x55ee0c: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x55ee0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x55ee10: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x55ee10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x55ee14: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x55EE14u;
    {
        const bool branch_taken_0x55ee14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55EE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55EE14u;
        // 0x55ee18: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55ee14) {
            ctx->pc = 0x55EE48u;
            goto label_55ee48;
        }
    }
    ctx->pc = 0x55EE1Cu;
    // 0x55ee1c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x55ee1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x55ee20: 0x24425990  addiu       $v0, $v0, 0x5990
    ctx->pc = 0x55ee20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22928));
    // 0x55ee24: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x55ee24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x55ee28: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x55ee28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x55ee2c: 0x800008  jr          $a0
    ctx->pc = 0x55EE2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x55EE34u: goto label_55ee34;
            case 0x55EE3Cu: goto label_55ee3c;
            case 0x55EE44u: goto label_55ee44;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55EE2Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x55EE34u;
label_55ee34:
    // 0x55ee34: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x55EE34u;
    {
        const bool branch_taken_0x55ee34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55EE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55EE34u;
        // 0x55ee38: 0x24100007  addiu       $s0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55ee34) {
            ctx->pc = 0x55EE48u;
            goto label_55ee48;
        }
    }
    ctx->pc = 0x55EE3Cu;
label_55ee3c:
    // 0x55ee3c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x55EE3Cu;
    {
        const bool branch_taken_0x55ee3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55EE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55EE3Cu;
        // 0x55ee40: 0x24100008  addiu       $s0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55ee3c) {
            ctx->pc = 0x55EE48u;
            goto label_55ee48;
        }
    }
    ctx->pc = 0x55EE44u;
label_55ee44:
    // 0x55ee44: 0x24100009  addiu       $s0, $zero, 0x9
    ctx->pc = 0x55ee44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_55ee48:
    // 0x55ee48: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x55EE48u;
    SET_GPR_U32(ctx, 31, 0x55EE50u);
    ctx->pc = 0x55EE4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55EE48u;
    // 0x55ee4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x55EE48u, 0x55EE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55EE50u;
label_55ee50:
    // 0x55ee50: 0xc187e50  jal         func_61F940
    ctx->pc = 0x55EE50u;
    SET_GPR_U32(ctx, 31, 0x55EE58u);
    ctx->pc = 0x61F940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61F940u, 0x55EE50u, 0x55EE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55EE58u;
label_55ee58:
    // 0x55ee58: 0x8f848ffc  lw          $a0, -0x7004($gp)
    ctx->pc = 0x55ee58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55ee5c: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x55ee5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x55ee60: 0x30620100  andi        $v0, $v1, 0x100
    ctx->pc = 0x55ee60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
    // 0x55ee64: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x55EE64u;
    {
        const bool branch_taken_0x55ee64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x55ee64) {
            ctx->pc = 0x55EE80u;
            goto label_55ee80;
        }
    }
    ctx->pc = 0x55EE6Cu;
    // 0x55ee6c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x55ee6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x55ee70: 0x3442feff  ori         $v0, $v0, 0xFEFF
    ctx->pc = 0x55ee70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65279);
    // 0x55ee74: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x55ee74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x55ee78: 0xc1bae00  jal         func_6EB800
    ctx->pc = 0x55EE78u;
    SET_GPR_U32(ctx, 31, 0x55EE80u);
    ctx->pc = 0x55EE7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55EE78u;
    // 0x55ee7c: 0xac820008  sw          $v0, 0x8($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EB800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB800u, 0x55EE78u, 0x55EE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55EE80u;
label_55ee80:
    // 0x55ee80: 0xc1286f6  jal         func_4A1BD8
    ctx->pc = 0x55EE80u;
    SET_GPR_U32(ctx, 31, 0x55EE88u);
    ctx->pc = 0x4A1BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A1BD8u, 0x55EE80u, 0x55EE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55EE88u;
label_55ee88:
    // 0x55ee88: 0xc128828  jal         func_4A20A0
    ctx->pc = 0x55EE88u;
    SET_GPR_U32(ctx, 31, 0x55EE90u);
    ctx->pc = 0x4A20A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A20A0u, 0x55EE88u, 0x55EE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55EE90u;
label_55ee90:
    // 0x55ee90: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x55ee90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x55ee94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55ee94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55ee98: 0x3e00008  jr          $ra
    ctx->pc = 0x55EE98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55EE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55EE98u;
        // 0x55ee9c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55EE98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55EEA0u;
}
