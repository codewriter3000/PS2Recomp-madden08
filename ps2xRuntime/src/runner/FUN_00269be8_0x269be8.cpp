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

// Function: FUN_00269be8
// Address: 0x269be8 - 0x269cd8
void FUN_00269be8_0x269be8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00269be8_0x269be8");
#endif

    switch (ctx->pc) {
        case 0x269c28u: goto label_269c28;
        case 0x269c40u: goto label_269c40;
        case 0x269c58u: goto label_269c58;
        case 0x269c74u: goto label_269c74;
        case 0x269cb0u: goto label_269cb0;
        default: break;
    }

    ctx->pc = 0x269be8u;

    // 0x269be8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x269be8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x269bec: 0x3c05474c  lui         $a1, 0x474C
    ctx->pc = 0x269becu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18252 << 16));
    // 0x269bf0: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x269bf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x269bf4: 0x34a55443  ori         $a1, $a1, 0x5443
    ctx->pc = 0x269bf4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21571);
    // 0x269bf8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x269bf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x269bfc: 0x2494ffac  addiu       $s4, $a0, -0x54
    ctx->pc = 0x269bfcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967212));
    // 0x269c00: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x269c00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x269c04: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x269c04u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269c08: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x269c08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x269c0c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x269c0cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269c10: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x269c10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x269c14: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x269c14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269c18: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x269c18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x269c1c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x269c1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x269c20: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x269C20u;
    SET_GPR_U32(ctx, 31, 0x269C28u);
    ctx->pc = 0x269C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269C20u;
    // 0x269c24: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x269C20u, 0x269C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269C28u;
label_269c28:
    // 0x269c28: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x269C28u;
    {
        const bool branch_taken_0x269c28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x269C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269C28u;
        // 0x269c2c: 0x3c05474c  lui         $a1, 0x474C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18252 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269c28) {
            ctx->pc = 0x269C40u;
            goto label_269c40;
        }
    }
    ctx->pc = 0x269C30u;
    // 0x269c30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x269c30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269c34: 0x34a55443  ori         $a1, $a1, 0x5443
    ctx->pc = 0x269c34u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21571);
    // 0x269c38: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x269C38u;
    SET_GPR_U32(ctx, 31, 0x269C40u);
    ctx->pc = 0x269C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269C38u;
    // 0x269c3c: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x269C38u, 0x269C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269C40u;
label_269c40:
    // 0x269c40: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x269c40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x269c44: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x269c44u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x269c48: 0x2442cb60  addiu       $v0, $v0, -0x34A0
    ctx->pc = 0x269c48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953824));
    // 0x269c4c: 0x3c130016  lui         $s3, 0x16
    ctx->pc = 0x269c4cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)22 << 16));
    // 0x269c50: 0x2450003a  addiu       $s0, $v0, 0x3A
    ctx->pc = 0x269c50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 58));
    // 0x269c54: 0x0  nop
    ctx->pc = 0x269c54u;
    // NOP
label_269c58:
    // 0x269c58: 0x8608fffe  lh          $t0, -0x2($s0)
    ctx->pc = 0x269c58u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4294967294)));
    // 0x269c5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x269c5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269c60: 0x86090000  lh          $t1, 0x0($s0)
    ctx->pc = 0x269c60u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x269c64: 0x2665bb78  addiu       $a1, $s3, -0x4488
    ctx->pc = 0x269c64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294949752));
    // 0x269c68: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x269c68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269c6c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x269C6Cu;
    SET_GPR_U32(ctx, 31, 0x269C74u);
    ctx->pc = 0x269C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269C6Cu;
    // 0x269c70: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x269C6Cu, 0x269C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269C74u;
label_269c74:
    // 0x269c74: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x269C74u;
    {
        const bool branch_taken_0x269c74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x269C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269C74u;
        // 0x269c78: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269c74) {
            ctx->pc = 0x269C90u;
            goto label_269c90;
        }
    }
    ctx->pc = 0x269C7Cu;
    // 0x269c7c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x269c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x269c80: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x269C80u;
    {
        const bool branch_taken_0x269c80 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x269C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269C80u;
        // 0x269c84: 0x2a220004  slti        $v0, $s1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x269c80) {
            ctx->pc = 0x269C94u;
            goto label_269c94;
        }
    }
    ctx->pc = 0x269C88u;
    // 0x269c88: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x269C88u;
    {
        const bool branch_taken_0x269c88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x269C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269C88u;
        // 0x269c8c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269c88) {
            ctx->pc = 0x269C9Cu;
            goto label_269c9c;
        }
    }
    ctx->pc = 0x269C90u;
label_269c90:
    // 0x269c90: 0x2a220004  slti        $v0, $s1, 0x4
    ctx->pc = 0x269c90u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
label_269c94:
    // 0x269c94: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x269C94u;
    {
        const bool branch_taken_0x269c94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x269C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269C94u;
        // 0x269c98: 0x26100014  addiu       $s0, $s0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269c94) {
            ctx->pc = 0x269C58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_269c58;
        }
    }
    ctx->pc = 0x269C9Cu;
label_269c9c:
    // 0x269c9c: 0x12a00004  beqz        $s5, . + 4 + (0x4 << 2)
    ctx->pc = 0x269C9Cu;
    {
        const bool branch_taken_0x269c9c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x269CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269C9Cu;
        // 0x269ca0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269c9c) {
            ctx->pc = 0x269CB0u;
            goto label_269cb0;
        }
    }
    ctx->pc = 0x269CA4u;
    // 0x269ca4: 0x3c05474c  lui         $a1, 0x474C
    ctx->pc = 0x269ca4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18252 << 16));
    // 0x269ca8: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x269CA8u;
    SET_GPR_U32(ctx, 31, 0x269CB0u);
    ctx->pc = 0x269CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269CA8u;
    // 0x269cac: 0x34a55443  ori         $a1, $a1, 0x5443 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21571);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x269CA8u, 0x269CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269CB0u;
label_269cb0:
    // 0x269cb0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x269cb0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269cb4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x269cb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x269cb8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x269cb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x269cbc: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x269cbcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x269cc0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x269cc0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x269cc4: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x269cc4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x269cc8: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x269cc8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x269ccc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x269cccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x269cd0: 0x3e00008  jr          $ra
    ctx->pc = 0x269CD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x269CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269CD0u;
        // 0x269cd4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x269CD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x269CD8u;
}
