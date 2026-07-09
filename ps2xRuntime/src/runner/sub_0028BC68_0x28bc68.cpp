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

// Function: sub_0028BC68
// Address: 0x28bc68 - 0x28bed0
void sub_0028BC68_0x28bc68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028BC68_0x28bc68");
#endif

    switch (ctx->pc) {
        case 0x28bca8u: goto label_28bca8;
        case 0x28bcc4u: goto label_28bcc4;
        case 0x28bcd0u: goto label_28bcd0;
        case 0x28bcd8u: goto label_28bcd8;
        case 0x28bce4u: goto label_28bce4;
        case 0x28bd00u: goto label_28bd00;
        case 0x28bd28u: goto label_28bd28;
        case 0x28bd50u: goto label_28bd50;
        case 0x28bd70u: goto label_28bd70;
        case 0x28bd80u: goto label_28bd80;
        case 0x28bd94u: goto label_28bd94;
        case 0x28bdb4u: goto label_28bdb4;
        case 0x28bde8u: goto label_28bde8;
        case 0x28be08u: goto label_28be08;
        case 0x28be50u: goto label_28be50;
        case 0x28be68u: goto label_28be68;
        case 0x28be88u: goto label_28be88;
        default: break;
    }

    ctx->pc = 0x28bc68u;

    // 0x28bc68: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x28bc68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x28bc6c: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x28bc6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x28bc70: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x28bc70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x28bc74: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x28bc74u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x28bc78: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x28bc78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x28bc7c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x28bc7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28bc80: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x28bc80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x28bc84: 0x30b2ffff  andi        $s2, $a1, 0xFFFF
    ctx->pc = 0x28bc84u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x28bc88: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x28bc88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x28bc8c: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x28bc8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x28bc90: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x28bc90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x28bc94: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x28bc94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x28bc98: 0x7fbe0070  sq          $fp, 0x70($sp)
    ctx->pc = 0x28bc98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 30));
    // 0x28bc9c: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x28bc9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x28bca0: 0xc0a32ec  jal         func_28CBB0
    ctx->pc = 0x28BCA0u;
    SET_GPR_U32(ctx, 31, 0x28BCA8u);
    ctx->pc = 0x28BCA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28BCA0u;
    // 0x28bca4: 0x3c170091  lui         $s7, 0x91 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)145 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28CBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28CBB0u, 0x28BCA0u, 0x28BCA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28BCA8u;
label_28bca8:
    // 0x28bca8: 0x92e3cfe0  lbu         $v1, -0x3020($s7)
    ctx->pc = 0x28bca8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 4294954976)));
    // 0x28bcac: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x28BCACu;
    {
        const bool branch_taken_0x28bcac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28BCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28BCACu;
        // 0x28bcb0: 0xa2230000  sb          $v1, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28bcac) {
            ctx->pc = 0x28BCBCu;
            goto label_28bcbc;
        }
    }
    ctx->pc = 0x28BCB4u;
    // 0x28bcb4: 0x5200007a  beql        $s0, $zero, . + 4 + (0x7A << 2)
    ctx->pc = 0x28BCB4u;
    {
        const bool branch_taken_0x28bcb4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x28bcb4) {
            ctx->pc = 0x28BCB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28BCB4u;
            // 0x28bcb8: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28BEA0u;
            goto label_28bea0;
        }
    }
    ctx->pc = 0x28BCBCu;
label_28bcbc:
    // 0x28bcbc: 0xc0a328a  jal         func_28CA28
    ctx->pc = 0x28BCBCu;
    SET_GPR_U32(ctx, 31, 0x28BCC4u);
    ctx->pc = 0x28BCC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28BCBCu;
    // 0x28bcc0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28CA28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28CA28u, 0x28BCBCu, 0x28BCC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28BCC4u;
label_28bcc4:
    // 0x28bcc4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x28bcc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28bcc8: 0xc0762d0  jal         func_1D8B40
    ctx->pc = 0x28BCC8u;
    SET_GPR_U32(ctx, 31, 0x28BCD0u);
    ctx->pc = 0x28BCCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28BCC8u;
    // 0x28bccc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8B40u, 0x28BCC8u, 0x28BCD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28BCD0u;
label_28bcd0:
    // 0x28bcd0: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x28BCD0u;
    SET_GPR_U32(ctx, 31, 0x28BCD8u);
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x28BCD0u, 0x28BCD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28BCD8u;
label_28bcd8:
    // 0x28bcd8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x28bcd8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28bcdc: 0xc078476  jal         func_1E11D8
    ctx->pc = 0x28BCDCu;
    SET_GPR_U32(ctx, 31, 0x28BCE4u);
    ctx->pc = 0x28BCE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28BCDCu;
    // 0x28bce0: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E11D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E11D8u, 0x28BCDCu, 0x28BCE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28BCE4u;
label_28bce4:
    // 0x28bce4: 0x1640006e  bnez        $s2, . + 4 + (0x6E << 2)
    ctx->pc = 0x28BCE4u;
    {
        const bool branch_taken_0x28bce4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x28BCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28BCE4u;
        // 0x28bce8: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28bce4) {
            ctx->pc = 0x28BEA0u;
            goto label_28bea0;
        }
    }
    ctx->pc = 0x28BCECu;
    // 0x28bcec: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x28bcecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x28bcf0: 0x27a50051  addiu       $a1, $sp, 0x51
    ctx->pc = 0x28bcf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 81));
    // 0x28bcf4: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x28bcf4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28bcf8: 0xc18f438  jal         func_63D0E0
    ctx->pc = 0x28BCF8u;
    SET_GPR_U32(ctx, 31, 0x28BD00u);
    ctx->pc = 0x28BCFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28BCF8u;
    // 0x28bcfc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D0E0u, 0x28BCF8u, 0x28BD00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28BD00u;
label_28bd00:
    // 0x28bd00: 0x3c1e0091  lui         $fp, 0x91
    ctx->pc = 0x28bd00u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)145 << 16));
    // 0x28bd04: 0x27a20038  addiu       $v0, $sp, 0x38
    ctx->pc = 0x28bd04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x28bd08: 0x27b60020  addiu       $s6, $sp, 0x20
    ctx->pc = 0x28bd08u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x28bd0c: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x28bd0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    // 0x28bd10: 0x27b5002c  addiu       $s5, $sp, 0x2C
    ctx->pc = 0x28bd10u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x28bd14: 0x92e2cfe0  lbu         $v0, -0x3020($s7)
    ctx->pc = 0x28bd14u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 4294954976)));
    // 0x28bd18: 0x3c170091  lui         $s7, 0x91
    ctx->pc = 0x28bd18u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)145 << 16));
    // 0x28bd1c: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x28bd1cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x28bd20: 0x128080  sll         $s0, $s2, 2
    ctx->pc = 0x28bd20u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x28bd24: 0x0  nop
    ctx->pc = 0x28bd24u;
    // NOP
label_28bd28:
    // 0x28bd28: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x28bd28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x28bd2c: 0x2d01021  addu        $v0, $s6, $s0
    ctx->pc = 0x28bd2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
    // 0x28bd30: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x28bd30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x28bd34: 0x10a3001f  beq         $a1, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x28BD34u;
    {
        const bool branch_taken_0x28bd34 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x28BD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28BD34u;
        // 0x28bd38: 0x93a20051  lbu         $v0, 0x51($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 81)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28bd34) {
            ctx->pc = 0x28BDB4u;
            goto label_28bdb4;
        }
    }
    ctx->pc = 0x28BD3Cu;
    // 0x28bd3c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x28bd3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28bd40: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x28BD40u;
    {
        const bool branch_taken_0x28bd40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x28bd40) {
            ctx->pc = 0x28BD78u;
            goto label_28bd78;
        }
    }
    ctx->pc = 0x28BD48u;
    // 0x28bd48: 0xc18e9e2  jal         func_63A788
    ctx->pc = 0x28BD48u;
    SET_GPR_U32(ctx, 31, 0x28BD50u);
    ctx->pc = 0x28BD4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28BD48u;
    // 0x28bd4c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A788u, 0x28BD48u, 0x28BD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28BD50u;
label_28bd50:
    // 0x28bd50: 0x2b01821  addu        $v1, $s5, $s0
    ctx->pc = 0x28bd50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
    // 0x28bd54: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x28bd54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28bd58: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x28bd58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x28bd5c: 0x8c680000  lw          $t0, 0x0($v1)
    ctx->pc = 0x28bd5cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x28bd60: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x28bd60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28bd64: 0x2445d000  addiu       $a1, $v0, -0x3000
    ctx->pc = 0x28bd64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955008));
    // 0x28bd68: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x28BD68u;
    SET_GPR_U32(ctx, 31, 0x28BD70u);
    ctx->pc = 0x28BD6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28BD68u;
    // 0x28bd6c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x28BD68u, 0x28BD70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28BD70u;
label_28bd70:
    // 0x28bd70: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x28BD70u;
    {
        const bool branch_taken_0x28bd70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28BD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28BD70u;
        // 0x28bd74: 0x26830001  addiu       $v1, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28bd70) {
            ctx->pc = 0x28BD98u;
            goto label_28bd98;
        }
    }
    ctx->pc = 0x28BD78u;
label_28bd78:
    // 0x28bd78: 0xc18e9e2  jal         func_63A788
    ctx->pc = 0x28BD78u;
    SET_GPR_U32(ctx, 31, 0x28BD80u);
    ctx->pc = 0x28BD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28BD78u;
    // 0x28bd7c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A788u, 0x28BD78u, 0x28BD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28BD80u;
label_28bd80:
    // 0x28bd80: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x28bd80u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28bd84: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x28bd84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28bd88: 0x27c5cfe8  addiu       $a1, $fp, -0x3018
    ctx->pc = 0x28bd88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 4294954984));
    // 0x28bd8c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x28BD8Cu;
    SET_GPR_U32(ctx, 31, 0x28BD94u);
    ctx->pc = 0x28BD90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28BD8Cu;
    // 0x28bd90: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x28BD8Cu, 0x28BD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28BD94u;
label_28bd94:
    // 0x28bd94: 0x26830001  addiu       $v1, $s4, 0x1
    ctx->pc = 0x28bd94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_28bd98:
    // 0x28bd98: 0x93a20046  lbu         $v0, 0x46($sp)
    ctx->pc = 0x28bd98u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 70)));
    // 0x28bd9c: 0x3074ffff  andi        $s4, $v1, 0xFFFF
    ctx->pc = 0x28bd9cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x28bda0: 0x282102b  sltu        $v0, $s4, $v0
    ctx->pc = 0x28bda0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x28bda4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x28BDA4u;
    {
        const bool branch_taken_0x28bda4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28BDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28BDA4u;
        // 0x28bda8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28bda4) {
            ctx->pc = 0x28BDB4u;
            goto label_28bdb4;
        }
    }
    ctx->pc = 0x28BDACu;
    // 0x28bdac: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x28BDACu;
    SET_GPR_U32(ctx, 31, 0x28BDB4u);
    ctx->pc = 0x28BDB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28BDACu;
    // 0x28bdb0: 0x26e5cff0  addiu       $a1, $s7, -0x3010 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294954992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x28BDACu, 0x28BDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28BDB4u;
label_28bdb4:
    // 0x28bdb4: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x28bdb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x28bdb8: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x28bdb8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x28bdbc: 0x2e430003  sltiu       $v1, $s2, 0x3
    ctx->pc = 0x28bdbcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x28bdc0: 0x1460ffd9  bnez        $v1, . + 4 + (-0x27 << 2)
    ctx->pc = 0x28BDC0u;
    {
        const bool branch_taken_0x28bdc0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x28BDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28BDC0u;
        // 0x28bdc4: 0x128080  sll         $s0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28bdc0) {
            ctx->pc = 0x28BD28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_28bd28;
        }
    }
    ctx->pc = 0x28BDC8u;
    // 0x28bdc8: 0x93a20046  lbu         $v0, 0x46($sp)
    ctx->pc = 0x28bdc8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 70)));
    // 0x28bdcc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x28BDCCu;
    {
        const bool branch_taken_0x28bdcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28BDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28BDCCu;
        // 0x28bdd0: 0x93a20047  lbu         $v0, 0x47($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 71)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28bdcc) {
            ctx->pc = 0x28BDE8u;
            goto label_28bde8;
        }
    }
    ctx->pc = 0x28BDD4u;
    // 0x28bdd4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x28BDD4u;
    {
        const bool branch_taken_0x28bdd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28BDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28BDD4u;
        // 0x28bdd8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28bdd4) {
            ctx->pc = 0x28BDE8u;
            goto label_28bde8;
        }
    }
    ctx->pc = 0x28BDDCu;
    // 0x28bddc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x28bddcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x28bde0: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x28BDE0u;
    SET_GPR_U32(ctx, 31, 0x28BDE8u);
    ctx->pc = 0x28BDE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28BDE0u;
    // 0x28bde4: 0x24a5cff0  addiu       $a1, $a1, -0x3010 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x28BDE0u, 0x28BDE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28BDE8u;
label_28bde8:
    // 0x28bde8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x28bde8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28bdec: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x28bdecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28bdf0: 0x241e01ff  addiu       $fp, $zero, 0x1FF
    ctx->pc = 0x28bdf0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x28bdf4: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x28bdf4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28bdf8: 0x3c160016  lui         $s6, 0x16
    ctx->pc = 0x28bdf8u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)22 << 16));
    // 0x28bdfc: 0x3c150091  lui         $s5, 0x91
    ctx->pc = 0x28bdfcu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)145 << 16));
    // 0x28be00: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x28be00u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x28be04: 0x8fa30054  lw          $v1, 0x54($sp)
    ctx->pc = 0x28be04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_28be08:
    // 0x28be08: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x28be08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x28be0c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x28be0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x28be10: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x28be10u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x28be14: 0x10fe001c  beq         $a3, $fp, . + 4 + (0x1C << 2)
    ctx->pc = 0x28BE14u;
    {
        const bool branch_taken_0x28be14 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 30));
        ctx->pc = 0x28BE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28BE14u;
        // 0x28be18: 0x93a20050  lbu         $v0, 0x50($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28be14) {
            ctx->pc = 0x28BE88u;
            goto label_28be88;
        }
    }
    ctx->pc = 0x28BE1Cu;
    // 0x28be1c: 0x5457000e  bnel        $v0, $s7, . + 4 + (0xE << 2)
    ctx->pc = 0x28BE1Cu;
    {
        const bool branch_taken_0x28be1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 23));
        if (branch_taken_0x28be1c) {
            ctx->pc = 0x28BE20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28BE1Cu;
            // 0x28be20: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28BE58u;
            goto label_28be58;
        }
    }
    ctx->pc = 0x28BE24u;
    // 0x28be24: 0xf3001b  divu        $zero, $a3, $s3
    ctx->pc = 0x28be24u;
    { uint32_t divisor = GPR_U32(ctx, 19); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 7) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 7) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,7); } }
    // 0x28be28: 0x52600001  beql        $s3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x28BE28u;
    {
        const bool branch_taken_0x28be28 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x28be28) {
            ctx->pc = 0x28BE2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28BE28u;
            // 0x28be2c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x28BE30u;
            goto label_28be30;
        }
    }
    ctx->pc = 0x28BE30u;
label_28be30:
    // 0x28be30: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x28be30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28be34: 0x26c56130  addiu       $a1, $s6, 0x6130
    ctx->pc = 0x28be34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 24880));
    // 0x28be38: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x28be38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28be3c: 0x3812  mflo        $a3
    ctx->pc = 0x28be3cu;
    SET_GPR_U64(ctx, 7, ctx->lo);
    // 0x28be40: 0x4010  mfhi        $t0
    ctx->pc = 0x28be40u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x28be44: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x28be44u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x28be48: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x28BE48u;
    SET_GPR_U32(ctx, 31, 0x28BE50u);
    ctx->pc = 0x28BE4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28BE48u;
    // 0x28be4c: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x28BE48u, 0x28BE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28BE50u;
label_28be50:
    // 0x28be50: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x28BE50u;
    {
        const bool branch_taken_0x28be50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28BE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28BE50u;
        // 0x28be54: 0x26830001  addiu       $v1, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28be50) {
            ctx->pc = 0x28BE6Cu;
            goto label_28be6c;
        }
    }
    ctx->pc = 0x28BE58u;
label_28be58:
    // 0x28be58: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x28be58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28be5c: 0x26a5cff8  addiu       $a1, $s5, -0x3008
    ctx->pc = 0x28be5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294955000));
    // 0x28be60: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x28BE60u;
    SET_GPR_U32(ctx, 31, 0x28BE68u);
    ctx->pc = 0x28BE64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28BE60u;
    // 0x28be64: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x28BE60u, 0x28BE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28BE68u;
label_28be68:
    // 0x28be68: 0x26830001  addiu       $v1, $s4, 0x1
    ctx->pc = 0x28be68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_28be6c:
    // 0x28be6c: 0x93a20047  lbu         $v0, 0x47($sp)
    ctx->pc = 0x28be6cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 71)));
    // 0x28be70: 0x3074ffff  andi        $s4, $v1, 0xFFFF
    ctx->pc = 0x28be70u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x28be74: 0x282102b  sltu        $v0, $s4, $v0
    ctx->pc = 0x28be74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x28be78: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x28BE78u;
    {
        const bool branch_taken_0x28be78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28BE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28BE78u;
        // 0x28be7c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28be78) {
            ctx->pc = 0x28BE88u;
            goto label_28be88;
        }
    }
    ctx->pc = 0x28BE80u;
    // 0x28be80: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x28BE80u;
    SET_GPR_U32(ctx, 31, 0x28BE88u);
    ctx->pc = 0x28BE84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28BE80u;
    // 0x28be84: 0x2605cff0  addiu       $a1, $s0, -0x3010 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294954992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x28BE80u, 0x28BE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28BE88u;
label_28be88:
    // 0x28be88: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x28be88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x28be8c: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x28be8cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x28be90: 0x2e430003  sltiu       $v1, $s2, 0x3
    ctx->pc = 0x28be90u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x28be94: 0x1460ffdc  bnez        $v1, . + 4 + (-0x24 << 2)
    ctx->pc = 0x28BE94u;
    {
        const bool branch_taken_0x28be94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x28BE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28BE94u;
        // 0x28be98: 0x8fa30054  lw          $v1, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28be94) {
            ctx->pc = 0x28BE08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_28be08;
        }
    }
    ctx->pc = 0x28BE9Cu;
    // 0x28be9c: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x28be9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_28bea0:
    // 0x28bea0: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x28bea0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x28bea4: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x28bea4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x28bea8: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x28bea8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x28beac: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x28beacu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x28beb0: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x28beb0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x28beb4: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x28beb4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x28beb8: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x28beb8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x28bebc: 0x7bbe0070  lq          $fp, 0x70($sp)
    ctx->pc = 0x28bebcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x28bec0: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x28bec0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x28bec4: 0x3e00008  jr          $ra
    ctx->pc = 0x28BEC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28BEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28BEC4u;
        // 0x28bec8: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28BEC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28BECCu;
    // 0x28becc: 0x0  nop
    ctx->pc = 0x28beccu;
    // NOP
}
