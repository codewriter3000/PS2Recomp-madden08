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

// Function: FUN_002829a0
// Address: 0x2829a0 - 0x282a38
void FUN_002829a0_0x2829a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002829a0_0x2829a0");
#endif

    switch (ctx->pc) {
        case 0x2829f0u: goto label_2829f0;
        case 0x282a04u: goto label_282a04;
        case 0x282a20u: goto label_282a20;
        default: break;
    }

    ctx->pc = 0x2829a0u;

    // 0x2829a0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2829a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2829a4: 0x9782f546  lhu         $v0, -0xABA($gp)
    ctx->pc = 0x2829a4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294964550)));
    // 0x2829a8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2829a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x2829ac: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2829acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2829b0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2829b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2829b4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2829b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x2829b8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2829b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2829bc: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2829BCu;
    {
        const bool branch_taken_0x2829bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2829C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2829BCu;
        // 0x2829c0: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2829bc) {
            ctx->pc = 0x282A0Cu;
            goto label_282a0c;
        }
    }
    ctx->pc = 0x2829C4u;
    // 0x2829c4: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2829c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2829c8: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x2829c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2829cc: 0x24425708  addiu       $v0, $v0, 0x5708
    ctx->pc = 0x2829ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22280));
    // 0x2829d0: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2829d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2829d4: 0xa4440004  sh          $a0, 0x4($v0)
    ctx->pc = 0x2829d4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x88570Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x88570Cu, _value); } while (0);
    // 0x2829d8: 0x24a53ad8  addiu       $a1, $a1, 0x3AD8
    ctx->pc = 0x2829d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15064));
    // 0x2829dc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2829dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2829e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2829e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2829e4: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x2829e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2829e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2829E8u;
    SET_GPR_U32(ctx, 31, 0x2829F0u);
    ctx->pc = 0x2829ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2829E8u;
    // 0x2829ec: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2829E8u, 0x2829F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2829F0u;
label_2829f0:
    // 0x2829f0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2829f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2829f4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2829f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2829f8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2829f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2829fc: 0xc1b81b0  jal         func_6E06C0
    ctx->pc = 0x2829FCu;
    SET_GPR_U32(ctx, 31, 0x282A04u);
    ctx->pc = 0x282A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2829FCu;
    // 0x282a00: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E06C0u, 0x2829FCu, 0x282A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282A04u;
label_282a04:
    // 0x282a04: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x282A04u;
    {
        const bool branch_taken_0x282a04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x282A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282A04u;
        // 0x282a08: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x282a04) {
            ctx->pc = 0x282A24u;
            goto label_282a24;
        }
    }
    ctx->pc = 0x282A0Cu;
label_282a0c:
    // 0x282a0c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x282a0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x282a10: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x282a10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282a14: 0x24a5ccc8  addiu       $a1, $a1, -0x3338
    ctx->pc = 0x282a14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954184));
    // 0x282a18: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x282A18u;
    SET_GPR_U32(ctx, 31, 0x282A20u);
    ctx->pc = 0x282A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282A18u;
    // 0x282a1c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x282A18u, 0x282A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282A20u;
label_282a20:
    // 0x282a20: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x282a20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_282a24:
    // 0x282a24: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x282a24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x282a28: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x282a28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x282a2c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x282a2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x282a30: 0x3e00008  jr          $ra
    ctx->pc = 0x282A30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x282A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282A30u;
        // 0x282a34: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x282A30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x282A38u;
}
