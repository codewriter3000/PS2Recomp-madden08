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

// Function: sub_002B36A8
// Address: 0x2b36a8 - 0x2b3768
void sub_002B36A8_0x2b36a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B36A8_0x2b36a8");
#endif

    switch (ctx->pc) {
        case 0x2b36d8u: goto label_2b36d8;
        case 0x2b36e0u: goto label_2b36e0;
        case 0x2b3700u: goto label_2b3700;
        case 0x2b3718u: goto label_2b3718;
        default: break;
    }

    ctx->pc = 0x2b36a8u;

    // 0x2b36a8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2b36a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x2b36ac: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2b36acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x2b36b0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x2b36b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x2b36b4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x2b36b4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b36b8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x2b36b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x2b36bc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2b36bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b36c0: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x2b36c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x2b36c4: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x2b36c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x2b36c8: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x2b36c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x2b36cc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2b36ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2b36d0: 0xc0aca08  jal         func_2B2820
    ctx->pc = 0x2B36D0u;
    SET_GPR_U32(ctx, 31, 0x2B36D8u);
    ctx->pc = 0x2B36D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B36D0u;
    // 0x2b36d4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B2820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B2820u, 0x2B36D0u, 0x2B36D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B36D8u;
label_2b36d8:
    // 0x2b36d8: 0xc0ac9b8  jal         func_2B26E0
    ctx->pc = 0x2B36D8u;
    SET_GPR_U32(ctx, 31, 0x2B36E0u);
    ctx->pc = 0x2B36DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B36D8u;
    // 0x2b36dc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B26E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B26E0u, 0x2B36D8u, 0x2B36E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B36E0u;
label_2b36e0:
    // 0x2b36e0: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x2b36e0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b36e4: 0x6600015  bltz        $s3, . + 4 + (0x15 << 2)
    ctx->pc = 0x2B36E4u;
    {
        const bool branch_taken_0x2b36e4 = (GPR_S32(ctx, 19) < 0);
        ctx->pc = 0x2B36E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B36E4u;
        // 0x2b36e8: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b36e4) {
            ctx->pc = 0x2B373Cu;
            goto label_2b373c;
        }
    }
    ctx->pc = 0x2B36ECu;
    // 0x2b36ec: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2b36ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2b36f0: 0x3c150017  lui         $s5, 0x17
    ctx->pc = 0x2b36f0u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)23 << 16));
    // 0x2b36f4: 0x245229e0  addiu       $s2, $v0, 0x29E0
    ctx->pc = 0x2b36f4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 10720));
    // 0x2b36f8: 0x8e460000  lw          $a2, 0x0($s2)
    ctx->pc = 0x2b36f8u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x1729E0u));
    // 0x2b36fc: 0x0  nop
    ctx->pc = 0x2b36fcu;
    // NOP
label_2b3700:
    // 0x2b3700: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b3700u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3704: 0x26a52170  addiu       $a1, $s5, 0x2170
    ctx->pc = 0x2b3704u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 8560));
    // 0x2b3708: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x2b3708u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b370c: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x2b370cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3710: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B3710u;
    SET_GPR_U32(ctx, 31, 0x2B3718u);
    ctx->pc = 0x2B3714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3710u;
    // 0x2b3714: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B3710u, 0x2B3718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3718u;
label_2b3718:
    // 0x2b3718: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2b3718u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b371c: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x2b371cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2b3720: 0x62800b  movn        $s0, $v1, $v0
    ctx->pc = 0x2b3720u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x2b3724: 0x270202a  slt         $a0, $s3, $s0
    ctx->pc = 0x2b3724u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2b3728: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2B3728u;
    {
        const bool branch_taken_0x2b3728 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B372Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3728u;
        // 0x2b372c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3728) {
            ctx->pc = 0x2B373Cu;
            goto label_2b373c;
        }
    }
    ctx->pc = 0x2B3730u;
    // 0x2b3730: 0x2a220006  slti        $v0, $s1, 0x6
    ctx->pc = 0x2b3730u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x2b3734: 0x5440fff2  bnel        $v0, $zero, . + 4 + (-0xE << 2)
    ctx->pc = 0x2B3734u;
    {
        const bool branch_taken_0x2b3734 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b3734) {
            ctx->pc = 0x2B3738u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B3734u;
            // 0x2b3738: 0x8e460000  lw          $a2, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B3700u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2b3700;
        }
    }
    ctx->pc = 0x2B373Cu;
label_2b373c:
    // 0x2b373c: 0x2622ffff  addiu       $v0, $s1, -0x1
    ctx->pc = 0x2b373cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x2b3740: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x2b3740u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2b3744: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x2b3744u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2b3748: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x2b3748u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2b374c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2b374cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2b3750: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x2b3750u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b3754: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x2b3754u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b3758: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2b3758u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b375c: 0x3e00008  jr          $ra
    ctx->pc = 0x2B375Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B3760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B375Cu;
        // 0x2b3760: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B375Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B3764u;
    // 0x2b3764: 0x0  nop
    ctx->pc = 0x2b3764u;
    // NOP
}
