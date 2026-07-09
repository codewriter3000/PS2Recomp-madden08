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

// Function: FUN_006a0be8
// Address: 0x6a0be8 - 0x6a0ca0
void FUN_006a0be8_0x6a0be8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a0be8_0x6a0be8");
#endif

    switch (ctx->pc) {
        case 0x6a0c1cu: goto label_6a0c1c;
        case 0x6a0c28u: goto label_6a0c28;
        case 0x6a0c54u: goto label_6a0c54;
        case 0x6a0c6cu: goto label_6a0c6c;
        case 0x6a0c78u: goto label_6a0c78;
        case 0x6a0c80u: goto label_6a0c80;
        case 0x6a0c88u: goto label_6a0c88;
        default: break;
    }

    ctx->pc = 0x6a0be8u;

    // 0x6a0be8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x6a0be8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x6a0bec: 0x8f83b358  lw          $v1, -0x4CA8($gp)
    ctx->pc = 0x6a0becu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947672)));
    // 0x6a0bf0: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x6a0bf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x6a0bf4: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x6a0bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x6a0bf8: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x6a0bf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x6a0bfc: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x6a0bfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x6a0c00: 0x14620021  bne         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x6A0C00u;
    {
        const bool branch_taken_0x6a0c00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6A0C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0C00u;
        // 0x6a0c04: 0xffbf0050  sd          $ra, 0x50($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a0c00) {
            ctx->pc = 0x6A0C88u;
            goto label_6a0c88;
        }
    }
    ctx->pc = 0x6A0C08u;
    // 0x6a0c08: 0x9388b360  lbu         $t0, -0x4CA0($gp)
    ctx->pc = 0x6a0c08u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294947680)));
    // 0x6a0c0c: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x6a0c0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x6a0c10: 0x8f84b35c  lw          $a0, -0x4CA4($gp)
    ctx->pc = 0x6a0c10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947676)));
    // 0x6a0c14: 0xc1c2448  jal         func_709120
    ctx->pc = 0x6A0C14u;
    SET_GPR_U32(ctx, 31, 0x6A0C1Cu);
    ctx->pc = 0x6A0C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A0C14u;
    // 0x6a0c18: 0x27a70044  addiu       $a3, $sp, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709120u, 0x6A0C14u, 0x6A0C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0C1Cu;
label_6a0c1c:
    // 0x6a0c1c: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x6a0c1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6a0c20: 0xc1c2372  jal         func_708DC8
    ctx->pc = 0x6A0C20u;
    SET_GPR_U32(ctx, 31, 0x6A0C28u);
    ctx->pc = 0x6A0C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A0C20u;
    // 0x6a0c24: 0x8fa50044  lw          $a1, 0x44($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708DC8u, 0x6A0C20u, 0x6A0C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0C28u;
label_6a0c28:
    // 0x6a0c28: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6a0c28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a0c2c: 0x8fa50040  lw          $a1, 0x40($sp)
    ctx->pc = 0x6a0c2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6a0c30: 0x108c00  sll         $s1, $s0, 16
    ctx->pc = 0x6a0c30u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 16), 16));
    // 0x6a0c34: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6a0c34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a0c38: 0x118c03  sra         $s1, $s1, 16
    ctx->pc = 0x6a0c38u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 16));
    // 0x6a0c3c: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x6a0c3cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6a0c40: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x6a0c40u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a0c44: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x6a0c44u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a0c48: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6a0c48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a0c4c: 0xc1f2ade  jal         func_7CAB78
    ctx->pc = 0x6A0C4Cu;
    SET_GPR_U32(ctx, 31, 0x6A0C54u);
    ctx->pc = 0x6A0C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A0C4Cu;
    // 0x6a0c50: 0x24070015  addiu       $a3, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAB78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAB78u, 0x6A0C4Cu, 0x6A0C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0C54u;
label_6a0c54:
    // 0x6a0c54: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x6a0c54u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6a0c58: 0x8fa50040  lw          $a1, 0x40($sp)
    ctx->pc = 0x6a0c58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6a0c5c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6a0c5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a0c60: 0x24070015  addiu       $a3, $zero, 0x15
    ctx->pc = 0x6a0c60u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x6a0c64: 0xc1f2b28  jal         func_7CACA0
    ctx->pc = 0x6A0C64u;
    SET_GPR_U32(ctx, 31, 0x6A0C6Cu);
    ctx->pc = 0x6A0C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A0C64u;
    // 0x6a0c68: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CACA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CACA0u, 0x6A0C64u, 0x6A0C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0C6Cu;
label_6a0c6c:
    // 0x6a0c6c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6a0c6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a0c70: 0xc1f29ec  jal         func_7CA7B0
    ctx->pc = 0x6A0C70u;
    SET_GPR_U32(ctx, 31, 0x6A0C78u);
    ctx->pc = 0x6A0C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A0C70u;
    // 0x6a0c74: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA7B0u, 0x6A0C70u, 0x6A0C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0C78u;
label_6a0c78:
    // 0x6a0c78: 0xc1f2a02  jal         func_7CA808
    ctx->pc = 0x6A0C78u;
    SET_GPR_U32(ctx, 31, 0x6A0C80u);
    ctx->pc = 0x6A0C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A0C78u;
    // 0x6a0c7c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA808u, 0x6A0C78u, 0x6A0C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0C80u;
label_6a0c80:
    // 0x6a0c80: 0xc1c24ae  jal         func_7092B8
    ctx->pc = 0x6A0C80u;
    SET_GPR_U32(ctx, 31, 0x6A0C88u);
    ctx->pc = 0x6A0C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A0C80u;
    // 0x6a0c84: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7092B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7092B8u, 0x6A0C80u, 0x6A0C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0C88u;
label_6a0c88:
    // 0x6a0c88: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x6a0c88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6a0c8c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x6a0c8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6a0c90: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x6a0c90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6a0c94: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x6a0c94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6a0c98: 0x3e00008  jr          $ra
    ctx->pc = 0x6A0C98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A0C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0C98u;
        // 0x6a0c9c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A0C98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A0CA0u;
}
