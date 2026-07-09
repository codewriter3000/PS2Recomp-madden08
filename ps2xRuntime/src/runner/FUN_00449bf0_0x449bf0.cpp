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

// Function: FUN_00449bf0
// Address: 0x449bf0 - 0x449c9c
void FUN_00449bf0_0x449bf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00449bf0_0x449bf0");
#endif

    switch (ctx->pc) {
        case 0x449c24u: goto label_449c24;
        case 0x449c4cu: goto label_449c4c;
        case 0x449c68u: goto label_449c68;
        case 0x449c84u: goto label_449c84;
        default: break;
    }

    ctx->pc = 0x449bf0u;

    // 0x449bf0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x449bf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x449bf4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x449bf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x449bf8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x449bf8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x449bfc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x449bfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x449c00: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x449c00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x449c04: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x449c04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x449c08: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x449c08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x449c0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x449c0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x449c10: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x449c10u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x449c14: 0x24a5f6e0  addiu       $a1, $a1, -0x920
    ctx->pc = 0x449c14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964960));
    // 0x449c18: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x449c18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x449c1c: 0xc1eb944  jal         func_7AE510
    ctx->pc = 0x449C1Cu;
    SET_GPR_U32(ctx, 31, 0x449C24u);
    ctx->pc = 0x449C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x449C1Cu;
    // 0x449c20: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x449C1Cu, 0x449C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x449C24u;
label_449c24:
    // 0x449c24: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x449C24u;
    {
        const bool branch_taken_0x449c24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x449c24) {
            ctx->pc = 0x449C28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x449C24u;
            // 0x449c28: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x449C3Cu;
            goto label_449c3c;
        }
    }
    ctx->pc = 0x449C2Cu;
    // 0x449c2c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x449c2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x449c30: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x449c30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x449c34: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x449C34u;
    {
        const bool branch_taken_0x449c34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x449C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449C34u;
        // 0x449c38: 0x24a5f6f0  addiu       $a1, $a1, -0x910 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964976));
        ctx->in_delay_slot = false;
        if (branch_taken_0x449c34) {
            ctx->pc = 0x449C60u;
            goto label_449c60;
        }
    }
    ctx->pc = 0x449C3Cu;
label_449c3c:
    // 0x449c3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x449c3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x449c40: 0x24a5eae0  addiu       $a1, $a1, -0x1520
    ctx->pc = 0x449c40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961888));
    // 0x449c44: 0xc1eb944  jal         func_7AE510
    ctx->pc = 0x449C44u;
    SET_GPR_U32(ctx, 31, 0x449C4Cu);
    ctx->pc = 0x449C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x449C44u;
    // 0x449c48: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x449C44u, 0x449C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x449C4Cu;
label_449c4c:
    // 0x449c4c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x449C4Cu;
    {
        const bool branch_taken_0x449c4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x449C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449C4Cu;
        // 0x449c50: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x449c4c) {
            ctx->pc = 0x449C70u;
            goto label_449c70;
        }
    }
    ctx->pc = 0x449C54u;
    // 0x449c54: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x449c54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x449c58: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x449c58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x449c5c: 0x24a5f708  addiu       $a1, $a1, -0x8F8
    ctx->pc = 0x449c5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965000));
label_449c60:
    // 0x449c60: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x449C60u;
    SET_GPR_U32(ctx, 31, 0x449C68u);
    ctx->pc = 0x449C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x449C60u;
    // 0x449c64: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x449C60u, 0x449C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x449C68u;
label_449c68:
    // 0x449c68: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x449C68u;
    {
        const bool branch_taken_0x449c68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x449C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449C68u;
        // 0x449c6c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x449c68) {
            ctx->pc = 0x449C88u;
            goto label_449c88;
        }
    }
    ctx->pc = 0x449C70u;
label_449c70:
    // 0x449c70: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x449c70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x449c74: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x449c74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x449c78: 0x24c6eae8  addiu       $a2, $a2, -0x1518
    ctx->pc = 0x449c78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294961896));
    // 0x449c7c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x449C7Cu;
    SET_GPR_U32(ctx, 31, 0x449C84u);
    ctx->pc = 0x449C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x449C7Cu;
    // 0x449c80: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x449C7Cu, 0x449C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x449C84u;
label_449c84:
    // 0x449c84: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x449c84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_449c88:
    // 0x449c88: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x449c88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x449c8c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x449c8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x449c90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x449c90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x449c94: 0x3e00008  jr          $ra
    ctx->pc = 0x449C94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x449C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449C94u;
        // 0x449c98: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x449C94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x449C9Cu;
}
