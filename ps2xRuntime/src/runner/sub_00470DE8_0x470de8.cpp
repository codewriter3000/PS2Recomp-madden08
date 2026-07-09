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

// Function: sub_00470DE8
// Address: 0x470de8 - 0x470e98
void sub_00470DE8_0x470de8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00470DE8_0x470de8");
#endif

    switch (ctx->pc) {
        case 0x470e04u: goto label_470e04;
        case 0x470e40u: goto label_470e40;
        default: break;
    }

    ctx->pc = 0x470de8u;

    // 0x470de8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x470de8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x470dec: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x470decu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x470df0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x470df0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x470df4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x470df4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x470df8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x470df8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x470dfc: 0xc11c366  jal         func_470D98
    ctx->pc = 0x470DFCu;
    SET_GPR_U32(ctx, 31, 0x470E04u);
    ctx->pc = 0x470E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x470DFCu;
    // 0x470e00: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470D98u, 0x470DFCu, 0x470E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x470E04u;
label_470e04:
    // 0x470e04: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x470e04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x470e08: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x470e08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x470e0c: 0x1082001b  beq         $a0, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x470E0Cu;
    {
        const bool branch_taken_0x470e0c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x470E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x470E0Cu;
        // 0x470e10: 0x24020034  addiu       $v0, $zero, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x470e0c) {
            ctx->pc = 0x470E7Cu;
            goto label_470e7c;
        }
    }
    ctx->pc = 0x470E14u;
    // 0x470e14: 0x3c030085  lui         $v1, 0x85
    ctx->pc = 0x470e14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)133 << 16));
    // 0x470e18: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x470e18u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x470e1c: 0x24633600  addiu       $v1, $v1, 0x3600
    ctx->pc = 0x470e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 13824));
    // 0x470e20: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x470e20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x470e24: 0x90460018  lbu         $a2, 0x18($v0)
    ctx->pc = 0x470e24u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x470e28: 0x10c00014  beqz        $a2, . + 4 + (0x14 << 2)
    ctx->pc = 0x470E28u;
    {
        const bool branch_taken_0x470e28 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x470E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x470E28u;
        // 0x470e2c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x470e28) {
            ctx->pc = 0x470E7Cu;
            goto label_470e7c;
        }
    }
    ctx->pc = 0x470E30u;
    // 0x470e30: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x470e30u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x470e34: 0x24690020  addiu       $t1, $v1, 0x20
    ctx->pc = 0x470e34u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x470e38: 0x2468001c  addiu       $t0, $v1, 0x1C
    ctx->pc = 0x470e38u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 28));
    // 0x470e3c: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x470e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_470e40:
    // 0x470e40: 0x472021  addu        $a0, $v0, $a3
    ctx->pc = 0x470e40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x470e44: 0x881821  addu        $v1, $a0, $t0
    ctx->pc = 0x470e44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x470e48: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x470e48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x470e4c: 0x14510007  bne         $v0, $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x470E4Cu;
    {
        const bool branch_taken_0x470e4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x470E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x470E4Cu;
        // 0x470e50: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x470e4c) {
            ctx->pc = 0x470E6Cu;
            goto label_470e6c;
        }
    }
    ctx->pc = 0x470E54u;
    // 0x470e54: 0x891021  addu        $v0, $a0, $t1
    ctx->pc = 0x470e54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
    // 0x470e58: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x470e58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x470e5c: 0x14700003  bne         $v1, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x470E5Cu;
    {
        const bool branch_taken_0x470e5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        ctx->pc = 0x470E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x470E5Cu;
        // 0x470e60: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x470e5c) {
            ctx->pc = 0x470E6Cu;
            goto label_470e6c;
        }
    }
    ctx->pc = 0x470E64u;
    // 0x470e64: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x470E64u;
    {
        const bool branch_taken_0x470e64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x470E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x470E64u;
        // 0x470e68: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x470e64) {
            ctx->pc = 0x470E80u;
            goto label_470e80;
        }
    }
    ctx->pc = 0x470E6Cu;
label_470e6c:
    // 0x470e6c: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x470e6cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x470e70: 0xa6182b  sltu        $v1, $a1, $a2
    ctx->pc = 0x470e70u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x470e74: 0x1460fff2  bnez        $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x470E74u;
    {
        const bool branch_taken_0x470e74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x470E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x470E74u;
        // 0x470e78: 0x510c0  sll         $v0, $a1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x470e74) {
            ctx->pc = 0x470E40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_470e40;
        }
    }
    ctx->pc = 0x470E7Cu;
label_470e7c:
    // 0x470e7c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x470e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_470e80:
    // 0x470e80: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x470e80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x470e84: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x470e84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x470e88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x470e88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x470e8c: 0x3e00008  jr          $ra
    ctx->pc = 0x470E8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x470E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x470E8Cu;
        // 0x470e90: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x470E8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x470E94u;
    // 0x470e94: 0x0  nop
    ctx->pc = 0x470e94u;
    // NOP
}
