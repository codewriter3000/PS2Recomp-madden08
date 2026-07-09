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

// Function: sub_00644D48
// Address: 0x644d48 - 0x644e08
void sub_00644D48_0x644d48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00644D48_0x644d48");
#endif

    switch (ctx->pc) {
        case 0x644d90u: goto label_644d90;
        case 0x644dacu: goto label_644dac;
        default: break;
    }

    ctx->pc = 0x644d48u;

    // 0x644d48: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x644d48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x644d4c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x644d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x644d50: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x644d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x644d54: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x644d54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x644d58: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x644d58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644d5c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x644d5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x644d60: 0x3c110001  lui         $s1, 0x1
    ctx->pc = 0x644d60u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)1 << 16));
    // 0x644d64: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x644d64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x644d68: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x644d68u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644d6c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x644d6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x644d70: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x644d70u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644d74: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x644d74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x644d78: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x644d78u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644d7c: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x644d7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x644d80: 0x3c150001  lui         $s5, 0x1
    ctx->pc = 0x644d80u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)1 << 16));
    // 0x644d84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x644d84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x644d88: 0x24569f38  addiu       $s6, $v0, -0x60C8
    ctx->pc = 0x644d88u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942520));
    // 0x644d8c: 0x0  nop
    ctx->pc = 0x644d8cu;
    // NOP
label_644d90:
    // 0x644d90: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x644d90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x644d94: 0x2c420015  sltiu       $v0, $v0, 0x15
    ctx->pc = 0x644d94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x644d98: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x644D98u;
    {
        const bool branch_taken_0x644d98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x644D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x644D98u;
        // 0x644d9c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x644d98) {
            ctx->pc = 0x644DC4u;
            goto label_644dc4;
        }
    }
    ctx->pc = 0x644DA0u;
    // 0x644da0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x644da0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644da4: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x644DA4u;
    SET_GPR_U32(ctx, 31, 0x644DACu);
    ctx->pc = 0x644DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x644DA4u;
    // 0x644da8: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x644DA4u, 0x644DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x644DACu;
label_644dac:
    // 0x644dac: 0x14530006  bne         $v0, $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x644DACu;
    {
        const bool branch_taken_0x644dac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x644DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x644DACu;
        // 0x644db0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x644dac) {
            ctx->pc = 0x644DC8u;
            goto label_644dc8;
        }
    }
    ctx->pc = 0x644DB4u;
    // 0x644db4: 0x2161821  addu        $v1, $s0, $s6
    ctx->pc = 0x644db4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 22)));
    // 0x644db8: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x644db8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x644dbc: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x644dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x644dc0: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x644dc0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_644dc4:
    // 0x644dc4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x644dc4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_644dc8:
    // 0x644dc8: 0x28403  sra         $s0, $v0, 16
    ctx->pc = 0x644dc8u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 16));
    // 0x644dcc: 0x2a02001a  slti        $v0, $s0, 0x1A
    ctx->pc = 0x644dccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)26) ? 1 : 0);
    // 0x644dd0: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x644DD0u;
    {
        const bool branch_taken_0x644dd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x644DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x644DD0u;
        // 0x644dd4: 0x2358821  addu        $s1, $s1, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x644dd0) {
            ctx->pc = 0x644D90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_644d90;
        }
    }
    ctx->pc = 0x644DD8u;
    // 0x644dd8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x644dd8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644ddc: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x644ddcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x644de0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x644de0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x644de4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x644de4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x644de8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x644de8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x644dec: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x644decu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x644df0: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x644df0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x644df4: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x644df4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x644df8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x644df8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x644dfc: 0x3e00008  jr          $ra
    ctx->pc = 0x644DFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x644E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x644DFCu;
        // 0x644e00: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x644DFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x644E04u;
    // 0x644e04: 0x0  nop
    ctx->pc = 0x644e04u;
    // NOP
}
