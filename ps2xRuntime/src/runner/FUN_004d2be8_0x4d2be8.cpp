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

// Function: FUN_004d2be8
// Address: 0x4d2be8 - 0x4d2d88
void FUN_004d2be8_0x4d2be8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004d2be8_0x4d2be8");
#endif

    switch (ctx->pc) {
        case 0x4d2c38u: goto label_4d2c38;
        case 0x4d2c40u: goto label_4d2c40;
        case 0x4d2c4cu: goto label_4d2c4c;
        case 0x4d2c68u: goto label_4d2c68;
        case 0x4d2cb4u: goto label_4d2cb4;
        case 0x4d2cccu: goto label_4d2ccc;
        case 0x4d2ce4u: goto label_4d2ce4;
        case 0x4d2cf0u: goto label_4d2cf0;
        default: break;
    }

    ctx->pc = 0x4d2be8u;

    // 0x4d2be8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x4d2be8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x4d2bec: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x4d2becu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x4d2bf0: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x4d2bf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x4d2bf4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4d2bf4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d2bf8: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x4d2bf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x4d2bfc: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x4d2bfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x4d2c00: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x4d2c00u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d2c04: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x4d2c04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x4d2c08: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x4d2c08u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d2c0c: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x4d2c0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x4d2c10: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x4d2c10u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d2c14: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x4d2c14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x4d2c18: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x4d2c18u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d2c1c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x4d2c1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x4d2c20: 0x24170016  addiu       $s7, $zero, 0x16
    ctx->pc = 0x4d2c20u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x4d2c24: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4d2c24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4d2c28: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x4d2c28u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x4d2c2c: 0x8ec2031c  lw          $v0, 0x31C($s6)
    ctx->pc = 0x4d2c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 796)));
    // 0x4d2c30: 0x24520002  addiu       $s2, $v0, 0x2
    ctx->pc = 0x4d2c30u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x4d2c34: 0x0  nop
    ctx->pc = 0x4d2c34u;
    // NOP
label_4d2c38:
    // 0x4d2c38: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4D2C38u;
    SET_GPR_U32(ctx, 31, 0x4D2C40u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4D2C38u, 0x4D2C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D2C40u;
label_4d2c40:
    // 0x4d2c40: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4d2c40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d2c44: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4D2C44u;
    SET_GPR_U32(ctx, 31, 0x4D2C4Cu);
    ctx->pc = 0x4D2C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D2C44u;
    // 0x4d2c48: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4D2C44u, 0x4D2C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D2C4Cu;
label_4d2c4c:
    // 0x4d2c4c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4d2c4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d2c50: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x4d2c50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4d2c54: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4d2c54u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4d2c58: 0x1477000b  bne         $v1, $s7, . + 4 + (0xB << 2)
    ctx->pc = 0x4D2C58u;
    {
        const bool branch_taken_0x4d2c58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 23));
        ctx->pc = 0x4D2C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D2C58u;
        // 0x4d2c5c: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d2c58) {
            ctx->pc = 0x4D2C88u;
            goto label_4d2c88;
        }
    }
    ctx->pc = 0x4D2C60u;
    // 0x4d2c60: 0xc14df20  jal         func_537C80
    ctx->pc = 0x4D2C60u;
    SET_GPR_U32(ctx, 31, 0x4D2C68u);
    ctx->pc = 0x4D2C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D2C60u;
    // 0x4d2c64: 0x26040150  addiu       $a0, $s0, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x4D2C60u, 0x4D2C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D2C68u;
label_4d2c68:
    // 0x4d2c68: 0x16620007  bne         $s3, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4D2C68u;
    {
        const bool branch_taken_0x4d2c68 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x4D2C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D2C68u;
        // 0x4d2c6c: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d2c68) {
            ctx->pc = 0x4D2C88u;
            goto label_4d2c88;
        }
    }
    ctx->pc = 0x4D2C70u;
    // 0x4d2c70: 0x52160006  beql        $s0, $s6, . + 4 + (0x6 << 2)
    ctx->pc = 0x4D2C70u;
    {
        const bool branch_taken_0x4d2c70 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 22));
        if (branch_taken_0x4d2c70) {
            ctx->pc = 0x4D2C74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D2C70u;
            // 0x4d2c74: 0x3051ffff  andi        $s1, $v0, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D2C8Cu;
            goto label_4d2c8c;
        }
    }
    ctx->pc = 0x4D2C78u;
    // 0x4d2c78: 0x200a82d  daddu       $s5, $s0, $zero
    ctx->pc = 0x4d2c78u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d2c7c: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x4d2c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4d2c80: 0x24540002  addiu       $s4, $v0, 0x2
    ctx->pc = 0x4d2c80u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x4d2c84: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x4d2c84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_4d2c88:
    // 0x4d2c88: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x4d2c88u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_4d2c8c:
    // 0x4d2c8c: 0x2e23000b  sltiu       $v1, $s1, 0xB
    ctx->pc = 0x4d2c8cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x4d2c90: 0x1460ffe9  bnez        $v1, . + 4 + (-0x17 << 2)
    ctx->pc = 0x4D2C90u;
    {
        const bool branch_taken_0x4d2c90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d2c90) {
            ctx->pc = 0x4D2C38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4d2c38;
        }
    }
    ctx->pc = 0x4D2C98u;
    // 0x4d2c98: 0x12a0002f  beqz        $s5, . + 4 + (0x2F << 2)
    ctx->pc = 0x4D2C98u;
    {
        const bool branch_taken_0x4d2c98 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D2C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D2C98u;
        // 0x4d2c9c: 0x267001b0  addiu       $s0, $s3, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d2c98) {
            ctx->pc = 0x4D2D58u;
            goto label_4d2d58;
        }
    }
    ctx->pc = 0x4D2CA0u;
    // 0x4d2ca0: 0x26a401b0  addiu       $a0, $s5, 0x1B0
    ctx->pc = 0x4d2ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 432));
    // 0x4d2ca4: 0x3c0141c8  lui         $at, 0x41C8
    ctx->pc = 0x4d2ca4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
    // 0x4d2ca8: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4d2ca8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4d2cac: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4D2CACu;
    SET_GPR_U32(ctx, 31, 0x4D2CB4u);
    ctx->pc = 0x4D2CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D2CACu;
    // 0x4d2cb0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4D2CACu, 0x4D2CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D2CB4u;
label_4d2cb4:
    // 0x4d2cb4: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4d2cb4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d2cb8: 0x0  nop
    ctx->pc = 0x4d2cb8u;
    // NOP
    // 0x4d2cbc: 0x45000026  bc1f        . + 4 + (0x26 << 2)
    ctx->pc = 0x4D2CBCu;
    {
        const bool branch_taken_0x4d2cbc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D2CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D2CBCu;
        // 0x4d2cc0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d2cbc) {
            ctx->pc = 0x4D2D58u;
            goto label_4d2d58;
        }
    }
    ctx->pc = 0x4D2CC4u;
    // 0x4d2cc4: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4D2CC4u;
    SET_GPR_U32(ctx, 31, 0x4D2CCCu);
    ctx->pc = 0x4D2CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D2CC4u;
    // 0x4d2cc8: 0x26c401b0  addiu       $a0, $s6, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4D2CC4u, 0x4D2CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D2CCCu;
label_4d2ccc:
    // 0x4d2ccc: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4d2cccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d2cd0: 0x0  nop
    ctx->pc = 0x4d2cd0u;
    // NOP
    // 0x4d2cd4: 0x45000021  bc1f        . + 4 + (0x21 << 2)
    ctx->pc = 0x4D2CD4u;
    {
        const bool branch_taken_0x4d2cd4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D2CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D2CD4u;
        // 0x4d2cd8: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d2cd4) {
            ctx->pc = 0x4D2D5Cu;
            goto label_4d2d5c;
        }
    }
    ctx->pc = 0x4D2CDCu;
    // 0x4d2cdc: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4D2CDCu;
    SET_GPR_U32(ctx, 31, 0x4D2CE4u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4D2CDCu, 0x4D2CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D2CE4u;
label_4d2ce4:
    // 0x4d2ce4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4d2ce4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d2ce8: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4D2CE8u;
    SET_GPR_U32(ctx, 31, 0x4D2CF0u);
    ctx->pc = 0x4D2CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D2CE8u;
    // 0x4d2cec: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4D2CE8u, 0x4D2CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D2CF0u;
label_4d2cf0:
    // 0x4d2cf0: 0x92830000  lbu         $v1, 0x0($s4)
    ctx->pc = 0x4d2cf0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x4d2cf4: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x4d2cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4d2cf8: 0x306300fe  andi        $v1, $v1, 0xFE
    ctx->pc = 0x4d2cf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)254);
    // 0x4d2cfc: 0xa2830000  sb          $v1, 0x0($s4)
    ctx->pc = 0x4d2cfcu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x4d2d00: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x4d2d00u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4d2d04: 0x304200fe  andi        $v0, $v0, 0xFE
    ctx->pc = 0x4d2d04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)254);
    // 0x4d2d08: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x4d2d08u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x4d2d0c: 0x92830000  lbu         $v1, 0x0($s4)
    ctx->pc = 0x4d2d0cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x4d2d10: 0x306300fd  andi        $v1, $v1, 0xFD
    ctx->pc = 0x4d2d10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)253);
    // 0x4d2d14: 0xa2830000  sb          $v1, 0x0($s4)
    ctx->pc = 0x4d2d14u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x4d2d18: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x4d2d18u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4d2d1c: 0x304200fd  andi        $v0, $v0, 0xFD
    ctx->pc = 0x4d2d1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)253);
    // 0x4d2d20: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x4d2d20u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x4d2d24: 0x92c30173  lbu         $v1, 0x173($s6)
    ctx->pc = 0x4d2d24u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 371)));
    // 0x4d2d28: 0x14640006  bne         $v1, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4D2D28u;
    {
        const bool branch_taken_0x4d2d28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x4D2D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D2D28u;
        // 0x4d2d2c: 0x92820000  lbu         $v0, 0x0($s4) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d2d28) {
            ctx->pc = 0x4D2D44u;
            goto label_4d2d44;
        }
    }
    ctx->pc = 0x4D2D30u;
    // 0x4d2d30: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x4d2d30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x4d2d34: 0xa2820000  sb          $v0, 0x0($s4)
    ctx->pc = 0x4d2d34u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x4d2d38: 0x92430000  lbu         $v1, 0x0($s2)
    ctx->pc = 0x4d2d38u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4d2d3c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4D2D3Cu;
    {
        const bool branch_taken_0x4d2d3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D2D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D2D3Cu;
        // 0x4d2d40: 0x34630001  ori         $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d2d3c) {
            ctx->pc = 0x4D2D54u;
            goto label_4d2d54;
        }
    }
    ctx->pc = 0x4D2D44u;
label_4d2d44:
    // 0x4d2d44: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x4d2d44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x4d2d48: 0xa2820000  sb          $v0, 0x0($s4)
    ctx->pc = 0x4d2d48u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x4d2d4c: 0x92430000  lbu         $v1, 0x0($s2)
    ctx->pc = 0x4d2d4cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4d2d50: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x4d2d50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
label_4d2d54:
    // 0x4d2d54: 0xa2430000  sb          $v1, 0x0($s2)
    ctx->pc = 0x4d2d54u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 3));
label_4d2d58:
    // 0x4d2d58: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x4d2d58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_4d2d5c:
    // 0x4d2d5c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x4d2d5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4d2d60: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x4d2d60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4d2d64: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x4d2d64u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4d2d68: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x4d2d68u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4d2d6c: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x4d2d6cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4d2d70: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x4d2d70u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4d2d74: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x4d2d74u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4d2d78: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4d2d78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4d2d7c: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x4d2d7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4d2d80: 0x3e00008  jr          $ra
    ctx->pc = 0x4D2D80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4D2D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D2D80u;
        // 0x4d2d84: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4D2D80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4D2D88u;
}
