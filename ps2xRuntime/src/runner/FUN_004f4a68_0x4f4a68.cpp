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

// Function: FUN_004f4a68
// Address: 0x4f4a68 - 0x4f4f80
void FUN_004f4a68_0x4f4a68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004f4a68_0x4f4a68");
#endif

    switch (ctx->pc) {
        case 0x4f4accu: goto label_4f4acc;
        case 0x4f4ad4u: goto label_4f4ad4;
        case 0x4f4b30u: goto label_4f4b30;
        case 0x4f4b40u: goto label_4f4b40;
        case 0x4f4b58u: goto label_4f4b58;
        case 0x4f4b88u: goto label_4f4b88;
        case 0x4f4bccu: goto label_4f4bcc;
        case 0x4f4bf4u: goto label_4f4bf4;
        case 0x4f4ce4u: goto label_4f4ce4;
        case 0x4f4d1cu: goto label_4f4d1c;
        case 0x4f4d3cu: goto label_4f4d3c;
        case 0x4f4d48u: goto label_4f4d48;
        case 0x4f4d6cu: goto label_4f4d6c;
        case 0x4f4d78u: goto label_4f4d78;
        case 0x4f4d88u: goto label_4f4d88;
        case 0x4f4d98u: goto label_4f4d98;
        case 0x4f4dc0u: goto label_4f4dc0;
        case 0x4f4e0cu: goto label_4f4e0c;
        case 0x4f4e20u: goto label_4f4e20;
        case 0x4f4eb0u: goto label_4f4eb0;
        default: break;
    }

    ctx->pc = 0x4f4a68u;

    // 0x4f4a68: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x4f4a68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x4f4a6c: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x4f4a6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x4f4a70: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x4f4a70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x4f4a74: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x4f4a74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f4a78: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x4f4a78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x4f4a7c: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x4f4a7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x4f4a80: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x4f4a80u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f4a84: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x4f4a84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x4f4a88: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x4f4a88u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f4a8c: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x4f4a8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x4f4a90: 0x30b4ffff  andi        $s4, $a1, 0xFFFF
    ctx->pc = 0x4f4a90u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x4f4a94: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x4f4a94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x4f4a98: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x4f4a98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f4a9c: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x4f4a9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x4f4aa0: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x4f4aa0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f4aa4: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x4f4aa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x4f4aa8: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x4f4aa8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f4aac: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x4f4aacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x4f4ab0: 0xe7b500e8  swc1        $f21, 0xE8($sp)
    ctx->pc = 0x4f4ab0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    // 0x4f4ab4: 0xe7b400e0  swc1        $f20, 0xE0($sp)
    ctx->pc = 0x4f4ab4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x4f4ab8: 0x8e440324  lw          $a0, 0x324($s2)
    ctx->pc = 0x4f4ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    // 0x4f4abc: 0xafa60038  sw          $a2, 0x38($sp)
    ctx->pc = 0x4f4abcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 6));
    // 0x4f4ac0: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x4f4ac0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x4f4ac4: 0xc1ea97e  jal         func_7AA5F8
    ctx->pc = 0x4F4AC4u;
    SET_GPR_U32(ctx, 31, 0x4F4ACCu);
    ctx->pc = 0x4F4AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F4AC4u;
    // 0x4f4ac8: 0xafa00030  sw          $zero, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA5F8u, 0x4F4AC4u, 0x4F4ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4ACCu;
label_4f4acc:
    // 0x4f4acc: 0xc16dc1a  jal         func_5B7068
    ctx->pc = 0x4F4ACCu;
    SET_GPR_U32(ctx, 31, 0x4F4AD4u);
    ctx->pc = 0x4F4AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F4ACCu;
    // 0x4f4ad0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7068u, 0x4F4ACCu, 0x4F4AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4AD4u;
label_4f4ad4:
    // 0x4f4ad4: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x4f4ad4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f4ad8: 0x26440150  addiu       $a0, $s2, 0x150
    ctx->pc = 0x4f4ad8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 336));
    // 0x4f4adc: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x4f4adcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4f4ae0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4f4ae0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4f4ae4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4f4ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4f4ae8: 0x3863000f  xori        $v1, $v1, 0xF
    ctx->pc = 0x4f4ae8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)15);
    // 0x4f4aec: 0x12020115  beq         $s0, $v0, . + 4 + (0x115 << 2)
    ctx->pc = 0x4F4AECu;
    {
        const bool branch_taken_0x4f4aec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4F4AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4AECu;
        // 0x4f4af0: 0x83980a  movz        $s3, $a0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4aec) {
            ctx->pc = 0x4F4F44u;
            goto label_4f4f44;
        }
    }
    ctx->pc = 0x4F4AF4u;
    // 0x4f4af4: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4F4AF4u;
    {
        const bool branch_taken_0x4f4af4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F4AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4AF4u;
        // 0x4f4af8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4af4) {
            ctx->pc = 0x4F4B0Cu;
            goto label_4f4b0c;
        }
    }
    ctx->pc = 0x4F4AFCu;
    // 0x4f4afc: 0x120200a4  beq         $s0, $v0, . + 4 + (0xA4 << 2)
    ctx->pc = 0x4F4AFCu;
    {
        const bool branch_taken_0x4f4afc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4F4B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4AFCu;
        // 0x4f4b00: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4afc) {
            ctx->pc = 0x4F4D90u;
            goto label_4f4d90;
        }
    }
    ctx->pc = 0x4F4B04u;
    // 0x4f4b04: 0x10000111  b           . + 4 + (0x111 << 2)
    ctx->pc = 0x4F4B04u;
    {
        const bool branch_taken_0x4f4b04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F4B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4B04u;
        // 0x4f4b08: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4b04) {
            ctx->pc = 0x4F4F4Cu;
            goto label_4f4f4c;
        }
    }
    ctx->pc = 0x4F4B0Cu;
label_4f4b0c:
    // 0x4f4b0c: 0x92a20015  lbu         $v0, 0x15($s5)
    ctx->pc = 0x4f4b0cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 21)));
    // 0x4f4b10: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x4f4b10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4f4b14: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4f4b14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f4b18: 0x27a70030  addiu       $a3, $sp, 0x30
    ctx->pc = 0x4f4b18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x4f4b1c: 0xa3a20010  sb          $v0, 0x10($sp)
    ctx->pc = 0x4f4b1cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 2));
    // 0x4f4b20: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x4f4b20u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f4b24: 0xa2600010  sb          $zero, 0x10($s3)
    ctx->pc = 0x4f4b24u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x4f4b28: 0xc13c9f0  jal         func_4F27C0
    ctx->pc = 0x4F4B28u;
    SET_GPR_U32(ctx, 31, 0x4F4B30u);
    ctx->pc = 0x4F4B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F4B28u;
    // 0x4f4b2c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F27C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F27C0u, 0x4F4B28u, 0x4F4B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4B30u;
label_4f4b30:
    // 0x4f4b30: 0x93a50010  lbu         $a1, 0x10($sp)
    ctx->pc = 0x4f4b30u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4f4b34: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4f4b34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f4b38: 0xc13caac  jal         func_4F2AB0
    ctx->pc = 0x4F4B38u;
    SET_GPR_U32(ctx, 31, 0x4F4B40u);
    ctx->pc = 0x4F4B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F4B38u;
    // 0x4f4b3c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F2AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F2AB0u, 0x4F4B38u, 0x4F4B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4B40u;
label_4f4b40:
    // 0x4f4b40: 0x8fa70030  lw          $a3, 0x30($sp)
    ctx->pc = 0x4f4b40u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4f4b44: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4f4b44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f4b48: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x4f4b48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f4b4c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4f4b4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f4b50: 0xc13cb9e  jal         func_4F2E78
    ctx->pc = 0x4F4B50u;
    SET_GPR_U32(ctx, 31, 0x4F4B58u);
    ctx->pc = 0x4F4B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F4B50u;
    // 0x4f4b54: 0x27a80034  addiu       $t0, $sp, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F2E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F2E78u, 0x4F4B50u, 0x4F4B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4B58u;
label_4f4b58:
    // 0x4f4b58: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x4f4b58u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f4b5c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x4f4b5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4f4b60: 0x1e10c0  sll         $v0, $fp, 3
    ctx->pc = 0x4f4b60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 30), 3));
    // 0x4f4b64: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x4f4b64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x4f4b68: 0x8c500008  lw          $s0, 0x8($v0)
    ctx->pc = 0x4f4b68u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x4f4b6c: 0x92030007  lbu         $v1, 0x7($s0)
    ctx->pc = 0x4f4b6cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 7)));
    // 0x4f4b70: 0x54640026  bnel        $v1, $a0, . + 4 + (0x26 << 2)
    ctx->pc = 0x4F4B70u;
    {
        const bool branch_taken_0x4f4b70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x4f4b70) {
            ctx->pc = 0x4F4B74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F4B70u;
            // 0x4f4b74: 0x92020005  lbu         $v0, 0x5($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F4C0Cu;
            goto label_4f4c0c;
        }
    }
    ctx->pc = 0x4F4B78u;
    // 0x4f4b78: 0xc64001b4  lwc1        $f0, 0x1B4($s2)
    ctx->pc = 0x4f4b78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f4b7c: 0xc7b40004  lwc1        $f20, 0x4($sp)
    ctx->pc = 0x4f4b7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4f4b80: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4F4B80u;
    SET_GPR_U32(ctx, 31, 0x4F4B88u);
    ctx->pc = 0x4F4B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F4B80u;
    // 0x4f4b84: 0x4600a500  add.s       $f20, $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4F4B80u, 0x4F4B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4B88u;
label_4f4b88:
    // 0x4f4b88: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4f4b88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4f4b8c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4f4b8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4f4b90: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4f4b90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4f4b94: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x4f4b94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x4f4b98: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x4f4b98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x4f4b9c: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x4f4b9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f4ba0: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4f4ba0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f4ba4: 0x0  nop
    ctx->pc = 0x4f4ba4u;
    // NOP
    // 0x4f4ba8: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x4F4BA8u;
    {
        const bool branch_taken_0x4f4ba8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F4BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4BA8u;
        // 0x4f4bac: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4ba8) {
            ctx->pc = 0x4F4BB4u;
            goto label_4f4bb4;
        }
    }
    ctx->pc = 0x4F4BB0u;
    // 0x4f4bb0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4f4bb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4f4bb4:
    // 0x4f4bb4: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4F4BB4u;
    {
        const bool branch_taken_0x4f4bb4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f4bb4) {
            ctx->pc = 0x4F4BC4u;
            goto label_4f4bc4;
        }
    }
    ctx->pc = 0x4F4BBCu;
    // 0x4f4bbc: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x4F4BBCu;
    {
        const bool branch_taken_0x4f4bbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F4BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4BBCu;
        // 0x4f4bc0: 0xa260000f  sb          $zero, 0xF($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 15), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4bbc) {
            ctx->pc = 0x4F4C08u;
            goto label_4f4c08;
        }
    }
    ctx->pc = 0x4F4BC4u;
label_4f4bc4:
    // 0x4f4bc4: 0xc186736  jal         func_619CD8
    ctx->pc = 0x4F4BC4u;
    SET_GPR_U32(ctx, 31, 0x4F4BCCu);
    ctx->pc = 0x4F4BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F4BC4u;
    // 0x4f4bc8: 0x92440001  lbu         $a0, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619CD8u, 0x4F4BC4u, 0x4F4BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4BCCu;
label_4f4bcc:
    // 0x4f4bcc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4f4bccu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f4bd0: 0x2c620004  sltiu       $v0, $v1, 0x4
    ctx->pc = 0x4f4bd0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x4f4bd4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4F4BD4u;
    {
        const bool branch_taken_0x4f4bd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F4BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4BD4u;
        // 0x4f4bd8: 0x2c620002  sltiu       $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4bd4) {
            ctx->pc = 0x4F4BECu;
            goto label_4f4bec;
        }
    }
    ctx->pc = 0x4F4BDCu;
    // 0x4f4bdc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4F4BDCu;
    {
        const bool branch_taken_0x4f4bdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F4BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4BDCu;
        // 0x4f4be0: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4bdc) {
            ctx->pc = 0x4F4BECu;
            goto label_4f4bec;
        }
    }
    ctx->pc = 0x4F4BE4u;
    // 0x4f4be4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4F4BE4u;
    {
        const bool branch_taken_0x4f4be4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F4BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4BE4u;
        // 0x4f4be8: 0xa263000f  sb          $v1, 0xF($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 15), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4be4) {
            ctx->pc = 0x4F4C08u;
            goto label_4f4c08;
        }
    }
    ctx->pc = 0x4F4BECu;
label_4f4bec:
    // 0x4f4bec: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x4F4BECu;
    SET_GPR_U32(ctx, 31, 0x4F4BF4u);
    ctx->pc = 0x4F4BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F4BECu;
    // 0x4f4bf0: 0x92440001  lbu         $a0, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x4F4BECu, 0x4F4BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4BF4u;
label_4f4bf4:
    // 0x4f4bf4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x4f4bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4f4bf8: 0x54430004  bnel        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4F4BF8u;
    {
        const bool branch_taken_0x4f4bf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4f4bf8) {
            ctx->pc = 0x4F4BFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F4BF8u;
            // 0x4f4bfc: 0x92020005  lbu         $v0, 0x5($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F4C0Cu;
            goto label_4f4c0c;
        }
    }
    ctx->pc = 0x4F4C00u;
    // 0x4f4c00: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4f4c00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4f4c04: 0xa262000f  sb          $v0, 0xF($s3)
    ctx->pc = 0x4f4c04u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 15), (uint8_t)GPR_U32(ctx, 2));
label_4f4c08:
    // 0x4f4c08: 0x92020005  lbu         $v0, 0x5($s0)
    ctx->pc = 0x4f4c08u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
label_4f4c0c:
    // 0x4f4c0c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4f4c0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4f4c10: 0xa2a20017  sb          $v0, 0x17($s5)
    ctx->pc = 0x4f4c10u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 23), (uint8_t)GPR_U32(ctx, 2));
    // 0x4f4c14: 0xc6000014  lwc1        $f0, 0x14($s0)
    ctx->pc = 0x4f4c14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f4c18: 0xe6200014  swc1        $f0, 0x14($s1)
    ctx->pc = 0x4f4c18u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
    // 0x4f4c1c: 0xc6010018  lwc1        $f1, 0x18($s0)
    ctx->pc = 0x4f4c1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f4c20: 0xae200020  sw          $zero, 0x20($s1)
    ctx->pc = 0x4f4c20u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 0));
    // 0x4f4c24: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x4f4c24u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x4f4c28: 0xe6210018  swc1        $f1, 0x18($s1)
    ctx->pc = 0x4f4c28u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
    // 0x4f4c2c: 0xe620001c  swc1        $f0, 0x1C($s1)
    ctx->pc = 0x4f4c2cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 28), bits); }
    // 0x4f4c30: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x4f4c30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4f4c34: 0xae250008  sw          $a1, 0x8($s1)
    ctx->pc = 0x4f4c34u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 5));
    // 0x4f4c38: 0x8e4301c8  lw          $v1, 0x1C8($s2)
    ctx->pc = 0x4f4c38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4f4c3c: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x4f4c3cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x4f4c40: 0xae230010  sw          $v1, 0x10($s1)
    ctx->pc = 0x4f4c40u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 3));
    // 0x4f4c44: 0x92a20015  lbu         $v0, 0x15($s5)
    ctx->pc = 0x4f4c44u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 21)));
    // 0x4f4c48: 0xa2220024  sb          $v0, 0x24($s1)
    ctx->pc = 0x4f4c48u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 36), (uint8_t)GPR_U32(ctx, 2));
    // 0x4f4c4c: 0x92430b2f  lbu         $v1, 0xB2F($s2)
    ctx->pc = 0x4f4c4cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2863)));
    // 0x4f4c50: 0x54640004  bnel        $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4F4C50u;
    {
        const bool branch_taken_0x4f4c50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x4f4c50) {
            ctx->pc = 0x4F4C54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F4C50u;
            // 0x4f4c54: 0xc621001c  lwc1        $f1, 0x1C($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F4C64u;
            goto label_4f4c64;
        }
    }
    ctx->pc = 0x4F4C58u;
    // 0x4f4c58: 0x51023  negu        $v0, $a1
    ctx->pc = 0x4f4c58u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 5)));
    // 0x4f4c5c: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x4f4c5cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x4f4c60: 0xc621001c  lwc1        $f1, 0x1C($s1)
    ctx->pc = 0x4f4c60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4f4c64:
    // 0x4f4c64: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4f4c64u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f4c68: 0x0  nop
    ctx->pc = 0x4f4c68u;
    // NOP
    // 0x4f4c6c: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x4f4c6cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f4c70: 0x0  nop
    ctx->pc = 0x4f4c70u;
    // NOP
    // 0x4f4c74: 0x4503001d  bc1tl       . + 4 + (0x1D << 2)
    ctx->pc = 0x4F4C74u;
    {
        const bool branch_taken_0x4f4c74 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f4c74) {
            ctx->pc = 0x4F4C78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F4C74u;
            // 0x4f4c78: 0xae200004  sw          $zero, 0x4($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F4CECu;
            goto label_4f4cec;
        }
    }
    ctx->pc = 0x4F4C7Cu;
    // 0x4f4c7c: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x4f4c7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x4f4c80: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x4f4c80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x4f4c84: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x4f4c84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4f4c88: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x4f4c88u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x4f4c8c: 0x3c030100  lui         $v1, 0x100
    ctx->pc = 0x4f4c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)256 << 16));
    // 0x4f4c90: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x4f4c90u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x4f4c94: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x4f4c94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x4f4c98: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x4f4c98u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4f4c9c: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x4f4c9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x4f4ca0: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x4f4ca0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x4f4ca4: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x4f4ca4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4f4ca8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4F4CA8u;
    {
        const bool branch_taken_0x4f4ca8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F4CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4CA8u;
        // 0x4f4cac: 0x31023  negu        $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4ca8) {
            ctx->pc = 0x4F4CB4u;
            goto label_4f4cb4;
        }
    }
    ctx->pc = 0x4F4CB0u;
    // 0x4f4cb0: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x4f4cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
label_4f4cb4:
    // 0x4f4cb4: 0xc7a00034  lwc1        $f0, 0x34($sp)
    ctx->pc = 0x4f4cb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f4cb8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4f4cb8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4f4cbc: 0xc621001c  lwc1        $f1, 0x1C($s1)
    ctx->pc = 0x4f4cbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f4cc0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x4f4cc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f4cc4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x4f4cc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4f4cc8: 0x0  nop
    ctx->pc = 0x4f4cc8u;
    // NOP
    // 0x4f4ccc: 0x0  nop
    ctx->pc = 0x4f4cccu;
    // NOP
    // 0x4f4cd0: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x4f4cd0u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x4f4cd4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4f4cd4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4f4cd8: 0xe6210004  swc1        $f1, 0x4($s1)
    ctx->pc = 0x4f4cd8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x4f4cdc: 0xc1ea9e2  jal         func_7AA788
    ctx->pc = 0x4F4CDCu;
    SET_GPR_U32(ctx, 31, 0x4F4CE4u);
    ctx->pc = 0x4F4CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F4CDCu;
    // 0x4f4ce0: 0x8e440324  lw          $a0, 0x324($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA788u, 0x4F4CDCu, 0x4F4CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4CE4u;
label_4f4ce4:
    // 0x4f4ce4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4F4CE4u;
    {
        const bool branch_taken_0x4f4ce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F4CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4CE4u;
        // 0x4f4ce8: 0x1e10c0  sll         $v0, $fp, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 30), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4ce4) {
            ctx->pc = 0x4F4CF0u;
            goto label_4f4cf0;
        }
    }
    ctx->pc = 0x4F4CECu;
label_4f4cec:
    // 0x4f4cec: 0x1e10c0  sll         $v0, $fp, 3
    ctx->pc = 0x4f4cecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 30), 3));
label_4f4cf0:
    // 0x4f4cf0: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x4f4cf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x4f4cf4: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x4f4cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x4f4cf8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4f4cf8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4f4cfc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4f4cfcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4f4d00: 0x94470006  lhu         $a3, 0x6($v0)
    ctx->pc = 0x4f4d00u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x4f4d04: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x4f4d04u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f4d08: 0x94460004  lhu         $a2, 0x4($v0)
    ctx->pc = 0x4f4d08u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x4f4d0c: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x4f4d0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f4d10: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x4f4d10u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f4d14: 0xc1e9684  jal         func_7A5A10
    ctx->pc = 0x4F4D14u;
    SET_GPR_U32(ctx, 31, 0x4F4D1Cu);
    ctx->pc = 0x4F4D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F4D14u;
    // 0x4f4d18: 0x2413007c  addiu       $s3, $zero, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5A10u, 0x4F4D14u, 0x4F4D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4D1Cu;
label_4f4d1c:
    // 0x4f4d1c: 0x531818  mult        $v1, $v0, $s3
    ctx->pc = 0x4f4d1cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4f4d20: 0x3c013f8b  lui         $at, 0x3F8B
    ctx->pc = 0x4f4d20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16267 << 16));
    // 0x4f4d24: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x4f4d24u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x4f4d28: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4f4d28u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4f4d2c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x4f4d2cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x4f4d30: 0x778021  addu        $s0, $v1, $s7
    ctx->pc = 0x4f4d30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 23)));
    // 0x4f4d34: 0xc1f0f34  jal         func_7C3CD0
    ctx->pc = 0x4F4D34u;
    SET_GPR_U32(ctx, 31, 0x4F4D3Cu);
    ctx->pc = 0x4F4D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F4D34u;
    // 0x4f4d38: 0x2610004c  addiu       $s0, $s0, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CD0u, 0x4F4D34u, 0x4F4D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4D3Cu;
label_4f4d3c:
    // 0x4f4d3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4f4d3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f4d40: 0xc1ea5a8  jal         func_7A96A0
    ctx->pc = 0x4F4D40u;
    SET_GPR_U32(ctx, 31, 0x4F4D48u);
    ctx->pc = 0x4F4D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F4D40u;
    // 0x4f4d44: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A96A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A96A0u, 0x4F4D40u, 0x4F4D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4D48u;
label_4f4d48:
    // 0x4f4d48: 0x92430b2f  lbu         $v1, 0xB2F($s2)
    ctx->pc = 0x4f4d48u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2863)));
    // 0x4f4d4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4f4d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4f4d50: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4F4D50u;
    {
        const bool branch_taken_0x4f4d50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4F4D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4D50u;
        // 0x4f4d54: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4d50) {
            ctx->pc = 0x4F4D7Cu;
            goto label_4f4d7c;
        }
    }
    ctx->pc = 0x4F4D58u;
    // 0x4f4d58: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x4f4d58u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4f4d5c: 0x2131018  mult        $v0, $s0, $s3
    ctx->pc = 0x4f4d5cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4f4d60: 0x578021  addu        $s0, $v0, $s7
    ctx->pc = 0x4f4d60u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x4f4d64: 0xc1e97b4  jal         func_7A5ED0
    ctx->pc = 0x4F4D64u;
    SET_GPR_U32(ctx, 31, 0x4F4D6Cu);
    ctx->pc = 0x4F4D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F4D64u;
    // 0x4f4d68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5ED0u, 0x4F4D64u, 0x4F4D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4D6Cu;
label_4f4d6c:
    // 0x4f4d6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4f4d6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f4d70: 0xc1e97b8  jal         func_7A5EE0
    ctx->pc = 0x4F4D70u;
    SET_GPR_U32(ctx, 31, 0x4F4D78u);
    ctx->pc = 0x4F4D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F4D70u;
    // 0x4f4d74: 0x2c450001  sltiu       $a1, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5EE0u, 0x4F4D70u, 0x4F4D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4D78u;
label_4f4d78:
    // 0x4f4d78: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4f4d78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4f4d7c:
    // 0x4f4d7c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4f4d7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f4d80: 0xc13cd0c  jal         func_4F3430
    ctx->pc = 0x4F4D80u;
    SET_GPR_U32(ctx, 31, 0x4F4D88u);
    ctx->pc = 0x4F4D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F4D80u;
    // 0x4f4d84: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F3430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F3430u, 0x4F4D80u, 0x4F4D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4D88u;
label_4f4d88:
    // 0x4f4d88: 0x1000006f  b           . + 4 + (0x6F << 2)
    ctx->pc = 0x4F4D88u;
    {
        const bool branch_taken_0x4f4d88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F4D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4D88u;
        // 0x4f4d8c: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4d88) {
            ctx->pc = 0x4F4F48u;
            goto label_4f4f48;
        }
    }
    ctx->pc = 0x4F4D90u;
label_4f4d90:
    // 0x4f4d90: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4F4D90u;
    SET_GPR_U32(ctx, 31, 0x4F4D98u);
    ctx->pc = 0x4F4D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F4D90u;
    // 0x4f4d94: 0x8e440324  lw          $a0, 0x324($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4F4D90u, 0x4F4D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4D98u;
label_4f4d98:
    // 0x4f4d98: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4f4d98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4f4d9c: 0x1454006a  bne         $v0, $s4, . + 4 + (0x6A << 2)
    ctx->pc = 0x4F4D9Cu;
    {
        const bool branch_taken_0x4f4d9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x4F4DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4D9Cu;
        // 0x4f4da0: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4d9c) {
            ctx->pc = 0x4F4F48u;
            goto label_4f4f48;
        }
    }
    ctx->pc = 0x4F4DA4u;
    // 0x4f4da4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x4f4da4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4f4da8: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x4f4da8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4f4dac: 0x8e44032c  lw          $a0, 0x32C($s2)
    ctx->pc = 0x4f4dacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 812)));
    // 0x4f4db0: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x4f4db0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4f4db4: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x4f4db4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x4f4db8: 0xc1ea56a  jal         func_7A95A8
    ctx->pc = 0x4F4DB8u;
    SET_GPR_U32(ctx, 31, 0x4F4DC0u);
    ctx->pc = 0x4F4DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F4DB8u;
    // 0x4f4dbc: 0x2484004c  addiu       $a0, $a0, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A95A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A95A8u, 0x4F4DB8u, 0x4F4DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4DC0u;
label_4f4dc0:
    // 0x4f4dc0: 0xc6210014  lwc1        $f1, 0x14($s1)
    ctx->pc = 0x4f4dc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f4dc4: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x4f4dc4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x4f4dc8: 0xc6350020  lwc1        $f21, 0x20($s1)
    ctx->pc = 0x4f4dc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4f4dcc: 0x46140834  c.lt.s      $f1, $f20
    ctx->pc = 0x4f4dccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f4dd0: 0x0  nop
    ctx->pc = 0x4f4dd0u;
    // NOP
    // 0x4f4dd4: 0x4500005b  bc1f        . + 4 + (0x5B << 2)
    ctx->pc = 0x4F4DD4u;
    {
        const bool branch_taken_0x4f4dd4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F4DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4DD4u;
        // 0x4f4dd8: 0xe6340020  swc1        $f20, 0x20($s1) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4dd4) {
            ctx->pc = 0x4F4F44u;
            goto label_4f4f44;
        }
    }
    ctx->pc = 0x4F4DDCu;
    // 0x4f4ddc: 0xc6200018  lwc1        $f0, 0x18($s1)
    ctx->pc = 0x4f4ddcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f4de0: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x4f4de0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f4de4: 0x0  nop
    ctx->pc = 0x4f4de4u;
    // NOP
    // 0x4f4de8: 0x45000056  bc1f        . + 4 + (0x56 << 2)
    ctx->pc = 0x4F4DE8u;
    {
        const bool branch_taken_0x4f4de8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F4DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4DE8u;
        // 0x4f4dec: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4de8) {
            ctx->pc = 0x4F4F44u;
            goto label_4f4f44;
        }
    }
    ctx->pc = 0x4F4DF0u;
    // 0x4f4df0: 0x92220024  lbu         $v0, 0x24($s1)
    ctx->pc = 0x4f4df0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x4f4df4: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x4f4df4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f4df8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4f4df8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f4dfc: 0xa3a20010  sb          $v0, 0x10($sp)
    ctx->pc = 0x4f4dfcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 2));
    // 0x4f4e00: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4f4e00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f4e04: 0xc13c9f0  jal         func_4F27C0
    ctx->pc = 0x4F4E04u;
    SET_GPR_U32(ctx, 31, 0x4F4E0Cu);
    ctx->pc = 0x4F4E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F4E04u;
    // 0x4f4e08: 0x27a70030  addiu       $a3, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F27C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F27C0u, 0x4F4E04u, 0x4F4E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4E0Cu;
label_4f4e0c:
    // 0x4f4e0c: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x4f4e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x4f4e10: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x4f4e10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4f4e14: 0x8e4401c8  lw          $a0, 0x1C8($s2)
    ctx->pc = 0x4f4e14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4f4e18: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4F4E18u;
    SET_GPR_U32(ctx, 31, 0x4F4E20u);
    ctx->pc = 0x4F4E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F4E18u;
    // 0x4f4e1c: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4F4E18u, 0x4F4E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4E20u;
label_4f4e20:
    // 0x4f4e20: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x4f4e20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x4f4e24: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4F4E24u;
    {
        const bool branch_taken_0x4f4e24 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x4F4E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4E24u;
        // 0x4f4e28: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4e24) {
            ctx->pc = 0x4F4E38u;
            goto label_4f4e38;
        }
    }
    ctx->pc = 0x4F4E2Cu;
    // 0x4f4e2c: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x4f4e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4f4e30: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4F4E30u;
    {
        const bool branch_taken_0x4f4e30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F4E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4E30u;
        // 0x4f4e34: 0x641821  addu        $v1, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4e30) {
            ctx->pc = 0x4F4E40u;
            goto label_4f4e40;
        }
    }
    ctx->pc = 0x4F4E38u;
label_4f4e38:
    // 0x4f4e38: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x4f4e38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4f4e3c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x4f4e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_4f4e40:
    // 0x4f4e40: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x4f4e40u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4f4e44: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x4f4e44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x4f4e48: 0x8fa30034  lw          $v1, 0x34($sp)
    ctx->pc = 0x4f4e48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x4f4e4c: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x4f4e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
    // 0x4f4e50: 0x3c1300ff  lui         $s3, 0xFF
    ctx->pc = 0x4f4e50u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)255 << 16));
    // 0x4f4e54: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x4f4e54u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4f4e58: 0x3673ffff  ori         $s3, $s3, 0xFFFF
    ctx->pc = 0x4f4e58u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)65535);
    // 0x4f4e5c: 0x531024  and         $v0, $v0, $s3
    ctx->pc = 0x4f4e5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 19));
    // 0x4f4e60: 0x43182a  slt         $v1, $v0, $v1
    ctx->pc = 0x4f4e60u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4f4e64: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x4F4E64u;
    {
        const bool branch_taken_0x4f4e64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F4E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4E64u;
        // 0x4f4e68: 0x21023  negu        $v0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f4e64) {
            ctx->pc = 0x4F4E70u;
            goto label_4f4e70;
        }
    }
    ctx->pc = 0x4F4E6Cu;
    // 0x4f4e6c: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x4f4e6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
label_4f4e70:
    // 0x4f4e70: 0xc6200018  lwc1        $f0, 0x18($s1)
    ctx->pc = 0x4f4e70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f4e74: 0xc7a10034  lwc1        $f1, 0x34($sp)
    ctx->pc = 0x4f4e74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f4e78: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4f4e78u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4f4e7c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4f4e7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4f4e80: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4f4e80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4f4e84: 0x46140001  sub.s       $f0, $f0, $f20
    ctx->pc = 0x4f4e84u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x4f4e88: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x4f4e88u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x4f4e8c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4f4e8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f4e90: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x4f4e90u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x4f4e94: 0x0  nop
    ctx->pc = 0x4f4e94u;
    // NOP
    // 0x4f4e98: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x4f4e98u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x4f4e9c: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4f4e9cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x4f4ea0: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x4f4ea0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4f4ea4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4f4ea4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f4ea8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4F4EA8u;
    SET_GPR_U32(ctx, 31, 0x4F4EB0u);
    ctx->pc = 0x4F4EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F4EA8u;
    // 0x4f4eac: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4F4EA8u, 0x4F4EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F4EB0u;
label_4f4eb0:
    // 0x4f4eb0: 0x3c030007  lui         $v1, 0x7
    ctx->pc = 0x4f4eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)7 << 16));
    // 0x4f4eb4: 0x34631c71  ori         $v1, $v1, 0x1C71
    ctx->pc = 0x4f4eb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)7281);
    // 0x4f4eb8: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4f4eb8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4f4ebc: 0x54600001  bnel        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4F4EBCu;
    {
        const bool branch_taken_0x4f4ebc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f4ebc) {
            ctx->pc = 0x4F4EC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F4EBCu;
            // 0x4f4ec0: 0xae300004  sw          $s0, 0x4($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F4EC4u;
            goto label_4f4ec4;
        }
    }
    ctx->pc = 0x4F4EC4u;
label_4f4ec4:
    // 0x4f4ec4: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x4f4ec4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f4ec8: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x4f4ec8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f4ecc: 0x0  nop
    ctx->pc = 0x4f4eccu;
    // NOP
    // 0x4f4ed0: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4F4ED0u;
    {
        const bool branch_taken_0x4f4ed0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f4ed0) {
            ctx->pc = 0x4F4ED4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F4ED0u;
            // 0x4f4ed4: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
            ctx->f[21] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F4ED8u;
            goto label_4f4ed8;
        }
    }
    ctx->pc = 0x4F4ED8u;
label_4f4ed8:
    // 0x4f4ed8: 0xc6200018  lwc1        $f0, 0x18($s1)
    ctx->pc = 0x4f4ed8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f4edc: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4f4edcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f4ee0: 0x0  nop
    ctx->pc = 0x4f4ee0u;
    // NOP
    // 0x4f4ee4: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4F4EE4u;
    {
        const bool branch_taken_0x4f4ee4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f4ee4) {
            ctx->pc = 0x4F4EE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F4EE4u;
            // 0x4f4ee8: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
            ctx->f[20] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F4EECu;
            goto label_4f4eec;
        }
    }
    ctx->pc = 0x4F4EECu;
label_4f4eec:
    // 0x4f4eec: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x4f4eecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f4ef0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4f4ef0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4f4ef4: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x4f4ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4f4ef8: 0x4615a041  sub.s       $f1, $f20, $f21
    ctx->pc = 0x4f4ef8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[20], ctx->f[21]);
    // 0x4f4efc: 0x2406007c  addiu       $a2, $zero, 0x7C
    ctx->pc = 0x4f4efcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4f4f00: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4f4f00u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4f4f04: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4f4f04u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4f4f08: 0x44040800  mfc1        $a0, $f1
    ctx->pc = 0x4f4f08u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x4f4f0c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x4f4f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x4f4f10: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x4f4f10u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x4f4f14: 0x8e4201c8  lw          $v0, 0x1C8($s2)
    ctx->pc = 0x4f4f14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4f4f18: 0x8e45032c  lw          $a1, 0x32C($s2)
    ctx->pc = 0x4f4f18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 812)));
    // 0x4f4f1c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x4f4f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x4f4f20: 0x531024  and         $v0, $v0, $s3
    ctx->pc = 0x4f4f20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 19));
    // 0x4f4f24: 0xae4201c8  sw          $v0, 0x1C8($s2)
    ctx->pc = 0x4f4f24u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 456), GPR_U32(ctx, 2));
    // 0x4f4f28: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x4f4f28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4f4f2c: 0x661818  mult        $v1, $v1, $a2
    ctx->pc = 0x4f4f2cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4f4f30: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x4f4f30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x4f4f34: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x4f4f34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x4f4f38: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x4f4f38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x4f4f3c: 0x531024  and         $v0, $v0, $s3
    ctx->pc = 0x4f4f3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 19));
    // 0x4f4f40: 0xac62000c  sw          $v0, 0xC($v1)
    ctx->pc = 0x4f4f40u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
label_4f4f44:
    // 0x4f4f44: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x4f4f44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_4f4f48:
    // 0x4f4f48: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4f4f48u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4f4f4c:
    // 0x4f4f4c: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x4f4f4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x4f4f50: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x4f4f50u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4f4f54: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x4f4f54u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4f4f58: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x4f4f58u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4f4f5c: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x4f4f5cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4f4f60: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x4f4f60u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4f4f64: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x4f4f64u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4f4f68: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x4f4f68u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4f4f6c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x4f4f6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4f4f70: 0xc7b500e8  lwc1        $f21, 0xE8($sp)
    ctx->pc = 0x4f4f70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4f4f74: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
    ctx->pc = 0x4f4f74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4f4f78: 0x3e00008  jr          $ra
    ctx->pc = 0x4F4F78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F4F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F4F78u;
        // 0x4f4f7c: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F4F78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F4F80u;
}
