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

// Function: FUN_00555b60
// Address: 0x555b60 - 0x555d88
void FUN_00555b60_0x555b60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00555b60_0x555b60");
#endif

    switch (ctx->pc) {
        case 0x555bbcu: goto label_555bbc;
        case 0x555bdcu: goto label_555bdc;
        case 0x555c40u: goto label_555c40;
        case 0x555c48u: goto label_555c48;
        case 0x555c80u: goto label_555c80;
        case 0x555c98u: goto label_555c98;
        case 0x555ca0u: goto label_555ca0;
        case 0x555ce0u: goto label_555ce0;
        case 0x555ce8u: goto label_555ce8;
        case 0x555d20u: goto label_555d20;
        case 0x555d40u: goto label_555d40;
        default: break;
    }

    ctx->pc = 0x555b60u;

    // 0x555b60: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x555b60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x555b64: 0x8f828fb8  lw          $v0, -0x7048($gp)
    ctx->pc = 0x555b64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938552)));
    // 0x555b68: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x555b68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x555b6c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x555b6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x555b70: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x555b70u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x555b74: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x555b74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x555b78: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x555b78u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x555b7c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x555b7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x555b80: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x555b80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x555b84: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x555b84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x555b88: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x555b88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x555b8c: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x555b8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x555b90: 0x10400071  beqz        $v0, . + 4 + (0x71 << 2)
    ctx->pc = 0x555B90u;
    {
        const bool branch_taken_0x555b90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x555B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x555B90u;
        // 0x555b94: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x555b90) {
            ctx->pc = 0x555D58u;
            goto label_555d58;
        }
    }
    ctx->pc = 0x555B98u;
    // 0x555b98: 0x1260006f  beqz        $s3, . + 4 + (0x6F << 2)
    ctx->pc = 0x555B98u;
    {
        const bool branch_taken_0x555b98 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x555B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x555B98u;
        // 0x555b9c: 0x3c100092  lui         $s0, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x555b98) {
            ctx->pc = 0x555D58u;
            goto label_555d58;
        }
    }
    ctx->pc = 0x555BA0u;
    // 0x555ba0: 0x8042001a  lb          $v0, 0x1A($v0)
    ctx->pc = 0x555ba0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 26)));
    // 0x555ba4: 0x200b82d  daddu       $s7, $s0, $zero
    ctx->pc = 0x555ba4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x555ba8: 0x3c110090  lui         $s1, 0x90
    ctx->pc = 0x555ba8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)144 << 16));
    // 0x555bac: 0x8e3175f0  lw          $s1, 0x75F0($s1)
    ctx->pc = 0x555bacu;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x9075F0u));
    // 0x555bb0: 0x2b02a  slt         $s6, $zero, $v0
    ctx->pc = 0x555bb0u;
    SET_GPR_U64(ctx, 22, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x555bb4: 0xc1782a2  jal         func_5E0A88
    ctx->pc = 0x555BB4u;
    SET_GPR_U32(ctx, 31, 0x555BBCu);
    ctx->pc = 0x555BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x555BB4u;
    // 0x555bb8: 0x297c2  srl         $s2, $v0, 31 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A88u, 0x555BB4u, 0x555BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x555BBCu;
label_555bbc:
    // 0x555bbc: 0x2610c678  addiu       $s0, $s0, -0x3988
    ctx->pc = 0x555bbcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294952568));
    // 0x555bc0: 0xc601071c  lwc1        $f1, 0x71C($s0)
    ctx->pc = 0x555bc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1820)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x555bc4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x555bc4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x555bc8: 0x0  nop
    ctx->pc = 0x555bc8u;
    // NOP
    // 0x555bcc: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x555BCCu;
    {
        const bool branch_taken_0x555bcc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x555BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x555BCCu;
        // 0x555bd0: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x555bcc) {
            ctx->pc = 0x555BF0u;
            goto label_555bf0;
        }
    }
    ctx->pc = 0x555BD4u;
    // 0x555bd4: 0xc1782a2  jal         func_5E0A88
    ctx->pc = 0x555BD4u;
    SET_GPR_U32(ctx, 31, 0x555BDCu);
    ctx->pc = 0x555BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x555BD4u;
    // 0x555bd8: 0x8f908fb8  lw          $s0, -0x7048($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938552)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A88u, 0x555BD4u, 0x555BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x555BDCu;
label_555bdc:
    // 0x555bdc: 0xc6010008  lwc1        $f1, 0x8($s0)
    ctx->pc = 0x555bdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x555be0: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x555be0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x555be4: 0x0  nop
    ctx->pc = 0x555be4u;
    // NOP
    // 0x555be8: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x555BE8u;
    {
        const bool branch_taken_0x555be8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x555be8) {
            ctx->pc = 0x555BECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x555BE8u;
            // 0x555bec: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x555BF0u;
            goto label_555bf0;
        }
    }
    ctx->pc = 0x555BF0u;
label_555bf0:
    // 0x555bf0: 0x16400011  bnez        $s2, . + 4 + (0x11 << 2)
    ctx->pc = 0x555BF0u;
    {
        const bool branch_taken_0x555bf0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x555bf0) {
            ctx->pc = 0x555C38u;
            goto label_555c38;
        }
    }
    ctx->pc = 0x555BF8u;
    // 0x555bf8: 0x16c0000d  bnez        $s6, . + 4 + (0xD << 2)
    ctx->pc = 0x555BF8u;
    {
        const bool branch_taken_0x555bf8 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x555bf8) {
            ctx->pc = 0x555C30u;
            goto label_555c30;
        }
    }
    ctx->pc = 0x555C00u;
    // 0x555c00: 0x16a0000b  bnez        $s5, . + 4 + (0xB << 2)
    ctx->pc = 0x555C00u;
    {
        const bool branch_taken_0x555c00 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x555C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x555C00u;
        // 0x555c04: 0x8f838fb8  lw          $v1, -0x7048($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938552)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x555c00) {
            ctx->pc = 0x555C30u;
            goto label_555c30;
        }
    }
    ctx->pc = 0x555C08u;
    // 0x555c08: 0x26e2c678  addiu       $v0, $s7, -0x3988
    ctx->pc = 0x555c08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 4294952568));
    // 0x555c0c: 0xc442071c  lwc1        $f2, 0x71C($v0)
    ctx->pc = 0x555c0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 1820)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x555c10: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x555c10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x555c14: 0x3c0140d0  lui         $at, 0x40D0
    ctx->pc = 0x555c14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16592 << 16));
    // 0x555c18: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x555c18u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x555c1c: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x555c1cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x555c20: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x555c20u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x555c24: 0x0  nop
    ctx->pc = 0x555c24u;
    // NOP
    // 0x555c28: 0x4500004c  bc1f        . + 4 + (0x4C << 2)
    ctx->pc = 0x555C28u;
    {
        const bool branch_taken_0x555c28 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x555C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x555C28u;
        // 0x555c2c: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x555c28) {
            ctx->pc = 0x555D5Cu;
            goto label_555d5c;
        }
    }
    ctx->pc = 0x555C30u;
label_555c30:
    // 0x555c30: 0x12400015  beqz        $s2, . + 4 + (0x15 << 2)
    ctx->pc = 0x555C30u;
    {
        const bool branch_taken_0x555c30 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x555c30) {
            ctx->pc = 0x555C88u;
            goto label_555c88;
        }
    }
    ctx->pc = 0x555C38u;
label_555c38:
    // 0x555c38: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x555C38u;
    SET_GPR_U32(ctx, 31, 0x555C40u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x555C38u, 0x555C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x555C40u;
label_555c40:
    // 0x555c40: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x555C40u;
    SET_GPR_U32(ctx, 31, 0x555C48u);
    ctx->pc = 0x555C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x555C40u;
    // 0x555c44: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x555C40u, 0x555C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x555C48u;
label_555c48:
    // 0x555c48: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x555c48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x555c4c: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x555C4Cu;
    {
        const bool branch_taken_0x555c4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x555c4c) {
            ctx->pc = 0x555C78u;
            goto label_555c78;
        }
    }
    ctx->pc = 0x555C54u;
    // 0x555c54: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x555C54u;
    {
        const bool branch_taken_0x555c54 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x555C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x555C54u;
        // 0x555c58: 0x26e2c678  addiu       $v0, $s7, -0x3988 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 4294952568));
        ctx->in_delay_slot = false;
        if (branch_taken_0x555c54) {
            ctx->pc = 0x555C68u;
            goto label_555c68;
        }
    }
    ctx->pc = 0x555C5Cu;
    // 0x555c5c: 0x92220024  lbu         $v0, 0x24($s1)
    ctx->pc = 0x555c5cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x555c60: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x555C60u;
    {
        const bool branch_taken_0x555c60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x555C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x555C60u;
        // 0x555c64: 0x26e2c678  addiu       $v0, $s7, -0x3988 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 4294952568));
        ctx->in_delay_slot = false;
        if (branch_taken_0x555c60) {
            ctx->pc = 0x555C78u;
            goto label_555c78;
        }
    }
    ctx->pc = 0x555C68u;
label_555c68:
    // 0x555c68: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x555c68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x555c6c: 0x90430769  lbu         $v1, 0x769($v0)
    ctx->pc = 0x555c6cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1897)));
    // 0x555c70: 0x14640005  bne         $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x555C70u;
    {
        const bool branch_taken_0x555c70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x555c70) {
            ctx->pc = 0x555C88u;
            goto label_555c88;
        }
    }
    ctx->pc = 0x555C78u;
label_555c78:
    // 0x555c78: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x555C78u;
    SET_GPR_U32(ctx, 31, 0x555C80u);
    ctx->pc = 0x555C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x555C78u;
    // 0x555c7c: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x555C78u, 0x555C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x555C80u;
label_555c80:
    // 0x555c80: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x555C80u;
    {
        const bool branch_taken_0x555c80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x555C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x555C80u;
        // 0x555c84: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x555c80) {
            ctx->pc = 0x555D24u;
            goto label_555d24;
        }
    }
    ctx->pc = 0x555C88u;
label_555c88:
    // 0x555c88: 0x12c00011  beqz        $s6, . + 4 + (0x11 << 2)
    ctx->pc = 0x555C88u;
    {
        const bool branch_taken_0x555c88 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x555c88) {
            ctx->pc = 0x555CD0u;
            goto label_555cd0;
        }
    }
    ctx->pc = 0x555C90u;
    // 0x555c90: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x555C90u;
    SET_GPR_U32(ctx, 31, 0x555C98u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x555C90u, 0x555C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x555C98u;
label_555c98:
    // 0x555c98: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x555C98u;
    SET_GPR_U32(ctx, 31, 0x555CA0u);
    ctx->pc = 0x555C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x555C98u;
    // 0x555c9c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x555C98u, 0x555CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x555CA0u;
label_555ca0:
    // 0x555ca0: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x555ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x555ca4: 0x1043001c  beq         $v0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x555CA4u;
    {
        const bool branch_taken_0x555ca4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x555ca4) {
            ctx->pc = 0x555D18u;
            goto label_555d18;
        }
    }
    ctx->pc = 0x555CACu;
    // 0x555cac: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x555CACu;
    {
        const bool branch_taken_0x555cac = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x555CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x555CACu;
        // 0x555cb0: 0x26e2c678  addiu       $v0, $s7, -0x3988 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 4294952568));
        ctx->in_delay_slot = false;
        if (branch_taken_0x555cac) {
            ctx->pc = 0x555CC0u;
            goto label_555cc0;
        }
    }
    ctx->pc = 0x555CB4u;
    // 0x555cb4: 0x92220024  lbu         $v0, 0x24($s1)
    ctx->pc = 0x555cb4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x555cb8: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x555CB8u;
    {
        const bool branch_taken_0x555cb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x555CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x555CB8u;
        // 0x555cbc: 0x26e2c678  addiu       $v0, $s7, -0x3988 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 4294952568));
        ctx->in_delay_slot = false;
        if (branch_taken_0x555cb8) {
            ctx->pc = 0x555D18u;
            goto label_555d18;
        }
    }
    ctx->pc = 0x555CC0u;
label_555cc0:
    // 0x555cc0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x555cc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x555cc4: 0x90430769  lbu         $v1, 0x769($v0)
    ctx->pc = 0x555cc4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1897)));
    // 0x555cc8: 0x10640013  beq         $v1, $a0, . + 4 + (0x13 << 2)
    ctx->pc = 0x555CC8u;
    {
        const bool branch_taken_0x555cc8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x555cc8) {
            ctx->pc = 0x555D18u;
            goto label_555d18;
        }
    }
    ctx->pc = 0x555CD0u;
label_555cd0:
    // 0x555cd0: 0x16400014  bnez        $s2, . + 4 + (0x14 << 2)
    ctx->pc = 0x555CD0u;
    {
        const bool branch_taken_0x555cd0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x555cd0) {
            ctx->pc = 0x555D24u;
            goto label_555d24;
        }
    }
    ctx->pc = 0x555CD8u;
    // 0x555cd8: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x555CD8u;
    SET_GPR_U32(ctx, 31, 0x555CE0u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x555CD8u, 0x555CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x555CE0u;
label_555ce0:
    // 0x555ce0: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x555CE0u;
    SET_GPR_U32(ctx, 31, 0x555CE8u);
    ctx->pc = 0x555CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x555CE0u;
    // 0x555ce4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x555CE0u, 0x555CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x555CE8u;
label_555ce8:
    // 0x555ce8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x555ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x555cec: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x555CECu;
    {
        const bool branch_taken_0x555cec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x555cec) {
            ctx->pc = 0x555D18u;
            goto label_555d18;
        }
    }
    ctx->pc = 0x555CF4u;
    // 0x555cf4: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x555CF4u;
    {
        const bool branch_taken_0x555cf4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x555CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x555CF4u;
        // 0x555cf8: 0x26e2c678  addiu       $v0, $s7, -0x3988 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 4294952568));
        ctx->in_delay_slot = false;
        if (branch_taken_0x555cf4) {
            ctx->pc = 0x555D08u;
            goto label_555d08;
        }
    }
    ctx->pc = 0x555CFCu;
    // 0x555cfc: 0x92220024  lbu         $v0, 0x24($s1)
    ctx->pc = 0x555cfcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x555d00: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x555D00u;
    {
        const bool branch_taken_0x555d00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x555D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x555D00u;
        // 0x555d04: 0x26e2c678  addiu       $v0, $s7, -0x3988 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 4294952568));
        ctx->in_delay_slot = false;
        if (branch_taken_0x555d00) {
            ctx->pc = 0x555D18u;
            goto label_555d18;
        }
    }
    ctx->pc = 0x555D08u;
label_555d08:
    // 0x555d08: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x555d08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x555d0c: 0x90430769  lbu         $v1, 0x769($v0)
    ctx->pc = 0x555d0cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1897)));
    // 0x555d10: 0x14640004  bne         $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x555D10u;
    {
        const bool branch_taken_0x555d10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x555d10) {
            ctx->pc = 0x555D24u;
            goto label_555d24;
        }
    }
    ctx->pc = 0x555D18u;
label_555d18:
    // 0x555d18: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x555D18u;
    SET_GPR_U32(ctx, 31, 0x555D20u);
    ctx->pc = 0x555D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x555D18u;
    // 0x555d1c: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x555D18u, 0x555D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x555D20u;
label_555d20:
    // 0x555d20: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x555d20u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_555d24:
    // 0x555d24: 0x1280000c  beqz        $s4, . + 4 + (0xC << 2)
    ctx->pc = 0x555D24u;
    {
        const bool branch_taken_0x555d24 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x555D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x555D24u;
        // 0x555d28: 0x26f0c678  addiu       $s0, $s7, -0x3988 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 23), 4294952568));
        ctx->in_delay_slot = false;
        if (branch_taken_0x555d24) {
            ctx->pc = 0x555D58u;
            goto label_555d58;
        }
    }
    ctx->pc = 0x555D2Cu;
    // 0x555d2c: 0x92020769  lbu         $v0, 0x769($s0)
    ctx->pc = 0x555d2cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1897)));
    // 0x555d30: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x555D30u;
    {
        const bool branch_taken_0x555d30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x555D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x555D30u;
        // 0x555d34: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x555d30) {
            ctx->pc = 0x555D5Cu;
            goto label_555d5c;
        }
    }
    ctx->pc = 0x555D38u;
    // 0x555d38: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x555D38u;
    SET_GPR_U32(ctx, 31, 0x555D40u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x555D38u, 0x555D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x555D40u;
label_555d40:
    // 0x555d40: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x555d40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x555d44: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x555D44u;
    {
        const bool branch_taken_0x555d44 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x555D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x555D44u;
        // 0x555d48: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x555d44) {
            ctx->pc = 0x555D5Cu;
            goto label_555d5c;
        }
    }
    ctx->pc = 0x555D4Cu;
    // 0x555d4c: 0x9202075b  lbu         $v0, 0x75B($s0)
    ctx->pc = 0x555d4cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1883)));
    // 0x555d50: 0x821026  xor         $v0, $a0, $v0
    ctx->pc = 0x555d50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 2));
    // 0x555d54: 0x2a00b  movn        $s4, $zero, $v0
    ctx->pc = 0x555d54u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
label_555d58:
    // 0x555d58: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x555d58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_555d5c:
    // 0x555d5c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x555d5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x555d60: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x555d60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x555d64: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x555d64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x555d68: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x555d68u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x555d6c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x555d6cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x555d70: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x555d70u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x555d74: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x555d74u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x555d78: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x555d78u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x555d7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x555d7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x555d80: 0x3e00008  jr          $ra
    ctx->pc = 0x555D80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x555D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x555D80u;
        // 0x555d84: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x555D80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x555D88u;
}
