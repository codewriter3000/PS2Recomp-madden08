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

// Function: sub_007D1BC8
// Address: 0x7d1bc8 - 0x7d1cc0
void sub_007D1BC8_0x7d1bc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D1BC8_0x7d1bc8");
#endif

    switch (ctx->pc) {
        case 0x7d1be4u: goto label_7d1be4;
        case 0x7d1becu: goto label_7d1bec;
        case 0x7d1c08u: goto label_7d1c08;
        case 0x7d1c10u: goto label_7d1c10;
        case 0x7d1c20u: goto label_7d1c20;
        case 0x7d1c28u: goto label_7d1c28;
        case 0x7d1c38u: goto label_7d1c38;
        case 0x7d1c40u: goto label_7d1c40;
        case 0x7d1c50u: goto label_7d1c50;
        case 0x7d1c58u: goto label_7d1c58;
        case 0x7d1c68u: goto label_7d1c68;
        case 0x7d1c7cu: goto label_7d1c7c;
        case 0x7d1c98u: goto label_7d1c98;
        case 0x7d1ca0u: goto label_7d1ca0;
        case 0x7d1ca8u: goto label_7d1ca8;
        default: break;
    }

    ctx->pc = 0x7d1bc8u;

    // 0x7d1bc8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7d1bc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7d1bcc: 0x278459a0  addiu       $a0, $gp, 0x59A0
    ctx->pc = 0x7d1bccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 22944));
    // 0x7d1bd0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7d1bd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7d1bd4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7d1bd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d1bd8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7d1bd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7d1bdc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7D1BDCu;
    SET_GPR_U32(ctx, 31, 0x7D1BE4u);
    ctx->pc = 0x7D1BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D1BDCu;
    // 0x7d1be0: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7D1BDCu, 0x7D1BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D1BE4u;
label_7d1be4:
    // 0x7d1be4: 0xc20be44  jal         func_82F910
    ctx->pc = 0x7D1BE4u;
    SET_GPR_U32(ctx, 31, 0x7D1BECu);
    ctx->pc = 0x82F910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82F910u, 0x7D1BE4u, 0x7D1BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D1BECu;
label_7d1bec:
    // 0x7d1bec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7d1becu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7d1bf0: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7D1BF0u;
    {
        const bool branch_taken_0x7d1bf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x7D1BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1BF0u;
        // 0x7d1bf4: 0x3c100018  lui         $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d1bf0) {
            ctx->pc = 0x7D1C00u;
            goto label_7d1c00;
        }
    }
    ctx->pc = 0x7D1BF8u;
    // 0x7d1bf8: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x7D1BF8u;
    {
        const bool branch_taken_0x7d1bf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D1BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1BF8u;
        // 0x7d1bfc: 0x36100003  ori         $s0, $s0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d1bf8) {
            ctx->pc = 0x7D1C74u;
            goto label_7d1c74;
        }
    }
    ctx->pc = 0x7D1C00u;
label_7d1c00:
    // 0x7d1c00: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x7d1c00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7d1c04: 0x0  nop
    ctx->pc = 0x7d1c04u;
    // NOP
label_7d1c08:
    // 0x7d1c08: 0xc20be86  jal         func_82FA18
    ctx->pc = 0x7D1C08u;
    SET_GPR_U32(ctx, 31, 0x7D1C10u);
    ctx->pc = 0x7D1C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D1C08u;
    // 0x7d1c0c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82FA18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82FA18u, 0x7D1C08u, 0x7D1C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D1C10u;
label_7d1c10:
    // 0x7d1c10: 0x1450fffd  bne         $v0, $s0, . + 4 + (-0x3 << 2)
    ctx->pc = 0x7D1C10u;
    {
        const bool branch_taken_0x7d1c10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x7d1c10) {
            ctx->pc = 0x7D1C08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d1c08;
        }
    }
    ctx->pc = 0x7D1C18u;
    // 0x7d1c18: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x7d1c18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7d1c1c: 0x0  nop
    ctx->pc = 0x7d1c1cu;
    // NOP
label_7d1c20:
    // 0x7d1c20: 0xc20be86  jal         func_82FA18
    ctx->pc = 0x7D1C20u;
    SET_GPR_U32(ctx, 31, 0x7D1C28u);
    ctx->pc = 0x7D1C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D1C20u;
    // 0x7d1c24: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82FA18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82FA18u, 0x7D1C20u, 0x7D1C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D1C28u;
label_7d1c28:
    // 0x7d1c28: 0x1450fffd  bne         $v0, $s0, . + 4 + (-0x3 << 2)
    ctx->pc = 0x7D1C28u;
    {
        const bool branch_taken_0x7d1c28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x7d1c28) {
            ctx->pc = 0x7D1C20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d1c20;
        }
    }
    ctx->pc = 0x7D1C30u;
    // 0x7d1c30: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x7d1c30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7d1c34: 0x0  nop
    ctx->pc = 0x7d1c34u;
    // NOP
label_7d1c38:
    // 0x7d1c38: 0xc20be86  jal         func_82FA18
    ctx->pc = 0x7D1C38u;
    SET_GPR_U32(ctx, 31, 0x7D1C40u);
    ctx->pc = 0x7D1C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D1C38u;
    // 0x7d1c3c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82FA18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82FA18u, 0x7D1C38u, 0x7D1C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D1C40u;
label_7d1c40:
    // 0x7d1c40: 0x1450fffd  bne         $v0, $s0, . + 4 + (-0x3 << 2)
    ctx->pc = 0x7D1C40u;
    {
        const bool branch_taken_0x7d1c40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x7d1c40) {
            ctx->pc = 0x7D1C38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d1c38;
        }
    }
    ctx->pc = 0x7D1C48u;
    // 0x7d1c48: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x7d1c48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7d1c4c: 0x0  nop
    ctx->pc = 0x7d1c4cu;
    // NOP
label_7d1c50:
    // 0x7d1c50: 0xc20be86  jal         func_82FA18
    ctx->pc = 0x7D1C50u;
    SET_GPR_U32(ctx, 31, 0x7D1C58u);
    ctx->pc = 0x7D1C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D1C50u;
    // 0x7d1c54: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82FA18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82FA18u, 0x7D1C50u, 0x7D1C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D1C58u;
label_7d1c58:
    // 0x7d1c58: 0x1450fffd  bne         $v0, $s0, . + 4 + (-0x3 << 2)
    ctx->pc = 0x7D1C58u;
    {
        const bool branch_taken_0x7d1c58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x7D1C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1C58u;
        // 0x7d1c5c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d1c58) {
            ctx->pc = 0x7D1C50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d1c50;
        }
    }
    ctx->pc = 0x7D1C60u;
    // 0x7d1c60: 0xc20bef4  jal         func_82FBD0
    ctx->pc = 0x7D1C60u;
    SET_GPR_U32(ctx, 31, 0x7D1C68u);
    ctx->pc = 0x7D1C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D1C60u;
    // 0x7d1c64: 0x3c100018  lui         $s0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)24 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82FBD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82FBD0u, 0x7D1C60u, 0x7D1C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D1C68u;
label_7d1c68:
    // 0x7d1c68: 0x36100003  ori         $s0, $s0, 0x3
    ctx->pc = 0x7d1c68u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)3);
    // 0x7d1c6c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x7d1c6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x7d1c70: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x7d1c70u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_7d1c74:
    // 0x7d1c74: 0xc1f47f0  jal         func_7D1FC0
    ctx->pc = 0x7D1C74u;
    SET_GPR_U32(ctx, 31, 0x7D1C7Cu);
    ctx->pc = 0x7D1FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1FC0u, 0x7D1C74u, 0x7D1C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D1C7Cu;
label_7d1c7c:
    // 0x7d1c7c: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x7d1c7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x7d1c80: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7d1c80u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d1c84: 0x450018  mult        $zero, $v0, $a1
    ctx->pc = 0x7d1c84u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x7d1c88: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7d1c88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7d1c8c: 0x2812  mflo        $a1
    ctx->pc = 0x7d1c8cu;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x7d1c90: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7D1C90u;
    SET_GPR_U32(ctx, 31, 0x7D1C98u);
    ctx->pc = 0x7D1C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D1C90u;
    // 0x7d1c94: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7D1C90u, 0x7D1C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D1C98u;
label_7d1c98:
    // 0x7d1c98: 0xc1f49b4  jal         func_7D26D0
    ctx->pc = 0x7D1C98u;
    SET_GPR_U32(ctx, 31, 0x7D1CA0u);
    ctx->pc = 0x7D1C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D1C98u;
    // 0x7d1c9c: 0xaf8259a8  sw          $v0, 0x59A8($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 22952), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D26D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D26D0u, 0x7D1C98u, 0x7D1CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D1CA0u;
label_7d1ca0:
    // 0x7d1ca0: 0xc1f4740  jal         func_7D1D00
    ctx->pc = 0x7D1CA0u;
    SET_GPR_U32(ctx, 31, 0x7D1CA8u);
    ctx->pc = 0x7D1D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1D00u, 0x7D1CA0u, 0x7D1CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D1CA8u;
label_7d1ca8:
    // 0x7d1ca8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7d1ca8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d1cac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d1cacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d1cb0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7d1cb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7d1cb4: 0x3e00008  jr          $ra
    ctx->pc = 0x7D1CB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D1CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1CB4u;
        // 0x7d1cb8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D1CB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D1CBCu;
    // 0x7d1cbc: 0x0  nop
    ctx->pc = 0x7d1cbcu;
    // NOP
}
