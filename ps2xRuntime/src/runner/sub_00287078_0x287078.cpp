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

// Function: sub_00287078
// Address: 0x287078 - 0x287188
void sub_00287078_0x287078(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00287078_0x287078");
#endif

    switch (ctx->pc) {
        case 0x2870ccu: goto label_2870cc;
        case 0x2870e4u: goto label_2870e4;
        case 0x2870f4u: goto label_2870f4;
        case 0x287170u: goto label_287170;
        default: break;
    }

    ctx->pc = 0x287078u;

    // 0x287078: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x287078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x28707c: 0x30c6ffff  andi        $a2, $a2, 0xFFFF
    ctx->pc = 0x28707cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x287080: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x287080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x287084: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x287084u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x287088: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x287088u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28708c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x28708cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x287090: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x287090u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x287094: 0x2e020008  sltiu       $v0, $s0, 0x8
    ctx->pc = 0x287094u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x287098: 0x10400035  beqz        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x287098u;
    {
        const bool branch_taken_0x287098 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28709Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287098u;
        // 0x28709c: 0xa2200000  sb          $zero, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287098) {
            ctx->pc = 0x287170u;
            goto label_287170;
        }
    }
    ctx->pc = 0x2870A0u;
    // 0x2870a0: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x2870a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x2870a4: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x2870a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x2870a8: 0x24424c60  addiu       $v0, $v0, 0x4C60
    ctx->pc = 0x2870a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19552));
    // 0x2870ac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2870acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2870b0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2870b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2870b4: 0x800008  jr          $a0
    ctx->pc = 0x2870B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2870BCu: goto label_2870bc;
            case 0x2870D4u: goto label_2870d4;
            case 0x2870ECu: goto label_2870ec;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2870B4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2870BCu;
label_2870bc:
    // 0x2870bc: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2870bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2870c0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2870c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2870c4: 0xc1b8f54  jal         func_6E3D50
    ctx->pc = 0x2870C4u;
    SET_GPR_U32(ctx, 31, 0x2870CCu);
    ctx->pc = 0x2870C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2870C4u;
    // 0x2870c8: 0x8c4457a4  lw          $a0, 0x57A4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 22436)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3D50u, 0x2870C4u, 0x2870CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2870CCu;
label_2870cc:
    // 0x2870cc: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x2870CCu;
    {
        const bool branch_taken_0x2870cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2870D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2870CCu;
        // 0x2870d0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2870cc) {
            ctx->pc = 0x287174u;
            goto label_287174;
        }
    }
    ctx->pc = 0x2870D4u;
label_2870d4:
    // 0x2870d4: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2870d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2870d8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2870d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2870dc: 0xc1b8f54  jal         func_6E3D50
    ctx->pc = 0x2870DCu;
    SET_GPR_U32(ctx, 31, 0x2870E4u);
    ctx->pc = 0x2870E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2870DCu;
    // 0x2870e0: 0x8c4457c0  lw          $a0, 0x57C0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 22464)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3D50u, 0x2870DCu, 0x2870E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2870E4u;
label_2870e4:
    // 0x2870e4: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x2870E4u;
    {
        const bool branch_taken_0x2870e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2870E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2870E4u;
        // 0x2870e8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2870e4) {
            ctx->pc = 0x287174u;
            goto label_287174;
        }
    }
    ctx->pc = 0x2870ECu;
label_2870ec:
    // 0x2870ec: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x2870ECu;
    SET_GPR_U32(ctx, 31, 0x2870F4u);
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x2870ECu, 0x2870F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2870F4u;
label_2870f4:
    // 0x2870f4: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x2870f4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2870f8: 0x2603ffff  addiu       $v1, $s0, -0x1
    ctx->pc = 0x2870f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x2870fc: 0x2c620003  sltiu       $v0, $v1, 0x3
    ctx->pc = 0x2870fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x287100: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x287100u;
    {
        const bool branch_taken_0x287100 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x287104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287100u;
        // 0x287104: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287100) {
            ctx->pc = 0x28711Cu;
            goto label_28711c;
        }
    }
    ctx->pc = 0x287108u;
    // 0x287108: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x287108u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x28710c: 0x24425798  addiu       $v0, $v0, 0x5798
    ctx->pc = 0x28710cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22424));
    // 0x287110: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x287110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x287114: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x287114u;
    {
        const bool branch_taken_0x287114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x287118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287114u;
        // 0x287118: 0x8c46001c  lw          $a2, 0x1C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287114) {
            ctx->pc = 0x287130u;
            goto label_287130;
        }
    }
    ctx->pc = 0x28711Cu;
label_28711c:
    // 0x28711c: 0x2603fffb  addiu       $v1, $s0, -0x5
    ctx->pc = 0x28711cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967291));
    // 0x287120: 0x24425798  addiu       $v0, $v0, 0x5798
    ctx->pc = 0x287120u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22424));
    // 0x287124: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x287124u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x287128: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x287128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28712c: 0x8c460038  lw          $a2, 0x38($v0)
    ctx->pc = 0x28712cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
label_287130:
    // 0x287130: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x287130u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x287134: 0x240401ff  addiu       $a0, $zero, 0x1FF
    ctx->pc = 0x287134u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x287138: 0x9043cda0  lbu         $v1, -0x3260($v0)
    ctx->pc = 0x287138u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x90CDA0u));
    // 0x28713c: 0x10c4000c  beq         $a2, $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x28713Cu;
    {
        const bool branch_taken_0x28713c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 4));
        ctx->pc = 0x287140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28713Cu;
        // 0x287140: 0xa2230000  sb          $v1, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28713c) {
            ctx->pc = 0x287170u;
            goto label_287170;
        }
    }
    ctx->pc = 0x287144u;
    // 0x287144: 0xc8001b  divu        $zero, $a2, $t0
    ctx->pc = 0x287144u;
    { uint32_t divisor = GPR_U32(ctx, 8); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,6); } }
    // 0x287148: 0x51000001  beql        $t0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x287148u;
    {
        const bool branch_taken_0x287148 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x287148) {
            ctx->pc = 0x28714Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x287148u;
            // 0x28714c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x287150u;
            goto label_287150;
        }
    }
    ctx->pc = 0x287150u;
label_287150:
    // 0x287150: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x287150u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x287154: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x287154u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x287158: 0x24a54bd8  addiu       $a1, $a1, 0x4BD8
    ctx->pc = 0x287158u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19416));
    // 0x28715c: 0x3012  mflo        $a2
    ctx->pc = 0x28715cu;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x287160: 0x3810  mfhi        $a3
    ctx->pc = 0x287160u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x287164: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x287164u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x287168: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x287168u;
    SET_GPR_U32(ctx, 31, 0x287170u);
    ctx->pc = 0x28716Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x287168u;
    // 0x28716c: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x287168u, 0x287170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x287170u;
label_287170:
    // 0x287170: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x287170u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_287174:
    // 0x287174: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x287174u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x287178: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x287178u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28717c: 0x3e00008  jr          $ra
    ctx->pc = 0x28717Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x287180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28717Cu;
        // 0x287180: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28717Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x287184u;
    // 0x287184: 0x0  nop
    ctx->pc = 0x287184u;
    // NOP
}
