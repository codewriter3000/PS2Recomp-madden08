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

// Function: FUN_002b2f28
// Address: 0x2b2f28 - 0x2b3028
void FUN_002b2f28_0x2b2f28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b2f28_0x2b2f28");
#endif

    switch (ctx->pc) {
        case 0x2b2f54u: goto label_2b2f54;
        case 0x2b2f88u: goto label_2b2f88;
        case 0x2b2fecu: goto label_2b2fec;
        default: break;
    }

    ctx->pc = 0x2b2f28u;

    // 0x2b2f28: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2b2f28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2b2f2c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2b2f2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x2b2f30: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2b2f30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x2b2f34: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2b2f34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2f38: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2b2f38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2b2f3c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2b2f3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2f40: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2b2f40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2b2f44: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x2b2f44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x2b2f48: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x2b2f48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x2b2f4c: 0xc0aca08  jal         func_2B2820
    ctx->pc = 0x2B2F4Cu;
    SET_GPR_U32(ctx, 31, 0x2B2F54u);
    ctx->pc = 0x2B2F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2F4Cu;
    // 0x2b2f50: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B2820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B2820u, 0x2B2F4Cu, 0x2B2F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2F54u;
label_2b2f54:
    // 0x2b2f54: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2b2f54u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2f58: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x2b2f58u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x2b2f5c: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2b2f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2b2f60: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b2f60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b2f64: 0x24422970  addiu       $v0, $v0, 0x2970
    ctx->pc = 0x2b2f64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10608));
    // 0x2b2f68: 0x24a51f20  addiu       $a1, $a1, 0x1F20
    ctx->pc = 0x2b2f68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7968));
    // 0x2b2f6c: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x2b2f6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2b2f70: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b2f70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2f74: 0x8e100000  lw          $s0, 0x0($s0)
    ctx->pc = 0x2b2f74u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2b2f78: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x2b2f78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2b2f7c: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x2b2f7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x2b2f80: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B2F80u;
    SET_GPR_U32(ctx, 31, 0x2B2F88u);
    ctx->pc = 0x2B2F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2F80u;
    // 0x2b2f84: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B2F80u, 0x2B2F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2F88u;
label_2b2f88:
    // 0x2b2f88: 0x2e230005  sltiu       $v1, $s1, 0x5
    ctx->pc = 0x2b2f88u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x2b2f8c: 0x1060001f  beqz        $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x2B2F8Cu;
    {
        const bool branch_taken_0x2b2f8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B2F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2F8Cu;
        // 0x2b2f90: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2f8c) {
            ctx->pc = 0x2B300Cu;
            goto label_2b300c;
        }
    }
    ctx->pc = 0x2B2F94u;
    // 0x2b2f94: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x2b2f94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x2b2f98: 0x24421fb0  addiu       $v0, $v0, 0x1FB0
    ctx->pc = 0x2b2f98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8112));
    // 0x2b2f9c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2b2f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2b2fa0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2b2fa0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2b2fa4: 0x800008  jr          $a0
    ctx->pc = 0x2B2FA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2B2FACu: goto label_2b2fac;
            case 0x2B2FB8u: goto label_2b2fb8;
            case 0x2B2FD0u: goto label_2b2fd0;
            case 0x2B3008u: goto label_2b3008;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B2FA4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2B2FACu;
label_2b2fac:
    // 0x2b2fac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2b2facu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b2fb0: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x2B2FB0u;
    {
        const bool branch_taken_0x2b2fb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B2FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2FB0u;
        // 0x2b2fb4: 0xafa20018  sw          $v0, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2fb0) {
            ctx->pc = 0x2B300Cu;
            goto label_2b300c;
        }
    }
    ctx->pc = 0x2B2FB8u;
label_2b2fb8:
    // 0x2b2fb8: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x2b2fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b2fbc: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x2b2fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x2b2fc0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2b2fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2b2fc4: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x2b2fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x2b2fc8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2B2FC8u;
    {
        const bool branch_taken_0x2b2fc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B2FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2FC8u;
        // 0x2b2fcc: 0xafa20018  sw          $v0, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2fc8) {
            ctx->pc = 0x2B300Cu;
            goto label_2b300c;
        }
    }
    ctx->pc = 0x2B2FD0u;
label_2b2fd0:
    // 0x2b2fd0: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b2fd0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b2fd4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2b2fd4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2fd8: 0x24a51f68  addiu       $a1, $a1, 0x1F68
    ctx->pc = 0x2b2fd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8040));
    // 0x2b2fdc: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x2b2fdcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2fe0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2b2fe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2fe4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B2FE4u;
    SET_GPR_U32(ctx, 31, 0x2B2FECu);
    ctx->pc = 0x2B2FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2FE4u;
    // 0x2b2fe8: 0x27a60018  addiu       $a2, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B2FE4u, 0x2B2FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2FECu;
label_2b2fec:
    // 0x2b2fec: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x2b2fecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2b2ff0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2B2FF0u;
    {
        const bool branch_taken_0x2b2ff0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B2FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2FF0u;
        // 0x2b2ff4: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2ff0) {
            ctx->pc = 0x2B3010u;
            goto label_2b3010;
        }
    }
    ctx->pc = 0x2B2FF8u;
    // 0x2b2ff8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2b2ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2b2ffc: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2b2ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2b3000: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2B3000u;
    {
        const bool branch_taken_0x2b3000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B3004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3000u;
        // 0x2b3004: 0xafa20018  sw          $v0, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3000) {
            ctx->pc = 0x2B300Cu;
            goto label_2b300c;
        }
    }
    ctx->pc = 0x2B3008u;
label_2b3008:
    // 0x2b3008: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x2b3008u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
label_2b300c:
    // 0x2b300c: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x2b300cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_2b3010:
    // 0x2b3010: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2b3010u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2b3014: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2b3014u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2b3018: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2b3018u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b301c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2b301cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b3020: 0x3e00008  jr          $ra
    ctx->pc = 0x2B3020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B3024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3020u;
        // 0x2b3024: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B3020u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B3028u;
}
