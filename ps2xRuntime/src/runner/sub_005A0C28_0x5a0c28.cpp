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

// Function: sub_005A0C28
// Address: 0x5a0c28 - 0x5a0d20
void sub_005A0C28_0x5a0c28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005A0C28_0x5a0c28");
#endif

    switch (ctx->pc) {
        case 0x5a0c70u: goto label_5a0c70;
        case 0x5a0c90u: goto label_5a0c90;
        case 0x5a0cb4u: goto label_5a0cb4;
        case 0x5a0cf8u: goto label_5a0cf8;
        default: break;
    }

    ctx->pc = 0x5a0c28u;

    // 0x5a0c28: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x5a0c28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x5a0c2c: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x5a0c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x5a0c30: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x5a0c30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x5a0c34: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x5a0c34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x5a0c38: 0x3c110092  lui         $s1, 0x92
    ctx->pc = 0x5a0c38u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)146 << 16));
    // 0x5a0c3c: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x5a0c3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x5a0c40: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5a0c40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a0c44: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x5a0c44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x5a0c48: 0x2632dc18  addiu       $s2, $s1, -0x23E8
    ctx->pc = 0x5a0c48u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 4294958104));
    // 0x5a0c4c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x5a0c4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x5a0c50: 0x24536f28  addiu       $s3, $v0, 0x6F28
    ctx->pc = 0x5a0c50u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 28456));
    // 0x5a0c54: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x5a0c54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x5a0c58: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x5a0c58u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a0c5c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x5a0c5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x5a0c60: 0x30b500ff  andi        $s5, $a1, 0xFF
    ctx->pc = 0x5a0c60u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5a0c64: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5a0c64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a0c68: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x5A0C68u;
    SET_GPR_U32(ctx, 31, 0x5A0C70u);
    ctx->pc = 0x5A0C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A0C68u;
    // 0x5a0c6c: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x5A0C68u, 0x5A0C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A0C70u;
label_5a0c70:
    // 0x5a0c70: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5A0C70u;
    {
        const bool branch_taken_0x5a0c70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A0C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A0C70u;
        // 0x5a0c74: 0x8e24dc18  lw          $a0, -0x23E8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294958104)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a0c70) {
            ctx->pc = 0x5A0C88u;
            goto label_5a0c88;
        }
    }
    ctx->pc = 0x5A0C78u;
    // 0x5a0c78: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x5a0c78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x5a0c7c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x5a0c7cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a0c80: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x5a0c80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x5a0c84: 0x8e24dc18  lw          $a0, -0x23E8($s1)
    ctx->pc = 0x5a0c84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294958104)));
label_5a0c88:
    // 0x5a0c88: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x5A0C88u;
    SET_GPR_U32(ctx, 31, 0x5A0C90u);
    ctx->pc = 0x5A0C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A0C88u;
    // 0x5a0c8c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x5A0C88u, 0x5A0C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A0C90u;
label_5a0c90:
    // 0x5a0c90: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5A0C90u;
    {
        const bool branch_taken_0x5a0c90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A0C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A0C90u;
        // 0x5a0c94: 0x101880  sll         $v1, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a0c90) {
            ctx->pc = 0x5A0CA8u;
            goto label_5a0ca8;
        }
    }
    ctx->pc = 0x5A0C98u;
    // 0x5a0c98: 0x8e22dc18  lw          $v0, -0x23E8($s1)
    ctx->pc = 0x5a0c98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294958104)));
    // 0x5a0c9c: 0x3a32021  addu        $a0, $sp, $v1
    ctx->pc = 0x5a0c9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
    // 0x5a0ca0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x5a0ca0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x5a0ca4: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x5a0ca4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_5a0ca8:
    // 0x5a0ca8: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x5a0ca8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x5a0cac: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x5A0CACu;
    SET_GPR_U32(ctx, 31, 0x5A0CB4u);
    ctx->pc = 0x5A0CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A0CACu;
    // 0x5a0cb0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x5A0CACu, 0x5A0CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A0CB4u;
label_5a0cb4:
    // 0x5a0cb4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5A0CB4u;
    {
        const bool branch_taken_0x5a0cb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A0CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A0CB4u;
        // 0x5a0cb8: 0x101880  sll         $v1, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a0cb4) {
            ctx->pc = 0x5A0CCCu;
            goto label_5a0ccc;
        }
    }
    ctx->pc = 0x5A0CBCu;
    // 0x5a0cbc: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x5a0cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x5a0cc0: 0x3a32021  addu        $a0, $sp, $v1
    ctx->pc = 0x5a0cc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
    // 0x5a0cc4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x5a0cc4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x5a0cc8: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x5a0cc8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_5a0ccc:
    // 0x5a0ccc: 0x102880  sll         $a1, $s0, 2
    ctx->pc = 0x5a0cccu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x5a0cd0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5a0cd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a0cd4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x5a0cd4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x5a0cd8: 0x3a51021  addu        $v0, $sp, $a1
    ctx->pc = 0x5a0cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 5)));
    // 0x5a0cdc: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x5a0cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x5a0ce0: 0xac530000  sw          $s3, 0x0($v0)
    ctx->pc = 0x5a0ce0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 19));
    // 0x5a0ce4: 0x3a33021  addu        $a2, $sp, $v1
    ctx->pc = 0x5a0ce4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
    // 0x5a0ce8: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x5a0ce8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a0cec: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x5a0cecu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x5a0cf0: 0xc16850e  jal         func_5A1438
    ctx->pc = 0x5A0CF0u;
    SET_GPR_U32(ctx, 31, 0x5A0CF8u);
    ctx->pc = 0x5A0CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A0CF0u;
    // 0x5a0cf4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1438u, 0x5A0CF0u, 0x5A0CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A0CF8u;
label_5a0cf8:
    // 0x5a0cf8: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x5a0cf8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5a0cfc: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x5a0cfcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5a0d00: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x5a0d00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5a0d04: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x5a0d04u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5a0d08: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x5a0d08u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5a0d0c: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x5a0d0cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5a0d10: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x5a0d10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5a0d14: 0x3e00008  jr          $ra
    ctx->pc = 0x5A0D14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A0D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A0D14u;
        // 0x5a0d18: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A0D14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A0D1Cu;
    // 0x5a0d1c: 0x0  nop
    ctx->pc = 0x5a0d1cu;
    // NOP
}
