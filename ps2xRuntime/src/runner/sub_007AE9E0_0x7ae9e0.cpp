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

// Function: sub_007AE9E0
// Address: 0x7ae9e0 - 0x7aeaa8
void sub_007AE9E0_0x7ae9e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007AE9E0_0x7ae9e0");
#endif

    switch (ctx->pc) {
        case 0x7aea10u: goto label_7aea10;
        case 0x7aea70u: goto label_7aea70;
        default: break;
    }

    ctx->pc = 0x7ae9e0u;

    // 0x7ae9e0: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x7ae9e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ae9e4: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x7ae9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x7ae9e8: 0x90c30000  lbu         $v1, 0x0($a2)
    ctx->pc = 0x7ae9e8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x7ae9ec: 0x2445fcd9  addiu       $a1, $v0, -0x327
    ctx->pc = 0x7ae9ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966489));
    // 0x7ae9f0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x7ae9f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ae9f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7ae9f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ae9f8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x7ae9f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x7ae9fc: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x7ae9fcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7aea00: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x7aea00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x7aea04: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7AEA04u;
    {
        const bool branch_taken_0x7aea04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AEA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AEA04u;
        // 0x7aea08: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aea04) {
            ctx->pc = 0x7AEA2Cu;
            goto label_7aea2c;
        }
    }
    ctx->pc = 0x7AEA0Cu;
    // 0x7aea0c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x7aea0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_7aea10:
    // 0x7aea10: 0x90c20000  lbu         $v0, 0x0($a2)
    ctx->pc = 0x7aea10u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x7aea14: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x7aea14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x7aea18: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x7aea18u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7aea1c: 0x30630008  andi        $v1, $v1, 0x8
    ctx->pc = 0x7aea1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x7aea20: 0x0  nop
    ctx->pc = 0x7aea20u;
    // NOP
    // 0x7aea24: 0x5460fffa  bnel        $v1, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7AEA24u;
    {
        const bool branch_taken_0x7aea24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7aea24) {
            ctx->pc = 0x7AEA28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AEA24u;
            // 0x7aea28: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AEA10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7aea10;
        }
    }
    ctx->pc = 0x7AEA2Cu;
label_7aea2c:
    // 0x7aea2c: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x7aea2cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x7aea30: 0x2402002b  addiu       $v0, $zero, 0x2B
    ctx->pc = 0x7aea30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x7aea34: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7AEA34u;
    {
        const bool branch_taken_0x7aea34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7AEA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AEA34u;
        // 0x7aea38: 0x2402002d  addiu       $v0, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aea34) {
            ctx->pc = 0x7AEA48u;
            goto label_7aea48;
        }
    }
    ctx->pc = 0x7AEA3Cu;
    // 0x7aea3c: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7AEA3Cu;
    {
        const bool branch_taken_0x7aea3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7aea3c) {
            ctx->pc = 0x7AEA40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AEA3Cu;
            // 0x7aea40: 0x90c30000  lbu         $v1, 0x0($a2) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AEA50u;
            goto label_7aea50;
        }
    }
    ctx->pc = 0x7AEA44u;
    // 0x7aea44: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x7aea44u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7aea48:
    // 0x7aea48: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x7aea48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x7aea4c: 0x90c30000  lbu         $v1, 0x0($a2)
    ctx->pc = 0x7aea4cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
label_7aea50:
    // 0x7aea50: 0x24e5fcd9  addiu       $a1, $a3, -0x327
    ctx->pc = 0x7aea50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 4294966489));
    // 0x7aea54: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x7aea54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x7aea58: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x7aea58u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7aea5c: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x7aea5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x7aea60: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x7AEA60u;
    {
        const bool branch_taken_0x7aea60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AEA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AEA60u;
        // 0x7aea64: 0xa0402d  daddu       $t0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aea60) {
            ctx->pc = 0x7AEA98u;
            goto label_7aea98;
        }
    }
    ctx->pc = 0x7AEA68u;
    // 0x7aea68: 0x2407000a  addiu       $a3, $zero, 0xA
    ctx->pc = 0x7aea68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x7aea6c: 0x0  nop
    ctx->pc = 0x7aea6cu;
    // NOP
label_7aea70:
    // 0x7aea70: 0x80c50000  lb          $a1, 0x0($a2)
    ctx->pc = 0x7aea70u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x7aea74: 0x872018  mult        $a0, $a0, $a3
    ctx->pc = 0x7aea74u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x7aea78: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x7aea78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x7aea7c: 0x90c20000  lbu         $v0, 0x0($a2)
    ctx->pc = 0x7aea7cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x7aea80: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x7aea80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x7aea84: 0x2484ffd0  addiu       $a0, $a0, -0x30
    ctx->pc = 0x7aea84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967248));
    // 0x7aea88: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x7aea88u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7aea8c: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x7aea8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x7aea90: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x7AEA90u;
    {
        const bool branch_taken_0x7aea90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7AEA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AEA90u;
        // 0x7aea94: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aea90) {
            ctx->pc = 0x7AEA70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7aea70;
        }
    }
    ctx->pc = 0x7AEA98u;
label_7aea98:
    // 0x7aea98: 0x41023  negu        $v0, $a0
    ctx->pc = 0x7aea98u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
    // 0x7aea9c: 0x3e00008  jr          $ra
    ctx->pc = 0x7AEA9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AEAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AEA9Cu;
        // 0x7aeaa0: 0x89100a  movz        $v0, $a0, $t1 (Delay Slot)
        if (GPR_U64(ctx, 9) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AEA9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AEAA4u;
    // 0x7aeaa4: 0x0  nop
    ctx->pc = 0x7aeaa4u;
    // NOP
}
