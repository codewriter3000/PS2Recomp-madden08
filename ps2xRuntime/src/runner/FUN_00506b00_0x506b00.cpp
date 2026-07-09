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

// Function: FUN_00506b00
// Address: 0x506b00 - 0x506d44
void FUN_00506b00_0x506b00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00506b00_0x506b00");
#endif

    switch (ctx->pc) {
        case 0x506b7cu: goto label_506b7c;
        case 0x506b9cu: goto label_506b9c;
        case 0x506bacu: goto label_506bac;
        case 0x506bb4u: goto label_506bb4;
        case 0x506c1cu: goto label_506c1c;
        case 0x506c70u: goto label_506c70;
        case 0x506c98u: goto label_506c98;
        case 0x506cecu: goto label_506cec;
        case 0x506cfcu: goto label_506cfc;
        case 0x506d20u: goto label_506d20;
        default: break;
    }

    ctx->pc = 0x506b00u;

    // 0x506b00: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x506b00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x506b04: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x506b04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x506b08: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x506b08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x506b0c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x506b0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x506b10: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x506b10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x506b14: 0x26110150  addiu       $s1, $s0, 0x150
    ctx->pc = 0x506b14u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x506b18: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x506b18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x506b1c: 0x261201b0  addiu       $s2, $s0, 0x1B0
    ctx->pc = 0x506b1cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x506b20: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x506b20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x506b24: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x506b24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x506b28: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x506b28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x506b2c: 0x92230002  lbu         $v1, 0x2($s1)
    ctx->pc = 0x506b2cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x506b30: 0x10640010  beq         $v1, $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x506B30u;
    {
        const bool branch_taken_0x506b30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x506B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506B30u;
        // 0x506b34: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506b30) {
            ctx->pc = 0x506B74u;
            goto label_506b74;
        }
    }
    ctx->pc = 0x506B38u;
    // 0x506b38: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x506b38u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x506b3c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x506B3Cu;
    {
        const bool branch_taken_0x506b3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x506B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506B3Cu;
        // 0x506b40: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506b3c) {
            ctx->pc = 0x506B54u;
            goto label_506b54;
        }
    }
    ctx->pc = 0x506B44u;
    // 0x506b44: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x506B44u;
    {
        const bool branch_taken_0x506b44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x506B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506B44u;
        // 0x506b48: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506b44) {
            ctx->pc = 0x506B64u;
            goto label_506b64;
        }
    }
    ctx->pc = 0x506B4Cu;
    // 0x506b4c: 0x10000076  b           . + 4 + (0x76 << 2)
    ctx->pc = 0x506B4Cu;
    {
        const bool branch_taken_0x506b4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x506B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506B4Cu;
        // 0x506b50: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506b4c) {
            ctx->pc = 0x506D28u;
            goto label_506d28;
        }
    }
    ctx->pc = 0x506B54u;
label_506b54:
    // 0x506b54: 0x10620019  beq         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x506B54u;
    {
        const bool branch_taken_0x506b54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x506B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506B54u;
        // 0x506b58: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506b54) {
            ctx->pc = 0x506BBCu;
            goto label_506bbc;
        }
    }
    ctx->pc = 0x506B5Cu;
    // 0x506b5c: 0x10000072  b           . + 4 + (0x72 << 2)
    ctx->pc = 0x506B5Cu;
    {
        const bool branch_taken_0x506b5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x506B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506B5Cu;
        // 0x506b60: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506b5c) {
            ctx->pc = 0x506D28u;
            goto label_506d28;
        }
    }
    ctx->pc = 0x506B64u;
label_506b64:
    // 0x506b64: 0x8e02020c  lw          $v0, 0x20C($s0)
    ctx->pc = 0x506b64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 524)));
    // 0x506b68: 0xa2040214  sb          $a0, 0x214($s0)
    ctx->pc = 0x506b68u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 4));
    // 0x506b6c: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x506B6Cu;
    {
        const bool branch_taken_0x506b6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x506B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506B6Cu;
        // 0x506b70: 0xae020210  sw          $v0, 0x210($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506b6c) {
            ctx->pc = 0x506D20u;
            goto label_506d20;
        }
    }
    ctx->pc = 0x506B74u;
label_506b74:
    // 0x506b74: 0xc141832  jal         func_5060C8
    ctx->pc = 0x506B74u;
    SET_GPR_U32(ctx, 31, 0x506B7Cu);
    ctx->pc = 0x506B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x506B74u;
    // 0x506b78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5060C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5060C8u, 0x506B74u, 0x506B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x506B7Cu;
label_506b7c:
    // 0x506b7c: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x506b7cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x506b80: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x506b80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x506b84: 0xa2220002  sb          $v0, 0x2($s1)
    ctx->pc = 0x506b84u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x506b88: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x506b88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x506b8c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x506b8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x506b90: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x506b90u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x506b94: 0xc11d91a  jal         func_476468
    ctx->pc = 0x506B94u;
    SET_GPR_U32(ctx, 31, 0x506B9Cu);
    ctx->pc = 0x506B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x506B94u;
    // 0x506b98: 0x38840001  xori        $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x476468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476468u, 0x506B94u, 0x506B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x506B9Cu;
label_506b9c:
    // 0x506b9c: 0x10400061  beqz        $v0, . + 4 + (0x61 << 2)
    ctx->pc = 0x506B9Cu;
    {
        const bool branch_taken_0x506b9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x506BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506B9Cu;
        // 0x506ba0: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506b9c) {
            ctx->pc = 0x506D24u;
            goto label_506d24;
        }
    }
    ctx->pc = 0x506BA4u;
    // 0x506ba4: 0xc174dfa  jal         func_5D37E8
    ctx->pc = 0x506BA4u;
    SET_GPR_U32(ctx, 31, 0x506BACu);
    ctx->pc = 0x506BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x506BA4u;
    // 0x506ba8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D37E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D37E8u, 0x506BA4u, 0x506BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x506BACu;
label_506bac:
    // 0x506bac: 0xc174e54  jal         func_5D3950
    ctx->pc = 0x506BACu;
    SET_GPR_U32(ctx, 31, 0x506BB4u);
    ctx->pc = 0x5D3950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D3950u, 0x506BACu, 0x506BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x506BB4u;
label_506bb4:
    // 0x506bb4: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x506BB4u;
    {
        const bool branch_taken_0x506bb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x506BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506BB4u;
        // 0x506bb8: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506bb4) {
            ctx->pc = 0x506D24u;
            goto label_506d24;
        }
    }
    ctx->pc = 0x506BBCu;
label_506bbc:
    // 0x506bbc: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x506bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x506bc0: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x506bc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x506bc4: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x506BC4u;
    {
        const bool branch_taken_0x506bc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x506BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506BC4u;
        // 0x506bc8: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506bc4) {
            ctx->pc = 0x506C24u;
            goto label_506c24;
        }
    }
    ctx->pc = 0x506BCCu;
    // 0x506bcc: 0xa2040214  sb          $a0, 0x214($s0)
    ctx->pc = 0x506bccu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 4));
    // 0x506bd0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x506bd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x506bd4: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x506bd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x506bd8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x506bd8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x506bdc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x506bdcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x506be0: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x506be0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x506be4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x506be4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x506be8: 0x8e03031c  lw          $v1, 0x31C($s0)
    ctx->pc = 0x506be8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x506bec: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x506becu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x506bf0: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x506bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x506bf4: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x506bf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x506bf8: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x506bf8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x506bfc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x506bfcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x506c00: 0xae020210  sw          $v0, 0x210($s0)
    ctx->pc = 0x506c00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
    // 0x506c04: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x506c04u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x506c08: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x506c08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x506c0c: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x506c0cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x506c10: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x506c10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x506c14: 0xc1c3e58  jal         func_70F960
    ctx->pc = 0x506C14u;
    SET_GPR_U32(ctx, 31, 0x506C1Cu);
    ctx->pc = 0x506C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x506C14u;
    // 0x506c18: 0x90670000  lbu         $a3, 0x0($v1) (Delay Slot)
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F960u, 0x506C14u, 0x506C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x506C1Cu;
label_506c1c:
    // 0x506c1c: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x506C1Cu;
    {
        const bool branch_taken_0x506c1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x506C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506C1Cu;
        // 0x506c20: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506c1c) {
            ctx->pc = 0x506D24u;
            goto label_506d24;
        }
    }
    ctx->pc = 0x506C24u;
label_506c24:
    // 0x506c24: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x506c24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x506c28: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x506C28u;
    {
        const bool branch_taken_0x506c28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x506C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506C28u;
        // 0x506c2c: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506c28) {
            ctx->pc = 0x506CACu;
            goto label_506cac;
        }
    }
    ctx->pc = 0x506C30u;
    // 0x506c30: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x506c30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x506c34: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x506c34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x506c38: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x506c38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x506c3c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x506c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x506c40: 0x90a20001  lbu         $v0, 0x1($a1)
    ctx->pc = 0x506c40u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x506c44: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x506C44u;
    {
        const bool branch_taken_0x506c44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x506C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506C44u;
        // 0x506c48: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506c44) {
            ctx->pc = 0x506C54u;
            goto label_506c54;
        }
    }
    ctx->pc = 0x506C4Cu;
    // 0x506c4c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x506C4Cu;
    {
        const bool branch_taken_0x506c4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x506C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506C4Cu;
        // 0x506c50: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506c4c) {
            ctx->pc = 0x506C64u;
            goto label_506c64;
        }
    }
    ctx->pc = 0x506C54u;
label_506c54:
    // 0x506c54: 0x90a20002  lbu         $v0, 0x2($a1)
    ctx->pc = 0x506c54u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x506c58: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x506c58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x506c5c: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x506c5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x506c60: 0x62200a  movz        $a0, $v1, $v0
    ctx->pc = 0x506c60u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
label_506c64:
    // 0x506c64: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x506c64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x506c68: 0xc185da0  jal         func_617680
    ctx->pc = 0x506C68u;
    SET_GPR_U32(ctx, 31, 0x506C70u);
    ctx->pc = 0x506C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x506C68u;
    // 0x506c6c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x617680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x617680u, 0x506C68u, 0x506C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x506C70u;
label_506c70:
    // 0x506c70: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x506C70u;
    {
        const bool branch_taken_0x506c70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x506C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506C70u;
        // 0x506c74: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506c70) {
            ctx->pc = 0x506CA4u;
            goto label_506ca4;
        }
    }
    ctx->pc = 0x506C78u;
    // 0x506c78: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x506c78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x506c7c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x506c7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x506c80: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x506c80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x506c84: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x506c84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x506c88: 0x90470000  lbu         $a3, 0x0($v0)
    ctx->pc = 0x506c88u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x506c8c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x506c8cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x506c90: 0xc1c3e58  jal         func_70F960
    ctx->pc = 0x506C90u;
    SET_GPR_U32(ctx, 31, 0x506C98u);
    ctx->pc = 0x506C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x506C90u;
    // 0x506c94: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F960u, 0x506C90u, 0x506C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x506C98u;
label_506c98:
    // 0x506c98: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x506c98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x506c9c: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x506C9Cu;
    {
        const bool branch_taken_0x506c9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x506CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506C9Cu;
        // 0x506ca0: 0xa2220004  sb          $v0, 0x4($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506c9c) {
            ctx->pc = 0x506D20u;
            goto label_506d20;
        }
    }
    ctx->pc = 0x506CA4u;
label_506ca4:
    // 0x506ca4: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x506CA4u;
    {
        const bool branch_taken_0x506ca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x506CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506CA4u;
        // 0x506ca8: 0xa2220004  sb          $v0, 0x4($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506ca4) {
            ctx->pc = 0x506D20u;
            goto label_506d20;
        }
    }
    ctx->pc = 0x506CACu;
label_506cac:
    // 0x506cac: 0x82220004  lb          $v0, 0x4($s1)
    ctx->pc = 0x506cacu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x506cb0: 0x1840001b  blez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x506CB0u;
    {
        const bool branch_taken_0x506cb0 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x506CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506CB0u;
        // 0x506cb4: 0x92230004  lbu         $v1, 0x4($s1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506cb0) {
            ctx->pc = 0x506D20u;
            goto label_506d20;
        }
    }
    ctx->pc = 0x506CB8u;
    // 0x506cb8: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x506cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x506cbc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x506cbcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x506cc0: 0xa2220004  sb          $v0, 0x4($s1)
    ctx->pc = 0x506cc0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 2));
    // 0x506cc4: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x506cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x506cc8: 0x1c400015  bgtz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x506CC8u;
    {
        const bool branch_taken_0x506cc8 = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x506CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506CC8u;
        // 0x506ccc: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506cc8) {
            ctx->pc = 0x506D20u;
            goto label_506d20;
        }
    }
    ctx->pc = 0x506CD0u;
    // 0x506cd0: 0x92050001  lbu         $a1, 0x1($s0)
    ctx->pc = 0x506cd0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x506cd4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x506cd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x506cd8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x506cd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x506cdc: 0x2407000b  addiu       $a3, $zero, 0xB
    ctx->pc = 0x506cdcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x506ce0: 0x38a50001  xori        $a1, $a1, 0x1
    ctx->pc = 0x506ce0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)1);
    // 0x506ce4: 0xc18bb26  jal         func_62EC98
    ctx->pc = 0x506CE4u;
    SET_GPR_U32(ctx, 31, 0x506CECu);
    ctx->pc = 0x506CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x506CE4u;
    // 0x506ce8: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EC98u, 0x506CE4u, 0x506CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x506CECu;
label_506cec:
    // 0x506cec: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x506CECu;
    {
        const bool branch_taken_0x506cec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x506cec) {
            ctx->pc = 0x506CF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x506CECu;
            // 0x506cf0: 0x8e02031c  lw          $v0, 0x31C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x506D04u;
            goto label_506d04;
        }
    }
    ctx->pc = 0x506CF4u;
    // 0x506cf4: 0xc185eaa  jal         func_617AA8
    ctx->pc = 0x506CF4u;
    SET_GPR_U32(ctx, 31, 0x506CFCu);
    ctx->pc = 0x506CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x506CF4u;
    // 0x506cf8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x617AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x617AA8u, 0x506CF4u, 0x506CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x506CFCu;
label_506cfc:
    // 0x506cfc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x506cfcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x506d00: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x506d00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
label_506d04:
    // 0x506d04: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x506d04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x506d08: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x506d08u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x506d0c: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x506d0cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x506d10: 0x90470000  lbu         $a3, 0x0($v0)
    ctx->pc = 0x506d10u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x506d14: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x506d14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x506d18: 0xc1c3e58  jal         func_70F960
    ctx->pc = 0x506D18u;
    SET_GPR_U32(ctx, 31, 0x506D20u);
    ctx->pc = 0x506D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x506D18u;
    // 0x506d1c: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F960u, 0x506D18u, 0x506D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x506D20u;
label_506d20:
    // 0x506d20: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x506d20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_506d24:
    // 0x506d24: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x506d24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_506d28:
    // 0x506d28: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x506d28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x506d2c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x506d2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x506d30: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x506d30u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x506d34: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x506d34u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x506d38: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x506d38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x506d3c: 0x3e00008  jr          $ra
    ctx->pc = 0x506D3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x506D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506D3Cu;
        // 0x506d40: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x506D3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x506D44u;
}
