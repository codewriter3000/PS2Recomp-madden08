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

// Function: FUN_00653b18
// Address: 0x653b18 - 0x653c08
void FUN_00653b18_0x653b18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00653b18_0x653b18");
#endif

    switch (ctx->pc) {
        case 0x653b78u: goto label_653b78;
        case 0x653b90u: goto label_653b90;
        case 0x653b98u: goto label_653b98;
        case 0x653ba4u: goto label_653ba4;
        case 0x653bf0u: goto label_653bf0;
        default: break;
    }

    ctx->pc = 0x653b18u;

    // 0x653b18: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x653b18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x653b1c: 0x2402003b  addiu       $v0, $zero, 0x3B
    ctx->pc = 0x653b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x653b20: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x653b20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x653b24: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x653b24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x653b28: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x653b28u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x653b2c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x653b2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x653b30: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x653b30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x653b34: 0xa7a00020  sh          $zero, 0x20($sp)
    ctx->pc = 0x653b34u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x653b38: 0x8e440018  lw          $a0, 0x18($s2)
    ctx->pc = 0x653b38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x653b3c: 0x94830002  lhu         $v1, 0x2($a0)
    ctx->pc = 0x653b3cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x653b40: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x653B40u;
    {
        const bool branch_taken_0x653b40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x653B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653B40u;
        // 0x653b44: 0x2402001a  addiu       $v0, $zero, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
        ctx->in_delay_slot = false;
        if (branch_taken_0x653b40) {
            ctx->pc = 0x653B78u;
            goto label_653b78;
        }
    }
    ctx->pc = 0x653B48u;
    // 0x653b48: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x653B48u;
    {
        const bool branch_taken_0x653b48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x653B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653B48u;
        // 0x653b4c: 0x2402003e  addiu       $v0, $zero, 0x3E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
        ctx->in_delay_slot = false;
        if (branch_taken_0x653b48) {
            ctx->pc = 0x653B78u;
            goto label_653b78;
        }
    }
    ctx->pc = 0x653B50u;
    // 0x653b50: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x653B50u;
    {
        const bool branch_taken_0x653b50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x653B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653B50u;
        // 0x653b54: 0x24020052  addiu       $v0, $zero, 0x52 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
        ctx->in_delay_slot = false;
        if (branch_taken_0x653b50) {
            ctx->pc = 0x653B78u;
            goto label_653b78;
        }
    }
    ctx->pc = 0x653B58u;
    // 0x653b58: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x653B58u;
    {
        const bool branch_taken_0x653b58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x653B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653B58u;
        // 0x653b5c: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x653b58) {
            ctx->pc = 0x653B78u;
            goto label_653b78;
        }
    }
    ctx->pc = 0x653B60u;
    // 0x653b60: 0x94870000  lhu         $a3, 0x0($a0)
    ctx->pc = 0x653b60u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x653b64: 0x24a594e0  addiu       $a1, $a1, -0x6B20
    ctx->pc = 0x653b64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939872));
    // 0x653b68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x653b68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x653b6c: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x653b6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x653b70: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x653B70u;
    SET_GPR_U32(ctx, 31, 0x653B78u);
    ctx->pc = 0x653B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x653B70u;
    // 0x653b74: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x653B70u, 0x653B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x653B78u;
label_653b78:
    // 0x653b78: 0x87a20020  lh          $v0, 0x20($sp)
    ctx->pc = 0x653b78u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x653b7c: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x653B7Cu;
    {
        const bool branch_taken_0x653b7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x653B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653B7Cu;
        // 0x653b80: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x653b7c) {
            ctx->pc = 0x653BF4u;
            goto label_653bf4;
        }
    }
    ctx->pc = 0x653B84u;
    // 0x653b84: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x653b84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x653b88: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x653B88u;
    SET_GPR_U32(ctx, 31, 0x653B90u);
    ctx->pc = 0x653B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x653B88u;
    // 0x653b8c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x653B88u, 0x653B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x653B90u;
label_653b90:
    // 0x653b90: 0xc194e62  jal         func_653988
    ctx->pc = 0x653B90u;
    SET_GPR_U32(ctx, 31, 0x653B98u);
    ctx->pc = 0x653B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x653B90u;
    // 0x653b94: 0x305100ff  andi        $s1, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x653988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653988u, 0x653B90u, 0x653B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x653B98u;
label_653b98:
    // 0x653b98: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x653b98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x653b9c: 0xc194ea8  jal         func_653AA0
    ctx->pc = 0x653B9Cu;
    SET_GPR_U32(ctx, 31, 0x653BA4u);
    ctx->pc = 0x653BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x653B9Cu;
    // 0x653ba0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653AA0u, 0x653B9Cu, 0x653BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x653BA4u;
label_653ba4:
    // 0x653ba4: 0x8e430018  lw          $v1, 0x18($s2)
    ctx->pc = 0x653ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x653ba8: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x653ba8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x653bac: 0x8e470008  lw          $a3, 0x8($s2)
    ctx->pc = 0x653bacu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x653bb0: 0x24a59528  addiu       $a1, $a1, -0x6AD8
    ctx->pc = 0x653bb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939944));
    // 0x653bb4: 0x94660000  lhu         $a2, 0x0($v1)
    ctx->pc = 0x653bb4u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x653bb8: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x653bb8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x653bbc: 0x8e49000c  lw          $t1, 0xC($s2)
    ctx->pc = 0x653bbcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x653bc0: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x653bc0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x653bc4: 0x8e4c0010  lw          $t4, 0x10($s2)
    ctx->pc = 0x653bc4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x653bc8: 0x304b00ff  andi        $t3, $v0, 0xFF
    ctx->pc = 0x653bc8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x653bcc: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x653bccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x653bd0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x653bd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x653bd4: 0xafa70008  sw          $a3, 0x8($sp)
    ctx->pc = 0x653bd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 7));
    // 0x653bd8: 0xafa90010  sw          $t1, 0x10($sp)
    ctx->pc = 0x653bd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 9));
    // 0x653bdc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x653bdcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x653be0: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x653be0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x653be4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x653be4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x653be8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x653BE8u;
    SET_GPR_U32(ctx, 31, 0x653BF0u);
    ctx->pc = 0x653BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x653BE8u;
    // 0x653bec: 0xafac0018  sw          $t4, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x653BE8u, 0x653BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x653BF0u;
label_653bf0:
    // 0x653bf0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x653bf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_653bf4:
    // 0x653bf4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x653bf4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x653bf8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x653bf8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x653bfc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x653bfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x653c00: 0x3e00008  jr          $ra
    ctx->pc = 0x653C00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x653C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653C00u;
        // 0x653c04: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x653C00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x653C08u;
}
