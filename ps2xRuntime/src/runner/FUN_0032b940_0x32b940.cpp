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

// Function: FUN_0032b940
// Address: 0x32b940 - 0x32b9e0
void FUN_0032b940_0x32b940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0032b940_0x32b940");
#endif

    switch (ctx->pc) {
        case 0x32b98cu: goto label_32b98c;
        case 0x32b9a0u: goto label_32b9a0;
        default: break;
    }

    ctx->pc = 0x32b940u;

    // 0x32b940: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x32b940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x32b944: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x32b944u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b948: 0x10c00022  beqz        $a2, . + 4 + (0x22 << 2)
    ctx->pc = 0x32B948u;
    {
        const bool branch_taken_0x32b948 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x32B94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B948u;
        // 0x32b94c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32b948) {
            ctx->pc = 0x32B9D4u;
            goto label_32b9d4;
        }
    }
    ctx->pc = 0x32B950u;
    // 0x32b950: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x32b950u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x32b954: 0x8c432f50  lw          $v1, 0x2F50($v0)
    ctx->pc = 0x32b954u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x892F50u));
    // 0x32b958: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x32b958u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x32b95c: 0x8c850190  lw          $a1, 0x190($a0)
    ctx->pc = 0x32b95cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 400)));
    // 0x32b960: 0x8ca30184  lw          $v1, 0x184($a1)
    ctx->pc = 0x32b960u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 388)));
    // 0x32b964: 0xc3102b  sltu        $v0, $a2, $v1
    ctx->pc = 0x32b964u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x32b968: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x32B968u;
    {
        const bool branch_taken_0x32b968 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32b968) {
            ctx->pc = 0x32B984u;
            goto label_32b984;
        }
    }
    ctx->pc = 0x32B970u;
    // 0x32b970: 0x8ca20188  lw          $v0, 0x188($a1)
    ctx->pc = 0x32b970u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 392)));
    // 0x32b974: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x32b974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x32b978: 0xc2102b  sltu        $v0, $a2, $v0
    ctx->pc = 0x32b978u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x32b97c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x32B97Cu;
    {
        const bool branch_taken_0x32b97c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x32B980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B97Cu;
        // 0x32b980: 0xc33823  subu        $a3, $a2, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32b97c) {
            ctx->pc = 0x32B994u;
            goto label_32b994;
        }
    }
    ctx->pc = 0x32B984u;
label_32b984:
    // 0x32b984: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x32B984u;
    SET_GPR_U32(ctx, 31, 0x32B98Cu);
    ctx->pc = 0x32B988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B984u;
    // 0x32b988: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x32B984u, 0x32B98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B98Cu;
label_32b98c:
    // 0x32b98c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x32B98Cu;
    {
        const bool branch_taken_0x32b98c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32B990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B98Cu;
        // 0x32b990: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32b98c) {
            ctx->pc = 0x32B9D8u;
            goto label_32b9d8;
        }
    }
    ctx->pc = 0x32B994u;
label_32b994:
    // 0x32b994: 0x2404001f  addiu       $a0, $zero, 0x1F
    ctx->pc = 0x32b994u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x32b998: 0x24a30180  addiu       $v1, $a1, 0x180
    ctx->pc = 0x32b998u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 384));
    // 0x32b99c: 0x24a50084  addiu       $a1, $a1, 0x84
    ctx->pc = 0x32b99cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 132));
label_32b9a0:
    // 0x32b9a0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x32b9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x32b9a4: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x32b9a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x32b9a8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x32B9A8u;
    {
        const bool branch_taken_0x32b9a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x32B9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B9A8u;
        // 0x32b9ac: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32b9a8) {
            ctx->pc = 0x32B9C0u;
            goto label_32b9c0;
        }
    }
    ctx->pc = 0x32B9B0u;
    // 0x32b9b0: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x32b9b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x32b9b4: 0x481fffa  bgez        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x32B9B4u;
    {
        const bool branch_taken_0x32b9b4 = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x32B9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B9B4u;
        // 0x32b9b8: 0x2463fffc  addiu       $v1, $v1, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32b9b4) {
            ctx->pc = 0x32B9A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_32b9a0;
        }
    }
    ctx->pc = 0x32B9BCu;
    // 0x32b9bc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x32b9bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_32b9c0:
    // 0x32b9c0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x32b9c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x32b9c4: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x32b9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x32b9c8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x32b9c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x32b9cc: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x32b9ccu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x32b9d0: 0xac460000  sw          $a2, 0x0($v0)
    ctx->pc = 0x32b9d0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
label_32b9d4:
    // 0x32b9d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32b9d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_32b9d8:
    // 0x32b9d8: 0x3e00008  jr          $ra
    ctx->pc = 0x32B9D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32B9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B9D8u;
        // 0x32b9dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32B9D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32B9E0u;
}
