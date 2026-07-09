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

// Function: FUN_0070fd10
// Address: 0x70fd10 - 0x70fe38
void FUN_0070fd10_0x70fd10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0070fd10_0x70fd10");
#endif

    switch (ctx->pc) {
        case 0x70fd6cu: goto label_70fd6c;
        case 0x70fd8cu: goto label_70fd8c;
        case 0x70fdb0u: goto label_70fdb0;
        case 0x70fdb4u: goto label_70fdb4;
        case 0x70fdf0u: goto label_70fdf0;
        default: break;
    }

    ctx->pc = 0x70fd10u;

    // 0x70fd10: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x70fd10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x70fd14: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x70fd14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70fd18: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x70fd18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x70fd1c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x70fd1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x70fd20: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x70fd20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70fd24: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x70fd24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x70fd28: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x70fd28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70fd2c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x70fd2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x70fd30: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x70fd30u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70fd34: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x70fd34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x70fd38: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x70fd38u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70fd3c: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x70fd3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x70fd40: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x70fd40u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70fd44: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x70fd44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x70fd48: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x70fd48u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70fd4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x70fd4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x70fd50: 0xaf88cba8  sw          $t0, -0x3458($gp)
    ctx->pc = 0x70fd50u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953896), GPR_U32(ctx, 8));
    // 0x70fd54: 0xaf8acbac  sw          $t2, -0x3454($gp)
    ctx->pc = 0x70fd54u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953900), GPR_U32(ctx, 10));
    // 0x70fd58: 0x12000010  beqz        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x70FD58u;
    {
        const bool branch_taken_0x70fd58 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x70FD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FD58u;
        // 0x70fd5c: 0xa382cbb0  sb          $v0, -0x3450($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294953904), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70fd58) {
            ctx->pc = 0x70FD9Cu;
            goto label_70fd9c;
        }
    }
    ctx->pc = 0x70FD60u;
    // 0x70fd60: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x70fd60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70fd64: 0xc1c3f06  jal         func_70FC18
    ctx->pc = 0x70FD64u;
    SET_GPR_U32(ctx, 31, 0x70FD6Cu);
    ctx->pc = 0x70FD68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70FD64u;
    // 0x70fd68: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70FC18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70FC18u, 0x70FD64u, 0x70FD6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70FD6Cu;
label_70fd6c:
    // 0x70fd6c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x70FD6Cu;
    {
        const bool branch_taken_0x70fd6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x70FD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FD6Cu;
        // 0x70fd70: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70fd6c) {
            ctx->pc = 0x70FD9Cu;
            goto label_70fd9c;
        }
    }
    ctx->pc = 0x70FD74u;
    // 0x70fd74: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x70fd74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x70fd78: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x70fd78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x70fd7c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x70fd7cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70fd80: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x70fd80u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x70fd84: 0xc1c3ed8  jal         func_70FB60
    ctx->pc = 0x70FD84u;
    SET_GPR_U32(ctx, 31, 0x70FD8Cu);
    ctx->pc = 0x70FD88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70FD84u;
    // 0x70fd88: 0x2052821  addu        $a1, $s0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70FB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70FB60u, 0x70FD84u, 0x70FD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70FD8Cu;
label_70fd8c:
    // 0x70fd8c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x70FD8Cu;
    {
        const bool branch_taken_0x70fd8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x70FD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FD8Cu;
        // 0x70fd90: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70fd8c) {
            ctx->pc = 0x70FD9Cu;
            goto label_70fd9c;
        }
    }
    ctx->pc = 0x70FD94u;
    // 0x70fd94: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x70FD94u;
    {
        const bool branch_taken_0x70fd94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70FD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FD94u;
        // 0x70fd98: 0xae500000  sw          $s0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70fd94) {
            ctx->pc = 0x70FE10u;
            goto label_70fe10;
        }
    }
    ctx->pc = 0x70FD9Cu;
label_70fd9c:
    // 0x70fd9c: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x70fd9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x70fda0: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x70fda0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x70fda4: 0x529021  addu        $s2, $v0, $s2
    ctx->pc = 0x70fda4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x70fda8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x70FDA8u;
    {
        const bool branch_taken_0x70fda8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70FDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FDA8u;
        // 0x70fdac: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70fda8) {
            ctx->pc = 0x70FDC8u;
            goto label_70fdc8;
        }
    }
    ctx->pc = 0x70FDB0u;
label_70fdb0:
    // 0x70fdb0: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x70fdb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_70fdb4:
    // 0x70fdb4: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x70fdb4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x70fdb8: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x70fdb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x70fdbc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x70fdbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x70fdc0: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x70fdc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x70fdc4: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x70fdc4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_70fdc8:
    // 0x70fdc8: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x70fdc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x70fdcc: 0x282102b  sltu        $v0, $s4, $v0
    ctx->pc = 0x70fdccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x70fdd0: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x70FDD0u;
    {
        const bool branch_taken_0x70fdd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x70FDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FDD0u;
        // 0x70fdd4: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70fdd0) {
            ctx->pc = 0x70FE0Cu;
            goto label_70fe0c;
        }
    }
    ctx->pc = 0x70FDD8u;
    // 0x70fdd8: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x70fdd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x70fddc: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x70fddcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x70fde0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x70fde0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70fde4: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x70fde4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x70fde8: 0xc1c3ed8  jal         func_70FB60
    ctx->pc = 0x70FDE8u;
    SET_GPR_U32(ctx, 31, 0x70FDF0u);
    ctx->pc = 0x70FDECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70FDE8u;
    // 0x70fdec: 0x2052821  addu        $a1, $s0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70FB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70FB60u, 0x70FDE8u, 0x70FDF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70FDF0u;
label_70fdf0:
    // 0x70fdf0: 0x5040fff0  beql        $v0, $zero, . + 4 + (-0x10 << 2)
    ctx->pc = 0x70FDF0u;
    {
        const bool branch_taken_0x70fdf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x70fdf0) {
            ctx->pc = 0x70FDF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x70FDF0u;
            // 0x70fdf4: 0x8e230008  lw          $v1, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x70FDB4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_70fdb4;
        }
    }
    ctx->pc = 0x70FDF8u;
    // 0x70fdf8: 0xae500000  sw          $s0, 0x0($s2)
    ctx->pc = 0x70fdf8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
    // 0x70fdfc: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x70fdfcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x70fe00: 0x276102b  sltu        $v0, $s3, $s6
    ctx->pc = 0x70fe00u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x70fe04: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x70FE04u;
    {
        const bool branch_taken_0x70fe04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x70FE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FE04u;
        // 0x70fe08: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70fe04) {
            ctx->pc = 0x70FDB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_70fdb0;
        }
    }
    ctx->pc = 0x70FE0Cu;
label_70fe0c:
    // 0x70fe0c: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x70fe0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_70fe10:
    // 0x70fe10: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x70fe10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x70fe14: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x70fe14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x70fe18: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x70fe18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x70fe1c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x70fe1cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x70fe20: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x70fe20u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x70fe24: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x70fe24u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x70fe28: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x70fe28u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x70fe2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x70fe2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x70fe30: 0x3e00008  jr          $ra
    ctx->pc = 0x70FE30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70FE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FE30u;
        // 0x70fe34: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70FE30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70FE38u;
}
