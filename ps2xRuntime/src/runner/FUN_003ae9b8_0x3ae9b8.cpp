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

// Function: FUN_003ae9b8
// Address: 0x3ae9b8 - 0x3aea34
void FUN_003ae9b8_0x3ae9b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ae9b8_0x3ae9b8");
#endif

    switch (ctx->pc) {
        case 0x3ae9b8u: goto label_3ae9b8;
        case 0x3ae9bcu: goto label_3ae9bc;
        case 0x3ae9c0u: goto label_3ae9c0;
        case 0x3ae9c4u: goto label_3ae9c4;
        case 0x3ae9c8u: goto label_3ae9c8;
        case 0x3ae9ccu: goto label_3ae9cc;
        case 0x3ae9d0u: goto label_3ae9d0;
        case 0x3ae9d4u: goto label_3ae9d4;
        case 0x3ae9d8u: goto label_3ae9d8;
        case 0x3ae9dcu: goto label_3ae9dc;
        case 0x3ae9e0u: goto label_3ae9e0;
        case 0x3ae9e4u: goto label_3ae9e4;
        case 0x3ae9e8u: goto label_3ae9e8;
        case 0x3ae9ecu: goto label_3ae9ec;
        case 0x3ae9f0u: goto label_3ae9f0;
        case 0x3ae9f4u: goto label_3ae9f4;
        case 0x3ae9f8u: goto label_3ae9f8;
        case 0x3ae9fcu: goto label_3ae9fc;
        case 0x3aea00u: goto label_3aea00;
        case 0x3aea04u: goto label_3aea04;
        case 0x3aea08u: goto label_3aea08;
        case 0x3aea0cu: goto label_3aea0c;
        case 0x3aea10u: goto label_3aea10;
        case 0x3aea14u: goto label_3aea14;
        case 0x3aea18u: goto label_3aea18;
        case 0x3aea1cu: goto label_3aea1c;
        case 0x3aea20u: goto label_3aea20;
        case 0x3aea24u: goto label_3aea24;
        case 0x3aea28u: goto label_3aea28;
        case 0x3aea2cu: goto label_3aea2c;
        case 0x3aea30u: goto label_3aea30;
        default: break;
    }

    ctx->pc = 0x3ae9b8u;

label_3ae9b8:
    // 0x3ae9b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ae9b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3ae9bc:
    // 0x3ae9bc: 0x28a50005  slti        $a1, $a1, 0x5
    ctx->pc = 0x3ae9bcu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)5) ? 1 : 0);
label_3ae9c0:
    // 0x3ae9c0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ae9c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3ae9c4:
    // 0x3ae9c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ae9c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ae9c8:
    // 0x3ae9c8: 0x14a00016  bnez        $a1, . + 4 + (0x16 << 2)
label_3ae9cc:
    if (ctx->pc == 0x3AE9CCu) {
        ctx->pc = 0x3AE9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE9C8u;
        // 0x3ae9cc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE9D0u;
        goto label_3ae9d0;
    }
    ctx->pc = 0x3AE9C8u;
    {
        const bool branch_taken_0x3ae9c8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x3AE9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE9C8u;
        // 0x3ae9cc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ae9c8) {
            ctx->pc = 0x3AEA24u;
            goto label_3aea24;
        }
    }
    ctx->pc = 0x3AE9D0u;
label_3ae9d0:
    // 0x3ae9d0: 0x28c20005  slti        $v0, $a2, 0x5
    ctx->pc = 0x3ae9d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)5) ? 1 : 0);
label_3ae9d4:
    // 0x3ae9d4: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_3ae9d8:
    if (ctx->pc == 0x3AE9D8u) {
        ctx->pc = 0x3AE9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE9D4u;
        // 0x3ae9d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE9DCu;
        goto label_3ae9dc;
    }
    ctx->pc = 0x3AE9D4u;
    {
        const bool branch_taken_0x3ae9d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AE9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE9D4u;
        // 0x3ae9d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ae9d4) {
            ctx->pc = 0x3AEA24u;
            goto label_3aea24;
        }
    }
    ctx->pc = 0x3AE9DCu;
label_3ae9dc:
    // 0x3ae9dc: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x3ae9dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3ae9e0:
    // 0x3ae9e0: 0x24440010  addiu       $a0, $v0, 0x10
    ctx->pc = 0x3ae9e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
label_3ae9e4:
    // 0x3ae9e4: 0xc115d5a  jal         func_457568
label_3ae9e8:
    if (ctx->pc == 0x3AE9E8u) {
        ctx->pc = 0x3AE9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE9E4u;
        // 0x3ae9e8: 0x2200a  movz        $a0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE9ECu;
        goto label_3ae9ec;
    }
    ctx->pc = 0x3AE9E4u;
    SET_GPR_U32(ctx, 31, 0x3AE9ECu);
    ctx->pc = 0x3AE9E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AE9E4u;
    // 0x3ae9e8: 0x2200a  movz        $a0, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3AE9E4u, 0x3AE9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AE9ECu;
label_3ae9ec:
    // 0x3ae9ec: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x3ae9ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_3ae9f0:
    // 0x3ae9f0: 0x8f8543a4  lw          $a1, 0x43A4($gp)
    ctx->pc = 0x3ae9f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17316)));
label_3ae9f4:
    // 0x3ae9f4: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3ae9f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3ae9f8:
    // 0x3ae9f8: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3ae9f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3ae9fc:
    // 0x3ae9fc: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3ae9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3aea00:
    // 0x3aea00: 0x40f809  jalr        $v0
label_3aea04:
    if (ctx->pc == 0x3AEA04u) {
        ctx->pc = 0x3AEA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEA00u;
        // 0x3aea04: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AEA08u;
        goto label_3aea08;
    }
    ctx->pc = 0x3AEA00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3AEA08u);
        ctx->pc = 0x3AEA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEA00u;
        // 0x3aea04: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AEA00u, 0x3AEA08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AEA08u;
label_3aea08:
    // 0x3aea08: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3aea08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3aea0c:
    // 0x3aea0c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3aea0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3aea10:
    // 0x3aea10: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3aea10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3aea14:
    // 0x3aea14: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3aea14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3aea18:
    // 0x3aea18: 0x8c67000c  lw          $a3, 0xC($v1)
    ctx->pc = 0x3aea18u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3aea1c:
    // 0x3aea1c: 0xe0f809  jalr        $a3
label_3aea20:
    if (ctx->pc == 0x3AEA20u) {
        ctx->pc = 0x3AEA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEA1Cu;
        // 0x3aea20: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AEA24u;
        goto label_3aea24;
    }
    ctx->pc = 0x3AEA1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x3AEA24u);
        ctx->pc = 0x3AEA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEA1Cu;
        // 0x3aea20: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AEA1Cu, 0x3AEA24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AEA24u;
label_3aea24:
    // 0x3aea24: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3aea24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3aea28:
    // 0x3aea28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3aea28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3aea2c:
    // 0x3aea2c: 0x3e00008  jr          $ra
label_3aea30:
    if (ctx->pc == 0x3AEA30u) {
        ctx->pc = 0x3AEA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEA2Cu;
        // 0x3aea30: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AEA34u;
        goto label_fallthrough_0x3aea2c;
    }
    ctx->pc = 0x3AEA2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AEA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEA2Cu;
        // 0x3aea30: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AEA2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3aea2c:
    ctx->pc = 0x3AEA34u;
}
