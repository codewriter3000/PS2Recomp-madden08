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

// Function: FUN_006d7070
// Address: 0x6d7070 - 0x6d7180
void FUN_006d7070_0x6d7070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006d7070_0x6d7070");
#endif

    switch (ctx->pc) {
        case 0x6d70a0u: goto label_6d70a0;
        case 0x6d70b4u: goto label_6d70b4;
        case 0x6d70bcu: goto label_6d70bc;
        case 0x6d70d4u: goto label_6d70d4;
        case 0x6d70ecu: goto label_6d70ec;
        case 0x6d7100u: goto label_6d7100;
        case 0x6d7124u: goto label_6d7124;
        case 0x6d714cu: goto label_6d714c;
        case 0x6d7168u: goto label_6d7168;
        default: break;
    }

    ctx->pc = 0x6d7070u;

    // 0x6d7070: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6d7070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6d7074: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x6d7074u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x6d7078: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6d7078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6d707c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6d707cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6d7080: 0x58600  sll         $s0, $a1, 24
    ctx->pc = 0x6d7080u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x6d7084: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6d7084u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7088: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6d7088u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d708c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6d708cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7090: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6d7090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6d7094: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x6d7094u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x6d7098: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6D7098u;
    SET_GPR_U32(ctx, 31, 0x6D70A0u);
    ctx->pc = 0x6D709Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7098u;
    // 0x6d709c: 0x108603  sra         $s0, $s0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6D7098u, 0x6D70A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D70A0u;
label_6d70a0:
    // 0x6d70a0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x6d70a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x6d70a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6d70a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d70a8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x6d70a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x6d70ac: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x6D70ACu;
    SET_GPR_U32(ctx, 31, 0x6D70B4u);
    ctx->pc = 0x6D70B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D70ACu;
    // 0x6d70b0: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x6D70ACu, 0x6D70B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D70B4u;
label_6d70b4:
    // 0x6d70b4: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x6D70B4u;
    SET_GPR_U32(ctx, 31, 0x6D70BCu);
    ctx->pc = 0x6D70B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D70B4u;
    // 0x6d70b8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x6D70B4u, 0x6D70BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D70BCu;
label_6d70bc:
    // 0x6d70bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6d70bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d70c0: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6d70c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6d70c4: 0x24a5a8b0  addiu       $a1, $a1, -0x5750
    ctx->pc = 0x6d70c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944944));
    // 0x6d70c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d70c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d70cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D70CCu;
    SET_GPR_U32(ctx, 31, 0x6D70D4u);
    ctx->pc = 0x6D70D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D70CCu;
    // 0x6d70d0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D70CCu, 0x6D70D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D70D4u;
label_6d70d4:
    // 0x6d70d4: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6d70d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6d70d8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6d70d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d70dc: 0x24a5a8d0  addiu       $a1, $a1, -0x5730
    ctx->pc = 0x6d70dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944976));
    // 0x6d70e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d70e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d70e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D70E4u;
    SET_GPR_U32(ctx, 31, 0x6D70ECu);
    ctx->pc = 0x6D70E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D70E4u;
    // 0x6d70e8: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D70E4u, 0x6D70ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D70ECu;
label_6d70ec:
    // 0x6d70ec: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x6D70ECu;
    {
        const bool branch_taken_0x6d70ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6D70F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D70ECu;
        // 0x6d70f0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d70ec) {
            ctx->pc = 0x6D7158u;
            goto label_6d7158;
        }
    }
    ctx->pc = 0x6D70F4u;
    // 0x6d70f4: 0x3c12008f  lui         $s2, 0x8F
    ctx->pc = 0x6d70f4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)143 << 16));
    // 0x6d70f8: 0x3c11008f  lui         $s1, 0x8F
    ctx->pc = 0x6d70f8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)143 << 16));
    // 0x6d70fc: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x6d70fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
label_6d7100:
    // 0x6d7100: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d7100u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7104: 0x2645a908  addiu       $a1, $s2, -0x56F8
    ctx->pc = 0x6d7104u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294945032));
    // 0x6d7108: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6d7108u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d710c: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x6d710cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6d7110: 0x27a80010  addiu       $t0, $sp, 0x10
    ctx->pc = 0x6d7110u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6d7114: 0x27a90014  addiu       $t1, $sp, 0x14
    ctx->pc = 0x6d7114u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x6d7118: 0x27aa0018  addiu       $t2, $sp, 0x18
    ctx->pc = 0x6d7118u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x6d711c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D711Cu;
    SET_GPR_U32(ctx, 31, 0x6D7124u);
    ctx->pc = 0x6D7120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D711Cu;
    // 0x6d7120: 0x27ab001c  addiu       $t3, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D711Cu, 0x6D7124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7124u;
label_6d7124:
    // 0x6d7124: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6D7124u;
    {
        const bool branch_taken_0x6d7124 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6D7128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D7124u;
        // 0x6d7128: 0x8fa70020  lw          $a3, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d7124) {
            ctx->pc = 0x6D7154u;
            goto label_6d7154;
        }
    }
    ctx->pc = 0x6D712Cu;
    // 0x6d712c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d712cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7130: 0x8fa80010  lw          $t0, 0x10($sp)
    ctx->pc = 0x6d7130u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d7134: 0x2625a970  addiu       $a1, $s1, -0x5690
    ctx->pc = 0x6d7134u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294945136));
    // 0x6d7138: 0x8fa90014  lw          $t1, 0x14($sp)
    ctx->pc = 0x6d7138u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x6d713c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6d713cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7140: 0x8faa0018  lw          $t2, 0x18($sp)
    ctx->pc = 0x6d7140u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x6d7144: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D7144u;
    SET_GPR_U32(ctx, 31, 0x6D714Cu);
    ctx->pc = 0x6D7148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7144u;
    // 0x6d7148: 0x8fab001c  lw          $t3, 0x1C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D7144u, 0x6D714Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D714Cu;
label_6d714c:
    // 0x6d714c: 0x5040ffec  beql        $v0, $zero, . + 4 + (-0x14 << 2)
    ctx->pc = 0x6D714Cu;
    {
        const bool branch_taken_0x6d714c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6d714c) {
            ctx->pc = 0x6D7150u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D714Cu;
            // 0x6d7150: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D7100u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6d7100;
        }
    }
    ctx->pc = 0x6D7154u;
label_6d7154:
    // 0x6d7154: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6d7154u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_6d7158:
    // 0x6d7158: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6D7158u;
    {
        const bool branch_taken_0x6d7158 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D715Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D7158u;
        // 0x6d715c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d7158) {
            ctx->pc = 0x6D716Cu;
            goto label_6d716c;
        }
    }
    ctx->pc = 0x6D7160u;
    // 0x6d7160: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6D7160u;
    SET_GPR_U32(ctx, 31, 0x6D7168u);
    ctx->pc = 0x6D7164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7160u;
    // 0x6d7164: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6D7160u, 0x6D7168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7168u;
label_6d7168:
    // 0x6d7168: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6d7168u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_6d716c:
    // 0x6d716c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6d716cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6d7170: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6d7170u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6d7174: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x6d7174u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6d7178: 0x3e00008  jr          $ra
    ctx->pc = 0x6D7178u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D717Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D7178u;
        // 0x6d717c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D7178u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D7180u;
}
