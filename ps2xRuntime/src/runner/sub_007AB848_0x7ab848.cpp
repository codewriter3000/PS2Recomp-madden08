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

// Function: sub_007AB848
// Address: 0x7ab848 - 0x7ab910
void sub_007AB848_0x7ab848(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007AB848_0x7ab848");
#endif

    switch (ctx->pc) {
        case 0x7ab888u: goto label_7ab888;
        case 0x7ab8c8u: goto label_7ab8c8;
        default: break;
    }

    ctx->pc = 0x7ab848u;

    // 0x7ab848: 0x8f8258c8  lw          $v0, 0x58C8($gp)
    ctx->pc = 0x7ab848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22728)));
    // 0x7ab84c: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x7ab84cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7ab850: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7AB850u;
    {
        const bool branch_taken_0x7ab850 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AB854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AB850u;
        // 0x7ab854: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ab850) {
            ctx->pc = 0x7AB868u;
            goto label_7ab868;
        }
    }
    ctx->pc = 0x7AB858u;
    // 0x7ab858: 0x8f8358c4  lw          $v1, 0x58C4($gp)
    ctx->pc = 0x7ab858u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22724)));
    // 0x7ab85c: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x7ab85cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7ab860: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7AB860u;
    {
        const bool branch_taken_0x7ab860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AB864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AB860u;
        // 0x7ab864: 0x623021  addu        $a2, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ab860) {
            ctx->pc = 0x7AB86Cu;
            goto label_7ab86c;
        }
    }
    ctx->pc = 0x7AB868u;
label_7ab868:
    // 0x7ab868: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7ab868u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7ab86c:
    // 0x7ab86c: 0x10c00023  beqz        $a2, . + 4 + (0x23 << 2)
    ctx->pc = 0x7AB86Cu;
    {
        const bool branch_taken_0x7ab86c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ab86c) {
            ctx->pc = 0x7AB8FCu;
            goto label_7ab8fc;
        }
    }
    ctx->pc = 0x7AB874u;
    // 0x7ab874: 0x94c20004  lhu         $v0, 0x4($a2)
    ctx->pc = 0x7ab874u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x7ab878: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x7AB878u;
    {
        const bool branch_taken_0x7ab878 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AB87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AB878u;
        // 0x7ab87c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ab878) {
            ctx->pc = 0x7AB8B4u;
            goto label_7ab8b4;
        }
    }
    ctx->pc = 0x7AB880u;
    // 0x7ab880: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x7ab880u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7ab884: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x7ab884u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_7ab888:
    // 0x7ab888: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x7ab888u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x7ab88c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x7ab88cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x7ab890: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x7ab890u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x7ab894: 0xa4670000  sh          $a3, 0x0($v1)
    ctx->pc = 0x7ab894u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 7));
    // 0x7ab898: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x7ab898u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x7ab89c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x7ab89cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7ab8a0: 0xa4870002  sh          $a3, 0x2($a0)
    ctx->pc = 0x7ab8a0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 7));
    // 0x7ab8a4: 0x94c20004  lhu         $v0, 0x4($a2)
    ctx->pc = 0x7ab8a4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x7ab8a8: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x7ab8a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7ab8ac: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x7AB8ACu;
    {
        const bool branch_taken_0x7ab8ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ab8ac) {
            ctx->pc = 0x7AB8B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AB8ACu;
            // 0x7ab8b0: 0x8cc30008  lw          $v1, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AB888u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ab888;
        }
    }
    ctx->pc = 0x7AB8B4u;
label_7ab8b4:
    // 0x7ab8b4: 0x94c2000c  lhu         $v0, 0xC($a2)
    ctx->pc = 0x7ab8b4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x7ab8b8: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x7AB8B8u;
    {
        const bool branch_taken_0x7ab8b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AB8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AB8B8u;
        // 0x7ab8bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ab8b8) {
            ctx->pc = 0x7AB8F4u;
            goto label_7ab8f4;
        }
    }
    ctx->pc = 0x7AB8C0u;
    // 0x7ab8c0: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x7ab8c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7ab8c4: 0x8cc30010  lw          $v1, 0x10($a2)
    ctx->pc = 0x7ab8c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
label_7ab8c8:
    // 0x7ab8c8: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x7ab8c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x7ab8cc: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x7ab8ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x7ab8d0: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x7ab8d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x7ab8d4: 0xa4670000  sh          $a3, 0x0($v1)
    ctx->pc = 0x7ab8d4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 7));
    // 0x7ab8d8: 0x8cc20010  lw          $v0, 0x10($a2)
    ctx->pc = 0x7ab8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x7ab8dc: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x7ab8dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7ab8e0: 0xa4870002  sh          $a3, 0x2($a0)
    ctx->pc = 0x7ab8e0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 7));
    // 0x7ab8e4: 0x94c2000c  lhu         $v0, 0xC($a2)
    ctx->pc = 0x7ab8e4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x7ab8e8: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x7ab8e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7ab8ec: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x7AB8ECu;
    {
        const bool branch_taken_0x7ab8ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ab8ec) {
            ctx->pc = 0x7AB8F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AB8ECu;
            // 0x7ab8f0: 0x8cc30010  lw          $v1, 0x10($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AB8C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ab8c8;
        }
    }
    ctx->pc = 0x7AB8F4u;
label_7ab8f4:
    // 0x7ab8f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7ab8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ab8f8: 0xa0c20002  sb          $v0, 0x2($a2)
    ctx->pc = 0x7ab8f8u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 2), (uint8_t)GPR_U32(ctx, 2));
label_7ab8fc:
    // 0x7ab8fc: 0x3e00008  jr          $ra
    ctx->pc = 0x7AB8FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AB8FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AB904u;
    // 0x7ab904: 0x0  nop
    ctx->pc = 0x7ab904u;
    // NOP
    // 0x7ab908: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x7ab908u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x7ab90c: 0x0  nop
    ctx->pc = 0x7ab90cu;
    // NOP
}
