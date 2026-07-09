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

// Function: FUN_002fd1e8
// Address: 0x2fd1e8 - 0x2fd2d0
void FUN_002fd1e8_0x2fd1e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002fd1e8_0x2fd1e8");
#endif

    switch (ctx->pc) {
        case 0x2fd228u: goto label_2fd228;
        case 0x2fd240u: goto label_2fd240;
        case 0x2fd298u: goto label_2fd298;
        default: break;
    }

    ctx->pc = 0x2fd1e8u;

    // 0x2fd1e8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2fd1e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x2fd1ec: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2fd1ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x2fd1f0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x2fd1f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x2fd1f4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2fd1f4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd1f8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x2fd1f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x2fd1fc: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x2fd1fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x2fd200: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2fd200u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2fd204: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x2fd204u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x2fd208: 0x8e710048  lw          $s1, 0x48($s3)
    ctx->pc = 0x2fd208u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 72)));
    // 0x2fd20c: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x2fd20cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x2fd210: 0x10a20027  beq         $a1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x2FD210u;
    {
        const bool branch_taken_0x2fd210 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x2FD214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD210u;
        // 0x2fd214: 0x26240020  addiu       $a0, $s1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fd210) {
            ctx->pc = 0x2FD2B0u;
            goto label_2fd2b0;
        }
    }
    ctx->pc = 0x2FD218u;
    // 0x2fd218: 0xae25001c  sw          $a1, 0x1C($s1)
    ctx->pc = 0x2fd218u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 5));
    // 0x2fd21c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x2fd21cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd220: 0xc0c13a2  jal         func_304E88
    ctx->pc = 0x2FD220u;
    SET_GPR_U32(ctx, 31, 0x2FD228u);
    ctx->pc = 0x2FD224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD220u;
    // 0x2fd224: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x304E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x304E88u, 0x2FD220u, 0x2FD228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD228u;
label_2fd228:
    // 0x2fd228: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2fd228u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x2fd22c: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x2fd22cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x2fd230: 0x1840001f  blez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x2FD230u;
    {
        const bool branch_taken_0x2fd230 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2FD234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD230u;
        // 0x2fd234: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fd230) {
            ctx->pc = 0x2FD2B0u;
            goto label_2fd2b0;
        }
    }
    ctx->pc = 0x2FD238u;
    // 0x2fd238: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2fd238u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd23c: 0x0  nop
    ctx->pc = 0x2fd23cu;
    // NOP
label_2fd240:
    // 0x2fd240: 0x8c620030  lw          $v0, 0x30($v1)
    ctx->pc = 0x2fd240u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x2fd244: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x2fd244u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x2fd248: 0x2423821  addu        $a3, $s2, $v0
    ctx->pc = 0x2fd248u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x2fd24c: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x2fd24cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2fd250: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x2fd250u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x2fd254: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x2FD254u;
    {
        const bool branch_taken_0x2fd254 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FD258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD254u;
        // 0x2fd258: 0x24e20024  addiu       $v0, $a3, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fd254) {
            ctx->pc = 0x2FD298u;
            goto label_2fd298;
        }
    }
    ctx->pc = 0x2FD25Cu;
    // 0x2fd25c: 0x24e3000c  addiu       $v1, $a3, 0xC
    ctx->pc = 0x2fd25cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 12));
    // 0x2fd260: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2fd260u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2fd264: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2fd264u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd268: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x2fd268u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x2fd26c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2fd26cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd270: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x2fd270u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x2fd274: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2fd274u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd278: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x2fd278u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x2fd27c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2fd27cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd280: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x2fd280u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2fd284: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x2fd284u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd288: 0x8ce70004  lw          $a3, 0x4($a3)
    ctx->pc = 0x2fd288u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x2fd28c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x2fd28cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fd290: 0xc0c0fb4  jal         func_303ED0
    ctx->pc = 0x2FD290u;
    SET_GPR_U32(ctx, 31, 0x2FD298u);
    ctx->pc = 0x2FD294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD290u;
    // 0x2fd294: 0x240bffff  addiu       $t3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x303ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x303ED0u, 0x2FD290u, 0x2FD298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD298u;
label_2fd298:
    // 0x2fd298: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2fd298u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x2fd29c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2fd29cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2fd2a0: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x2fd2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x2fd2a4: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x2fd2a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2fd2a8: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x2FD2A8u;
    {
        const bool branch_taken_0x2fd2a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2FD2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD2A8u;
        // 0x2fd2ac: 0x26520044  addiu       $s2, $s2, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 68));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fd2a8) {
            ctx->pc = 0x2FD240u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2fd240;
        }
    }
    ctx->pc = 0x2FD2B0u;
label_2fd2b0:
    // 0x2fd2b0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x2fd2b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2fd2b4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x2fd2b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2fd2b8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x2fd2b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2fd2bc: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2fd2bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2fd2c0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x2fd2c0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2fd2c4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2fd2c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2fd2c8: 0x3e00008  jr          $ra
    ctx->pc = 0x2FD2C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FD2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD2C8u;
        // 0x2fd2cc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FD2C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2FD2D0u;
}
