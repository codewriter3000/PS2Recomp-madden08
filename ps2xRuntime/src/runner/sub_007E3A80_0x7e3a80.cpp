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

// Function: sub_007E3A80
// Address: 0x7e3a80 - 0x7e3d80
void sub_007E3A80_0x7e3a80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E3A80_0x7e3a80");
#endif

    switch (ctx->pc) {
        case 0x7e3ac4u: goto label_7e3ac4;
        case 0x7e3ae8u: goto label_7e3ae8;
        case 0x7e3b40u: goto label_7e3b40;
        case 0x7e3ba8u: goto label_7e3ba8;
        case 0x7e3bb0u: goto label_7e3bb0;
        case 0x7e3bd0u: goto label_7e3bd0;
        case 0x7e3c88u: goto label_7e3c88;
        case 0x7e3ca4u: goto label_7e3ca4;
        case 0x7e3ce4u: goto label_7e3ce4;
        case 0x7e3d44u: goto label_7e3d44;
        default: break;
    }

    ctx->pc = 0x7e3a80u;

    // 0x7e3a80: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x7e3a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x7e3a84: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x7e3a84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x7e3a88: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7e3a88u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e3a8c: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x7e3a8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x7e3a90: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x7e3a90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x7e3a94: 0xafa50034  sw          $a1, 0x34($sp)
    ctx->pc = 0x7e3a94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 5));
    // 0x7e3a98: 0x26540088  addiu       $s4, $s2, 0x88
    ctx->pc = 0x7e3a98u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 136));
    // 0x7e3a9c: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x7e3a9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x7e3aa0: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x7e3aa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x7e3aa4: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x7e3aa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x7e3aa8: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x7e3aa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x7e3aac: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x7e3aacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x7e3ab0: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x7e3ab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x7e3ab4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x7e3ab4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x7e3ab8: 0xe7b500e8  swc1        $f21, 0xE8($sp)
    ctx->pc = 0x7e3ab8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    // 0x7e3abc: 0xc1f97a6  jal         func_7E5E98
    ctx->pc = 0x7E3ABCu;
    SET_GPR_U32(ctx, 31, 0x7E3AC4u);
    ctx->pc = 0x7E3AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E3ABCu;
    // 0x7e3ac0: 0xe7b400e0  swc1        $f20, 0xE0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E5E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E5E98u, 0x7E3ABCu, 0x7E3AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E3AC4u;
label_7e3ac4:
    // 0x7e3ac4: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x7e3ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x7e3ac8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7e3ac8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e3acc: 0x8e570060  lw          $s7, 0x60($s2)
    ctx->pc = 0x7e3accu;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 96)));
    // 0x7e3ad0: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x7e3ad0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x7e3ad4: 0x12e00094  beqz        $s7, . + 4 + (0x94 << 2)
    ctx->pc = 0x7E3AD4u;
    {
        const bool branch_taken_0x7e3ad4 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E3AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3AD4u;
        // 0x7e3ad8: 0xae420004  sw          $v0, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e3ad4) {
            ctx->pc = 0x7E3D28u;
            goto label_7e3d28;
        }
    }
    ctx->pc = 0x7E3ADCu;
    // 0x7e3adc: 0x241e0002  addiu       $fp, $zero, 0x2
    ctx->pc = 0x7e3adcu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7e3ae0: 0x2415ffff  addiu       $s5, $zero, -0x1
    ctx->pc = 0x7e3ae0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7e3ae4: 0x24030034  addiu       $v1, $zero, 0x34
    ctx->pc = 0x7e3ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
label_7e3ae8:
    // 0x7e3ae8: 0x8e440064  lw          $a0, 0x64($s2)
    ctx->pc = 0x7e3ae8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 100)));
    // 0x7e3aec: 0xa31818  mult        $v1, $a1, $v1
    ctx->pc = 0x7e3aecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7e3af0: 0x24b60001  addiu       $s6, $a1, 0x1
    ctx->pc = 0x7e3af0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x7e3af4: 0x838021  addu        $s0, $a0, $v1
    ctx->pc = 0x7e3af4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x7e3af8: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x7e3af8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x7e3afc: 0x145e0086  bne         $v0, $fp, . + 4 + (0x86 << 2)
    ctx->pc = 0x7E3AFCu;
    {
        const bool branch_taken_0x7e3afc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 30));
        ctx->pc = 0x7E3B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3AFCu;
        // 0x7e3b00: 0x8fb10034  lw          $s1, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e3afc) {
            ctx->pc = 0x7E3D18u;
            goto label_7e3d18;
        }
    }
    ctx->pc = 0x7E3B04u;
    // 0x7e3b04: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x7e3b04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7e3b08: 0x10800083  beqz        $a0, . + 4 + (0x83 << 2)
    ctx->pc = 0x7E3B08u;
    {
        const bool branch_taken_0x7e3b08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E3B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3B08u;
        // 0x7e3b0c: 0x8e13001c  lw          $s3, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e3b08) {
            ctx->pc = 0x7E3D18u;
            goto label_7e3d18;
        }
    }
    ctx->pc = 0x7E3B10u;
    // 0x7e3b10: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x7e3b10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7e3b14: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x7e3b14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x7e3b18: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x7e3b18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x7e3b1c: 0x658823  subu        $s1, $v1, $a1
    ctx->pc = 0x7e3b1cu;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x7e3b20: 0x224102a  slt         $v0, $s1, $a0
    ctx->pc = 0x7e3b20u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x7e3b24: 0x1440007c  bnez        $v0, . + 4 + (0x7C << 2)
    ctx->pc = 0x7E3B24u;
    {
        const bool branch_taken_0x7e3b24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E3B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3B24u;
        // 0x7e3b28: 0xae030008  sw          $v1, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e3b24) {
            ctx->pc = 0x7E3D18u;
            goto label_7e3d18;
        }
    }
    ctx->pc = 0x7E3B2Cu;
    // 0x7e3b2c: 0xa41021  addu        $v0, $a1, $a0
    ctx->pc = 0x7e3b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x7e3b30: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x7e3b30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7e3b34: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x7e3b34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x7e3b38: 0x1060001d  beqz        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x7E3B38u;
    {
        const bool branch_taken_0x7e3b38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E3B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3B38u;
        // 0x7e3b3c: 0x2248823  subu        $s1, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e3b38) {
            ctx->pc = 0x7E3BB0u;
            goto label_7e3bb0;
        }
    }
    ctx->pc = 0x7E3B40u;
label_7e3b40:
    // 0x7e3b40: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x7e3b40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x7e3b44: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x7e3b44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e3b48: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x7e3b48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x7e3b4c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x7e3b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7e3b50: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x7e3b50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x7e3b54: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x7e3b54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x7e3b58: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x7e3b58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x7e3b5c: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x7e3b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x7e3b60: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7E3B60u;
    {
        const bool branch_taken_0x7e3b60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E3B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3B60u;
        // 0x7e3b64: 0x24090002  addiu       $t1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e3b60) {
            ctx->pc = 0x7E3B74u;
            goto label_7e3b74;
        }
    }
    ctx->pc = 0x7E3B68u;
    // 0x7e3b68: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x7e3b68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7e3b6c: 0x24090003  addiu       $t1, $zero, 0x3
    ctx->pc = 0x7e3b6cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7e3b70: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x7e3b70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
label_7e3b74:
    // 0x7e3b74: 0x27a20030  addiu       $v0, $sp, 0x30
    ctx->pc = 0x7e3b74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x7e3b78: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x7e3b78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x7e3b7c: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x7e3b7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x7e3b80: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7e3b80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e3b84: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x7e3b84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x7e3b88: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7e3b88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e3b8c: 0xafb50010  sw          $s5, 0x10($sp)
    ctx->pc = 0x7e3b8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 21));
    // 0x7e3b90: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x7e3b90u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e3b94: 0x27aa0020  addiu       $t2, $sp, 0x20
    ctx->pc = 0x7e3b94u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x7e3b98: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x7e3b98u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e3b9c: 0x8e060018  lw          $a2, 0x18($s0)
    ctx->pc = 0x7e3b9cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x7e3ba0: 0xc1fa03c  jal         func_7E80F0
    ctx->pc = 0x7E3BA0u;
    SET_GPR_U32(ctx, 31, 0x7E3BA8u);
    ctx->pc = 0x7E3BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E3BA0u;
    // 0x7e3ba4: 0x8e080004  lw          $t0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E80F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E80F0u, 0x7E3BA0u, 0x7E3BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E3BA8u;
label_7e3ba8:
    // 0x7e3ba8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7E3BA8u;
    {
        const bool branch_taken_0x7e3ba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E3BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3BA8u;
        // 0x7e3bac: 0xc7b50030  lwc1        $f21, 0x30($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e3ba8) {
            ctx->pc = 0x7E3BB8u;
            goto label_7e3bb8;
        }
    }
    ctx->pc = 0x7E3BB0u;
label_7e3bb0:
    // 0x7e3bb0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7e3bb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7e3bb4: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x7e3bb4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
label_7e3bb8:
    // 0x7e3bb8: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x7e3bb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x7e3bbc: 0x5080004a  beql        $a0, $zero, . + 4 + (0x4A << 2)
    ctx->pc = 0x7E3BBCu;
    {
        const bool branch_taken_0x7e3bbc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e3bbc) {
            ctx->pc = 0x7E3BC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E3BBCu;
            // 0x7e3bc0: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E3CE8u;
            goto label_7e3ce8;
        }
    }
    ctx->pc = 0x7E3BC4u;
    // 0x7e3bc4: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x7e3bc4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x7e3bc8: 0xc1fa08e  jal         func_7E8238
    ctx->pc = 0x7E3BC8u;
    SET_GPR_U32(ctx, 31, 0x7E3BD0u);
    ctx->pc = 0x7E3BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E3BC8u;
    // 0x7e3bcc: 0x8e050030  lw          $a1, 0x30($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E8238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E8238u, 0x7E3BC8u, 0x7E3BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E3BD0u;
label_7e3bd0:
    // 0x7e3bd0: 0x4600a106  mov.s       $f4, $f20
    ctx->pc = 0x7e3bd0u;
    ctx->f[4] = FPU_MOV_S(ctx->f[20]);
    // 0x7e3bd4: 0x4604a834  c.lt.s      $f21, $f4
    ctx->pc = 0x7e3bd4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7e3bd8: 0x0  nop
    ctx->pc = 0x7e3bd8u;
    // NOP
    // 0x7e3bdc: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x7E3BDCu;
    {
        const bool branch_taken_0x7e3bdc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7E3BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3BDCu;
        // 0x7e3be0: 0xc6030028  lwc1        $f3, 0x28($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e3bdc) {
            ctx->pc = 0x7E3BECu;
            goto label_7e3bec;
        }
    }
    ctx->pc = 0x7E3BE4u;
    // 0x7e3be4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7e3be4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7e3be8: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x7e3be8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
label_7e3bec:
    // 0x7e3bec: 0x46151842  mul.s       $f1, $f3, $f21
    ctx->pc = 0x7e3becu;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[21]);
    // 0x7e3bf0: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x7e3bf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7e3bf4: 0x46032034  c.lt.s      $f4, $f3
    ctx->pc = 0x7e3bf4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7e3bf8: 0xc6020024  lwc1        $f2, 0x24($s0)
    ctx->pc = 0x7e3bf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7e3bfc: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x7E3BFCu;
    {
        const bool branch_taken_0x7e3bfc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7E3C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3BFCu;
        // 0x7e3c00: 0x46010500  add.s       $f20, $f0, $f1 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e3bfc) {
            ctx->pc = 0x7E3C14u;
            goto label_7e3c14;
        }
    }
    ctx->pc = 0x7E3C04u;
    // 0x7e3c04: 0x4602a034  c.lt.s      $f20, $f2
    ctx->pc = 0x7e3c04u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7e3c08: 0x0  nop
    ctx->pc = 0x7e3c08u;
    // NOP
    // 0x7e3c0c: 0x45030035  bc1tl       . + 4 + (0x35 << 2)
    ctx->pc = 0x7E3C0Cu;
    {
        const bool branch_taken_0x7e3c0c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x7e3c0c) {
            ctx->pc = 0x7E3C10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E3C0Cu;
            // 0x7e3c10: 0xe4540000  swc1        $f20, 0x0($v0) (Delay Slot)
            { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E3CE4u;
            goto label_7e3ce4;
        }
    }
    ctx->pc = 0x7E3C14u;
label_7e3c14:
    // 0x7e3c14: 0x46041834  c.lt.s      $f3, $f4
    ctx->pc = 0x7e3c14u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7e3c18: 0x0  nop
    ctx->pc = 0x7e3c18u;
    // NOP
    // 0x7e3c1c: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x7E3C1Cu;
    {
        const bool branch_taken_0x7e3c1c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7e3c1c) {
            ctx->pc = 0x7E3C20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E3C1Cu;
            // 0x7e3c20: 0xe4420000  swc1        $f2, 0x0($v0) (Delay Slot)
            { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E3C3Cu;
            goto label_7e3c3c;
        }
    }
    ctx->pc = 0x7E3C24u;
    // 0x7e3c24: 0x46141034  c.lt.s      $f2, $f20
    ctx->pc = 0x7e3c24u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7e3c28: 0x0  nop
    ctx->pc = 0x7e3c28u;
    // NOP
    // 0x7e3c2c: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x7E3C2Cu;
    {
        const bool branch_taken_0x7e3c2c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7e3c2c) {
            ctx->pc = 0x7E3C30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E3C2Cu;
            // 0x7e3c30: 0xe4420000  swc1        $f2, 0x0($v0) (Delay Slot)
            { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E3C3Cu;
            goto label_7e3c3c;
        }
    }
    ctx->pc = 0x7E3C34u;
    // 0x7e3c34: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x7E3C34u;
    {
        const bool branch_taken_0x7e3c34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E3C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3C34u;
        // 0x7e3c38: 0xe4540000  swc1        $f20, 0x0($v0) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e3c34) {
            ctx->pc = 0x7E3CE4u;
            goto label_7e3ce4;
        }
    }
    ctx->pc = 0x7E3C3Cu;
label_7e3c3c:
    // 0x7e3c3c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7e3c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7e3c40: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x7e3c40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x7e3c44: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x7E3C44u;
    {
        const bool branch_taken_0x7e3c44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E3C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3C44u;
        // 0x7e3c48: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e3c44) {
            ctx->pc = 0x7E3C90u;
            goto label_7e3c90;
        }
    }
    ctx->pc = 0x7E3C4Cu;
    // 0x7e3c4c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7e3c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7e3c50: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7e3c50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e3c54: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x7e3c54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x7e3c58: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7e3c58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e3c5c: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x7e3c5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x7e3c60: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x7e3c60u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e3c64: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x7e3c64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x7e3c68: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x7e3c68u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7e3c6c: 0xafb50010  sw          $s5, 0x10($sp)
    ctx->pc = 0x7e3c6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 21));
    // 0x7e3c70: 0x27aa0020  addiu       $t2, $sp, 0x20
    ctx->pc = 0x7e3c70u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x7e3c74: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x7e3c74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x7e3c78: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x7e3c78u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e3c7c: 0x8e060018  lw          $a2, 0x18($s0)
    ctx->pc = 0x7e3c7cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x7e3c80: 0xc1fa03c  jal         func_7E80F0
    ctx->pc = 0x7E3C80u;
    SET_GPR_U32(ctx, 31, 0x7E3C88u);
    ctx->pc = 0x7E3C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E3C80u;
    // 0x7e3c84: 0x8e08002c  lw          $t0, 0x2C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E80F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E80F0u, 0x7E3C80u, 0x7E3C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E3C88u;
label_7e3c88:
    // 0x7e3c88: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x7E3C88u;
    {
        const bool branch_taken_0x7e3c88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E3C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3C88u;
        // 0x7e3c8c: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e3c88) {
            ctx->pc = 0x7E3CE8u;
            goto label_7e3ce8;
        }
    }
    ctx->pc = 0x7E3C90u;
label_7e3c90:
    // 0x7e3c90: 0x8e620010  lw          $v0, 0x10($s3)
    ctx->pc = 0x7e3c90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x7e3c94: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x7e3c94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x7e3c98: 0x34a5fff2  ori         $a1, $a1, 0xFFF2
    ctx->pc = 0x7e3c98u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65522);
    // 0x7e3c9c: 0xc1f9ffa  jal         func_7E7FE8
    ctx->pc = 0x7E3C9Cu;
    SET_GPR_U32(ctx, 31, 0x7E3CA4u);
    ctx->pc = 0x7E3CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E3C9Cu;
    // 0x7e3ca0: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E7FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E7FE8u, 0x7E3C9Cu, 0x7E3CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E3CA4u;
label_7e3ca4:
    // 0x7e3ca4: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x7e3ca4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e3ca8: 0x1100000e  beqz        $t0, . + 4 + (0xE << 2)
    ctx->pc = 0x7E3CA8u;
    {
        const bool branch_taken_0x7e3ca8 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E3CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3CA8u;
        // 0x7e3cac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e3ca8) {
            ctx->pc = 0x7E3CE4u;
            goto label_7e3ce4;
        }
    }
    ctx->pc = 0x7E3CB0u;
    // 0x7e3cb0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7e3cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7e3cb4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x7e3cb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x7e3cb8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7e3cb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e3cbc: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x7e3cbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x7e3cc0: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x7e3cc0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e3cc4: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x7e3cc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x7e3cc8: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x7e3cc8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7e3ccc: 0xafb50010  sw          $s5, 0x10($sp)
    ctx->pc = 0x7e3cccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 21));
    // 0x7e3cd0: 0x27aa0020  addiu       $t2, $sp, 0x20
    ctx->pc = 0x7e3cd0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x7e3cd4: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x7e3cd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x7e3cd8: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x7e3cd8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e3cdc: 0xc1fa03c  jal         func_7E80F0
    ctx->pc = 0x7E3CDCu;
    SET_GPR_U32(ctx, 31, 0x7E3CE4u);
    ctx->pc = 0x7E3CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E3CDCu;
    // 0x7e3ce0: 0x8e060018  lw          $a2, 0x18($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E80F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E80F0u, 0x7E3CDCu, 0x7E3CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E3CE4u;
label_7e3ce4:
    // 0x7e3ce4: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x7e3ce4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_7e3ce8:
    // 0x7e3ce8: 0x224102a  slt         $v0, $s1, $a0
    ctx->pc = 0x7e3ce8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x7e3cec: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7E3CECu;
    {
        const bool branch_taken_0x7e3cec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E3CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3CECu;
        // 0x7e3cf0: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e3cec) {
            ctx->pc = 0x7E3D1Cu;
            goto label_7e3d1c;
        }
    }
    ctx->pc = 0x7E3CF4u;
    // 0x7e3cf4: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x7e3cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x7e3cf8: 0x2248823  subu        $s1, $s1, $a0
    ctx->pc = 0x7e3cf8u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x7e3cfc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x7e3cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7e3d00: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7e3d00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7e3d04: 0x1060ffaa  beqz        $v1, . + 4 + (-0x56 << 2)
    ctx->pc = 0x7E3D04u;
    {
        const bool branch_taken_0x7e3d04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E3D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3D04u;
        // 0x7e3d08: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e3d04) {
            ctx->pc = 0x7E3BB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e3bb0;
        }
    }
    ctx->pc = 0x7E3D0Cu;
    // 0x7e3d0c: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x7e3d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x7e3d10: 0x105eff8b  beq         $v0, $fp, . + 4 + (-0x75 << 2)
    ctx->pc = 0x7E3D10u;
    {
        const bool branch_taken_0x7e3d10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 30));
        if (branch_taken_0x7e3d10) {
            ctx->pc = 0x7E3B40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e3b40;
        }
    }
    ctx->pc = 0x7E3D18u;
label_7e3d18:
    // 0x7e3d18: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x7e3d18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_7e3d1c:
    // 0x7e3d1c: 0xb7102b  sltu        $v0, $a1, $s7
    ctx->pc = 0x7e3d1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
    // 0x7e3d20: 0x1440ff71  bnez        $v0, . + 4 + (-0x8F << 2)
    ctx->pc = 0x7E3D20u;
    {
        const bool branch_taken_0x7e3d20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E3D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3D20u;
        // 0x7e3d24: 0x24030034  addiu       $v1, $zero, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e3d20) {
            ctx->pc = 0x7E3AE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e3ae8;
        }
    }
    ctx->pc = 0x7E3D28u;
label_7e3d28:
    // 0x7e3d28: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x7e3d28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x7e3d2c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7e3d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7e3d30: 0x3442fffb  ori         $v0, $v0, 0xFFFB
    ctx->pc = 0x7e3d30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65531);
    // 0x7e3d34: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7e3d34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e3d38: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x7e3d38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x7e3d3c: 0xc1f97a6  jal         func_7E5E98
    ctx->pc = 0x7E3D3Cu;
    SET_GPR_U32(ctx, 31, 0x7E3D44u);
    ctx->pc = 0x7E3D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E3D3Cu;
    // 0x7e3d40: 0xae430004  sw          $v1, 0x4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E5E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E5E98u, 0x7E3D3Cu, 0x7E3D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E3D44u;
label_7e3d44:
    // 0x7e3d44: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x7e3d44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x7e3d48: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x7e3d48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x7e3d4c: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x7e3d4cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x7e3d50: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x7e3d50u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x7e3d54: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x7e3d54u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7e3d58: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x7e3d58u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7e3d5c: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x7e3d5cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7e3d60: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x7e3d60u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7e3d64: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x7e3d64u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7e3d68: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x7e3d68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7e3d6c: 0xc7b500e8  lwc1        $f21, 0xE8($sp)
    ctx->pc = 0x7e3d6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x7e3d70: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
    ctx->pc = 0x7e3d70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7e3d74: 0x3e00008  jr          $ra
    ctx->pc = 0x7E3D74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E3D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3D74u;
        // 0x7e3d78: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E3D74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E3D7Cu;
    // 0x7e3d7c: 0x0  nop
    ctx->pc = 0x7e3d7cu;
    // NOP
}
