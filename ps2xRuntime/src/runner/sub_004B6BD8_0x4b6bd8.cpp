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

// Function: sub_004B6BD8
// Address: 0x4b6bd8 - 0x4b6df8
void sub_004B6BD8_0x4b6bd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004B6BD8_0x4b6bd8");
#endif

    switch (ctx->pc) {
        case 0x4b6c34u: goto label_4b6c34;
        case 0x4b6c50u: goto label_4b6c50;
        case 0x4b6c68u: goto label_4b6c68;
        case 0x4b6c80u: goto label_4b6c80;
        case 0x4b6cb8u: goto label_4b6cb8;
        case 0x4b6cd8u: goto label_4b6cd8;
        case 0x4b6d5cu: goto label_4b6d5c;
        case 0x4b6da4u: goto label_4b6da4;
        case 0x4b6dc0u: goto label_4b6dc0;
        default: break;
    }

    ctx->pc = 0x4b6bd8u;

    // 0x4b6bd8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x4b6bd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x4b6bdc: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x4b6bdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x4b6be0: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x4b6be0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x4b6be4: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x4b6be4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x4b6be8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4b6be8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b6bec: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x4b6becu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x4b6bf0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x4b6bf0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b6bf4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x4b6bf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x4b6bf8: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x4b6bf8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b6bfc: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x4b6bfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x4b6c00: 0x2415ffff  addiu       $s5, $zero, -0x1
    ctx->pc = 0x4b6c00u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4b6c04: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x4b6c04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x4b6c08: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x4b6c08u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b6c0c: 0xe7b400b0  swc1        $f20, 0xB0($sp)
    ctx->pc = 0x4b6c0cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x4b6c10: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x4b6c10u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b6c14: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x4b6c14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x4b6c18: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x4b6c18u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x4b6c1c: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x4b6c1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x4b6c20: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4b6c20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4b6c24: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x4b6c24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x4b6c28: 0x8e850004  lw          $a1, 0x4($s4)
    ctx->pc = 0x4b6c28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x4b6c2c: 0xc129814  jal         func_4A6050
    ctx->pc = 0x4B6C2Cu;
    SET_GPR_U32(ctx, 31, 0x4B6C34u);
    ctx->pc = 0x4B6C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B6C2Cu;
    // 0x4b6c30: 0xafa70000  sw          $a3, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6050u, 0x4B6C2Cu, 0x4B6C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B6C34u;
label_4b6c34:
    // 0x4b6c34: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4b6c34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b6c38: 0x96020004  lhu         $v0, 0x4($s0)
    ctx->pc = 0x4b6c38u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x4b6c3c: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x4B6C3Cu;
    {
        const bool branch_taken_0x4b6c3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B6C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B6C3Cu;
        // 0x4b6c40: 0x3c124241  lui         $s2, 0x4241 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)16961 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b6c3c) {
            ctx->pc = 0x4B6CA8u;
            goto label_4b6ca8;
        }
    }
    ctx->pc = 0x4B6C44u;
    // 0x4b6c44: 0x269600ec  addiu       $s6, $s4, 0xEC
    ctx->pc = 0x4b6c44u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 20), 236));
    // 0x4b6c48: 0x36524c4c  ori         $s2, $s2, 0x4C4C
    ctx->pc = 0x4b6c48u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)19532);
    // 0x4b6c4c: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x4b6c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_4b6c50:
    // 0x4b6c50: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x4b6c50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x4b6c54: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4b6c54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4b6c58: 0x1077000d  beq         $v1, $s7, . + 4 + (0xD << 2)
    ctx->pc = 0x4B6C58u;
    {
        const bool branch_taken_0x4b6c58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 23));
        ctx->pc = 0x4B6C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B6C58u;
        // 0x4b6c5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b6c58) {
            ctx->pc = 0x4B6C90u;
            goto label_4b6c90;
        }
    }
    ctx->pc = 0x4B6C60u;
    // 0x4b6c60: 0xc1eb144  jal         func_7AC510
    ctx->pc = 0x4B6C60u;
    SET_GPR_U32(ctx, 31, 0x4B6C68u);
    ctx->pc = 0x4B6C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B6C60u;
    // 0x4b6c64: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AC510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AC510u, 0x4B6C60u, 0x4B6C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B6C68u;
label_4b6c68:
    // 0x4b6c68: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4b6c68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b6c6c: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x4b6c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x4b6c70: 0x14520008  bne         $v0, $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x4B6C70u;
    {
        const bool branch_taken_0x4b6c70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x4B6C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B6C70u;
        // 0x4b6c74: 0x26230001  addiu       $v1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b6c70) {
            ctx->pc = 0x4B6C94u;
            goto label_4b6c94;
        }
    }
    ctx->pc = 0x4B6C78u;
    // 0x4b6c78: 0xc1eb240  jal         func_7AC900
    ctx->pc = 0x4B6C78u;
    SET_GPR_U32(ctx, 31, 0x4B6C80u);
    ctx->pc = 0x4B6C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B6C78u;
    // 0x4b6c7c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AC900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AC900u, 0x4B6C78u, 0x4B6C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B6C80u;
label_4b6c80:
    // 0x4b6c80: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4B6C80u;
    {
        const bool branch_taken_0x4b6c80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B6C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B6C80u;
        // 0x4b6c84: 0x26230001  addiu       $v1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b6c80) {
            ctx->pc = 0x4B6C94u;
            goto label_4b6c94;
        }
    }
    ctx->pc = 0x4B6C88u;
    // 0x4b6c88: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x4b6c88u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b6c8c: 0x220a82d  daddu       $s5, $s1, $zero
    ctx->pc = 0x4b6c8cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4b6c90:
    // 0x4b6c90: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x4b6c90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_4b6c94:
    // 0x4b6c94: 0x96020004  lhu         $v0, 0x4($s0)
    ctx->pc = 0x4b6c94u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x4b6c98: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x4b6c98u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x4b6c9c: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x4b6c9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4b6ca0: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x4B6CA0u;
    {
        const bool branch_taken_0x4b6ca0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4B6CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B6CA0u;
        // 0x4b6ca4: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b6ca0) {
            ctx->pc = 0x4B6C50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4b6c50;
        }
    }
    ctx->pc = 0x4B6CA8u;
label_4b6ca8:
    // 0x4b6ca8: 0x12600041  beqz        $s3, . + 4 + (0x41 << 2)
    ctx->pc = 0x4B6CA8u;
    {
        const bool branch_taken_0x4b6ca8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B6CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B6CA8u;
        // 0x4b6cac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b6ca8) {
            ctx->pc = 0x4B6DB0u;
            goto label_4b6db0;
        }
    }
    ctx->pc = 0x4B6CB0u;
    // 0x4b6cb0: 0xc1eb144  jal         func_7AC510
    ctx->pc = 0x4B6CB0u;
    SET_GPR_U32(ctx, 31, 0x4B6CB8u);
    ctx->pc = 0x4B6CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B6CB0u;
    // 0x4b6cb4: 0x32a5ffff  andi        $a1, $s5, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AC510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AC510u, 0x4B6CB0u, 0x4B6CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B6CB8u;
label_4b6cb8:
    // 0x4b6cb8: 0x158080  sll         $s0, $s5, 2
    ctx->pc = 0x4b6cb8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    // 0x4b6cbc: 0x2901821  addu        $v1, $s4, $s0
    ctx->pc = 0x4b6cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x4b6cc0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4b6cc0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b6cc4: 0x8c7200ec  lw          $s2, 0xEC($v1)
    ctx->pc = 0x4b6cc4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 236)));
    // 0x4b6cc8: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x4b6cc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b6ccc: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x4b6cccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b6cd0: 0xc14746a  jal         func_51D1A8
    ctx->pc = 0x4B6CD0u;
    SET_GPR_U32(ctx, 31, 0x4B6CD8u);
    ctx->pc = 0x4B6CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B6CD0u;
    // 0x4b6cd4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D1A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D1A8u, 0x4B6CD0u, 0x4B6CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B6CD8u;
label_4b6cd8:
    // 0x4b6cd8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x4b6cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4b6cdc: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x4b6cdcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x4b6ce0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4b6ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b6ce4: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x4b6ce4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x4b6ce8: 0x92230013  lbu         $v1, 0x13($s1)
    ctx->pc = 0x4b6ce8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 19)));
    // 0x4b6cec: 0x8e8201c4  lw          $v0, 0x1C4($s4)
    ctx->pc = 0x4b6cecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 452)));
    // 0x4b6cf0: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x4b6cf0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x4b6cf4: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x4b6cf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x4b6cf8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4B6CF8u;
    {
        const bool branch_taken_0x4b6cf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B6CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B6CF8u;
        // 0x4b6cfc: 0x2c630001  sltiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b6cf8) {
            ctx->pc = 0x4B6D14u;
            goto label_4b6d14;
        }
    }
    ctx->pc = 0x4B6D00u;
    // 0x4b6d00: 0x38620001  xori        $v0, $v1, 0x1
    ctx->pc = 0x4b6d00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x4b6d04: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4B6D04u;
    {
        const bool branch_taken_0x4b6d04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4B6D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B6D04u;
        // 0x4b6d08: 0x92420000  lbu         $v0, 0x0($s2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b6d04) {
            ctx->pc = 0x4B6D1Cu;
            goto label_4b6d1c;
        }
    }
    ctx->pc = 0x4B6D0Cu;
    // 0x4b6d0c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x4B6D0Cu;
    {
        const bool branch_taken_0x4b6d0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B6D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B6D0Cu;
        // 0x4b6d10: 0x2444ffff  addiu       $a0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b6d0c) {
            ctx->pc = 0x4B6D68u;
            goto label_4b6d68;
        }
    }
    ctx->pc = 0x4B6D14u;
label_4b6d14:
    // 0x4b6d14: 0x10600013  beqz        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x4B6D14u;
    {
        const bool branch_taken_0x4b6d14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B6D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B6D14u;
        // 0x4b6d18: 0x92420000  lbu         $v0, 0x0($s2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b6d14) {
            ctx->pc = 0x4B6D64u;
            goto label_4b6d64;
        }
    }
    ctx->pc = 0x4B6D1Cu;
label_4b6d1c:
    // 0x4b6d1c: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x4b6d1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4b6d20: 0x2c83000a  sltiu       $v1, $a0, 0xA
    ctx->pc = 0x4b6d20u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x4b6d24: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x4B6D24u;
    {
        const bool branch_taken_0x4b6d24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B6D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B6D24u;
        // 0x4b6d28: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b6d24) {
            ctx->pc = 0x4B6D50u;
            goto label_4b6d50;
        }
    }
    ctx->pc = 0x4B6D2Cu;
    // 0x4b6d2c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x4b6d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x4b6d30: 0x24420300  addiu       $v0, $v0, 0x300
    ctx->pc = 0x4b6d30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 768));
    // 0x4b6d34: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4b6d34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4b6d38: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4b6d38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4b6d3c: 0x800008  jr          $a0
    ctx->pc = 0x4B6D3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4B6D44u: goto label_4b6d44;
            case 0x4B6D50u: goto label_4b6d50;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B6D3Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4B6D44u;
label_4b6d44:
    // 0x4b6d44: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4b6d44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b6d48: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x4B6D48u;
    {
        const bool branch_taken_0x4b6d48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B6D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B6D48u;
        // 0x4b6d4c: 0xaca20020  sw          $v0, 0x20($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b6d48) {
            ctx->pc = 0x4B6DA4u;
            goto label_4b6da4;
        }
    }
    ctx->pc = 0x4B6D50u;
label_4b6d50:
    // 0x4b6d50: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4b6d50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b6d54: 0xc12b2be  jal         func_4ACAF8
    ctx->pc = 0x4B6D54u;
    SET_GPR_U32(ctx, 31, 0x4B6D5Cu);
    ctx->pc = 0x4B6D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B6D54u;
    // 0x4b6d58: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ACAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ACAF8u, 0x4B6D54u, 0x4B6D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B6D5Cu;
label_4b6d5c:
    // 0x4b6d5c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x4B6D5Cu;
    {
        const bool branch_taken_0x4b6d5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B6D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B6D5Cu;
        // 0x4b6d60: 0x2931021  addu        $v0, $s4, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b6d5c) {
            ctx->pc = 0x4B6DA8u;
            goto label_4b6da8;
        }
    }
    ctx->pc = 0x4B6D64u;
label_4b6d64:
    // 0x4b6d64: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x4b6d64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_4b6d68:
    // 0x4b6d68: 0x2c83000a  sltiu       $v1, $a0, 0xA
    ctx->pc = 0x4b6d68u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x4b6d6c: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x4B6D6Cu;
    {
        const bool branch_taken_0x4b6d6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B6D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B6D6Cu;
        // 0x4b6d70: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b6d6c) {
            ctx->pc = 0x4B6D98u;
            goto label_4b6d98;
        }
    }
    ctx->pc = 0x4B6D74u;
    // 0x4b6d74: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x4b6d74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x4b6d78: 0x24420330  addiu       $v0, $v0, 0x330
    ctx->pc = 0x4b6d78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 816));
    // 0x4b6d7c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4b6d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4b6d80: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4b6d80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4b6d84: 0x800008  jr          $a0
    ctx->pc = 0x4B6D84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4B6D8Cu: goto label_4b6d8c;
            case 0x4B6D98u: goto label_4b6d98;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B6D84u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4B6D8Cu;
label_4b6d8c:
    // 0x4b6d8c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4b6d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4b6d90: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4B6D90u;
    {
        const bool branch_taken_0x4b6d90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B6D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B6D90u;
        // 0x4b6d94: 0xaca20020  sw          $v0, 0x20($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b6d90) {
            ctx->pc = 0x4B6DA4u;
            goto label_4b6da4;
        }
    }
    ctx->pc = 0x4B6D98u;
label_4b6d98:
    // 0x4b6d98: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4b6d98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b6d9c: 0xc12b2be  jal         func_4ACAF8
    ctx->pc = 0x4B6D9Cu;
    SET_GPR_U32(ctx, 31, 0x4B6DA4u);
    ctx->pc = 0x4B6DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B6D9Cu;
    // 0x4b6da0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ACAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ACAF8u, 0x4B6D9Cu, 0x4B6DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B6DA4u;
label_4b6da4:
    // 0x4b6da4: 0x2931021  addu        $v0, $s4, $s3
    ctx->pc = 0x4b6da4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 19)));
label_4b6da8:
    // 0x4b6da8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4B6DA8u;
    {
        const bool branch_taken_0x4b6da8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B6DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B6DA8u;
        // 0x4b6dac: 0xac5e014c  sw          $fp, 0x14C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 332), GPR_U32(ctx, 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b6da8) {
            ctx->pc = 0x4B6DC0u;
            goto label_4b6dc0;
        }
    }
    ctx->pc = 0x4B6DB0u;
label_4b6db0:
    // 0x4b6db0: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x4b6db0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b6db4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x4b6db4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4b6db8: 0xc14741c  jal         func_51D070
    ctx->pc = 0x4B6DB8u;
    SET_GPR_U32(ctx, 31, 0x4B6DC0u);
    ctx->pc = 0x4B6DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B6DB8u;
    // 0x4b6dbc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D070u, 0x4B6DB8u, 0x4B6DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B6DC0u;
label_4b6dc0:
    // 0x4b6dc0: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x4b6dc0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4b6dc4: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x4b6dc4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4b6dc8: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x4b6dc8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4b6dcc: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x4b6dccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4b6dd0: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x4b6dd0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4b6dd4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x4b6dd4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4b6dd8: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x4b6dd8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4b6ddc: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x4b6ddcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4b6de0: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x4b6de0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4b6de4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4b6de4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4b6de8: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x4b6de8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4b6dec: 0x3e00008  jr          $ra
    ctx->pc = 0x4B6DECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B6DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B6DECu;
        // 0x4b6df0: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B6DECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B6DF4u;
    // 0x4b6df4: 0x0  nop
    ctx->pc = 0x4b6df4u;
    // NOP
}
