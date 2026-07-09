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

// Function: FUN_00644198
// Address: 0x644198 - 0x6442a8
void FUN_00644198_0x644198(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00644198_0x644198");
#endif

    switch (ctx->pc) {
        case 0x6441b8u: goto label_6441b8;
        case 0x6441c8u: goto label_6441c8;
        case 0x6441f4u: goto label_6441f4;
        case 0x644218u: goto label_644218;
        case 0x644238u: goto label_644238;
        case 0x644258u: goto label_644258;
        case 0x644288u: goto label_644288;
        default: break;
    }

    ctx->pc = 0x644198u;

    // 0x644198: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x644198u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x64419c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x64419cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6441a0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6441a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6441a4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6441a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6441a8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x6441a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x6441ac: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6441acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6441b0: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x6441B0u;
    SET_GPR_U32(ctx, 31, 0x6441B8u);
    ctx->pc = 0x6441B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6441B0u;
    // 0x6441b4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x6441B0u, 0x6441B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6441B8u;
label_6441b8:
    // 0x6441b8: 0x3c05534f  lui         $a1, 0x534F
    ctx->pc = 0x6441b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21327 << 16));
    // 0x6441bc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6441bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6441c0: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x6441C0u;
    SET_GPR_U32(ctx, 31, 0x6441C8u);
    ctx->pc = 0x6441C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6441C0u;
    // 0x6441c4: 0x34a55044  ori         $a1, $a1, 0x5044 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20548);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x6441C0u, 0x6441C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6441C8u;
label_6441c8:
    // 0x6441c8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x6441c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x6441cc: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x6441ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x6441d0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x6441d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x6441d4: 0x24a55700  addiu       $a1, $a1, 0x5700
    ctx->pc = 0x6441d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22272));
    // 0x6441d8: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x6441d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x6441dc: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x6441dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6441e0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6441e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6441e4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6441e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6441e8: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x6441e8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x6441ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6441ECu;
    SET_GPR_U32(ctx, 31, 0x6441F4u);
    ctx->pc = 0x6441F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6441ECu;
    // 0x6441f0: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6441ECu, 0x6441F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6441F4u;
label_6441f4:
    // 0x6441f4: 0x97a30010  lhu         $v1, 0x10($sp)
    ctx->pc = 0x6441f4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6441f8: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x6441f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x6441fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6441fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644200: 0x24a57630  addiu       $a1, $a1, 0x7630
    ctx->pc = 0x644200u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30256));
    // 0x644204: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x644204u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x644208: 0xaf83a060  sw          $v1, -0x5FA0($gp)
    ctx->pc = 0x644208u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942816), GPR_U32(ctx, 3));
    // 0x64420c: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x64420cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x644210: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x644210u;
    SET_GPR_U32(ctx, 31, 0x644218u);
    ctx->pc = 0x644214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x644210u;
    // 0x644214: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x644210u, 0x644218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x644218u;
label_644218:
    // 0x644218: 0x16000016  bnez        $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x644218u;
    {
        const bool branch_taken_0x644218 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x64421Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x644218u;
        // 0x64421c: 0xaf82a05c  sw          $v0, -0x5FA4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942812), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x644218) {
            ctx->pc = 0x644274u;
            goto label_644274;
        }
    }
    ctx->pc = 0x644220u;
    // 0x644220: 0x8f82a060  lw          $v0, -0x5FA0($gp)
    ctx->pc = 0x644220u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942816)));
    // 0x644224: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x644224u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x644228: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x644228u;
    {
        const bool branch_taken_0x644228 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64422Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x644228u;
        // 0x64422c: 0x3c13008c  lui         $s3, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x644228) {
            ctx->pc = 0x644274u;
            goto label_644274;
        }
    }
    ctx->pc = 0x644230u;
    // 0x644230: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x644230u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x644234: 0x8f82a05c  lw          $v0, -0x5FA4($gp)
    ctx->pc = 0x644234u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942812)));
label_644238:
    // 0x644238: 0x123840  sll         $a3, $s2, 1
    ctx->pc = 0x644238u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x64423c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64423cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644240: 0x26655750  addiu       $a1, $s3, 0x5750
    ctx->pc = 0x644240u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 22352));
    // 0x644244: 0x514021  addu        $t0, $v0, $s1
    ctx->pc = 0x644244u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x644248: 0x473821  addu        $a3, $v0, $a3
    ctx->pc = 0x644248u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x64424c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x64424cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644250: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x644250u;
    SET_GPR_U32(ctx, 31, 0x644258u);
    ctx->pc = 0x644254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x644250u;
    // 0x644254: 0x26310002  addiu       $s1, $s1, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x644250u, 0x644258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x644258u;
label_644258:
    // 0x644258: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x644258u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64425c: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x64425Cu;
    {
        const bool branch_taken_0x64425c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x644260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64425Cu;
        // 0x644260: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64425c) {
            ctx->pc = 0x644274u;
            goto label_644274;
        }
    }
    ctx->pc = 0x644264u;
    // 0x644264: 0x8f82a060  lw          $v0, -0x5FA0($gp)
    ctx->pc = 0x644264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942816)));
    // 0x644268: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x644268u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x64426c: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x64426Cu;
    {
        const bool branch_taken_0x64426c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x644270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64426Cu;
        // 0x644270: 0x8f82a05c  lw          $v0, -0x5FA4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942812)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64426c) {
            ctx->pc = 0x644238u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_644238;
        }
    }
    ctx->pc = 0x644274u;
label_644274:
    // 0x644274: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x644274u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x644278: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x644278u;
    {
        const bool branch_taken_0x644278 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64427Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x644278u;
        // 0x64427c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x644278) {
            ctx->pc = 0x64428Cu;
            goto label_64428c;
        }
    }
    ctx->pc = 0x644280u;
    // 0x644280: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x644280u;
    SET_GPR_U32(ctx, 31, 0x644288u);
    ctx->pc = 0x644284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x644280u;
    // 0x644284: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x644280u, 0x644288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x644288u;
label_644288:
    // 0x644288: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x644288u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_64428c:
    // 0x64428c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x64428cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x644290: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x644290u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x644294: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x644294u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x644298: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x644298u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x64429c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x64429cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6442a0: 0x3e00008  jr          $ra
    ctx->pc = 0x6442A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6442A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6442A0u;
        // 0x6442a4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6442A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6442A8u;
}
