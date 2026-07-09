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

// Function: FUN_0045b8c8
// Address: 0x45b8c8 - 0x45b968
void FUN_0045b8c8_0x45b8c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0045b8c8_0x45b8c8");
#endif

    switch (ctx->pc) {
        case 0x45b8c8u: goto label_45b8c8;
        case 0x45b8ccu: goto label_45b8cc;
        case 0x45b8d0u: goto label_45b8d0;
        case 0x45b8d4u: goto label_45b8d4;
        case 0x45b8d8u: goto label_45b8d8;
        case 0x45b8dcu: goto label_45b8dc;
        case 0x45b8e0u: goto label_45b8e0;
        case 0x45b8e4u: goto label_45b8e4;
        case 0x45b8e8u: goto label_45b8e8;
        case 0x45b8ecu: goto label_45b8ec;
        case 0x45b8f0u: goto label_45b8f0;
        case 0x45b8f4u: goto label_45b8f4;
        case 0x45b8f8u: goto label_45b8f8;
        case 0x45b8fcu: goto label_45b8fc;
        case 0x45b900u: goto label_45b900;
        case 0x45b904u: goto label_45b904;
        case 0x45b908u: goto label_45b908;
        case 0x45b90cu: goto label_45b90c;
        case 0x45b910u: goto label_45b910;
        case 0x45b914u: goto label_45b914;
        case 0x45b918u: goto label_45b918;
        case 0x45b91cu: goto label_45b91c;
        case 0x45b920u: goto label_45b920;
        case 0x45b924u: goto label_45b924;
        case 0x45b928u: goto label_45b928;
        case 0x45b92cu: goto label_45b92c;
        case 0x45b930u: goto label_45b930;
        case 0x45b934u: goto label_45b934;
        case 0x45b938u: goto label_45b938;
        case 0x45b93cu: goto label_45b93c;
        case 0x45b940u: goto label_45b940;
        case 0x45b944u: goto label_45b944;
        case 0x45b948u: goto label_45b948;
        case 0x45b94cu: goto label_45b94c;
        case 0x45b950u: goto label_45b950;
        case 0x45b954u: goto label_45b954;
        case 0x45b958u: goto label_45b958;
        case 0x45b95cu: goto label_45b95c;
        case 0x45b960u: goto label_45b960;
        case 0x45b964u: goto label_45b964;
        default: break;
    }

    ctx->pc = 0x45b8c8u;

label_45b8c8:
    // 0x45b8c8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x45b8c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_45b8cc:
    // 0x45b8cc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x45b8ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_45b8d0:
    // 0x45b8d0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x45b8d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_45b8d4:
    // 0x45b8d4: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x45b8d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_45b8d8:
    // 0x45b8d8: 0x2654002c  addiu       $s4, $s2, 0x2C
    ctx->pc = 0x45b8d8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 44));
label_45b8dc:
    // 0x45b8dc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x45b8dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_45b8e0:
    // 0x45b8e0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x45b8e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_45b8e4:
    // 0x45b8e4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x45b8e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_45b8e8:
    // 0x45b8e8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x45b8e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_45b8ec:
    // 0x45b8ec: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x45b8ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45b8f0:
    // 0x45b8f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45b8f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45b8f4:
    // 0x45b8f4: 0xc117b46  jal         func_45ED18
label_45b8f8:
    if (ctx->pc == 0x45B8F8u) {
        ctx->pc = 0x45B8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B8F4u;
        // 0x45b8f8: 0x26530008  addiu       $s3, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B8FCu;
        goto label_45b8fc;
    }
    ctx->pc = 0x45B8F4u;
    SET_GPR_U32(ctx, 31, 0x45B8FCu);
    ctx->pc = 0x45B8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45B8F4u;
    // 0x45b8f8: 0x26530008  addiu       $s3, $s2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45ED18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45ED18u, 0x45B8F4u, 0x45B8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45B8FCu;
label_45b8fc:
    // 0x45b8fc: 0x8e71000c  lw          $s1, 0xC($s3)
    ctx->pc = 0x45b8fcu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_45b900:
    // 0x45b900: 0x52200012  beql        $s1, $zero, . + 4 + (0x12 << 2)
label_45b904:
    if (ctx->pc == 0x45B904u) {
        ctx->pc = 0x45B904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B900u;
        // 0x45b904: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B908u;
        goto label_45b908;
    }
    ctx->pc = 0x45B900u;
    {
        const bool branch_taken_0x45b900 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x45b900) {
            ctx->pc = 0x45B904u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45B900u;
            // 0x45b904: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45B94Cu;
            goto label_45b94c;
        }
    }
    ctx->pc = 0x45B908u;
label_45b908:
    // 0x45b908: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x45b908u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45b90c:
    // 0x45b90c: 0x0  nop
    ctx->pc = 0x45b90cu;
    // NOP
label_45b910:
    // 0x45b910: 0xc117016  jal         func_45C058
label_45b914:
    if (ctx->pc == 0x45B914u) {
        ctx->pc = 0x45B914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B910u;
        // 0x45b914: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B918u;
        goto label_45b918;
    }
    ctx->pc = 0x45B910u;
    SET_GPR_U32(ctx, 31, 0x45B918u);
    ctx->pc = 0x45B914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45B910u;
    // 0x45b914: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x45B910u, 0x45B918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45B918u;
label_45b918:
    // 0x45b918: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x45b918u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_45b91c:
    // 0x45b91c: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x45b91cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_45b920:
    // 0x45b920: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x45b920u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_45b924:
    // 0x45b924: 0x8e860008  lw          $a2, 0x8($s4)
    ctx->pc = 0x45b924u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_45b928:
    // 0x45b928: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x45b928u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_45b92c:
    // 0x45b92c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x45b92cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_45b930:
    // 0x45b930: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x45b930u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_45b934:
    // 0x45b934: 0x60f809  jalr        $v1
label_45b938:
    if (ctx->pc == 0x45B938u) {
        ctx->pc = 0x45B938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B934u;
        // 0x45b938: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B93Cu;
        goto label_45b93c;
    }
    ctx->pc = 0x45B934u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x45B93Cu);
        ctx->pc = 0x45B938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B934u;
        // 0x45b938: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45B934u, 0x45B93Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45B93Cu;
label_45b93c:
    // 0x45b93c: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x45b93cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_45b940:
    // 0x45b940: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
label_45b944:
    if (ctx->pc == 0x45B944u) {
        ctx->pc = 0x45B944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B940u;
        // 0x45b944: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B948u;
        goto label_45b948;
    }
    ctx->pc = 0x45B940u;
    {
        const bool branch_taken_0x45b940 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x45B944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B940u;
        // 0x45b944: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45b940) {
            ctx->pc = 0x45B910u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_45b910;
        }
    }
    ctx->pc = 0x45B948u;
label_45b948:
    // 0x45b948: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x45b948u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_45b94c:
    // 0x45b94c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x45b94cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_45b950:
    // 0x45b950: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x45b950u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_45b954:
    // 0x45b954: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x45b954u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45b958:
    // 0x45b958: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x45b958u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_45b95c:
    // 0x45b95c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45b95cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45b960:
    // 0x45b960: 0x3e00008  jr          $ra
label_45b964:
    if (ctx->pc == 0x45B964u) {
        ctx->pc = 0x45B964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B960u;
        // 0x45b964: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B968u;
        goto label_fallthrough_0x45b960;
    }
    ctx->pc = 0x45B960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45B964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B960u;
        // 0x45b964: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45B960u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x45b960:
    ctx->pc = 0x45B968u;
}
