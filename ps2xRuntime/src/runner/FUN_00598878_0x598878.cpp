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

// Function: FUN_00598878
// Address: 0x598878 - 0x598938
void FUN_00598878_0x598878(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00598878_0x598878");
#endif

    switch (ctx->pc) {
        case 0x5988bcu: goto label_5988bc;
        case 0x5988c8u: goto label_5988c8;
        case 0x5988e4u: goto label_5988e4;
        case 0x598914u: goto label_598914;
        default: break;
    }

    ctx->pc = 0x598878u;

    // 0x598878: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x598878u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x59887c: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x59887cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x598880: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x598880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x598884: 0x24a591e0  addiu       $a1, $a1, -0x6E20
    ctx->pc = 0x598884u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939104));
    // 0x598888: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x598888u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59888c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x59888cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x598890: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x598890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x598894: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x598894u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x598898: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x598898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x59889c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x59889cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5988a0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x5988a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x5988a4: 0x24100014  addiu       $s0, $zero, 0x14
    ctx->pc = 0x5988a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5988a8: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x5988a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x5988ac: 0x3c13008c  lui         $s3, 0x8C
    ctx->pc = 0x5988acu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)140 << 16));
    // 0x5988b0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5988b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5988b4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5988B4u;
    SET_GPR_U32(ctx, 31, 0x5988BCu);
    ctx->pc = 0x5988B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5988B4u;
    // 0x5988b8: 0x3c14008c  lui         $s4, 0x8C (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)140 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5988B4u, 0x5988BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5988BCu;
label_5988bc:
    // 0x5988bc: 0x26919440  addiu       $s1, $s4, -0x6BC0
    ctx->pc = 0x5988bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 4294939712));
    // 0x5988c0: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x5988c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x5988c4: 0x2452db78  addiu       $s2, $v0, -0x2488
    ctx->pc = 0x5988c4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957944));
label_5988c8:
    // 0x5988c8: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x5988c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5988cc: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x5988ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5988d0: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x5988d0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5988d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5988d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5988d8: 0x26659208  addiu       $a1, $s3, -0x6DF8
    ctx->pc = 0x5988d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294939144));
    // 0x5988dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5988DCu;
    SET_GPR_U32(ctx, 31, 0x5988E4u);
    ctx->pc = 0x5988E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5988DCu;
    // 0x5988e0: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5988DCu, 0x5988E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5988E4u;
label_5988e4:
    // 0x5988e4: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x5988e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x5988e8: 0x601fff7  bgez        $s0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x5988E8u;
    {
        const bool branch_taken_0x5988e8 = (GPR_S32(ctx, 16) >= 0);
        ctx->pc = 0x5988ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5988E8u;
        // 0x5988ec: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5988e8) {
            ctx->pc = 0x5988C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5988c8;
        }
    }
    ctx->pc = 0x5988F0u;
    // 0x5988f0: 0x26829440  addiu       $v0, $s4, -0x6BC0
    ctx->pc = 0x5988f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294939712));
    // 0x5988f4: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5988f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5988f8: 0x8c460054  lw          $a2, 0x54($v0)
    ctx->pc = 0x5988f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
    // 0x5988fc: 0x3c070092  lui         $a3, 0x92
    ctx->pc = 0x5988fcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)146 << 16));
    // 0x598900: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x598900u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x598904: 0x24a59238  addiu       $a1, $a1, -0x6DC8
    ctx->pc = 0x598904u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939192));
    // 0x598908: 0x24e7dbcc  addiu       $a3, $a3, -0x2434
    ctx->pc = 0x598908u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294958028));
    // 0x59890c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x59890Cu;
    SET_GPR_U32(ctx, 31, 0x598914u);
    ctx->pc = 0x598910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59890Cu;
    // 0x598910: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x59890Cu, 0x598914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x598914u;
label_598914:
    // 0x598914: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x598914u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x598918: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x598918u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x59891c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x59891cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x598920: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x598920u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x598924: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x598924u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x598928: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x598928u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x59892c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x59892cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x598930: 0x3e00008  jr          $ra
    ctx->pc = 0x598930u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x598934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598930u;
        // 0x598934: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x598930u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x598938u;
}
