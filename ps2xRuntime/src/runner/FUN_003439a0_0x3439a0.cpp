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

// Function: FUN_003439a0
// Address: 0x3439a0 - 0x343a48
void FUN_003439a0_0x3439a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003439a0_0x3439a0");
#endif

    switch (ctx->pc) {
        case 0x3439c8u: goto label_3439c8;
        case 0x3439ccu: goto label_3439cc;
        case 0x343a10u: goto label_343a10;
        default: break;
    }

    ctx->pc = 0x3439a0u;

    // 0x3439a0: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x3439a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3439a4: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x3439a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x3439a8: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x3439a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x3439ac: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x3439acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3439b0: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x3439B0u;
    {
        const bool branch_taken_0x3439b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x3439B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3439B0u;
        // 0x3439b4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3439b0) {
            ctx->pc = 0x3439C8u;
            goto label_3439c8;
        }
    }
    ctx->pc = 0x3439B8u;
    // 0x3439b8: 0x2402002e  addiu       $v0, $zero, 0x2E
    ctx->pc = 0x3439b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x3439bc: 0x5482000e  bnel        $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x3439BCu;
    {
        const bool branch_taken_0x3439bc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x3439bc) {
            ctx->pc = 0x3439C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3439BCu;
            // 0x3439c0: 0x8ce60000  lw          $a2, 0x0($a3) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3439F8u;
            goto label_3439f8;
        }
    }
    ctx->pc = 0x3439C4u;
    // 0x3439c4: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x3439c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_3439c8:
    // 0x3439c8: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x3439c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_3439cc:
    // 0x3439cc: 0x24430002  addiu       $v1, $v0, 0x2
    ctx->pc = 0x3439ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x3439d0: 0xace30000  sw          $v1, 0x0($a3)
    ctx->pc = 0x3439d0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 3));
    // 0x3439d4: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x3439d4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x3439d8: 0x0  nop
    ctx->pc = 0x3439d8u;
    // NOP
    // 0x3439dc: 0x0  nop
    ctx->pc = 0x3439dcu;
    // NOP
    // 0x3439e0: 0x5064fffa  beql        $v1, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3439E0u;
    {
        const bool branch_taken_0x3439e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x3439e0) {
            ctx->pc = 0x3439E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3439E0u;
            // 0x3439e4: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3439CCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3439cc;
        }
    }
    ctx->pc = 0x3439E8u;
    // 0x3439e8: 0x2402002e  addiu       $v0, $zero, 0x2E
    ctx->pc = 0x3439e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x3439ec: 0x5062fff6  beql        $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x3439ECu;
    {
        const bool branch_taken_0x3439ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3439ec) {
            ctx->pc = 0x3439F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3439ECu;
            // 0x3439f0: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3439C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3439c8;
        }
    }
    ctx->pc = 0x3439F4u;
    // 0x3439f4: 0x8ce60000  lw          $a2, 0x0($a3)
    ctx->pc = 0x3439f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_3439f8:
    // 0x3439f8: 0x94c20000  lhu         $v0, 0x0($a2)
    ctx->pc = 0x3439f8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x3439fc: 0x2442ffd0  addiu       $v0, $v0, -0x30
    ctx->pc = 0x3439fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967248));
    // 0x343a00: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x343a00u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x343a04: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x343A04u;
    {
        const bool branch_taken_0x343a04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x343A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343A04u;
        // 0x343a08: 0x2409000a  addiu       $t1, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x343a04) {
            ctx->pc = 0x343A40u;
            goto label_343a40;
        }
    }
    ctx->pc = 0x343A0Cu;
    // 0x343a0c: 0x0  nop
    ctx->pc = 0x343a0cu;
    // NOP
label_343a10:
    // 0x343a10: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x343a10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x343a14: 0x1094018  mult        $t0, $t0, $t1
    ctx->pc = 0x343a14u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x343a18: 0x24820002  addiu       $v0, $a0, 0x2
    ctx->pc = 0x343a18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x343a1c: 0x84850000  lh          $a1, 0x0($a0)
    ctx->pc = 0x343a1cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x343a20: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x343a20u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
    // 0x343a24: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x343a24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x343a28: 0x94830002  lhu         $v1, 0x2($a0)
    ctx->pc = 0x343a28u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x343a2c: 0x2502ffd0  addiu       $v0, $t0, -0x30
    ctx->pc = 0x343a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967248));
    // 0x343a30: 0x2463ffd0  addiu       $v1, $v1, -0x30
    ctx->pc = 0x343a30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967248));
    // 0x343a34: 0x2c63000a  sltiu       $v1, $v1, 0xA
    ctx->pc = 0x343a34u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x343a38: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x343A38u;
    {
        const bool branch_taken_0x343a38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x343A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343A38u;
        // 0x343a3c: 0x454021  addu        $t0, $v0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x343a38) {
            ctx->pc = 0x343A10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_343a10;
        }
    }
    ctx->pc = 0x343A40u;
label_343a40:
    // 0x343a40: 0x3e00008  jr          $ra
    ctx->pc = 0x343A40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x343A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343A40u;
        // 0x343a44: 0x100102d  daddu       $v0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x343A40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x343A48u;
}
