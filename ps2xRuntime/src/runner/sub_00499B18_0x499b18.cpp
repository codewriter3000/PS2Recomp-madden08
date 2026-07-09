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

// Function: sub_00499B18
// Address: 0x499b18 - 0x499c50
void sub_00499B18_0x499b18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00499B18_0x499b18");
#endif

    switch (ctx->pc) {
        case 0x499b58u: goto label_499b58;
        case 0x499b60u: goto label_499b60;
        case 0x499b74u: goto label_499b74;
        case 0x499b90u: goto label_499b90;
        case 0x499b98u: goto label_499b98;
        case 0x499ba8u: goto label_499ba8;
        case 0x499bc4u: goto label_499bc4;
        case 0x499bd8u: goto label_499bd8;
        case 0x499bf0u: goto label_499bf0;
        default: break;
    }

    ctx->pc = 0x499b18u;

    // 0x499b18: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x499b18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x499b1c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x499b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x499b20: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x499b20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x499b24: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x499b24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499b28: 0x24505328  addiu       $s0, $v0, 0x5328
    ctx->pc = 0x499b28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 21288));
    // 0x499b2c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x499b2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x499b30: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x499b30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x499b34: 0x2406002c  addiu       $a2, $zero, 0x2C
    ctx->pc = 0x499b34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x499b38: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x499b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x499b3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x499b3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499b40: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x499b40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x499b44: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x499b44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x499b48: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x499b48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x499b4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x499b4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x499b50: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x499B50u;
    SET_GPR_U32(ctx, 31, 0x499B58u);
    ctx->pc = 0x499B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x499B50u;
    // 0x499b54: 0xe7b40080  swc1        $f20, 0x80($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x499B50u, 0x499B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x499B58u;
label_499b58:
    // 0x499b58: 0xc147480  jal         func_51D200
    ctx->pc = 0x499B58u;
    SET_GPR_U32(ctx, 31, 0x499B60u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x499B58u, 0x499B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x499B60u;
label_499b60:
    // 0x499b60: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x499b60u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499b64: 0x5260002f  beql        $s3, $zero, . + 4 + (0x2F << 2)
    ctx->pc = 0x499B64u;
    {
        const bool branch_taken_0x499b64 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x499b64) {
            ctx->pc = 0x499B68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x499B64u;
            // 0x499b68: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x499C24u;
            goto label_499c24;
        }
    }
    ctx->pc = 0x499B6Cu;
    // 0x499b6c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x499B6Cu;
    SET_GPR_U32(ctx, 31, 0x499B74u);
    ctx->pc = 0x499B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x499B6Cu;
    // 0x499b70: 0x200b02d  daddu       $s6, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x499B6Cu, 0x499B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x499B74u;
label_499b74:
    // 0x499b74: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x499b74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
    // 0x499b78: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x499b78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x499b7c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x499b7cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499b80: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x499b80u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499b84: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x499b84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499b88: 0x267401b0  addiu       $s4, $s3, 0x1B0
    ctx->pc = 0x499b88u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    // 0x499b8c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x499b8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_499b90:
    // 0x499b90: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x499B90u;
    SET_GPR_U32(ctx, 31, 0x499B98u);
    ctx->pc = 0x499B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x499B90u;
    // 0x499b94: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x499B90u, 0x499B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x499B98u;
label_499b98:
    // 0x499b98: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x499b98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499b9c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x499b9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499ba0: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x499BA0u;
    SET_GPR_U32(ctx, 31, 0x499BA8u);
    ctx->pc = 0x499BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x499BA0u;
    // 0x499ba4: 0x260401b0  addiu       $a0, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x499BA0u, 0x499BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x499BA8u;
label_499ba8:
    // 0x499ba8: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x499ba8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x499bac: 0x0  nop
    ctx->pc = 0x499bacu;
    // NOP
    // 0x499bb0: 0x45000017  bc1f        . + 4 + (0x17 << 2)
    ctx->pc = 0x499BB0u;
    {
        const bool branch_taken_0x499bb0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x499BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x499BB0u;
        // 0x499bb4: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x499bb0) {
            ctx->pc = 0x499C10u;
            goto label_499c10;
        }
    }
    ctx->pc = 0x499BB8u;
    // 0x499bb8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x499bb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499bbc: 0xc125b36  jal         func_496CD8
    ctx->pc = 0x499BBCu;
    SET_GPR_U32(ctx, 31, 0x499BC4u);
    ctx->pc = 0x499BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x499BBCu;
    // 0x499bc0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x496CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x496CD8u, 0x499BBCu, 0x499BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x499BC4u;
label_499bc4:
    // 0x499bc4: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x499BC4u;
    {
        const bool branch_taken_0x499bc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x499BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x499BC4u;
        // 0x499bc8: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x499bc4) {
            ctx->pc = 0x499C10u;
            goto label_499c10;
        }
    }
    ctx->pc = 0x499BCCu;
    // 0x499bcc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x499bccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499bd0: 0xc1258f8  jal         func_4963E0
    ctx->pc = 0x499BD0u;
    SET_GPR_U32(ctx, 31, 0x499BD8u);
    ctx->pc = 0x499BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x499BD0u;
    // 0x499bd4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4963E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4963E0u, 0x499BD0u, 0x499BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x499BD8u;
label_499bd8:
    // 0x499bd8: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x499BD8u;
    {
        const bool branch_taken_0x499bd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x499BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x499BD8u;
        // 0x499bdc: 0x2e42000b  sltiu       $v0, $s2, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x499bd8) {
            ctx->pc = 0x499C0Cu;
            goto label_499c0c;
        }
    }
    ctx->pc = 0x499BE0u;
    // 0x499be0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x499BE0u;
    {
        const bool branch_taken_0x499be0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x499BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x499BE0u;
        // 0x499be4: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x499be0) {
            ctx->pc = 0x499C10u;
            goto label_499c10;
        }
    }
    ctx->pc = 0x499BE8u;
    // 0x499be8: 0xc181888  jal         func_606220
    ctx->pc = 0x499BE8u;
    SET_GPR_U32(ctx, 31, 0x499BF0u);
    ctx->pc = 0x499BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x499BE8u;
    // 0x499bec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606220u, 0x499BE8u, 0x499BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x499BF0u;
label_499bf0:
    // 0x499bf0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x499BF0u;
    {
        const bool branch_taken_0x499bf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x499BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x499BF0u;
        // 0x499bf4: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x499bf0) {
            ctx->pc = 0x499C10u;
            goto label_499c10;
        }
    }
    ctx->pc = 0x499BF8u;
    // 0x499bf8: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x499bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x499bfc: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x499bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x499c00: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x499c00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x499c04: 0x3072ffff  andi        $s2, $v1, 0xFFFF
    ctx->pc = 0x499c04u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x499c08: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x499c08u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
label_499c0c:
    // 0x499c0c: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x499c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_499c10:
    // 0x499c10: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x499c10u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x499c14: 0x2e23000b  sltiu       $v1, $s1, 0xB
    ctx->pc = 0x499c14u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x499c18: 0x5460ffdd  bnel        $v1, $zero, . + 4 + (-0x23 << 2)
    ctx->pc = 0x499C18u;
    {
        const bool branch_taken_0x499c18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x499c18) {
            ctx->pc = 0x499C1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x499C18u;
            // 0x499c1c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x499B90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_499b90;
        }
    }
    ctx->pc = 0x499C20u;
    // 0x499c20: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x499c20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_499c24:
    // 0x499c24: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x499c24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x499c28: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x499c28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x499c2c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x499c2cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x499c30: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x499c30u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x499c34: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x499c34u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x499c38: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x499c38u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x499c3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x499c3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x499c40: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x499c40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x499c44: 0x3e00008  jr          $ra
    ctx->pc = 0x499C44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x499C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x499C44u;
        // 0x499c48: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x499C44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x499C4Cu;
    // 0x499c4c: 0x0  nop
    ctx->pc = 0x499c4cu;
    // NOP
}
