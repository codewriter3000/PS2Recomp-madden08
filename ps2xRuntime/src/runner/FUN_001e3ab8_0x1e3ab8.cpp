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

// Function: FUN_001e3ab8
// Address: 0x1e3ab8 - 0x1e3ed0
void FUN_001e3ab8_0x1e3ab8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001e3ab8_0x1e3ab8");
#endif

    switch (ctx->pc) {
        case 0x1e3af8u: goto label_1e3af8;
        case 0x1e3b2cu: goto label_1e3b2c;
        case 0x1e3b60u: goto label_1e3b60;
        case 0x1e3bc4u: goto label_1e3bc4;
        case 0x1e3d1cu: goto label_1e3d1c;
        case 0x1e3d84u: goto label_1e3d84;
        default: break;
    }

    ctx->pc = 0x1e3ab8u;

    // 0x1e3ab8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1e3ab8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1e3abc: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x1e3abcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x1e3ac0: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x1e3ac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x1e3ac4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1e3ac4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3ac8: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x1e3ac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x1e3acc: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1e3accu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3ad0: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x1e3ad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x1e3ad4: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x1e3ad4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3ad8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1e3ad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1e3adc: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x1e3adcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3ae0: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x1e3ae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x1e3ae4: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x1e3ae4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3ae8: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x1e3ae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x1e3aec: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1e3aecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1e3af0: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1E3AF0u;
    SET_GPR_U32(ctx, 31, 0x1E3AF8u);
    ctx->pc = 0x1E3AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3AF0u;
    // 0x1e3af4: 0x24167fff  addiu       $s6, $zero, 0x7FFF (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1E3AF0u, 0x1E3AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3AF8u;
label_1e3af8:
    // 0x1e3af8: 0x202001b  divu        $zero, $s0, $v0
    ctx->pc = 0x1e3af8u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,16); } }
    // 0x1e3afc: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e3afcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e3b00: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1E3B00u;
    {
        const bool branch_taken_0x1e3b00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3b00) {
            ctx->pc = 0x1E3B04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E3B00u;
            // 0x1e3b04: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E3B08u;
            goto label_1e3b08;
        }
    }
    ctx->pc = 0x1E3B08u;
label_1e3b08:
    // 0x1e3b08: 0x24a5a518  addiu       $a1, $a1, -0x5AE8
    ctx->pc = 0x1e3b08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944024));
    // 0x1e3b0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e3b0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3b10: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1e3b10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3b14: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x1e3b14u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x1e3b18: 0x37a80008  ori         $t0, $sp, 0x8
    ctx->pc = 0x1e3b18u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x1e3b1c: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x1e3b1cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3b20: 0x8012  mflo        $s0
    ctx->pc = 0x1e3b20u;
    SET_GPR_U64(ctx, 16, ctx->lo);
    // 0x1e3b24: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E3B24u;
    SET_GPR_U32(ctx, 31, 0x1E3B2Cu);
    ctx->pc = 0x1E3B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3B24u;
    // 0x1e3b28: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E3B24u, 0x1E3B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3B2Cu;
label_1e3b2c:
    // 0x1e3b2c: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x1e3b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1e3b30: 0x40602d  daddu       $t4, $v0, $zero
    ctx->pc = 0x1e3b30u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3b34: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x1e3b34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x1e3b38: 0xafb60010  sw          $s6, 0x10($sp)
    ctx->pc = 0x1e3b38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 22));
    // 0x1e3b3c: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x1e3b3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x1e3b40: 0x15800008  bnez        $t4, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E3B40u;
    {
        const bool branch_taken_0x1e3b40 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E3B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3B40u;
        // 0x1e3b44: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3b40) {
            ctx->pc = 0x1E3B64u;
            goto label_1e3b64;
        }
    }
    ctx->pc = 0x1E3B48u;
    // 0x1e3b48: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e3b48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3b4c: 0x37a5000c  ori         $a1, $sp, 0xC
    ctx->pc = 0x1e3b4cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x1e3b50: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1e3b50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e3b54: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x1e3b54u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x1e3b58: 0xc077f6c  jal         func_1DFDB0
    ctx->pc = 0x1E3B58u;
    SET_GPR_U32(ctx, 31, 0x1E3B60u);
    ctx->pc = 0x1E3B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3B58u;
    // 0x1e3b5c: 0x27a80018  addiu       $t0, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DFDB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFDB0u, 0x1E3B58u, 0x1E3B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3B60u;
label_1e3b60:
    // 0x1e3b60: 0x40602d  daddu       $t4, $v0, $zero
    ctx->pc = 0x1e3b60u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e3b64:
    // 0x1e3b64: 0x2407000e  addiu       $a3, $zero, 0xE
    ctx->pc = 0x1e3b64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1e3b68: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1e3b68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3b6c: 0x158000c5  bnez        $t4, . + 4 + (0xC5 << 2)
    ctx->pc = 0x1E3B6Cu;
    {
        const bool branch_taken_0x1e3b6c = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E3B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3B6Cu;
        // 0x1e3b70: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3b6c) {
            ctx->pc = 0x1E3E84u;
            goto label_1e3e84;
        }
    }
    ctx->pc = 0x1E3B74u;
    // 0x1e3b74: 0x8fa80010  lw          $t0, 0x10($sp)
    ctx->pc = 0x1e3b74u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e3b78: 0x111600b8  beq         $t0, $s6, . + 4 + (0xB8 << 2)
    ctx->pc = 0x1E3B78u;
    {
        const bool branch_taken_0x1e3b78 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 22));
        if (branch_taken_0x1e3b78) {
            ctx->pc = 0x1E3E5Cu;
            goto label_1e3e5c;
        }
    }
    ctx->pc = 0x1E3B80u;
    // 0x1e3b80: 0x1648000b  bne         $s2, $t0, . + 4 + (0xB << 2)
    ctx->pc = 0x1E3B80u;
    {
        const bool branch_taken_0x1e3b80 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 8));
        ctx->pc = 0x1E3B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3B80u;
        // 0x1e3b84: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3b80) {
            ctx->pc = 0x1E3BB0u;
            goto label_1e3bb0;
        }
    }
    ctx->pc = 0x1E3B88u;
    // 0x1e3b88: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x1e3b88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1e3b8c: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x1e3b8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1e3b90: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x1e3b90u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1e3b94: 0x8f83d83c  lw          $v1, -0x27C4($gp)
    ctx->pc = 0x1e3b94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957116)));
    // 0x1e3b98: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1e3b98u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3b9c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1e3b9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3ba0: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x1e3ba0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1e3ba4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e3ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e3ba8: 0x100000ac  b           . + 4 + (0xAC << 2)
    ctx->pc = 0x1E3BA8u;
    {
        const bool branch_taken_0x1e3ba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E3BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3BA8u;
        // 0x1e3bac: 0x90500000  lbu         $s0, 0x0($v0) (Delay Slot)
        SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3ba8) {
            ctx->pc = 0x1E3E5Cu;
            goto label_1e3e5c;
        }
    }
    ctx->pc = 0x1E3BB0u;
label_1e3bb0:
    // 0x1e3bb0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e3bb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3bb4: 0x24a5a578  addiu       $a1, $a1, -0x5A88
    ctx->pc = 0x1e3bb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944120));
    // 0x1e3bb8: 0x27a6001c  addiu       $a2, $sp, 0x1C
    ctx->pc = 0x1e3bb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x1e3bbc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E3BBCu;
    SET_GPR_U32(ctx, 31, 0x1E3BC4u);
    ctx->pc = 0x1E3BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3BBCu;
    // 0x1e3bc0: 0x27a70020  addiu       $a3, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E3BBCu, 0x1E3BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3BC4u;
label_1e3bc4:
    // 0x1e3bc4: 0x40602d  daddu       $t4, $v0, $zero
    ctx->pc = 0x1e3bc4u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3bc8: 0x158000ae  bnez        $t4, . + 4 + (0xAE << 2)
    ctx->pc = 0x1E3BC8u;
    {
        const bool branch_taken_0x1e3bc8 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E3BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3BC8u;
        // 0x1e3bcc: 0x8faa000c  lw          $t2, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3bc8) {
            ctx->pc = 0x1E3E84u;
            goto label_1e3e84;
        }
    }
    ctx->pc = 0x1E3BD0u;
    // 0x1e3bd0: 0x11400004  beqz        $t2, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E3BD0u;
    {
        const bool branch_taken_0x1e3bd0 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E3BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3BD0u;
        // 0x1e3bd4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3bd0) {
            ctx->pc = 0x1E3BE4u;
            goto label_1e3be4;
        }
    }
    ctx->pc = 0x1E3BD8u;
    // 0x1e3bd8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1e3bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e3bdc: 0x15420003  bne         $t2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E3BDCu;
    {
        const bool branch_taken_0x1e3bdc = (GPR_U64(ctx, 10) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E3BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3BDCu;
        // 0x1e3be0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3bdc) {
            ctx->pc = 0x1E3BECu;
            goto label_1e3bec;
        }
    }
    ctx->pc = 0x1E3BE4u;
label_1e3be4:
    // 0x1e3be4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e3be4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e3be8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1e3be8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e3bec:
    // 0x1e3bec: 0x1465000b  bne         $v1, $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x1E3BECu;
    {
        const bool branch_taken_0x1e3bec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x1E3BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3BECu;
        // 0x1e3bf0: 0x2d420002  sltiu       $v0, $t2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3bec) {
            ctx->pc = 0x1E3C1Cu;
            goto label_1e3c1c;
        }
    }
    ctx->pc = 0x1E3BF4u;
    // 0x1e3bf4: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x1e3bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1e3bf8: 0x310c2  srl         $v0, $v1, 3
    ctx->pc = 0x1e3bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 3));
    // 0x1e3bfc: 0x3a22021  addu        $a0, $sp, $v0
    ctx->pc = 0x1e3bfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x1e3c00: 0x30630007  andi        $v1, $v1, 0x7
    ctx->pc = 0x1e3c00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
    // 0x1e3c04: 0x90820014  lbu         $v0, 0x14($a0)
    ctx->pc = 0x1e3c04u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x1e3c08: 0x651804  sllv        $v1, $a1, $v1
    ctx->pc = 0x1e3c08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 3) & 0x1F));
    // 0x1e3c0c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1e3c0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x1e3c10: 0x1443000c  bne         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x1E3C10u;
    {
        const bool branch_taken_0x1e3c10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1E3C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3C10u;
        // 0x1e3c14: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3c10) {
            ctx->pc = 0x1E3C44u;
            goto label_1e3c44;
        }
    }
    ctx->pc = 0x1E3C18u;
    // 0x1e3c18: 0x2d420002  sltiu       $v0, $t2, 0x2
    ctx->pc = 0x1e3c18u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_1e3c1c:
    // 0x1e3c1c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1E3C1Cu;
    {
        const bool branch_taken_0x1e3c1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E3C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3C1Cu;
        // 0x1e3c20: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3c1c) {
            ctx->pc = 0x1E3C68u;
            goto label_1e3c68;
        }
    }
    ctx->pc = 0x1E3C24u;
    // 0x1e3c24: 0x310c2  srl         $v0, $v1, 3
    ctx->pc = 0x1e3c24u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 3));
    // 0x1e3c28: 0x3a22021  addu        $a0, $sp, $v0
    ctx->pc = 0x1e3c28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x1e3c2c: 0x30630007  andi        $v1, $v1, 0x7
    ctx->pc = 0x1e3c2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
    // 0x1e3c30: 0x90820018  lbu         $v0, 0x18($a0)
    ctx->pc = 0x1e3c30u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x1e3c34: 0x651804  sllv        $v1, $a1, $v1
    ctx->pc = 0x1e3c34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 3) & 0x1F));
    // 0x1e3c38: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1e3c38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x1e3c3c: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1E3C3Cu;
    {
        const bool branch_taken_0x1e3c3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1E3C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3C3Cu;
        // 0x1e3c40: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3c3c) {
            ctx->pc = 0x1E3C68u;
            goto label_1e3c68;
        }
    }
    ctx->pc = 0x1E3C44u;
label_1e3c44:
    // 0x1e3c44: 0x2407000c  addiu       $a3, $zero, 0xC
    ctx->pc = 0x1e3c44u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1e3c48: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x1e3c48u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1e3c4c: 0x8f83d83c  lw          $v1, -0x27C4($gp)
    ctx->pc = 0x1e3c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957116)));
    // 0x1e3c50: 0x2442000c  addiu       $v0, $v0, 0xC
    ctx->pc = 0x1e3c50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x1e3c54: 0x471018  mult        $v0, $v0, $a3
    ctx->pc = 0x1e3c54u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1e3c58: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e3c58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e3c5c: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x1e3c5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e3c60: 0x1000007e  b           . + 4 + (0x7E << 2)
    ctx->pc = 0x1E3C60u;
    {
        const bool branch_taken_0x1e3c60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E3C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3C60u;
        // 0x1e3c64: 0x90500000  lbu         $s0, 0x0($v0) (Delay Slot)
        SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3c60) {
            ctx->pc = 0x1E3E5Cu;
            goto label_1e3e5c;
        }
    }
    ctx->pc = 0x1E3C68u;
label_1e3c68:
    // 0x1e3c68: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x1e3c68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1e3c6c: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x1e3c6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1e3c70: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x1e3c70u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1e3c74: 0x8f85d83c  lw          $a1, -0x27C4($gp)
    ctx->pc = 0x1e3c74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957116)));
    // 0x1e3c78: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x1e3c78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1e3c7c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1e3c7cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3c80: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x1e3c80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e3c84: 0xa0582d  daddu       $t3, $a1, $zero
    ctx->pc = 0x1e3c84u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3c88: 0x461018  mult        $v0, $v0, $a2
    ctx->pc = 0x1e3c88u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1e3c8c: 0x83202b  sltu        $a0, $a0, $v1
    ctx->pc = 0x1e3c8cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1e3c90: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1e3c90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1e3c94: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x1e3c94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e3c98: 0x10800056  beqz        $a0, . + 4 + (0x56 << 2)
    ctx->pc = 0x1E3C98u;
    {
        const bool branch_taken_0x1e3c98 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E3C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3C98u;
        // 0x1e3c9c: 0x90500000  lbu         $s0, 0x0($v0) (Delay Slot)
        SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3c98) {
            ctx->pc = 0x1E3DF4u;
            goto label_1e3df4;
        }
    }
    ctx->pc = 0x1E3CA0u;
    // 0x1e3ca0: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x1e3ca0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e3ca4: 0x2407000e  addiu       $a3, $zero, 0xE
    ctx->pc = 0x1e3ca4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1e3ca8: 0x93a30004  lbu         $v1, 0x4($sp)
    ctx->pc = 0x1e3ca8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1e3cac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e3cacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3cb0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e3cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e3cb4: 0x11400004  beqz        $t2, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E3CB4u;
    {
        const bool branch_taken_0x1e3cb4 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E3CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3CB4u;
        // 0x1e3cb8: 0x304800ff  andi        $t0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3cb4) {
            ctx->pc = 0x1E3CC8u;
            goto label_1e3cc8;
        }
    }
    ctx->pc = 0x1E3CBCu;
    // 0x1e3cbc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1e3cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e3cc0: 0x15420003  bne         $t2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E3CC0u;
    {
        const bool branch_taken_0x1e3cc0 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E3CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3CC0u;
        // 0x1e3cc4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3cc0) {
            ctx->pc = 0x1E3CD0u;
            goto label_1e3cd0;
        }
    }
    ctx->pc = 0x1E3CC8u;
label_1e3cc8:
    // 0x1e3cc8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1e3cc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e3ccc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e3cccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e3cd0:
    // 0x1e3cd0: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E3CD0u;
    {
        const bool branch_taken_0x1e3cd0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E3CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3CD0u;
        // 0x1e3cd4: 0x2d420002  sltiu       $v0, $t2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3cd0) {
            ctx->pc = 0x1E3CE0u;
            goto label_1e3ce0;
        }
    }
    ctx->pc = 0x1E3CD8u;
    // 0x1e3cd8: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1E3CD8u;
    {
        const bool branch_taken_0x1e3cd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E3CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3CD8u;
        // 0x1e3cdc: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3cd8) {
            ctx->pc = 0x1E3D4Cu;
            goto label_1e3d4c;
        }
    }
    ctx->pc = 0x1E3CE0u;
label_1e3ce0:
    // 0x1e3ce0: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x1e3ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1e3ce4: 0x2409000c  addiu       $t1, $zero, 0xC
    ctx->pc = 0x1e3ce4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1e3ce8: 0x2223018  mult        $a2, $s1, $v0
    ctx->pc = 0x1e3ce8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x1e3cec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e3cecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3cf0: 0xc91018  mult        $v0, $a2, $t1
    ctx->pc = 0x1e3cf0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1e3cf4: 0x4b1821  addu        $v1, $v0, $t3
    ctx->pc = 0x1e3cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
    // 0x1e3cf8: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x1e3cf8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x1e3cfc: 0x48102b  sltu        $v0, $v0, $t0
    ctx->pc = 0x1e3cfcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x1e3d00: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E3D00u;
    {
        const bool branch_taken_0x1e3d00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E3D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3D00u;
        // 0x1e3d04: 0x160682d  daddu       $t5, $t3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3d00) {
            ctx->pc = 0x1E3D18u;
            goto label_1e3d18;
        }
    }
    ctx->pc = 0x1E3D08u;
    // 0x1e3d08: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x1e3d08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1e3d0c: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x1E3D0Cu;
    {
        const bool branch_taken_0x1e3d0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E3D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3D0Cu;
        // 0x1e3d10: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3d0c) {
            ctx->pc = 0x1E3DB4u;
            goto label_1e3db4;
        }
    }
    ctx->pc = 0x1E3D14u;
    // 0x1e3d14: 0x0  nop
    ctx->pc = 0x1e3d14u;
    // NOP
label_1e3d18:
    // 0x1e3d18: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x1e3d18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_1e3d1c:
    // 0x1e3d1c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1e3d1cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e3d20: 0x2c83000d  sltiu       $v1, $a0, 0xD
    ctx->pc = 0x1e3d20u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x1e3d24: 0x10600023  beqz        $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x1E3D24u;
    {
        const bool branch_taken_0x1e3d24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E3D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3D24u;
        // 0x1e3d28: 0xc41821  addu        $v1, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3d24) {
            ctx->pc = 0x1E3DB4u;
            goto label_1e3db4;
        }
    }
    ctx->pc = 0x1E3D2Cu;
    // 0x1e3d2c: 0x691018  mult        $v0, $v1, $t1
    ctx->pc = 0x1e3d2cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1e3d30: 0x4d1821  addu        $v1, $v0, $t5
    ctx->pc = 0x1e3d30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 13)));
    // 0x1e3d34: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x1e3d34u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x1e3d38: 0x48102b  sltu        $v0, $v0, $t0
    ctx->pc = 0x1e3d38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x1e3d3c: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1E3D3Cu;
    {
        const bool branch_taken_0x1e3d3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E3D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3D3Cu;
        // 0x1e3d40: 0x24820001  addiu       $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3d3c) {
            ctx->pc = 0x1E3D1Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1e3d1c;
        }
    }
    ctx->pc = 0x1E3D44u;
    // 0x1e3d44: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1E3D44u;
    {
        const bool branch_taken_0x1e3d44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E3D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3D44u;
        // 0x1e3d48: 0x8c650004  lw          $a1, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3d44) {
            ctx->pc = 0x1E3DB0u;
            goto label_1e3db0;
        }
    }
    ctx->pc = 0x1E3D4Cu;
label_1e3d4c:
    // 0x1e3d4c: 0x2409000c  addiu       $t1, $zero, 0xC
    ctx->pc = 0x1e3d4cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1e3d50: 0x2223018  mult        $a2, $s1, $v0
    ctx->pc = 0x1e3d50u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x1e3d54: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e3d54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3d58: 0xc91018  mult        $v0, $a2, $t1
    ctx->pc = 0x1e3d58u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1e3d5c: 0x4b1821  addu        $v1, $v0, $t3
    ctx->pc = 0x1e3d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
    // 0x1e3d60: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x1e3d60u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x1e3d64: 0x48102b  sltu        $v0, $v0, $t0
    ctx->pc = 0x1e3d64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x1e3d68: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E3D68u;
    {
        const bool branch_taken_0x1e3d68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E3D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3D68u;
        // 0x1e3d6c: 0x160682d  daddu       $t5, $t3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3d68) {
            ctx->pc = 0x1E3D80u;
            goto label_1e3d80;
        }
    }
    ctx->pc = 0x1E3D70u;
    // 0x1e3d70: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x1e3d70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1e3d74: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1E3D74u;
    {
        const bool branch_taken_0x1e3d74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E3D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3D74u;
        // 0x1e3d78: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3d74) {
            ctx->pc = 0x1E3DB4u;
            goto label_1e3db4;
        }
    }
    ctx->pc = 0x1E3D7Cu;
    // 0x1e3d7c: 0x0  nop
    ctx->pc = 0x1e3d7cu;
    // NOP
label_1e3d80:
    // 0x1e3d80: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x1e3d80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_1e3d84:
    // 0x1e3d84: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1e3d84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e3d88: 0x2c83000d  sltiu       $v1, $a0, 0xD
    ctx->pc = 0x1e3d88u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x1e3d8c: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E3D8Cu;
    {
        const bool branch_taken_0x1e3d8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E3D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3D8Cu;
        // 0x1e3d90: 0xc41821  addu        $v1, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3d8c) {
            ctx->pc = 0x1E3DB4u;
            goto label_1e3db4;
        }
    }
    ctx->pc = 0x1E3D94u;
    // 0x1e3d94: 0x691018  mult        $v0, $v1, $t1
    ctx->pc = 0x1e3d94u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1e3d98: 0x4d1821  addu        $v1, $v0, $t5
    ctx->pc = 0x1e3d98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 13)));
    // 0x1e3d9c: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x1e3d9cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x1e3da0: 0x48102b  sltu        $v0, $v0, $t0
    ctx->pc = 0x1e3da0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x1e3da4: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1E3DA4u;
    {
        const bool branch_taken_0x1e3da4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E3DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3DA4u;
        // 0x1e3da8: 0x24820001  addiu       $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3da4) {
            ctx->pc = 0x1E3D84u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1e3d84;
        }
    }
    ctx->pc = 0x1E3DACu;
    // 0x1e3dac: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x1e3dacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_1e3db0:
    // 0x1e3db0: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x1e3db0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1e3db4:
    // 0x1e3db4: 0x28e2000d  slti        $v0, $a3, 0xD
    ctx->pc = 0x1e3db4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x1e3db8: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E3DB8u;
    {
        const bool branch_taken_0x1e3db8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E3DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3DB8u;
        // 0x1e3dbc: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3db8) {
            ctx->pc = 0x1E3DDCu;
            goto label_1e3ddc;
        }
    }
    ctx->pc = 0x1E3DC0u;
    // 0x1e3dc0: 0x2407000c  addiu       $a3, $zero, 0xC
    ctx->pc = 0x1e3dc0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1e3dc4: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x1e3dc4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1e3dc8: 0x2442000c  addiu       $v0, $v0, 0xC
    ctx->pc = 0x1e3dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x1e3dcc: 0x471818  mult        $v1, $v0, $a3
    ctx->pc = 0x1e3dccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1e3dd0: 0x6b1021  addu        $v0, $v1, $t3
    ctx->pc = 0x1e3dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
    // 0x1e3dd4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1E3DD4u;
    {
        const bool branch_taken_0x1e3dd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E3DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3DD4u;
        // 0x1e3dd8: 0x8c450004  lw          $a1, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3dd4) {
            ctx->pc = 0x1E3DF0u;
            goto label_1e3df0;
        }
    }
    ctx->pc = 0x1E3DDCu;
label_1e3ddc:
    // 0x1e3ddc: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x1e3ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1e3de0: 0x2222018  mult        $a0, $s1, $v0
    ctx->pc = 0x1e3de0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1e3de4: 0x871021  addu        $v0, $a0, $a3
    ctx->pc = 0x1e3de4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x1e3de8: 0x432018  mult        $a0, $v0, $v1
    ctx->pc = 0x1e3de8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1e3dec: 0x8b1021  addu        $v0, $a0, $t3
    ctx->pc = 0x1e3decu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 11)));
label_1e3df0:
    // 0x1e3df0: 0x90500000  lbu         $s0, 0x0($v0)
    ctx->pc = 0x1e3df0u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_1e3df4:
    // 0x1e3df4: 0x11400004  beqz        $t2, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E3DF4u;
    {
        const bool branch_taken_0x1e3df4 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E3DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3DF4u;
        // 0x1e3df8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3df4) {
            ctx->pc = 0x1E3E08u;
            goto label_1e3e08;
        }
    }
    ctx->pc = 0x1E3DFCu;
    // 0x1e3dfc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1e3dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e3e00: 0x15420003  bne         $t2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E3E00u;
    {
        const bool branch_taken_0x1e3e00 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E3E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3E00u;
        // 0x1e3e04: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3e00) {
            ctx->pc = 0x1E3E10u;
            goto label_1e3e10;
        }
    }
    ctx->pc = 0x1E3E08u;
label_1e3e08:
    // 0x1e3e08: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1e3e08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e3e0c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e3e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e3e10:
    // 0x1e3e10: 0x14c20012  bne         $a2, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1E3E10u;
    {
        const bool branch_taken_0x1e3e10 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E3E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3E10u;
        // 0x1e3e14: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3e10) {
            ctx->pc = 0x1E3E5Cu;
            goto label_1e3e5c;
        }
    }
    ctx->pc = 0x1E3E18u;
    // 0x1e3e18: 0x310c2  srl         $v0, $v1, 3
    ctx->pc = 0x1e3e18u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 3));
    // 0x1e3e1c: 0x3a22021  addu        $a0, $sp, $v0
    ctx->pc = 0x1e3e1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x1e3e20: 0x30630007  andi        $v1, $v1, 0x7
    ctx->pc = 0x1e3e20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
    // 0x1e3e24: 0x90820014  lbu         $v0, 0x14($a0)
    ctx->pc = 0x1e3e24u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x1e3e28: 0x661804  sllv        $v1, $a2, $v1
    ctx->pc = 0x1e3e28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), GPR_U32(ctx, 3) & 0x1F));
    // 0x1e3e2c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1e3e2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x1e3e30: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1E3E30u;
    {
        const bool branch_taken_0x1e3e30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1E3E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3E30u;
        // 0x1e3e34: 0x28e2000c  slti        $v0, $a3, 0xC (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)12) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3e30) {
            ctx->pc = 0x1E3E5Cu;
            goto label_1e3e5c;
        }
    }
    ctx->pc = 0x1E3E38u;
    // 0x1e3e38: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E3E38u;
    {
        const bool branch_taken_0x1e3e38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E3E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3E38u;
        // 0x1e3e3c: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3e38) {
            ctx->pc = 0x1E3E5Cu;
            goto label_1e3e5c;
        }
    }
    ctx->pc = 0x1E3E40u;
    // 0x1e3e40: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x1e3e40u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x1e3e44: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x1e3e44u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1e3e48: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x1e3e48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1e3e4c: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x1e3e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1e3e50: 0x432018  mult        $a0, $v0, $v1
    ctx->pc = 0x1e3e50u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1e3e54: 0x8b1021  addu        $v0, $a0, $t3
    ctx->pc = 0x1e3e54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 11)));
    // 0x1e3e58: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x1e3e58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_1e3e5c:
    // 0x1e3e5c: 0x15800009  bnez        $t4, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E3E5Cu;
    {
        const bool branch_taken_0x1e3e5c = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e3e5c) {
            ctx->pc = 0x1E3E84u;
            goto label_1e3e84;
        }
    }
    ctx->pc = 0x1E3E64u;
    // 0x1e3e64: 0x56600001  bnel        $s3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1E3E64u;
    {
        const bool branch_taken_0x1e3e64 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e3e64) {
            ctx->pc = 0x1E3E68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E3E64u;
            // 0x1e3e68: 0xae670000  sw          $a3, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E3E6Cu;
            goto label_1e3e6c;
        }
    }
    ctx->pc = 0x1E3E6Cu;
label_1e3e6c:
    // 0x1e3e6c: 0x56800001  bnel        $s4, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1E3E6Cu;
    {
        const bool branch_taken_0x1e3e6c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e3e6c) {
            ctx->pc = 0x1E3E70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E3E6Cu;
            // 0x1e3e70: 0xae900000  sw          $s0, 0x0($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E3E74u;
            goto label_1e3e74;
        }
    }
    ctx->pc = 0x1E3E74u;
label_1e3e74:
    // 0x1e3e74: 0x56a0000b  bnel        $s5, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x1E3E74u;
    {
        const bool branch_taken_0x1e3e74 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e3e74) {
            ctx->pc = 0x1E3E78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E3E74u;
            // 0x1e3e78: 0xaea50000  sw          $a1, 0x0($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E3EA4u;
            goto label_1e3ea4;
        }
    }
    ctx->pc = 0x1E3E7Cu;
    // 0x1e3e7c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1E3E7Cu;
    {
        const bool branch_taken_0x1e3e7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E3E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3E7Cu;
        // 0x1e3e80: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3e7c) {
            ctx->pc = 0x1E3EA8u;
            goto label_1e3ea8;
        }
    }
    ctx->pc = 0x1E3E84u;
label_1e3e84:
    // 0x1e3e84: 0x12600002  beqz        $s3, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E3E84u;
    {
        const bool branch_taken_0x1e3e84 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E3E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3E84u;
        // 0x1e3e88: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3e84) {
            ctx->pc = 0x1E3E90u;
            goto label_1e3e90;
        }
    }
    ctx->pc = 0x1E3E8Cu;
    // 0x1e3e8c: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x1e3e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_1e3e90:
    // 0x1e3e90: 0x56800001  bnel        $s4, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1E3E90u;
    {
        const bool branch_taken_0x1e3e90 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e3e90) {
            ctx->pc = 0x1E3E94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E3E90u;
            // 0x1e3e94: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E3E98u;
            goto label_1e3e98;
        }
    }
    ctx->pc = 0x1E3E98u;
label_1e3e98:
    // 0x1e3e98: 0x12a00002  beqz        $s5, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E3E98u;
    {
        const bool branch_taken_0x1e3e98 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E3E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3E98u;
        // 0x1e3e9c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3e98) {
            ctx->pc = 0x1E3EA4u;
            goto label_1e3ea4;
        }
    }
    ctx->pc = 0x1E3EA0u;
    // 0x1e3ea0: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x1e3ea0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
label_1e3ea4:
    // 0x1e3ea4: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x1e3ea4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_1e3ea8:
    // 0x1e3ea8: 0x180102d  daddu       $v0, $t4, $zero
    ctx->pc = 0x1e3ea8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3eac: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x1e3eacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1e3eb0: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x1e3eb0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1e3eb4: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x1e3eb4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1e3eb8: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x1e3eb8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e3ebc: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1e3ebcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e3ec0: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x1e3ec0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e3ec4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1e3ec4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e3ec8: 0x3e00008  jr          $ra
    ctx->pc = 0x1E3EC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E3ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3EC8u;
        // 0x1e3ecc: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E3EC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E3ED0u;
}
