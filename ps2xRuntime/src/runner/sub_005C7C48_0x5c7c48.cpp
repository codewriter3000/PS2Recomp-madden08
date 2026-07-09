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

// Function: sub_005C7C48
// Address: 0x5c7c48 - 0x5c7cf8
void sub_005C7C48_0x5c7c48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C7C48_0x5c7c48");
#endif

    switch (ctx->pc) {
        case 0x5c7c74u: goto label_5c7c74;
        case 0x5c7c80u: goto label_5c7c80;
        case 0x5c7c9cu: goto label_5c7c9c;
        case 0x5c7cb8u: goto label_5c7cb8;
        default: break;
    }

    ctx->pc = 0x5c7c48u;

    // 0x5c7c48: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5c7c48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5c7c4c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5c7c4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5c7c50: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5c7c50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5c7c54: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5c7c54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7c58: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5c7c58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5c7c5c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5c7c5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7c60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5c7c60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5c7c64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5c7c64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7c68: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5c7c68u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7c6c: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x5C7C6Cu;
    SET_GPR_U32(ctx, 31, 0x5C7C74u);
    ctx->pc = 0x5C7C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C7C6Cu;
    // 0x5c7c70: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x5C7C6Cu, 0x5C7C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C7C74u;
label_5c7c74:
    // 0x5c7c74: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x5c7c74u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5c7c78: 0x50400019  beql        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x5C7C78u;
    {
        const bool branch_taken_0x5c7c78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5c7c78) {
            ctx->pc = 0x5C7C7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C7C78u;
            // 0x5c7c7c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C7CE0u;
            goto label_5c7ce0;
        }
    }
    ctx->pc = 0x5C7C80u;
label_5c7c80:
    // 0x5c7c80: 0x16400008  bnez        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x5C7C80u;
    {
        const bool branch_taken_0x5c7c80 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C7C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C7C80u;
        // 0x5c7c84: 0x123080  sll         $a2, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c7c80) {
            ctx->pc = 0x5C7CA4u;
            goto label_5c7ca4;
        }
    }
    ctx->pc = 0x5C7C88u;
    // 0x5c7c88: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x5c7c88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x5c7c8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5c7c8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7c90: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5c7c90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7c94: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x5C7C94u;
    SET_GPR_U32(ctx, 31, 0x5C7C9Cu);
    ctx->pc = 0x5C7C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C7C94u;
    // 0x5c7c98: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x5C7C94u, 0x5C7C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C7C9Cu;
label_5c7c9c:
    // 0x5c7c9c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5C7C9Cu;
    {
        const bool branch_taken_0x5c7c9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C7CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C7C9Cu;
        // 0x5c7ca0: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c7c9c) {
            ctx->pc = 0x5C7CBCu;
            goto label_5c7cbc;
        }
    }
    ctx->pc = 0x5C7CA4u;
label_5c7ca4:
    // 0x5c7ca4: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x5c7ca4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x5c7ca8: 0x2263021  addu        $a2, $s1, $a2
    ctx->pc = 0x5c7ca8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
    // 0x5c7cac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5c7cacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7cb0: 0xc12e276  jal         func_4B89D8
    ctx->pc = 0x5C7CB0u;
    SET_GPR_U32(ctx, 31, 0x5C7CB8u);
    ctx->pc = 0x5C7CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C7CB0u;
    // 0x5c7cb4: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B89D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B89D8u, 0x5C7CB0u, 0x5C7CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C7CB8u;
label_5c7cb8:
    // 0x5c7cb8: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x5c7cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_5c7cbc:
    // 0x5c7cbc: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x5c7cbcu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5c7cc0: 0x2e43000a  sltiu       $v1, $s2, 0xA
    ctx->pc = 0x5c7cc0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x5c7cc4: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5C7CC4u;
    {
        const bool branch_taken_0x5c7cc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C7CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C7CC4u;
        // 0x5c7cc8: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c7cc4) {
            ctx->pc = 0x5C7CDCu;
            goto label_5c7cdc;
        }
    }
    ctx->pc = 0x5C7CCCu;
    // 0x5c7ccc: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x5c7cccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x5c7cd0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x5c7cd0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5c7cd4: 0x1460ffea  bnez        $v1, . + 4 + (-0x16 << 2)
    ctx->pc = 0x5C7CD4u;
    {
        const bool branch_taken_0x5c7cd4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5c7cd4) {
            ctx->pc = 0x5C7C80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c7c80;
        }
    }
    ctx->pc = 0x5C7CDCu;
label_5c7cdc:
    // 0x5c7cdc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5c7cdcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_5c7ce0:
    // 0x5c7ce0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5c7ce0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c7ce4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5c7ce4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c7ce8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c7ce8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c7cec: 0x3e00008  jr          $ra
    ctx->pc = 0x5C7CECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C7CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C7CECu;
        // 0x5c7cf0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C7CECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C7CF4u;
    // 0x5c7cf4: 0x0  nop
    ctx->pc = 0x5c7cf4u;
    // NOP
}
