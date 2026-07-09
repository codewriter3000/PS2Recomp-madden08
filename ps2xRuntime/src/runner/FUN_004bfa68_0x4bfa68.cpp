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

// Function: FUN_004bfa68
// Address: 0x4bfa68 - 0x4bfbb8
void FUN_004bfa68_0x4bfa68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004bfa68_0x4bfa68");
#endif

    switch (ctx->pc) {
        case 0x4bfa90u: goto label_4bfa90;
        case 0x4bfaa8u: goto label_4bfaa8;
        case 0x4bfab0u: goto label_4bfab0;
        case 0x4bfad8u: goto label_4bfad8;
        case 0x4bfaf8u: goto label_4bfaf8;
        case 0x4bfb1cu: goto label_4bfb1c;
        case 0x4bfb4cu: goto label_4bfb4c;
        case 0x4bfb94u: goto label_4bfb94;
        default: break;
    }

    ctx->pc = 0x4bfa68u;

    // 0x4bfa68: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4bfa68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x4bfa6c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4bfa6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4bfa70: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4bfa70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x4bfa74: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4bfa74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bfa78: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x4bfa78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x4bfa7c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x4bfa7cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bfa80: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4bfa80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x4bfa84: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4bfa84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4bfa88: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4BFA88u;
    SET_GPR_U32(ctx, 31, 0x4BFA90u);
    ctx->pc = 0x4BFA8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BFA88u;
    // 0x4bfa8c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4BFA88u, 0x4BFA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BFA90u;
label_4bfa90:
    // 0x4bfa90: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x4bfa90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x4bfa94: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4bfa94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4bfa98: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x4BFA98u;
    {
        const bool branch_taken_0x4bfa98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BFA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BFA98u;
        // 0x4bfa9c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bfa98) {
            ctx->pc = 0x4BFB9Cu;
            goto label_4bfb9c;
        }
    }
    ctx->pc = 0x4BFAA0u;
    // 0x4bfaa0: 0xc17073c  jal         func_5C1CF0
    ctx->pc = 0x4BFAA0u;
    SET_GPR_U32(ctx, 31, 0x4BFAA8u);
    ctx->pc = 0x4BFAA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BFAA0u;
    // 0x4bfaa4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C1CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C1CF0u, 0x4BFAA0u, 0x4BFAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BFAA8u;
label_4bfaa8:
    // 0x4bfaa8: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4BFAA8u;
    SET_GPR_U32(ctx, 31, 0x4BFAB0u);
    ctx->pc = 0x4BFAACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BFAA8u;
    // 0x4bfaac: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4BFAA8u, 0x4BFAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BFAB0u;
label_4bfab0:
    // 0x4bfab0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4bfab0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4bfab4: 0x24030052  addiu       $v1, $zero, 0x52
    ctx->pc = 0x4bfab4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x4bfab8: 0x10430037  beq         $v0, $v1, . + 4 + (0x37 << 2)
    ctx->pc = 0x4BFAB8u;
    {
        const bool branch_taken_0x4bfab8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4BFABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BFAB8u;
        // 0x4bfabc: 0x24040024  addiu       $a0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bfab8) {
            ctx->pc = 0x4BFB98u;
            goto label_4bfb98;
        }
    }
    ctx->pc = 0x4BFAC0u;
    // 0x4bfac0: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x4bfac0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4bfac4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4bfac4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4bfac8: 0x10640034  beq         $v1, $a0, . + 4 + (0x34 << 2)
    ctx->pc = 0x4BFAC8u;
    {
        const bool branch_taken_0x4bfac8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x4BFACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BFAC8u;
        // 0x4bfacc: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bfac8) {
            ctx->pc = 0x4BFB9Cu;
            goto label_4bfb9c;
        }
    }
    ctx->pc = 0x4BFAD0u;
    // 0x4bfad0: 0xc15004e  jal         func_540138
    ctx->pc = 0x4BFAD0u;
    SET_GPR_U32(ctx, 31, 0x4BFAD8u);
    ctx->pc = 0x4BFAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BFAD0u;
    // 0x4bfad4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x540138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x540138u, 0x4BFAD0u, 0x4BFAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BFAD8u;
label_4bfad8:
    // 0x4bfad8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4bfad8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4bfadc: 0x2402003e  addiu       $v0, $zero, 0x3E
    ctx->pc = 0x4bfadcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    // 0x4bfae0: 0x1062002d  beq         $v1, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x4BFAE0u;
    {
        const bool branch_taken_0x4bfae0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4BFAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BFAE0u;
        // 0x4bfae4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bfae0) {
            ctx->pc = 0x4BFB98u;
            goto label_4bfb98;
        }
    }
    ctx->pc = 0x4BFAE8u;
    // 0x4bfae8: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x4bfae8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4bfaec: 0x2406002a  addiu       $a2, $zero, 0x2A
    ctx->pc = 0x4bfaecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x4bfaf0: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4BFAF0u;
    SET_GPR_U32(ctx, 31, 0x4BFAF8u);
    ctx->pc = 0x4BFAF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BFAF0u;
    // 0x4bfaf4: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4BFAF0u, 0x4BFAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BFAF8u;
label_4bfaf8:
    // 0x4bfaf8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4bfaf8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bfafc: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x4bfafcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4bfb00: 0x16220026  bne         $s1, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x4BFB00u;
    {
        const bool branch_taken_0x4bfb00 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x4BFB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BFB00u;
        // 0x4bfb04: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bfb00) {
            ctx->pc = 0x4BFB9Cu;
            goto label_4bfb9c;
        }
    }
    ctx->pc = 0x4BFB08u;
    // 0x4bfb08: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x4bfb08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4bfb0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4bfb0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bfb10: 0x2406003e  addiu       $a2, $zero, 0x3E
    ctx->pc = 0x4bfb10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    // 0x4bfb14: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4BFB14u;
    SET_GPR_U32(ctx, 31, 0x4BFB1Cu);
    ctx->pc = 0x4BFB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BFB14u;
    // 0x4bfb18: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4BFB14u, 0x4BFB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BFB1Cu;
label_4bfb1c:
    // 0x4bfb1c: 0x1451001f  bne         $v0, $s1, . + 4 + (0x1F << 2)
    ctx->pc = 0x4BFB1Cu;
    {
        const bool branch_taken_0x4bfb1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x4BFB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BFB1Cu;
        // 0x4bfb20: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bfb1c) {
            ctx->pc = 0x4BFB9Cu;
            goto label_4bfb9c;
        }
    }
    ctx->pc = 0x4BFB24u;
    // 0x4bfb24: 0x3c06000a  lui         $a2, 0xA
    ctx->pc = 0x4bfb24u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)10 << 16));
    // 0x4bfb28: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x4bfb28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x4bfb2c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4bfb2cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4bfb30: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4bfb30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4bfb34: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x4bfb34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x4bfb38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4bfb38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bfb3c: 0x8e0701d0  lw          $a3, 0x1D0($s0)
    ctx->pc = 0x4bfb3cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
    // 0x4bfb40: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4bfb40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bfb44: 0xc18bd94  jal         func_62F650
    ctx->pc = 0x4BFB44u;
    SET_GPR_U32(ctx, 31, 0x4BFB4Cu);
    ctx->pc = 0x4BFB48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BFB44u;
    // 0x4bfb48: 0x34c6aaaa  ori         $a2, $a2, 0xAAAA (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)43690);
    ctx->in_delay_slot = false;
    ctx->pc = 0x62F650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62F650u, 0x4BFB44u, 0x4BFB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BFB4Cu;
label_4bfb4c:
    // 0x4bfb4c: 0x8e03031c  lw          $v1, 0x31C($s0)
    ctx->pc = 0x4bfb4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4bfb50: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4bfb50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bfb54: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x4bfb54u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4bfb58: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x4bfb58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x4bfb5c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4bfb5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4bfb60: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4BFB60u;
    {
        const bool branch_taken_0x4bfb60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4BFB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BFB60u;
        // 0x4bfb64: 0x24020021  addiu       $v0, $zero, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bfb60) {
            ctx->pc = 0x4BFB70u;
            goto label_4bfb70;
        }
    }
    ctx->pc = 0x4BFB68u;
    // 0x4bfb68: 0x54620008  bnel        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4BFB68u;
    {
        const bool branch_taken_0x4bfb68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4bfb68) {
            ctx->pc = 0x4BFB6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BFB68u;
            // 0x4bfb6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BFB8Cu;
            goto label_4bfb8c;
        }
    }
    ctx->pc = 0x4BFB70u;
label_4bfb70:
    // 0x4bfb70: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x4BFB70u;
    {
        const bool branch_taken_0x4bfb70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x4bfb70) {
            ctx->pc = 0x4BFB74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BFB70u;
            // 0x4bfb74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BFB8Cu;
            goto label_4bfb8c;
        }
    }
    ctx->pc = 0x4BFB78u;
    // 0x4bfb78: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x4bfb78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x4bfb7c: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x4bfb7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x4bfb80: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4BFB80u;
    {
        const bool branch_taken_0x4bfb80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4BFB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BFB80u;
        // 0x4bfb84: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bfb80) {
            ctx->pc = 0x4BFB9Cu;
            goto label_4bfb9c;
        }
    }
    ctx->pc = 0x4BFB88u;
    // 0x4bfb88: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4bfb88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4bfb8c:
    // 0x4bfb8c: 0xc12fe24  jal         func_4BF890
    ctx->pc = 0x4BFB8Cu;
    SET_GPR_U32(ctx, 31, 0x4BFB94u);
    ctx->pc = 0x4BFB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BFB8Cu;
    // 0x4bfb90: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BF890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BF890u, 0x4BFB8Cu, 0x4BFB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BFB94u;
label_4bfb94:
    // 0x4bfb94: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x4bfb94u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4bfb98:
    // 0x4bfb98: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x4bfb98u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_4bfb9c:
    // 0x4bfb9c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4bfb9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4bfba0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x4bfba0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4bfba4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x4bfba4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4bfba8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x4bfba8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4bfbac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4bfbacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4bfbb0: 0x3e00008  jr          $ra
    ctx->pc = 0x4BFBB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BFBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BFBB0u;
        // 0x4bfbb4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BFBB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BFBB8u;
}
