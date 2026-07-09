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

// Function: sub_003EC990
// Address: 0x3ec990 - 0x3eca20
void sub_003EC990_0x3ec990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003EC990_0x3ec990");
#endif

    switch (ctx->pc) {
        case 0x3ec9b4u: goto label_3ec9b4;
        case 0x3ec9ccu: goto label_3ec9cc;
        case 0x3ec9e4u: goto label_3ec9e4;
        case 0x3ec9f8u: goto label_3ec9f8;
        default: break;
    }

    ctx->pc = 0x3ec990u;

    // 0x3ec990: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3ec990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3ec994: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3ec994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3ec998: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3ec998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x3ec99c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3ec99cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ec9a0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3ec9a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3ec9a4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3ec9a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x3ec9a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ec9a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ec9ac: 0xc0f47d6  jal         func_3D1F58
    ctx->pc = 0x3EC9ACu;
    SET_GPR_U32(ctx, 31, 0x3EC9B4u);
    ctx->pc = 0x3EC9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EC9ACu;
    // 0x3ec9b0: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F58u, 0x3EC9ACu, 0x3EC9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EC9B4u;
label_3ec9b4:
    // 0x3ec9b4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3ec9b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ec9b8: 0x3c056c6c  lui         $a1, 0x6C6C
    ctx->pc = 0x3ec9b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27756 << 16));
    // 0x3ec9bc: 0x24040048  addiu       $a0, $zero, 0x48
    ctx->pc = 0x3ec9bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x3ec9c0: 0x34a56f63  ori         $a1, $a1, 0x6F63
    ctx->pc = 0x3ec9c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28515);
    // 0x3ec9c4: 0xc115b48  jal         func_456D20
    ctx->pc = 0x3EC9C4u;
    SET_GPR_U32(ctx, 31, 0x3EC9CCu);
    ctx->pc = 0x3EC9C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EC9C4u;
    // 0x3ec9c8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456D20u, 0x3EC9C4u, 0x3EC9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EC9CCu;
label_3ec9cc:
    // 0x3ec9cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3ec9ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ec9d0: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3EC9D0u;
    {
        const bool branch_taken_0x3ec9d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EC9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EC9D0u;
        // 0x3ec9d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ec9d0) {
            ctx->pc = 0x3EC9F8u;
            goto label_3ec9f8;
        }
    }
    ctx->pc = 0x3EC9D8u;
    // 0x3ec9d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3ec9d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ec9dc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3EC9DCu;
    SET_GPR_U32(ctx, 31, 0x3EC9E4u);
    ctx->pc = 0x3EC9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EC9DCu;
    // 0x3ec9e0: 0x24060048  addiu       $a2, $zero, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3EC9DCu, 0x3EC9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EC9E4u;
label_3ec9e4:
    // 0x3ec9e4: 0xae110000  sw          $s1, 0x0($s0)
    ctx->pc = 0x3ec9e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
    // 0x3ec9e8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3ec9e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ec9ec: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3ec9ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ec9f0: 0xc0fb21a  jal         func_3EC868
    ctx->pc = 0x3EC9F0u;
    SET_GPR_U32(ctx, 31, 0x3EC9F8u);
    ctx->pc = 0x3EC9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EC9F0u;
    // 0x3ec9f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EC868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EC868u, 0x3EC9F0u, 0x3EC9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EC9F8u;
label_3ec9f8:
    // 0x3ec9f8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3ec9f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ec9fc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3ec9fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3eca00: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3eca00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3eca04: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3eca04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3eca08: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3eca08u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3eca0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3eca0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3eca10: 0x3e00008  jr          $ra
    ctx->pc = 0x3ECA10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3ECA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECA10u;
        // 0x3eca14: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ECA10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3ECA18u;
    // 0x3eca18: 0xac850040  sw          $a1, 0x40($a0)
    ctx->pc = 0x3eca18u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 64), GPR_U32(ctx, 5));
    // 0x3eca1c: 0x0  nop
    ctx->pc = 0x3eca1cu;
    // NOP
}
