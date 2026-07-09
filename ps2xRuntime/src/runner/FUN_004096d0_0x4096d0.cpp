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

// Function: FUN_004096d0
// Address: 0x4096d0 - 0x409778
void FUN_004096d0_0x4096d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004096d0_0x4096d0");
#endif

    switch (ctx->pc) {
        case 0x409720u: goto label_409720;
        case 0x409734u: goto label_409734;
        default: break;
    }

    ctx->pc = 0x4096d0u;

    // 0x4096d0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4096d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x4096d4: 0x24060028  addiu       $a2, $zero, 0x28
    ctx->pc = 0x4096d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x4096d8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4096d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4096dc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4096dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x4096e0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x4096e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x4096e4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x4096e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4096e8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x4096e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x4096ec: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x4096ecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4096f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4096f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4096f4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4096f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x4096f8: 0x8c910000  lw          $s1, 0x0($a0)
    ctx->pc = 0x4096f8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x4096fc: 0x96220032  lhu         $v0, 0x32($s1)
    ctx->pc = 0x4096fcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 50)));
    // 0x409700: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x409700u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x409704: 0x461018  mult        $v0, $v0, $a2
    ctx->pc = 0x409704u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x409708: 0x96240030  lhu         $a0, 0x30($s1)
    ctx->pc = 0x409708u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x40970c: 0x2238021  addu        $s0, $s1, $v1
    ctx->pc = 0x40970cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x409710: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x409710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x409714: 0x1080000f  beqz        $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x409714u;
    {
        const bool branch_taken_0x409714 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x409718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x409714u;
        // 0x409718: 0x8c530010  lw          $s3, 0x10($v0) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x409714) {
            ctx->pc = 0x409754u;
            goto label_409754;
        }
    }
    ctx->pc = 0x40971Cu;
    // 0x40971c: 0x0  nop
    ctx->pc = 0x40971cu;
    // NOP
label_409720:
    // 0x409720: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x409720u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x409724: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x409724u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x409728: 0x2642021  addu        $a0, $s3, $a0
    ctx->pc = 0x409728u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    // 0x40972c: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x40972Cu;
    SET_GPR_U32(ctx, 31, 0x409734u);
    ctx->pc = 0x409730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40972Cu;
    // 0x409730: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x40972Cu, 0x409734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x409734u;
label_409734:
    // 0x409734: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x409734u;
    {
        const bool branch_taken_0x409734 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x409734) {
            ctx->pc = 0x409738u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x409734u;
            // 0x409738: 0x96220030  lhu         $v0, 0x30($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x409744u;
            goto label_409744;
        }
    }
    ctx->pc = 0x40973Cu;
    // 0x40973c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x40973Cu;
    {
        const bool branch_taken_0x40973c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x409740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40973Cu;
        // 0x409740: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40973c) {
            ctx->pc = 0x409758u;
            goto label_409758;
        }
    }
    ctx->pc = 0x409744u;
label_409744:
    // 0x409744: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x409744u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x409748: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x409748u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x40974c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x40974Cu;
    {
        const bool branch_taken_0x40974c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x409750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40974Cu;
        // 0x409750: 0x26100028  addiu       $s0, $s0, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40974c) {
            ctx->pc = 0x409720u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_409720;
        }
    }
    ctx->pc = 0x409754u;
label_409754:
    // 0x409754: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x409754u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_409758:
    // 0x409758: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x409758u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x40975c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x40975cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x409760: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x409760u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x409764: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x409764u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x409768: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x409768u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x40976c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x40976cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x409770: 0x3e00008  jr          $ra
    ctx->pc = 0x409770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x409774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x409770u;
        // 0x409774: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x409770u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x409778u;
}
