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

// Function: sub_001FD210
// Address: 0x1fd210 - 0x1fd340
void sub_001FD210_0x1fd210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FD210_0x1fd210");
#endif

    switch (ctx->pc) {
        case 0x1fd248u: goto label_1fd248;
        case 0x1fd27cu: goto label_1fd27c;
        case 0x1fd280u: goto label_1fd280;
        case 0x1fd298u: goto label_1fd298;
        case 0x1fd2f0u: goto label_1fd2f0;
        case 0x1fd308u: goto label_1fd308;
        default: break;
    }

    ctx->pc = 0x1fd210u;

    // 0x1fd210: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1fd210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1fd214: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1fd214u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1fd218: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x1fd218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x1fd21c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x1fd21cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x1fd220: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1fd220u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd224: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1fd224u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd228: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x1fd228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x1fd22c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x1fd22cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x1fd230: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1fd230u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd234: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1fd234u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1fd238: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1fd238u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd23c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1fd23cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1fd240: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1FD240u;
    SET_GPR_U32(ctx, 31, 0x1FD248u);
    ctx->pc = 0x1FD244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD240u;
    // 0x1fd244: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1FD240u, 0x1FD248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD248u;
label_1fd248:
    // 0x1fd248: 0x3c130011  lui         $s3, 0x11
    ctx->pc = 0x1fd248u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)17 << 16));
    // 0x1fd24c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1fd24cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1fd250: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x1fd250u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1fd254: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1fd254u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1fd258: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1fd258u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1fd25c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1fd25cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1fd260: 0x24a53a88  addiu       $a1, $a1, 0x3A88
    ctx->pc = 0x1fd260u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14984));
    // 0x1fd264: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x1fd264u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x1fd268: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fd268u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd26c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1fd26cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd270: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1fd270u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd274: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FD274u;
    SET_GPR_U32(ctx, 31, 0x1FD27Cu);
    ctx->pc = 0x1FD278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD274u;
    // 0x1fd278: 0x240803e0  addiu       $t0, $zero, 0x3E0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FD274u, 0x1FD27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD27Cu;
label_1fd27c:
    // 0x1fd27c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fd27cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1fd280:
    // 0x1fd280: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x1FD280u;
    {
        const bool branch_taken_0x1fd280 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FD284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD280u;
        // 0x1fd284: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd280) {
            ctx->pc = 0x1FD2ACu;
            goto label_1fd2ac;
        }
    }
    ctx->pc = 0x1FD288u;
    // 0x1fd288: 0x26657330  addiu       $a1, $s3, 0x7330
    ctx->pc = 0x1fd288u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 29488));
    // 0x1fd28c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1fd28cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd290: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FD290u;
    SET_GPR_U32(ctx, 31, 0x1FD298u);
    ctx->pc = 0x1FD294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD290u;
    // 0x1fd294: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FD290u, 0x1FD298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD298u;
label_1fd298:
    // 0x1fd298: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fd298u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd29c: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FD29Cu;
    {
        const bool branch_taken_0x1fd29c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FD2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD29Cu;
        // 0x1fd2a0: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd29c) {
            ctx->pc = 0x1FD2ACu;
            goto label_1fd2ac;
        }
    }
    ctx->pc = 0x1FD2A4u;
    // 0x1fd2a4: 0x5452fff6  bnel        $v0, $s2, . + 4 + (-0xA << 2)
    ctx->pc = 0x1FD2A4u;
    {
        const bool branch_taken_0x1fd2a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x1fd2a4) {
            ctx->pc = 0x1FD2A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FD2A4u;
            // 0x1fd2a8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FD280u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1fd280;
        }
    }
    ctx->pc = 0x1FD2ACu;
label_1fd2ac:
    // 0x1fd2ac: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FD2ACu;
    {
        const bool branch_taken_0x1fd2ac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD2ACu;
        // 0x1fd2b0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd2ac) {
            ctx->pc = 0x1FD2D0u;
            goto label_1fd2d0;
        }
    }
    ctx->pc = 0x1FD2B4u;
    // 0x1fd2b4: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1fd2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1fd2b8: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FD2B8u;
    {
        const bool branch_taken_0x1fd2b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1FD2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD2B8u;
        // 0x1fd2bc: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd2b8) {
            ctx->pc = 0x1FD2D0u;
            goto label_1fd2d0;
        }
    }
    ctx->pc = 0x1FD2C0u;
    // 0x1fd2c0: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FD2C0u;
    {
        const bool branch_taken_0x1fd2c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1FD2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD2C0u;
        // 0x1fd2c4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd2c0) {
            ctx->pc = 0x1FD2D0u;
            goto label_1fd2d0;
        }
    }
    ctx->pc = 0x1FD2C8u;
    // 0x1fd2c8: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FD2C8u;
    {
        const bool branch_taken_0x1fd2c8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1FD2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD2C8u;
        // 0x1fd2cc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd2c8) {
            ctx->pc = 0x1FD2D8u;
            goto label_1fd2d8;
        }
    }
    ctx->pc = 0x1FD2D0u;
label_1fd2d0:
    // 0x1fd2d0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1fd2d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fd2d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1fd2d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1fd2d8:
    // 0x1fd2d8: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FD2D8u;
    {
        const bool branch_taken_0x1fd2d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1FD2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD2D8u;
        // 0x1fd2dc: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd2d8) {
            ctx->pc = 0x1FD2F8u;
            goto label_1fd2f8;
        }
    }
    ctx->pc = 0x1FD2E0u;
    // 0x1fd2e0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1FD2E0u;
    {
        const bool branch_taken_0x1fd2e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD2E0u;
        // 0x1fd2e4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd2e0) {
            ctx->pc = 0x1FD308u;
            goto label_1fd308;
        }
    }
    ctx->pc = 0x1FD2E8u;
    // 0x1fd2e8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1FD2E8u;
    SET_GPR_U32(ctx, 31, 0x1FD2F0u);
    ctx->pc = 0x1FD2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD2E8u;
    // 0x1fd2ec: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1FD2E8u, 0x1FD2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD2F0u;
label_1fd2f0:
    // 0x1fd2f0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1FD2F0u;
    {
        const bool branch_taken_0x1fd2f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD2F0u;
        // 0x1fd2f4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd2f0) {
            ctx->pc = 0x1FD308u;
            goto label_1fd308;
        }
    }
    ctx->pc = 0x1FD2F8u;
label_1fd2f8:
    // 0x1fd2f8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FD2F8u;
    {
        const bool branch_taken_0x1fd2f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd2f8) {
            ctx->pc = 0x1FD308u;
            goto label_1fd308;
        }
    }
    ctx->pc = 0x1FD300u;
    // 0x1fd300: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1FD300u;
    SET_GPR_U32(ctx, 31, 0x1FD308u);
    ctx->pc = 0x1FD304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD300u;
    // 0x1fd304: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1FD300u, 0x1FD308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD308u;
label_1fd308:
    // 0x1fd308: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FD308u;
    {
        const bool branch_taken_0x1fd308 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FD30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD308u;
        // 0x1fd30c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd308) {
            ctx->pc = 0x1FD31Cu;
            goto label_1fd31c;
        }
    }
    ctx->pc = 0x1FD310u;
    // 0x1fd310: 0x56800002  bnel        $s4, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x1FD310u;
    {
        const bool branch_taken_0x1fd310 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fd310) {
            ctx->pc = 0x1FD314u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FD310u;
            // 0x1fd314: 0xae910000  sw          $s1, 0x0($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FD31Cu;
            goto label_1fd31c;
        }
    }
    ctx->pc = 0x1FD318u;
    // 0x1fd318: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1fd318u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1fd31c:
    // 0x1fd31c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x1fd31cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1fd320: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x1fd320u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1fd324: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x1fd324u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1fd328: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1fd328u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1fd32c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x1fd32cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1fd330: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1fd330u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1fd334: 0x3e00008  jr          $ra
    ctx->pc = 0x1FD334u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FD338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD334u;
        // 0x1fd338: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FD334u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FD33Cu;
    // 0x1fd33c: 0x0  nop
    ctx->pc = 0x1fd33cu;
    // NOP
}
