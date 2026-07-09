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

// Function: FUN_002646e0
// Address: 0x2646e0 - 0x264790
void FUN_002646e0_0x2646e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002646e0_0x2646e0");
#endif

    switch (ctx->pc) {
        case 0x264720u: goto label_264720;
        case 0x264728u: goto label_264728;
        case 0x26474cu: goto label_26474c;
        case 0x264770u: goto label_264770;
        default: break;
    }

    ctx->pc = 0x2646e0u;

    // 0x2646e0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2646e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x2646e4: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x2646e4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2646e8: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x2646e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x2646ec: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2646ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2646f0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2646f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x2646f4: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x2646f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2646f8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2646f8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2646fc: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x2646fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x264700: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x264700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x264704: 0x24a5a360  addiu       $a1, $a1, -0x5CA0
    ctx->pc = 0x264704u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943584));
    // 0x264708: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x264708u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x26470c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x26470cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264710: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x264710u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264714: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x264714u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x264718: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x264718u;
    SET_GPR_U32(ctx, 31, 0x264720u);
    ctx->pc = 0x26471Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264718u;
    // 0x26471c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x264718u, 0x264720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264720u;
label_264720:
    // 0x264720: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x264720u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264724: 0x0  nop
    ctx->pc = 0x264724u;
    // NOP
label_264728:
    // 0x264728: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x264728u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26472c: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x26472cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x264730: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x264730u;
    {
        const bool branch_taken_0x264730 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x264734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264730u;
        // 0x264734: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264730) {
            ctx->pc = 0x26475Cu;
            goto label_26475c;
        }
    }
    ctx->pc = 0x264738u;
    // 0x264738: 0xa7b10014  sh          $s1, 0x14($sp)
    ctx->pc = 0x264738u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 17));
    // 0x26473c: 0x24a5a3b8  addiu       $a1, $a1, -0x5C48
    ctx->pc = 0x26473cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943672));
    // 0x264740: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x264740u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264744: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x264744u;
    SET_GPR_U32(ctx, 31, 0x26474Cu);
    ctx->pc = 0x264748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264744u;
    // 0x264748: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x264744u, 0x26474Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26474Cu;
label_26474c:
    // 0x26474c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x26474cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x264750: 0x5663fff5  bnel        $s3, $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x264750u;
    {
        const bool branch_taken_0x264750 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 3));
        if (branch_taken_0x264750) {
            ctx->pc = 0x264754u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x264750u;
            // 0x264754: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x264728u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_264728;
        }
    }
    ctx->pc = 0x264758u;
    // 0x264758: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x264758u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_26475c:
    // 0x26475c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x26475cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x264760: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x264760u;
    {
        const bool branch_taken_0x264760 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x264764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264760u;
        // 0x264764: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264760) {
            ctx->pc = 0x264774u;
            goto label_264774;
        }
    }
    ctx->pc = 0x264768u;
    // 0x264768: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x264768u;
    SET_GPR_U32(ctx, 31, 0x264770u);
    ctx->pc = 0x26476Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264768u;
    // 0x26476c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x264768u, 0x264770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264770u;
label_264770:
    // 0x264770: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x264770u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_264774:
    // 0x264774: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x264774u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x264778: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x264778u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x26477c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x26477cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x264780: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x264780u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x264784: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x264784u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x264788: 0x3e00008  jr          $ra
    ctx->pc = 0x264788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26478Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264788u;
        // 0x26478c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x264788u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x264790u;
}
