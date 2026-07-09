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

// Function: FUN_006cd9b8
// Address: 0x6cd9b8 - 0x6cda60
void FUN_006cd9b8_0x6cd9b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006cd9b8_0x6cd9b8");
#endif

    switch (ctx->pc) {
        case 0x6cd9e4u: goto label_6cd9e4;
        case 0x6cda18u: goto label_6cda18;
        case 0x6cda30u: goto label_6cda30;
        case 0x6cda48u: goto label_6cda48;
        default: break;
    }

    ctx->pc = 0x6cd9b8u;

    // 0x6cd9b8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6cd9b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6cd9bc: 0x8f82be80  lw          $v0, -0x4180($gp)
    ctx->pc = 0x6cd9bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950528)));
    // 0x6cd9c0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6cd9c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6cd9c4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6cd9c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6cd9c8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6cd9c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cd9cc: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6cd9ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6cd9d0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6cd9d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cd9d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6cd9d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6cd9d8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x6cd9d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cd9dc: 0xc1b36ca  jal         func_6CDB28
    ctx->pc = 0x6CD9DCu;
    SET_GPR_U32(ctx, 31, 0x6CD9E4u);
    ctx->pc = 0x6CD9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CD9DCu;
    // 0x6cd9e0: 0xac500094  sw          $s0, 0x94($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 148), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CDB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CDB28u, 0x6CD9DCu, 0x6CD9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CD9E4u;
label_6cd9e4:
    // 0x6cd9e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6cd9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6cd9e8: 0x1202000d  beq         $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6CD9E8u;
    {
        const bool branch_taken_0x6cd9e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6CD9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CD9E8u;
        // 0x6cd9ec: 0x8f85be80  lw          $a1, -0x4180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950528)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cd9e8) {
            ctx->pc = 0x6CDA20u;
            goto label_6cda20;
        }
    }
    ctx->pc = 0x6CD9F0u;
    // 0x6cd9f0: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6CD9F0u;
    {
        const bool branch_taken_0x6cd9f0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CD9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CD9F0u;
        // 0x6cd9f4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cd9f0) {
            ctx->pc = 0x6CDA08u;
            goto label_6cda08;
        }
    }
    ctx->pc = 0x6CD9F8u;
    // 0x6cd9f8: 0x1202000f  beq         $s0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x6CD9F8u;
    {
        const bool branch_taken_0x6cd9f8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6CD9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CD9F8u;
        // 0x6cd9fc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cd9f8) {
            ctx->pc = 0x6CDA38u;
            goto label_6cda38;
        }
    }
    ctx->pc = 0x6CDA00u;
    // 0x6cda00: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x6CDA00u;
    {
        const bool branch_taken_0x6cda00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CDA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CDA00u;
        // 0x6cda04: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cda00) {
            ctx->pc = 0x6CDA50u;
            goto label_6cda50;
        }
    }
    ctx->pc = 0x6CDA08u;
label_6cda08:
    // 0x6cda08: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6cda08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cda0c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6cda0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cda10: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6CDA10u;
    SET_GPR_U32(ctx, 31, 0x6CDA18u);
    ctx->pc = 0x6CDA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CDA10u;
    // 0x6cda14: 0x24a50078  addiu       $a1, $a1, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6CDA10u, 0x6CDA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CDA18u;
label_6cda18:
    // 0x6cda18: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x6CDA18u;
    {
        const bool branch_taken_0x6cda18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CDA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CDA18u;
        // 0x6cda1c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cda18) {
            ctx->pc = 0x6CDA4Cu;
            goto label_6cda4c;
        }
    }
    ctx->pc = 0x6CDA20u;
label_6cda20:
    // 0x6cda20: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6cda20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cda24: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6cda24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cda28: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6CDA28u;
    SET_GPR_U32(ctx, 31, 0x6CDA30u);
    ctx->pc = 0x6CDA2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CDA28u;
    // 0x6cda2c: 0x24a50081  addiu       $a1, $a1, 0x81 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 129));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6CDA28u, 0x6CDA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CDA30u;
label_6cda30:
    // 0x6cda30: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6CDA30u;
    {
        const bool branch_taken_0x6cda30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CDA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CDA30u;
        // 0x6cda34: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cda30) {
            ctx->pc = 0x6CDA4Cu;
            goto label_6cda4c;
        }
    }
    ctx->pc = 0x6CDA38u;
label_6cda38:
    // 0x6cda38: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6cda38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cda3c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6cda3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cda40: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6CDA40u;
    SET_GPR_U32(ctx, 31, 0x6CDA48u);
    ctx->pc = 0x6CDA44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CDA40u;
    // 0x6cda44: 0x24a5008a  addiu       $a1, $a1, 0x8A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 138));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6CDA40u, 0x6CDA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CDA48u;
label_6cda48:
    // 0x6cda48: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6cda48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_6cda4c:
    // 0x6cda4c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6cda4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6cda50:
    // 0x6cda50: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6cda50u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6cda54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6cda54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6cda58: 0x3e00008  jr          $ra
    ctx->pc = 0x6CDA58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CDA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CDA58u;
        // 0x6cda5c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CDA58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CDA60u;
}
