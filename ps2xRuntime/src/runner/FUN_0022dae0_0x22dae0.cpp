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

// Function: FUN_0022dae0
// Address: 0x22dae0 - 0x22dba0
void FUN_0022dae0_0x22dae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0022dae0_0x22dae0");
#endif

    switch (ctx->pc) {
        case 0x22db20u: goto label_22db20;
        case 0x22db40u: goto label_22db40;
        case 0x22db58u: goto label_22db58;
        case 0x22db78u: goto label_22db78;
        default: break;
    }

    ctx->pc = 0x22dae0u;

    // 0x22dae0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x22dae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x22dae4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x22dae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x22dae8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x22dae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x22daec: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x22daecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x22daf0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x22daf0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22daf4: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x22daf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x22daf8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x22daf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x22dafc: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x22dafcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x22db00: 0xaf82db64  sw          $v0, -0x249C($gp)
    ctx->pc = 0x22db00u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957924), GPR_U32(ctx, 2));
    // 0x22db04: 0x3c140014  lui         $s4, 0x14
    ctx->pc = 0x22db04u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)20 << 16));
    // 0x22db08: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x22db08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x22db0c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x22db0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x22db10: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x22db10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x22db14: 0xaf80db68  sw          $zero, -0x2498($gp)
    ctx->pc = 0x22db14u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957928), GPR_U32(ctx, 0));
    // 0x22db18: 0xc08b682  jal         func_22DA08
    ctx->pc = 0x22DB18u;
    SET_GPR_U32(ctx, 31, 0x22DB20u);
    ctx->pc = 0x22DB1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22DB18u;
    // 0x22db1c: 0xaf80db6c  sw          $zero, -0x2494($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957932), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22DA08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DA08u, 0x22DB18u, 0x22DB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DB20u;
label_22db20:
    // 0x22db20: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x22db20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x22db24: 0x27b20004  addiu       $s2, $sp, 0x4
    ctx->pc = 0x22db24u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x22db28: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x22db28u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22db2c: 0x27b10008  addiu       $s1, $sp, 0x8
    ctx->pc = 0x22db2cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x22db30: 0x24424758  addiu       $v0, $v0, 0x4758
    ctx->pc = 0x22db30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18264));
    // 0x22db34: 0xa4400004  sh          $zero, 0x4($v0)
    ctx->pc = 0x22db34u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x88475Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x88475Cu, _value); } while (0);
    // 0x22db38: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22db38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22db3c: 0x0  nop
    ctx->pc = 0x22db3cu;
    // NOP
label_22db40:
    // 0x22db40: 0x26857b48  addiu       $a1, $s4, 0x7B48
    ctx->pc = 0x22db40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 31560));
    // 0x22db44: 0x26664758  addiu       $a2, $s3, 0x4758
    ctx->pc = 0x22db44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 18264));
    // 0x22db48: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x22db48u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22db4c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x22db4cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22db50: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22DB50u;
    SET_GPR_U32(ctx, 31, 0x22DB58u);
    ctx->pc = 0x22DB54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22DB50u;
    // 0x22db54: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22DB50u, 0x22DB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DB58u;
label_22db58:
    // 0x22db58: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x22DB58u;
    {
        const bool branch_taken_0x22db58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x22DB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DB58u;
        // 0x22db5c: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22db58) {
            ctx->pc = 0x22DB80u;
            goto label_22db80;
        }
    }
    ctx->pc = 0x22DB60u;
    // 0x22db60: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22db60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22db64: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x22db64u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x22db68: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x22db68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x22db6c: 0x8fa80008  lw          $t0, 0x8($sp)
    ctx->pc = 0x22db6cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x22db70: 0xc18eabe  jal         func_63AAF8
    ctx->pc = 0x22DB70u;
    SET_GPR_U32(ctx, 31, 0x22DB78u);
    ctx->pc = 0x22DB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22DB70u;
    // 0x22db74: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63AAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63AAF8u, 0x22DB70u, 0x22DB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DB78u;
label_22db78:
    // 0x22db78: 0x1040fff1  beqz        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x22DB78u;
    {
        const bool branch_taken_0x22db78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x22DB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DB78u;
        // 0x22db7c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22db78) {
            ctx->pc = 0x22DB40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_22db40;
        }
    }
    ctx->pc = 0x22DB80u;
label_22db80:
    // 0x22db80: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x22db80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x22db84: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x22db84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x22db88: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x22db88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22db8c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x22db8cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22db90: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x22db90u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22db94: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x22db94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22db98: 0x3e00008  jr          $ra
    ctx->pc = 0x22DB98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22DB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DB98u;
        // 0x22db9c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22DB98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22DBA0u;
}
