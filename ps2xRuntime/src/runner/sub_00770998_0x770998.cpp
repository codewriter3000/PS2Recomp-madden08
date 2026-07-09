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

// Function: sub_00770998
// Address: 0x770998 - 0x770ab8
void sub_00770998_0x770998(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00770998_0x770998");
#endif

    switch (ctx->pc) {
        case 0x770a18u: goto label_770a18;
        case 0x770a38u: goto label_770a38;
        case 0x770a5cu: goto label_770a5c;
        case 0x770a6cu: goto label_770a6c;
        case 0x770a88u: goto label_770a88;
        default: break;
    }

    ctx->pc = 0x770998u;

    // 0x770998: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x770998u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x77099c: 0x100182d  daddu       $v1, $t0, $zero
    ctx->pc = 0x77099cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7709a0: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x7709a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x7709a4: 0x2ce20008  sltiu       $v0, $a3, 0x8
    ctx->pc = 0x7709a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x7709a8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x7709a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x7709ac: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7709acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7709b0: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x7709b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x7709b4: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x7709b4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7709b8: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x7709b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x7709bc: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x7709bcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7709c0: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x7709c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x7709c4: 0x315600ff  andi        $s6, $t2, 0xFF
    ctx->pc = 0x7709c4u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)255);
    // 0x7709c8: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x7709c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x7709cc: 0x120b82d  daddu       $s7, $t1, $zero
    ctx->pc = 0x7709ccu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7709d0: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x7709d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x7709d4: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x7709d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x7709d8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7709D8u;
    {
        const bool branch_taken_0x7709d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7709DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7709D8u;
        // 0x7709dc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7709d8) {
            ctx->pc = 0x7709F0u;
            goto label_7709f0;
        }
    }
    ctx->pc = 0x7709E0u;
    // 0x7709e0: 0x79882  srl         $s3, $a3, 2
    ctx->pc = 0x7709e0u;
    SET_GPR_S32(ctx, 19, (int32_t)SRL32(GPR_U32(ctx, 7), 2));
    // 0x7709e4: 0x8e3000a8  lw          $s0, 0xA8($s1)
    ctx->pc = 0x7709e4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 168)));
    // 0x7709e8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7709E8u;
    {
        const bool branch_taken_0x7709e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7709ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7709E8u;
        // 0x7709ec: 0x30f20003  andi        $s2, $a3, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7709e8) {
            ctx->pc = 0x7709FCu;
            goto label_7709fc;
        }
    }
    ctx->pc = 0x7709F0u;
label_7709f0:
    // 0x7709f0: 0x8e3000ac  lw          $s0, 0xAC($s1)
    ctx->pc = 0x7709f0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 172)));
    // 0x7709f4: 0x24f2fff8  addiu       $s2, $a3, -0x8
    ctx->pc = 0x7709f4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967288));
    // 0x7709f8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x7709f8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7709fc:
    // 0x7709fc: 0x8e2800a8  lw          $t0, 0xA8($s1)
    ctx->pc = 0x7709fcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 168)));
    // 0x770a00: 0x60482d  daddu       $t1, $v1, $zero
    ctx->pc = 0x770a00u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770a04: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x770a04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770a08: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x770a08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770a0c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x770a0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770a10: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x770A10u;
    SET_GPR_U32(ctx, 31, 0x770A18u);
    ctx->pc = 0x770A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x770A10u;
    // 0x770a14: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x770A10u, 0x770A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x770A18u;
label_770a18:
    // 0x770a18: 0x12c00007  beqz        $s6, . + 4 + (0x7 << 2)
    ctx->pc = 0x770A18u;
    {
        const bool branch_taken_0x770a18 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x770A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x770A18u;
        // 0x770a1c: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x770a18) {
            ctx->pc = 0x770A38u;
            goto label_770a38;
        }
    }
    ctx->pc = 0x770A20u;
    // 0x770a20: 0x8e2800a8  lw          $t0, 0xA8($s1)
    ctx->pc = 0x770a20u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 168)));
    // 0x770a24: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x770a24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770a28: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x770a28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770a2c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x770a2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x770a30: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x770A30u;
    SET_GPR_U32(ctx, 31, 0x770A38u);
    ctx->pc = 0x770A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x770A30u;
    // 0x770a34: 0x24090003  addiu       $t1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x770A30u, 0x770A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x770A38u;
label_770a38:
    // 0x770a38: 0x129180  sll         $s2, $s2, 6
    ctx->pc = 0x770a38u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 18), 6));
    // 0x770a3c: 0x1399c0  sll         $s3, $s3, 7
    ctx->pc = 0x770a3cu;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 19), 7));
    // 0x770a40: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x770a40u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770a44: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x770a44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770a48: 0x34c8003f  ori         $t0, $a2, 0x3F
    ctx->pc = 0x770a48u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)63);
    // 0x770a4c: 0x34e9007f  ori         $t1, $a3, 0x7F
    ctx->pc = 0x770a4cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)127);
    // 0x770a50: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x770a50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770a54: 0xc205080  jal         func_814200
    ctx->pc = 0x770A54u;
    SET_GPR_U32(ctx, 31, 0x770A5Cu);
    ctx->pc = 0x770A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x770A54u;
    // 0x770a58: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814200u, 0x770A54u, 0x770A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x770A5Cu;
label_770a5c:
    // 0x770a5c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x770a5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770a60: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x770a60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770a64: 0xc2050a0  jal         func_814280
    ctx->pc = 0x770A64u;
    SET_GPR_U32(ctx, 31, 0x770A6Cu);
    ctx->pc = 0x770A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x770A64u;
    // 0x770a68: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814280u, 0x770A64u, 0x770A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x770A6Cu;
label_770a6c:
    // 0x770a6c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x770a6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770a70: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x770a70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770a74: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x770a74u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770a78: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x770a78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x770a7c: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x770a7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x770a80: 0xc2050a8  jal         func_8142A0
    ctx->pc = 0x770A80u;
    SET_GPR_U32(ctx, 31, 0x770A88u);
    ctx->pc = 0x770A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x770A80u;
    // 0x770a84: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8142A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8142A0u, 0x770A80u, 0x770A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x770A88u;
label_770a88:
    // 0x770a88: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x770a88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x770a8c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x770a8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x770a90: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x770a90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x770a94: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x770a94u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x770a98: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x770a98u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x770a9c: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x770a9cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x770aa0: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x770aa0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x770aa4: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x770aa4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x770aa8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x770aa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x770aac: 0x3e00008  jr          $ra
    ctx->pc = 0x770AACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x770AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x770AACu;
        // 0x770ab0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x770AACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x770AB4u;
    // 0x770ab4: 0x0  nop
    ctx->pc = 0x770ab4u;
    // NOP
}
