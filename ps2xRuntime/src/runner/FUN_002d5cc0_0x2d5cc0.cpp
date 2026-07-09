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

// Function: FUN_002d5cc0
// Address: 0x2d5cc0 - 0x2d5d50
void FUN_002d5cc0_0x2d5cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002d5cc0_0x2d5cc0");
#endif

    switch (ctx->pc) {
        case 0x2d5cecu: goto label_2d5cec;
        case 0x2d5d20u: goto label_2d5d20;
        case 0x2d5d34u: goto label_2d5d34;
        default: break;
    }

    ctx->pc = 0x2d5cc0u;

    // 0x2d5cc0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2d5cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2d5cc4: 0x24040810  addiu       $a0, $zero, 0x810
    ctx->pc = 0x2d5cc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2064));
    // 0x2d5cc8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2d5cc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x2d5ccc: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2d5cccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x2d5cd0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2d5cd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d5cd4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2d5cd4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d5cd8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2d5cd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x2d5cdc: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x2d5cdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2d5ce0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2d5ce0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2d5ce4: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x2D5CE4u;
    SET_GPR_U32(ctx, 31, 0x2D5CECu);
    ctx->pc = 0x2D5CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D5CE4u;
    // 0x2d5ce8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x2D5CE4u, 0x2D5CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D5CECu;
label_2d5cec:
    // 0x2d5cec: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2d5cecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d5cf0: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x2d5cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x2d5cf4: 0x24020800  addiu       $v0, $zero, 0x800
    ctx->pc = 0x2d5cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x2d5cf8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2d5cf8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2d5cfc: 0x24a5d770  addiu       $a1, $a1, -0x2890
    ctx->pc = 0x2d5cfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956912));
    // 0x2d5d00: 0xafb00004  sw          $s0, 0x4($sp)
    ctx->pc = 0x2d5d00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 16));
    // 0x2d5d04: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2d5d04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d5d08: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x2d5d08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x2d5d0c: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x2d5d0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x2d5d10: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x2d5d10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x2d5d14: 0xafb10008  sw          $s1, 0x8($sp)
    ctx->pc = 0x2d5d14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 17));
    // 0x2d5d18: 0xc207d68  jal         func_81F5A0
    ctx->pc = 0x2D5D18u;
    SET_GPR_U32(ctx, 31, 0x2D5D20u);
    ctx->pc = 0x2D5D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D5D18u;
    // 0x2d5d1c: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F5A0u, 0x2D5D18u, 0x2D5D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D5D20u;
label_2d5d20:
    // 0x2d5d20: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D5D20u;
    {
        const bool branch_taken_0x2d5d20 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2D5D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5D20u;
        // 0x2d5d24: 0xae220800  sw          $v0, 0x800($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2048), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5d20) {
            ctx->pc = 0x2D5D34u;
            goto label_2d5d34;
        }
    }
    ctx->pc = 0x2D5D28u;
    // 0x2d5d28: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2d5d28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d5d2c: 0xc20818c  jal         func_820630
    ctx->pc = 0x2D5D2Cu;
    SET_GPR_U32(ctx, 31, 0x2D5D34u);
    ctx->pc = 0x2D5D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D5D2Cu;
    // 0x2d5d30: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x820630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x820630u, 0x2D5D2Cu, 0x2D5D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D5D34u;
label_2d5d34:
    // 0x2d5d34: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x2d5d34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d5d38: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2d5d38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2d5d3c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2d5d3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2d5d40: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2d5d40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2d5d44: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2d5d44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2d5d48: 0x3e00008  jr          $ra
    ctx->pc = 0x2D5D48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D5D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5D48u;
        // 0x2d5d4c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D5D48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D5D50u;
}
