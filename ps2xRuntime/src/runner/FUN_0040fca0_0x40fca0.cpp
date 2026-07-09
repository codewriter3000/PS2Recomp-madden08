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

// Function: FUN_0040fca0
// Address: 0x40fca0 - 0x40fd88
void FUN_0040fca0_0x40fca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0040fca0_0x40fca0");
#endif

    switch (ctx->pc) {
        case 0x40fcd0u: goto label_40fcd0;
        case 0x40fce0u: goto label_40fce0;
        case 0x40fce8u: goto label_40fce8;
        case 0x40fd08u: goto label_40fd08;
        case 0x40fd30u: goto label_40fd30;
        case 0x40fd38u: goto label_40fd38;
        case 0x40fd4cu: goto label_40fd4c;
        case 0x40fd5cu: goto label_40fd5c;
        case 0x40fd6cu: goto label_40fd6c;
        default: break;
    }

    ctx->pc = 0x40fca0u;

    // 0x40fca0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x40fca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x40fca4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x40fca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40fca8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x40fca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x40fcac: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x40fcacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x40fcb0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x40fcb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40fcb4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x40fcb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x40fcb8: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x40fcb8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x40fcbc: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x40fcbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x40fcc0: 0x3c120010  lui         $s2, 0x10
    ctx->pc = 0x40fcc0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)16 << 16));
    // 0x40fcc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x40fcc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x40fcc8: 0xc18ea1e  jal         func_63A878
    ctx->pc = 0x40FCC8u;
    SET_GPR_U32(ctx, 31, 0x40FCD0u);
    ctx->pc = 0x40FCCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40FCC8u;
    // 0x40fccc: 0x3c130010  lui         $s3, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)16 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A878u, 0x40FCC8u, 0x40FCD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40FCD0u;
label_40fcd0:
    // 0x40fcd0: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x40fcd0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x40fcd4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x40fcd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40fcd8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x40FCD8u;
    SET_GPR_U32(ctx, 31, 0x40FCE0u);
    ctx->pc = 0x40FCDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40FCD8u;
    // 0x40fcdc: 0x24a541a0  addiu       $a1, $a1, 0x41A0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x40FCD8u, 0x40FCE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40FCE0u;
label_40fce0:
    // 0x40fce0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x40fce0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40fce4: 0x0  nop
    ctx->pc = 0x40fce4u;
    // NOP
label_40fce8:
    // 0x40fce8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x40fce8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40fcec: 0x264541b8  addiu       $a1, $s2, 0x41B8
    ctx->pc = 0x40fcecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 16824));
    // 0x40fcf0: 0x2627e090  addiu       $a3, $s1, -0x1F70
    ctx->pc = 0x40fcf0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 4294959248));
    // 0x40fcf4: 0x240803ff  addiu       $t0, $zero, 0x3FF
    ctx->pc = 0x40fcf4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x40fcf8: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x40fcf8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x40fcfc: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x40fcfcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40fd00: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x40FD00u;
    SET_GPR_U32(ctx, 31, 0x40FD08u);
    ctx->pc = 0x40FD04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40FD00u;
    // 0x40fd04: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x40FD00u, 0x40FD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40FD08u;
label_40fd08:
    // 0x40fd08: 0x2a030005  slti        $v1, $s0, 0x5
    ctx->pc = 0x40fd08u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x40fd0c: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x40FD0Cu;
    {
        const bool branch_taken_0x40fd0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x40FD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40FD0Cu;
        // 0x40fd10: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40fd0c) {
            ctx->pc = 0x40FCE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_40fce8;
        }
    }
    ctx->pc = 0x40FD14u;
    // 0x40fd14: 0x8f830918  lw          $v1, 0x918($gp)
    ctx->pc = 0x40fd14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
    // 0x40fd18: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x40fd18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x40fd1c: 0x24427028  addiu       $v0, $v0, 0x7028
    ctx->pc = 0x40fd1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28712));
    // 0x40fd20: 0x2411000d  addiu       $s1, $zero, 0xD
    ctx->pc = 0x40fd20u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x40fd24: 0xa060004d  sb          $zero, 0x4D($v1)
    ctx->pc = 0x40fd24u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 77), (uint8_t)GPR_U32(ctx, 0));
    // 0x40fd28: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x40fd28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x40fd2c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x40fd2cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x88702Cu));
label_40fd30:
    // 0x40fd30: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x40FD30u;
    SET_GPR_U32(ctx, 31, 0x40FD38u);
    ctx->pc = 0x40FD34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40FD30u;
    // 0x40fd34: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x40FD30u, 0x40FD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40FD38u;
label_40fd38:
    // 0x40fd38: 0x8e06fffc  lw          $a2, -0x4($s0)
    ctx->pc = 0x40fd38u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294967292)));
    // 0x40fd3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x40fd3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40fd40: 0x26654218  addiu       $a1, $s3, 0x4218
    ctx->pc = 0x40fd40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 16920));
    // 0x40fd44: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x40FD44u;
    SET_GPR_U32(ctx, 31, 0x40FD4Cu);
    ctx->pc = 0x40FD48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40FD44u;
    // 0x40fd48: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x40FD44u, 0x40FD4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40FD4Cu;
label_40fd4c:
    // 0x40fd4c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x40fd4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x40fd50: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x40fd50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x40fd54: 0xc1bd132  jal         func_6F44C8
    ctx->pc = 0x40FD54u;
    SET_GPR_U32(ctx, 31, 0x40FD5Cu);
    ctx->pc = 0x40FD58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40FD54u;
    // 0x40fd58: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F44C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F44C8u, 0x40FD54u, 0x40FD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40FD5Cu;
label_40fd5c:
    // 0x40fd5c: 0x623fff4  bgezl       $s1, . + 4 + (-0xC << 2)
    ctx->pc = 0x40FD5Cu;
    {
        const bool branch_taken_0x40fd5c = (GPR_S32(ctx, 17) >= 0);
        if (branch_taken_0x40fd5c) {
            ctx->pc = 0x40FD60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40FD5Cu;
            // 0x40fd60: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40FD30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_40fd30;
        }
    }
    ctx->pc = 0x40FD64u;
    // 0x40fd64: 0xc103d88  jal         func_40F620
    ctx->pc = 0x40FD64u;
    SET_GPR_U32(ctx, 31, 0x40FD6Cu);
    ctx->pc = 0x40FD68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40FD64u;
    // 0x40fd68: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40F620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40F620u, 0x40FD64u, 0x40FD6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40FD6Cu;
label_40fd6c:
    // 0x40fd6c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x40fd6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x40fd70: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x40fd70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x40fd74: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x40fd74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x40fd78: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x40fd78u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x40fd7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x40fd7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x40fd80: 0x3e00008  jr          $ra
    ctx->pc = 0x40FD80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40FD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40FD80u;
        // 0x40fd84: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40FD80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40FD88u;
}
