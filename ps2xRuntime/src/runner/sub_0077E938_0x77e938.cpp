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

// Function: sub_0077E938
// Address: 0x77e938 - 0x77ea40
void sub_0077E938_0x77e938(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0077E938_0x77e938");
#endif

    switch (ctx->pc) {
        case 0x77e990u: goto label_77e990;
        case 0x77e9bcu: goto label_77e9bc;
        case 0x77e9d0u: goto label_77e9d0;
        default: break;
    }

    ctx->pc = 0x77e938u;

    // 0x77e938: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x77e938u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x77e93c: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x77e93cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x77e940: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x77e940u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x77e944: 0x8c636ef8  lw          $v1, 0x6EF8($v1)
    ctx->pc = 0x77e944u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x906EF8u));
    // 0x77e948: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x77e948u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x77e94c: 0x24a50064  addiu       $a1, $a1, 0x64
    ctx->pc = 0x77e94cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 100));
    // 0x77e950: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x77e950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x77e954: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x77e954u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x77e958: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x77e958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x77e95c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x77e95cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x77e960: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x77e960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x77e964: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x77e964u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77e968: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x77e968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x77e96c: 0x45001b  divu        $zero, $v0, $a1
    ctx->pc = 0x77e96cu;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x77e970: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x77e970u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x77e974: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x77E974u;
    {
        const bool branch_taken_0x77e974 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x77e974) {
            ctx->pc = 0x77E978u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77E974u;
            // 0x77e978: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x77E97Cu;
            goto label_77e97c;
        }
    }
    ctx->pc = 0x77E97Cu;
label_77e97c:
    // 0x77e97c: 0x1012  mflo        $v0
    ctx->pc = 0x77e97cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x77e980: 0x29040  sll         $s2, $v0, 1
    ctx->pc = 0x77e980u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x77e984: 0x10600026  beqz        $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x77E984u;
    {
        const bool branch_taken_0x77e984 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x77E988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77E984u;
        // 0x77e988: 0x2429821  addu        $s3, $s2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77e984) {
            ctx->pc = 0x77EA20u;
            goto label_77ea20;
        }
    }
    ctx->pc = 0x77E98Cu;
    // 0x77e98c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x77e98cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_77e990:
    // 0x77e990: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x77e990u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x77e994: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x77E994u;
    {
        const bool branch_taken_0x77e994 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x77E998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77E994u;
        // 0x77e998: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77e994) {
            ctx->pc = 0x77E9D0u;
            goto label_77e9d0;
        }
    }
    ctx->pc = 0x77E99Cu;
    // 0x77e99c: 0x213102b  sltu        $v0, $s0, $s3
    ctx->pc = 0x77e99cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x77e9a0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x77E9A0u;
    {
        const bool branch_taken_0x77e9a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x77E9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77E9A0u;
        // 0x77e9a4: 0x32020002  andi        $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x77e9a0) {
            ctx->pc = 0x77E9C4u;
            goto label_77e9c4;
        }
    }
    ctx->pc = 0x77E9A8u;
    // 0x77e9a8: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x77E9A8u;
    {
        const bool branch_taken_0x77e9a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x77E9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77E9A8u;
        // 0x77e9ac: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77e9a8) {
            ctx->pc = 0x77E9D0u;
            goto label_77e9d0;
        }
    }
    ctx->pc = 0x77E9B0u;
    // 0x77e9b0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x77e9b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x77e9b4: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x77E9B4u;
    SET_GPR_U32(ctx, 31, 0x77E9BCu);
    ctx->pc = 0x77E9B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77E9B4u;
    // 0x77e9b8: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x77E9B4u, 0x77E9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77E9BCu;
label_77e9bc:
    // 0x77e9bc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x77E9BCu;
    {
        const bool branch_taken_0x77e9bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x77E9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77E9BCu;
        // 0x77e9c0: 0x8f83d640  lw          $v1, -0x29C0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956608)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77e9bc) {
            ctx->pc = 0x77E9D4u;
            goto label_77e9d4;
        }
    }
    ctx->pc = 0x77E9C4u;
label_77e9c4:
    // 0x77e9c4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x77e9c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x77e9c8: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x77E9C8u;
    SET_GPR_U32(ctx, 31, 0x77E9D0u);
    ctx->pc = 0x77E9CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77E9C8u;
    // 0x77e9cc: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x77E9C8u, 0x77E9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77E9D0u;
label_77e9d0:
    // 0x77e9d0: 0x8f83d640  lw          $v1, -0x29C0($gp)
    ctx->pc = 0x77e9d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956608)));
label_77e9d4:
    // 0x77e9d4: 0x3204003f  andi        $a0, $s0, 0x3F
    ctx->pc = 0x77e9d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)63);
    // 0x77e9d8: 0x32050003  andi        $a1, $s0, 0x3
    ctx->pc = 0x77e9d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)3);
    // 0x77e9dc: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x77e9dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x77e9e0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x77e9e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x77e9e4: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x77e9e4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x77e9e8: 0x8f82d640  lw          $v0, -0x29C0($gp)
    ctx->pc = 0x77e9e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956608)));
    // 0x77e9ec: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x77e9ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x77e9f0: 0xa0400001  sb          $zero, 0x1($v0)
    ctx->pc = 0x77e9f0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x77e9f4: 0x8f83d640  lw          $v1, -0x29C0($gp)
    ctx->pc = 0x77e9f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956608)));
    // 0x77e9f8: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x77e9f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x77e9fc: 0xa0640002  sb          $a0, 0x2($v1)
    ctx->pc = 0x77e9fcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x77ea00: 0x8f82d640  lw          $v0, -0x29C0($gp)
    ctx->pc = 0x77ea00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956608)));
    // 0x77ea04: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x77ea04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x77ea08: 0xa0450003  sb          $a1, 0x3($v0)
    ctx->pc = 0x77ea08u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 5));
    // 0x77ea0c: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x77ea0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x77ea10: 0x8c426ef8  lw          $v0, 0x6EF8($v0)
    ctx->pc = 0x77ea10u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x906EF8u));
    // 0x77ea14: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x77ea14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x77ea18: 0x1440ffdd  bnez        $v0, . + 4 + (-0x23 << 2)
    ctx->pc = 0x77EA18u;
    {
        const bool branch_taken_0x77ea18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x77EA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77EA18u;
        // 0x77ea1c: 0x2631000c  addiu       $s1, $s1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77ea18) {
            ctx->pc = 0x77E990u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_77e990;
        }
    }
    ctx->pc = 0x77EA20u;
label_77ea20:
    // 0x77ea20: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x77ea20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x77ea24: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x77ea24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x77ea28: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x77ea28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x77ea2c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x77ea2cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x77ea30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x77ea30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x77ea34: 0x3e00008  jr          $ra
    ctx->pc = 0x77EA34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77EA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77EA34u;
        // 0x77ea38: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77EA34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77EA3Cu;
    // 0x77ea3c: 0x0  nop
    ctx->pc = 0x77ea3cu;
    // NOP
}
