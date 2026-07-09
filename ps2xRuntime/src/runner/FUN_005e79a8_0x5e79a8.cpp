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

// Function: FUN_005e79a8
// Address: 0x5e79a8 - 0x5e7d58
void FUN_005e79a8_0x5e79a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005e79a8_0x5e79a8");
#endif

    switch (ctx->pc) {
        case 0x5e79f8u: goto label_5e79f8;
        case 0x5e7a08u: goto label_5e7a08;
        case 0x5e7a10u: goto label_5e7a10;
        case 0x5e7a1cu: goto label_5e7a1c;
        case 0x5e7a44u: goto label_5e7a44;
        case 0x5e7a54u: goto label_5e7a54;
        case 0x5e7a68u: goto label_5e7a68;
        case 0x5e7a98u: goto label_5e7a98;
        case 0x5e7aa0u: goto label_5e7aa0;
        case 0x5e7aacu: goto label_5e7aac;
        case 0x5e7ac0u: goto label_5e7ac0;
        case 0x5e7ad4u: goto label_5e7ad4;
        case 0x5e7ae0u: goto label_5e7ae0;
        case 0x5e7b08u: goto label_5e7b08;
        case 0x5e7b30u: goto label_5e7b30;
        case 0x5e7b50u: goto label_5e7b50;
        case 0x5e7b84u: goto label_5e7b84;
        case 0x5e7ba8u: goto label_5e7ba8;
        case 0x5e7bb4u: goto label_5e7bb4;
        case 0x5e7bbcu: goto label_5e7bbc;
        case 0x5e7bd4u: goto label_5e7bd4;
        case 0x5e7be4u: goto label_5e7be4;
        case 0x5e7bf4u: goto label_5e7bf4;
        case 0x5e7c18u: goto label_5e7c18;
        case 0x5e7c60u: goto label_5e7c60;
        case 0x5e7c88u: goto label_5e7c88;
        case 0x5e7c94u: goto label_5e7c94;
        case 0x5e7ca8u: goto label_5e7ca8;
        case 0x5e7cd4u: goto label_5e7cd4;
        case 0x5e7d04u: goto label_5e7d04;
        default: break;
    }

    ctx->pc = 0x5e79a8u;

    // 0x5e79a8: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x5e79a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x5e79ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5e79acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e79b0: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x5e79b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x5e79b4: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x5e79b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x5e79b8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x5e79b8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e79bc: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x5e79bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x5e79c0: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x5e79c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x5e79c4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5e79c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e79c8: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x5e79c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x5e79cc: 0x3c1500c0  lui         $s5, 0xC0
    ctx->pc = 0x5e79ccu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)192 << 16));
    // 0x5e79d0: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x5e79d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x5e79d4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5e79d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e79d8: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x5e79d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x5e79dc: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x5e79dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x5e79e0: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x5e79e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x5e79e4: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x5e79e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x5e79e8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x5e79e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x5e79ec: 0xe7b500d8  swc1        $f21, 0xD8($sp)
    ctx->pc = 0x5e79ecu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    // 0x5e79f0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5E79F0u;
    SET_GPR_U32(ctx, 31, 0x5E79F8u);
    ctx->pc = 0x5E79F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E79F0u;
    // 0x5e79f4: 0xe7b400d0  swc1        $f20, 0xD0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5E79F0u, 0x5E79F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E79F8u;
label_5e79f8:
    // 0x5e79f8: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x5e79f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x5e79fc: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x5E79FCu;
    {
        const bool branch_taken_0x5e79fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5e79fc) {
            ctx->pc = 0x5E7A3Cu;
            goto label_5e7a3c;
        }
    }
    ctx->pc = 0x5E7A04u;
    // 0x5e7a04: 0x3c100800  lui         $s0, 0x800
    ctx->pc = 0x5e7a04u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)2048 << 16));
label_5e7a08:
    // 0x5e7a08: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5E7A08u;
    SET_GPR_U32(ctx, 31, 0x5E7A10u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5E7A08u, 0x5E7A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E7A10u;
label_5e7a10:
    // 0x5e7a10: 0x3245ffff  andi        $a1, $s2, 0xFFFF
    ctx->pc = 0x5e7a10u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x5e7a14: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5E7A14u;
    SET_GPR_U32(ctx, 31, 0x5E7A1Cu);
    ctx->pc = 0x5E7A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E7A14u;
    // 0x5e7a18: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5E7A14u, 0x5E7A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E7A1Cu;
label_5e7a1c:
    // 0x5e7a1c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x5e7a1cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x5e7a20: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x5e7a20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x5e7a24: 0x701825  or          $v1, $v1, $s0
    ctx->pc = 0x5e7a24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 16));
    // 0x5e7a28: 0xac43000c  sw          $v1, 0xC($v0)
    ctx->pc = 0x5e7a28u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 3));
    // 0x5e7a2c: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x5e7a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x5e7a30: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x5e7a30u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5e7a34: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x5E7A34u;
    {
        const bool branch_taken_0x5e7a34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5e7a34) {
            ctx->pc = 0x5E7A08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5e7a08;
        }
    }
    ctx->pc = 0x5E7A3Cu;
label_5e7a3c:
    // 0x5e7a3c: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5E7A3Cu;
    SET_GPR_U32(ctx, 31, 0x5E7A44u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5E7A3Cu, 0x5E7A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E7A44u;
label_5e7a44:
    // 0x5e7a44: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x5E7A44u;
    {
        const bool branch_taken_0x5e7a44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5e7a44) {
            ctx->pc = 0x5E7A48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E7A44u;
            // 0x5e7a48: 0x8e620014  lw          $v0, 0x14($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E7A78u;
            goto label_5e7a78;
        }
    }
    ctx->pc = 0x5E7A4Cu;
    // 0x5e7a4c: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5E7A4Cu;
    SET_GPR_U32(ctx, 31, 0x5E7A54u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5E7A4Cu, 0x5E7A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E7A54u;
label_5e7a54:
    // 0x5e7a54: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5e7a54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e7a58: 0x50430007  beql        $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5E7A58u;
    {
        const bool branch_taken_0x5e7a58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5e7a58) {
            ctx->pc = 0x5E7A5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E7A58u;
            // 0x5e7a5c: 0x8e620014  lw          $v0, 0x14($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E7A78u;
            goto label_5e7a78;
        }
    }
    ctx->pc = 0x5E7A60u;
    // 0x5e7a60: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5E7A60u;
    SET_GPR_U32(ctx, 31, 0x5E7A68u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5E7A60u, 0x5E7A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E7A68u;
label_5e7a68:
    // 0x5e7a68: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5e7a68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5e7a6c: 0x14430036  bne         $v0, $v1, . + 4 + (0x36 << 2)
    ctx->pc = 0x5E7A6Cu;
    {
        const bool branch_taken_0x5e7a6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5e7a6c) {
            ctx->pc = 0x5E7B48u;
            goto label_5e7b48;
        }
    }
    ctx->pc = 0x5E7A74u;
    // 0x5e7a74: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x5e7a74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_5e7a78:
    // 0x5e7a78: 0x104000a6  beqz        $v0, . + 4 + (0xA6 << 2)
    ctx->pc = 0x5E7A78u;
    {
        const bool branch_taken_0x5e7a78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E7A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E7A78u;
        // 0x5e7a7c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e7a78) {
            ctx->pc = 0x5E7D14u;
            goto label_5e7d14;
        }
    }
    ctx->pc = 0x5E7A80u;
    // 0x5e7a80: 0x3c0137b4  lui         $at, 0x37B4
    ctx->pc = 0x5e7a80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14260 << 16));
    // 0x5e7a84: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5e7a84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5e7a88: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x5e7a88u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5e7a8c: 0x2414fff4  addiu       $s4, $zero, -0xC
    ctx->pc = 0x5e7a8cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967284));
    // 0x5e7a90: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5e7a90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e7a94: 0x0  nop
    ctx->pc = 0x5e7a94u;
    // NOP
label_5e7a98:
    // 0x5e7a98: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5E7A98u;
    SET_GPR_U32(ctx, 31, 0x5E7AA0u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5E7A98u, 0x5E7AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E7AA0u;
label_5e7aa0:
    // 0x5e7aa0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5e7aa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e7aa4: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5E7AA4u;
    SET_GPR_U32(ctx, 31, 0x5E7AACu);
    ctx->pc = 0x5E7AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E7AA4u;
    // 0x5e7aa8: 0x3245ffff  andi        $a1, $s2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5E7AA4u, 0x5E7AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E7AACu;
label_5e7aac:
    // 0x5e7aac: 0x1240000d  beqz        $s2, . + 4 + (0xD << 2)
    ctx->pc = 0x5E7AACu;
    {
        const bool branch_taken_0x5e7aac = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E7AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E7AACu;
        // 0x5e7ab0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e7aac) {
            ctx->pc = 0x5E7AE4u;
            goto label_5e7ae4;
        }
    }
    ctx->pc = 0x5E7AB4u;
    // 0x5e7ab4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5e7ab4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e7ab8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5E7AB8u;
    SET_GPR_U32(ctx, 31, 0x5E7AC0u);
    ctx->pc = 0x5E7ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E7AB8u;
    // 0x5e7abc: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5E7AB8u, 0x5E7AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E7AC0u;
label_5e7ac0:
    // 0x5e7ac0: 0x8e650008  lw          $a1, 0x8($s3)
    ctx->pc = 0x5e7ac0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x5e7ac4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5e7ac4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e7ac8: 0xb03021  addu        $a2, $a1, $s0
    ctx->pc = 0x5e7ac8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x5e7acc: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x5E7ACCu;
    SET_GPR_U32(ctx, 31, 0x5E7AD4u);
    ctx->pc = 0x5E7AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E7ACCu;
    // 0x5e7ad0: 0xb42821  addu        $a1, $a1, $s4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x5E7ACCu, 0x5E7AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E7AD4u;
label_5e7ad4:
    // 0x5e7ad4: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x5e7ad4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5e7ad8: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5E7AD8u;
    SET_GPR_U32(ctx, 31, 0x5E7AE0u);
    ctx->pc = 0x5E7ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E7AD8u;
    // 0x5e7adc: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5E7AD8u, 0x5E7AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E7AE0u;
label_5e7ae0:
    // 0x5e7ae0: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x5e7ae0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5e7ae4:
    // 0x5e7ae4: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x5e7ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x5e7ae8: 0x2694000c  addiu       $s4, $s4, 0xC
    ctx->pc = 0x5e7ae8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 12));
    // 0x5e7aec: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x5e7aecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x5e7af0: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x5e7af0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5e7af4: 0x2610000c  addiu       $s0, $s0, 0xC
    ctx->pc = 0x5e7af4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x5e7af8: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x5e7af8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x5e7afc: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x5e7afcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e7b00: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5E7B00u;
    SET_GPR_U32(ctx, 31, 0x5E7B08u);
    ctx->pc = 0x5E7B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E7B00u;
    // 0x5e7b04: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5E7B00u, 0x5E7B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E7B08u;
label_5e7b08:
    // 0x5e7b08: 0x44957000  mtc1        $s5, $f14
    ctx->pc = 0x5e7b08u;
    { uint32_t bits = GPR_U32(ctx, 21); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x5e7b0c: 0x0  nop
    ctx->pc = 0x5e7b0cu;
    // NOP
    // 0x5e7b10: 0x468073a0  cvt.s.w     $f14, $f14
    ctx->pc = 0x5e7b10u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[14], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
    // 0x5e7b14: 0xc7ac0000  lwc1        $f12, 0x0($sp)
    ctx->pc = 0x5e7b14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5e7b18: 0xc7ad0004  lwc1        $f13, 0x4($sp)
    ctx->pc = 0x5e7b18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x5e7b1c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5e7b1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e7b20: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x5e7b20u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x5e7b24: 0x46147382  mul.s       $f14, $f14, $f20
    ctx->pc = 0x5e7b24u;
    ctx->f[14] = FPU_MUL_S(ctx->f[14], ctx->f[20]);
    // 0x5e7b28: 0xc105b96  jal         func_416E58
    ctx->pc = 0x5E7B28u;
    SET_GPR_U32(ctx, 31, 0x5E7B30u);
    ctx->pc = 0x5E7B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E7B28u;
    // 0x5e7b2c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416E58u, 0x5E7B28u, 0x5E7B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E7B30u;
label_5e7b30:
    // 0x5e7b30: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x5e7b30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x5e7b34: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x5e7b34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5e7b38: 0x1440ffd7  bnez        $v0, . + 4 + (-0x29 << 2)
    ctx->pc = 0x5E7B38u;
    {
        const bool branch_taken_0x5e7b38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5e7b38) {
            ctx->pc = 0x5E7A98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5e7a98;
        }
    }
    ctx->pc = 0x5E7B40u;
    // 0x5e7b40: 0x10000075  b           . + 4 + (0x75 << 2)
    ctx->pc = 0x5E7B40u;
    {
        const bool branch_taken_0x5e7b40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E7B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E7B40u;
        // 0x5e7b44: 0x8e640010  lw          $a0, 0x10($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e7b40) {
            ctx->pc = 0x5E7D18u;
            goto label_5e7d18;
        }
    }
    ctx->pc = 0x5E7B48u;
label_5e7b48:
    // 0x5e7b48: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5E7B48u;
    SET_GPR_U32(ctx, 31, 0x5E7B50u);
    ctx->pc = 0x5E7B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E7B48u;
    // 0x5e7b4c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5E7B48u, 0x5E7B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E7B50u;
label_5e7b50:
    // 0x5e7b50: 0x44950000  mtc1        $s5, $f0
    ctx->pc = 0x5e7b50u;
    { uint32_t bits = GPR_U32(ctx, 21); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5e7b54: 0x0  nop
    ctx->pc = 0x5e7b54u;
    // NOP
    // 0x5e7b58: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5e7b58u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5e7b5c: 0x3c0137b4  lui         $at, 0x37B4
    ctx->pc = 0x5e7b5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14260 << 16));
    // 0x5e7b60: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x5e7b60u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x5e7b64: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x5e7b64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x5e7b68: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5e7b68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e7b6c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5e7b6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e7b70: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x5e7b70u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e7b74: 0x460e0382  mul.s       $f14, $f0, $f14
    ctx->pc = 0x5e7b74u;
    ctx->f[14] = FPU_MUL_S(ctx->f[0], ctx->f[14]);
    // 0x5e7b78: 0xc46d0004  lwc1        $f13, 0x4($v1)
    ctx->pc = 0x5e7b78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x5e7b7c: 0xc105b96  jal         func_416E58
    ctx->pc = 0x5E7B7Cu;
    SET_GPR_U32(ctx, 31, 0x5E7B84u);
    ctx->pc = 0x5E7B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E7B7Cu;
    // 0x5e7b80: 0xc46c0000  lwc1        $f12, 0x0($v1) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x416E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416E58u, 0x5E7B7Cu, 0x5E7B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E7B84u;
label_5e7b84:
    // 0x5e7b84: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x5e7b84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x5e7b88: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x5e7b88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5e7b8c: 0x10400061  beqz        $v0, . + 4 + (0x61 << 2)
    ctx->pc = 0x5E7B8Cu;
    {
        const bool branch_taken_0x5e7b8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E7B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E7B8Cu;
        // 0x5e7b90: 0x27a30010  addiu       $v1, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e7b8c) {
            ctx->pc = 0x5E7D14u;
            goto label_5e7d14;
        }
    }
    ctx->pc = 0x5E7B94u;
    // 0x5e7b94: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x5e7b94u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e7b98: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x5e7b98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x5e7b9c: 0x2414000c  addiu       $s4, $zero, 0xC
    ctx->pc = 0x5e7b9cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5e7ba0: 0x2417000c  addiu       $s7, $zero, 0xC
    ctx->pc = 0x5e7ba0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5e7ba4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x5e7ba4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_5e7ba8:
    // 0x5e7ba8: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x5e7ba8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5e7bac: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5E7BACu;
    SET_GPR_U32(ctx, 31, 0x5E7BB4u);
    ctx->pc = 0x5E7BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E7BACu;
    // 0x5e7bb0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5E7BACu, 0x5E7BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E7BB4u;
label_5e7bb4:
    // 0x5e7bb4: 0xc179cf6  jal         func_5E73D8
    ctx->pc = 0x5E7BB4u;
    SET_GPR_U32(ctx, 31, 0x5E7BBCu);
    ctx->pc = 0x5E73D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73D8u, 0x5E7BB4u, 0x5E7BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E7BBCu;
label_5e7bbc:
    // 0x5e7bbc: 0x3c03008c  lui         $v1, 0x8C
    ctx->pc = 0x5e7bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)140 << 16));
    // 0x5e7bc0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5e7bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5e7bc4: 0x2463f630  addiu       $v1, $v1, -0x9D0
    ctx->pc = 0x5e7bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964784));
    // 0x5e7bc8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5e7bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5e7bcc: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5E7BCCu;
    SET_GPR_U32(ctx, 31, 0x5E7BD4u);
    ctx->pc = 0x5E7BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E7BCCu;
    // 0x5e7bd0: 0xc4550000  lwc1        $f21, 0x0($v0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5E7BCCu, 0x5E7BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E7BD4u;
label_5e7bd4:
    // 0x5e7bd4: 0x2645ffff  addiu       $a1, $s2, -0x1
    ctx->pc = 0x5e7bd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x5e7bd8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5e7bd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e7bdc: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5E7BDCu;
    SET_GPR_U32(ctx, 31, 0x5E7BE4u);
    ctx->pc = 0x5E7BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E7BDCu;
    // 0x5e7be0: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5E7BDCu, 0x5E7BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E7BE4u;
label_5e7be4:
    // 0x5e7be4: 0x8e650008  lw          $a1, 0x8($s3)
    ctx->pc = 0x5e7be4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x5e7be8: 0x244401b0  addiu       $a0, $v0, 0x1B0
    ctx->pc = 0x5e7be8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
    // 0x5e7bec: 0xc1fcf72  jal         func_7F3DC8
    ctx->pc = 0x5E7BECu;
    SET_GPR_U32(ctx, 31, 0x5E7BF4u);
    ctx->pc = 0x5E7BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E7BECu;
    // 0x5e7bf0: 0xb42821  addu        $a1, $a1, $s4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DC8u, 0x5E7BECu, 0x5E7BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E7BF4u;
label_5e7bf4:
    // 0x5e7bf4: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x5e7bf4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x5e7bf8: 0x4615a034  c.lt.s      $f20, $f21
    ctx->pc = 0x5e7bf8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5e7bfc: 0x0  nop
    ctx->pc = 0x5e7bfcu;
    // NOP
    // 0x5e7c00: 0x4500001c  bc1f        . + 4 + (0x1C << 2)
    ctx->pc = 0x5E7C00u;
    {
        const bool branch_taken_0x5e7c00 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5E7C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E7C00u;
        // 0x5e7c04: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e7c00) {
            ctx->pc = 0x5E7C74u;
            goto label_5e7c74;
        }
    }
    ctx->pc = 0x5E7C08u;
    // 0x5e7c08: 0x26f0fff4  addiu       $s0, $s7, -0xC
    ctx->pc = 0x5e7c08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967284));
    // 0x5e7c0c: 0x2c28818  mult        $s1, $s6, $v0
    ctx->pc = 0x5e7c0cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x5e7c10: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x5e7c10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x5e7c14: 0x0  nop
    ctx->pc = 0x5e7c14u;
    // NOP
label_5e7c18:
    // 0x5e7c18: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x5e7c18u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x5e7c1c: 0x4614ad41  sub.s       $f21, $f21, $f20
    ctx->pc = 0x5e7c1cu;
    ctx->f[21] = FPU_SUB_S(ctx->f[21], ctx->f[20]);
    // 0x5e7c20: 0x2610000c  addiu       $s0, $s0, 0xC
    ctx->pc = 0x5e7c20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x5e7c24: 0x2c2102b  sltu        $v0, $s6, $v0
    ctx->pc = 0x5e7c24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5e7c28: 0x2631000c  addiu       $s1, $s1, 0xC
    ctx->pc = 0x5e7c28u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x5e7c2c: 0x27de000c  addiu       $fp, $fp, 0xC
    ctx->pc = 0x5e7c2cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 12));
    // 0x5e7c30: 0x2694000c  addiu       $s4, $s4, 0xC
    ctx->pc = 0x5e7c30u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 12));
    // 0x5e7c34: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5E7C34u;
    {
        const bool branch_taken_0x5e7c34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E7C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E7C34u;
        // 0x5e7c38: 0x26f7000c  addiu       $s7, $s7, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e7c34) {
            ctx->pc = 0x5E7C50u;
            goto label_5e7c50;
        }
    }
    ctx->pc = 0x5E7C3Cu;
    // 0x5e7c3c: 0x8e640010  lw          $a0, 0x10($s3)
    ctx->pc = 0x5e7c3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x5e7c40: 0x54800037  bnel        $a0, $zero, . + 4 + (0x37 << 2)
    ctx->pc = 0x5E7C40u;
    {
        const bool branch_taken_0x5e7c40 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x5e7c40) {
            ctx->pc = 0x5E7C44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E7C40u;
            // 0x5e7c44: 0xac920000  sw          $s2, 0x0($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E7D20u;
            goto label_5e7d20;
        }
    }
    ctx->pc = 0x5E7C48u;
    // 0x5e7c48: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x5E7C48u;
    {
        const bool branch_taken_0x5e7c48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E7C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E7C48u;
        // 0x5e7c4c: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e7c48) {
            ctx->pc = 0x5E7D24u;
            goto label_5e7d24;
        }
    }
    ctx->pc = 0x5E7C50u;
label_5e7c50:
    // 0x5e7c50: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x5e7c50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x5e7c54: 0x912821  addu        $a1, $a0, $s1
    ctx->pc = 0x5e7c54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x5e7c58: 0xc1fcf72  jal         func_7F3DC8
    ctx->pc = 0x5E7C58u;
    SET_GPR_U32(ctx, 31, 0x5E7C60u);
    ctx->pc = 0x5E7C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E7C58u;
    // 0x5e7c5c: 0x902021  addu        $a0, $a0, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DC8u, 0x5E7C58u, 0x5E7C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E7C60u;
label_5e7c60:
    // 0x5e7c60: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x5e7c60u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x5e7c64: 0x4615a034  c.lt.s      $f20, $f21
    ctx->pc = 0x5e7c64u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5e7c68: 0x0  nop
    ctx->pc = 0x5e7c68u;
    // NOP
    // 0x5e7c6c: 0x4503ffea  bc1tl       . + 4 + (-0x16 << 2)
    ctx->pc = 0x5E7C6Cu;
    {
        const bool branch_taken_0x5e7c6c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5e7c6c) {
            ctx->pc = 0x5E7C70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E7C6Cu;
            // 0x5e7c70: 0x8e620014  lw          $v0, 0x14($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E7C18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5e7c18;
        }
    }
    ctx->pc = 0x5E7C74u;
label_5e7c74:
    // 0x5e7c74: 0x8e650008  lw          $a1, 0x8($s3)
    ctx->pc = 0x5e7c74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x5e7c78: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x5e7c78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5e7c7c: 0xb43021  addu        $a2, $a1, $s4
    ctx->pc = 0x5e7c7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 20)));
    // 0x5e7c80: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x5E7C80u;
    SET_GPR_U32(ctx, 31, 0x5E7C88u);
    ctx->pc = 0x5E7C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E7C80u;
    // 0x5e7c84: 0xbe2821  addu        $a1, $a1, $fp (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 30)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x5E7C80u, 0x5E7C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E7C88u;
label_5e7c88:
    // 0x5e7c88: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x5e7c88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5e7c8c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5E7C8Cu;
    SET_GPR_U32(ctx, 31, 0x5E7C94u);
    ctx->pc = 0x5E7C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E7C8Cu;
    // 0x5e7c90: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5E7C8Cu, 0x5E7C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E7C94u;
label_5e7c94:
    // 0x5e7c94: 0x4615a301  sub.s       $f12, $f20, $f21
    ctx->pc = 0x5e7c94u;
    ctx->f[12] = FPU_SUB_S(ctx->f[20], ctx->f[21]);
    // 0x5e7c98: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x5e7c98u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e7c9c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5e7c9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e7ca0: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x5E7CA0u;
    SET_GPR_U32(ctx, 31, 0x5E7CA8u);
    ctx->pc = 0x5E7CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E7CA0u;
    // 0x5e7ca4: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x5E7CA0u, 0x5E7CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E7CA8u;
label_5e7ca8:
    // 0x5e7ca8: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x5e7ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x5e7cac: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x5e7cacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5e7cb0: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x5e7cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x5e7cb4: 0xc7a20004  lwc1        $f2, 0x4($sp)
    ctx->pc = 0x5e7cb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5e7cb8: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x5e7cb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e7cbc: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x5e7cbcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x5e7cc0: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x5e7cc0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x5e7cc4: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x5e7cc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e7cc8: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x5e7cc8u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x5e7ccc: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5E7CCCu;
    SET_GPR_U32(ctx, 31, 0x5E7CD4u);
    ctx->pc = 0x5E7CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E7CCCu;
    // 0x5e7cd0: 0xe7a20004  swc1        $f2, 0x4($sp) (Delay Slot)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5E7CCCu, 0x5E7CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E7CD4u;
label_5e7cd4:
    // 0x5e7cd4: 0x44950000  mtc1        $s5, $f0
    ctx->pc = 0x5e7cd4u;
    { uint32_t bits = GPR_U32(ctx, 21); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5e7cd8: 0x0  nop
    ctx->pc = 0x5e7cd8u;
    // NOP
    // 0x5e7cdc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5e7cdcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5e7ce0: 0x3c0137b4  lui         $at, 0x37B4
    ctx->pc = 0x5e7ce0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14260 << 16));
    // 0x5e7ce4: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x5e7ce4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x5e7ce8: 0xc7ac0000  lwc1        $f12, 0x0($sp)
    ctx->pc = 0x5e7ce8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5e7cec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5e7cecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e7cf0: 0xc7ad0004  lwc1        $f13, 0x4($sp)
    ctx->pc = 0x5e7cf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x5e7cf4: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x5e7cf4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x5e7cf8: 0x460e0382  mul.s       $f14, $f0, $f14
    ctx->pc = 0x5e7cf8u;
    ctx->f[14] = FPU_MUL_S(ctx->f[0], ctx->f[14]);
    // 0x5e7cfc: 0xc105b96  jal         func_416E58
    ctx->pc = 0x5E7CFCu;
    SET_GPR_U32(ctx, 31, 0x5E7D04u);
    ctx->pc = 0x5E7D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E7CFCu;
    // 0x5e7d00: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416E58u, 0x5E7CFCu, 0x5E7D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E7D04u;
label_5e7d04:
    // 0x5e7d04: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x5e7d04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x5e7d08: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x5e7d08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5e7d0c: 0x1440ffa6  bnez        $v0, . + 4 + (-0x5A << 2)
    ctx->pc = 0x5E7D0Cu;
    {
        const bool branch_taken_0x5e7d0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E7D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E7D0Cu;
        // 0x5e7d10: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e7d0c) {
            ctx->pc = 0x5E7BA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5e7ba8;
        }
    }
    ctx->pc = 0x5E7D14u;
label_5e7d14:
    // 0x5e7d14: 0x8e640010  lw          $a0, 0x10($s3)
    ctx->pc = 0x5e7d14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_5e7d18:
    // 0x5e7d18: 0x54800001  bnel        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5E7D18u;
    {
        const bool branch_taken_0x5e7d18 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x5e7d18) {
            ctx->pc = 0x5E7D1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E7D18u;
            // 0x5e7d1c: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E7D20u;
            goto label_5e7d20;
        }
    }
    ctx->pc = 0x5E7D20u;
label_5e7d20:
    // 0x5e7d20: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x5e7d20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_5e7d24:
    // 0x5e7d24: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x5e7d24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x5e7d28: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x5e7d28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5e7d2c: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x5e7d2cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5e7d30: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x5e7d30u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5e7d34: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x5e7d34u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5e7d38: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x5e7d38u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5e7d3c: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x5e7d3cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5e7d40: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x5e7d40u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5e7d44: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x5e7d44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5e7d48: 0xc7b500d8  lwc1        $f21, 0xD8($sp)
    ctx->pc = 0x5e7d48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5e7d4c: 0xc7b400d0  lwc1        $f20, 0xD0($sp)
    ctx->pc = 0x5e7d4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5e7d50: 0x3e00008  jr          $ra
    ctx->pc = 0x5E7D50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E7D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E7D50u;
        // 0x5e7d54: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E7D50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E7D58u;
}
