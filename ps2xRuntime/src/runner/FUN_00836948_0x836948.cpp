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

// Function: FUN_00836948
// Address: 0x836948 - 0x8369ec
void FUN_00836948_0x836948(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00836948_0x836948");
#endif

    switch (ctx->pc) {
        case 0x83696cu: goto label_83696c;
        case 0x8369a8u: goto label_8369a8;
        default: break;
    }

    ctx->pc = 0x836948u;

    // 0x836948: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x836948u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x83694c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x83694cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x836950: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x836950u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x836954: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x836954u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x836958: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x836958u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x83695c: 0x5040001f  beql        $v0, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x83695Cu;
    {
        const bool branch_taken_0x83695c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x83695c) {
            ctx->pc = 0x836960u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83695Cu;
            // 0x836960: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8369DCu;
            goto label_8369dc;
        }
    }
    ctx->pc = 0x836964u;
    // 0x836964: 0xc1e521a  jal         func_794868
    ctx->pc = 0x836964u;
    SET_GPR_U32(ctx, 31, 0x83696Cu);
    ctx->pc = 0x794868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x794868u, 0x836964u, 0x83696Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83696Cu;
label_83696c:
    // 0x83696c: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x83696cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x836970: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x836970u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x836974: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x836974u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x836978: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x836978u;
    {
        const bool branch_taken_0x836978 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x836978) {
            ctx->pc = 0x83697Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x836978u;
            // 0x83697c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x836980u;
            goto label_836980;
        }
    }
    ctx->pc = 0x836980u;
label_836980:
    // 0x836980: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x836980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x836984: 0x3810  mfhi        $a3
    ctx->pc = 0x836984u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x836988: 0x18400013  blez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x836988u;
    {
        const bool branch_taken_0x836988 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x83698Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836988u;
        // 0x83698c: 0x8e060000  lw          $a2, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x836988) {
            ctx->pc = 0x8369D8u;
            goto label_8369d8;
        }
    }
    ctx->pc = 0x836990u;
    // 0x836990: 0x80c40010  lb          $a0, 0x10($a2)
    ctx->pc = 0x836990u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x836994: 0xe4102b  sltu        $v0, $a3, $a0
    ctx->pc = 0x836994u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x836998: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x836998u;
    {
        const bool branch_taken_0x836998 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x836998) {
            ctx->pc = 0x83699Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x836998u;
            // 0x83699c: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8369A8u;
            goto label_8369a8;
        }
    }
    ctx->pc = 0x8369A0u;
    // 0x8369a0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x8369A0u;
    {
        const bool branch_taken_0x8369a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8369A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8369A0u;
        // 0x8369a4: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8369a0) {
            ctx->pc = 0x8369D4u;
            goto label_8369d4;
        }
    }
    ctx->pc = 0x8369A8u;
label_8369a8:
    // 0x8369a8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8369a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8369ac: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x8369acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x8369b0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x8369B0u;
    {
        const bool branch_taken_0x8369b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8369B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8369B0u;
        // 0x8369b4: 0xc51021  addu        $v0, $a2, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8369b0) {
            ctx->pc = 0x8369D8u;
            goto label_8369d8;
        }
    }
    ctx->pc = 0x8369B8u;
    // 0x8369b8: 0x80430010  lb          $v1, 0x10($v0)
    ctx->pc = 0x8369b8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x8369bc: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x8369bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x8369c0: 0xe4102b  sltu        $v0, $a3, $a0
    ctx->pc = 0x8369c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x8369c4: 0x5040fff8  beql        $v0, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x8369C4u;
    {
        const bool branch_taken_0x8369c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8369c4) {
            ctx->pc = 0x8369C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8369C4u;
            // 0x8369c8: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8369A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8369a8;
        }
    }
    ctx->pc = 0x8369CCu;
    // 0x8369cc: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x8369ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x8369d0: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x8369d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_8369d4:
    // 0x8369d4: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x8369d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_8369d8:
    // 0x8369d8: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x8369d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_8369dc:
    // 0x8369dc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x8369dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8369e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8369e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8369e4: 0x3e00008  jr          $ra
    ctx->pc = 0x8369E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8369E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8369E4u;
        // 0x8369e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8369E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8369ECu;
}
