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

// Function: FUN_0074fae8
// Address: 0x74fae8 - 0x74fbb8
void FUN_0074fae8_0x74fae8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0074fae8_0x74fae8");
#endif

    switch (ctx->pc) {
        case 0x74fb38u: goto label_74fb38;
        case 0x74fb58u: goto label_74fb58;
        case 0x74fb64u: goto label_74fb64;
        default: break;
    }

    ctx->pc = 0x74fae8u;

    // 0x74fae8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x74fae8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x74faec: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x74faecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x74faf0: 0x2442a130  addiu       $v0, $v0, -0x5ED0
    ctx->pc = 0x74faf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943024));
    // 0x74faf4: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x74faf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x74faf8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x74faf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x74fafc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x74fafcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74fb00: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x74fb00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x74fb04: 0x24140014  addiu       $s4, $zero, 0x14
    ctx->pc = 0x74fb04u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x74fb08: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x74fb08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x74fb0c: 0x2455000c  addiu       $s5, $v0, 0xC
    ctx->pc = 0x74fb0cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x74fb10: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x74fb10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x74fb14: 0x24560008  addiu       $s6, $v0, 0x8
    ctx->pc = 0x74fb14u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x74fb18: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x74fb18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x74fb1c: 0x24570010  addiu       $s7, $v0, 0x10
    ctx->pc = 0x74fb1cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x74fb20: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x74fb20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x74fb24: 0x241e0014  addiu       $fp, $zero, 0x14
    ctx->pc = 0x74fb24u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x74fb28: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x74fb28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x74fb2c: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x74fb2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x74fb30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x74fb30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x74fb34: 0x2541818  mult        $v1, $s2, $s4
    ctx->pc = 0x74fb34u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_74fb38:
    // 0x74fb38: 0x25e1018  mult        $v0, $s2, $fp
    ctx->pc = 0x74fb38u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 30); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x74fb3c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x74fb3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74fb40: 0x26530001  addiu       $s3, $s2, 0x1
    ctx->pc = 0x74fb40u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x74fb44: 0x778021  addu        $s0, $v1, $s7
    ctx->pc = 0x74fb44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 23)));
    // 0x74fb48: 0x561821  addu        $v1, $v0, $s6
    ctx->pc = 0x74fb48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x74fb4c: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x74fb4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x74fb50: 0xac720000  sw          $s2, 0x0($v1)
    ctx->pc = 0x74fb50u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 18));
    // 0x74fb54: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x74fb54u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_74fb58:
    // 0x74fb58: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x74fb58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74fb5c: 0xc1d3eb0  jal         func_74FAC0
    ctx->pc = 0x74FB5Cu;
    SET_GPR_U32(ctx, 31, 0x74FB64u);
    ctx->pc = 0x74FB60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74FB5Cu;
    // 0x74fb60: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74FAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FAC0u, 0x74FB5Cu, 0x74FB64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74FB64u;
label_74fb64:
    // 0x74fb64: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x74fb64u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x74fb68: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x74fb68u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x74fb6c: 0x2e220002  sltiu       $v0, $s1, 0x2
    ctx->pc = 0x74fb6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x74fb70: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x74FB70u;
    {
        const bool branch_taken_0x74fb70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x74FB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74FB70u;
        // 0x74fb74: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74fb70) {
            ctx->pc = 0x74FB58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_74fb58;
        }
    }
    ctx->pc = 0x74FB78u;
    // 0x74fb78: 0x260902d  daddu       $s2, $s3, $zero
    ctx->pc = 0x74fb78u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74fb7c: 0x2e420008  sltiu       $v0, $s2, 0x8
    ctx->pc = 0x74fb7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x74fb80: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x74FB80u;
    {
        const bool branch_taken_0x74fb80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x74FB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74FB80u;
        // 0x74fb84: 0x2541818  mult        $v1, $s2, $s4 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x74fb80) {
            ctx->pc = 0x74FB38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_74fb38;
        }
    }
    ctx->pc = 0x74FB88u;
    // 0x74fb88: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x74fb88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x74fb8c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x74fb8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x74fb90: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x74fb90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x74fb94: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x74fb94u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x74fb98: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x74fb98u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x74fb9c: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x74fb9cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x74fba0: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x74fba0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x74fba4: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x74fba4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x74fba8: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x74fba8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x74fbac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x74fbacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x74fbb0: 0x3e00008  jr          $ra
    ctx->pc = 0x74FBB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74FBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74FBB0u;
        // 0x74fbb4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74FBB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74FBB8u;
}
