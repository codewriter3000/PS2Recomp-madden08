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

// Function: sub_005A1E10
// Address: 0x5a1e10 - 0x5a1ec8
void sub_005A1E10_0x5a1e10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005A1E10_0x5a1e10");
#endif

    switch (ctx->pc) {
        case 0x5a1e48u: goto label_5a1e48;
        case 0x5a1e68u: goto label_5a1e68;
        case 0x5a1e78u: goto label_5a1e78;
        default: break;
    }

    ctx->pc = 0x5a1e10u;

    // 0x5a1e10: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5a1e10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5a1e14: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5a1e14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5a1e18: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5a1e18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x5a1e1c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5a1e1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a1e20: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5a1e20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5a1e24: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x5a1e24u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a1e28: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5a1e28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5a1e2c: 0x30d000ff  andi        $s0, $a2, 0xFF
    ctx->pc = 0x5a1e2cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x5a1e30: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x5a1e30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x5a1e34: 0x311200ff  andi        $s2, $t0, 0xFF
    ctx->pc = 0x5a1e34u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x5a1e38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5a1e38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5a1e3c: 0x30f400ff  andi        $s4, $a3, 0xFF
    ctx->pc = 0x5a1e3cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x5a1e40: 0xc16887e  jal         func_5A21F8
    ctx->pc = 0x5A1E40u;
    SET_GPR_U32(ctx, 31, 0x5A1E48u);
    ctx->pc = 0x5A1E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A1E40u;
    // 0x5a1e44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A21F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A21F8u, 0x5A1E40u, 0x5A1E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A1E48u;
label_5a1e48:
    // 0x5a1e48: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x5A1E48u;
    {
        const bool branch_taken_0x5a1e48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A1E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A1E48u;
        // 0x5a1e4c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a1e48) {
            ctx->pc = 0x5A1EA4u;
            goto label_5a1ea4;
        }
    }
    ctx->pc = 0x5A1E50u;
    // 0x5a1e50: 0x16420007  bne         $s2, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5A1E50u;
    {
        const bool branch_taken_0x5a1e50 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x5A1E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A1E50u;
        // 0x5a1e54: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a1e50) {
            ctx->pc = 0x5A1E70u;
            goto label_5a1e70;
        }
    }
    ctx->pc = 0x5A1E58u;
    // 0x5a1e58: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5a1e58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a1e5c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5a1e5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a1e60: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x5A1E60u;
    SET_GPR_U32(ctx, 31, 0x5A1E68u);
    ctx->pc = 0x5A1E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A1E60u;
    // 0x5a1e64: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x5A1E60u, 0x5A1E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A1E68u;
label_5a1e68:
    // 0x5a1e68: 0x90500028  lbu         $s0, 0x28($v0)
    ctx->pc = 0x5a1e68u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x5a1e6c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5a1e6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5a1e70:
    // 0x5a1e70: 0x26260001  addiu       $a2, $s1, 0x1
    ctx->pc = 0x5a1e70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x5a1e74: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x5a1e74u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_5a1e78:
    // 0x5a1e78: 0x2241021  addu        $v0, $s1, $a0
    ctx->pc = 0x5a1e78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x5a1e7c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x5a1e7cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5a1e80: 0x16030004  bne         $s0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5A1E80u;
    {
        const bool branch_taken_0x5a1e80 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x5A1E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A1E80u;
        // 0x5a1e84: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a1e80) {
            ctx->pc = 0x5A1E94u;
            goto label_5a1e94;
        }
    }
    ctx->pc = 0x5A1E88u;
    // 0x5a1e88: 0xc41021  addu        $v0, $a2, $a0
    ctx->pc = 0x5a1e88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x5a1e8c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5A1E8Cu;
    {
        const bool branch_taken_0x5a1e8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A1E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A1E8Cu;
        // 0x5a1e90: 0xa0540000  sb          $s4, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a1e8c) {
            ctx->pc = 0x5A1EA4u;
            goto label_5a1ea4;
        }
    }
    ctx->pc = 0x5A1E94u;
label_5a1e94:
    // 0x5a1e94: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x5a1e94u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5a1e98: 0x2ca30005  sltiu       $v1, $a1, 0x5
    ctx->pc = 0x5a1e98u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x5a1e9c: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x5A1E9Cu;
    {
        const bool branch_taken_0x5a1e9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A1EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A1E9Cu;
        // 0x5a1ea0: 0x52080  sll         $a0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a1e9c) {
            ctx->pc = 0x5A1E78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a1e78;
        }
    }
    ctx->pc = 0x5A1EA4u;
label_5a1ea4:
    // 0x5a1ea4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5a1ea4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5a1ea8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5a1ea8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5a1eac: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5a1eacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5a1eb0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5a1eb0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5a1eb4: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x5a1eb4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5a1eb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5a1eb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5a1ebc: 0x3e00008  jr          $ra
    ctx->pc = 0x5A1EBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A1EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A1EBCu;
        // 0x5a1ec0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A1EBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A1EC4u;
    // 0x5a1ec4: 0x0  nop
    ctx->pc = 0x5a1ec4u;
    // NOP
}
