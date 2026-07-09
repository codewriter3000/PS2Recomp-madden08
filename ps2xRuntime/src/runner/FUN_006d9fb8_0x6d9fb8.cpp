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

// Function: FUN_006d9fb8
// Address: 0x6d9fb8 - 0x6da0b8
void FUN_006d9fb8_0x6d9fb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006d9fb8_0x6d9fb8");
#endif

    switch (ctx->pc) {
        case 0x6d9fe8u: goto label_6d9fe8;
        case 0x6da040u: goto label_6da040;
        case 0x6da05cu: goto label_6da05c;
        case 0x6da078u: goto label_6da078;
        case 0x6da094u: goto label_6da094;
        default: break;
    }

    ctx->pc = 0x6d9fb8u;

    // 0x6d9fb8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6d9fb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6d9fbc: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6d9fbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6d9fc0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6d9fc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6d9fc4: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x6d9fc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d9fc8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x6d9fc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x6d9fcc: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x6d9fccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d9fd0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x6d9fd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x6d9fd4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x6d9fd4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d9fd8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6d9fd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6d9fdc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6d9fdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6d9fe0: 0xc1b62c0  jal         func_6D8B00
    ctx->pc = 0x6D9FE0u;
    SET_GPR_U32(ctx, 31, 0x6D9FE8u);
    ctx->pc = 0x6D9FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D9FE0u;
    // 0x6d9fe4: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8B00u, 0x6D9FE0u, 0x6D9FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D9FE8u;
label_6d9fe8:
    // 0x6d9fe8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6d9fe8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d9fec: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6d9fecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6d9ff0: 0x1202001a  beq         $s0, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x6D9FF0u;
    {
        const bool branch_taken_0x6d9ff0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6D9FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D9FF0u;
        // 0x6d9ff4: 0x2a020003  slti        $v0, $s0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d9ff0) {
            ctx->pc = 0x6DA05Cu;
            goto label_6da05c;
        }
    }
    ctx->pc = 0x6D9FF8u;
    // 0x6d9ff8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6D9FF8u;
    {
        const bool branch_taken_0x6d9ff8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D9FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D9FF8u;
        // 0x6d9ffc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d9ff8) {
            ctx->pc = 0x6DA010u;
            goto label_6da010;
        }
    }
    ctx->pc = 0x6DA000u;
    // 0x6da000: 0x1202001d  beq         $s0, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x6DA000u;
    {
        const bool branch_taken_0x6da000 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6DA004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DA000u;
        // 0x6da004: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6da000) {
            ctx->pc = 0x6DA078u;
            goto label_6da078;
        }
    }
    ctx->pc = 0x6DA008u;
    // 0x6da008: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x6DA008u;
    {
        const bool branch_taken_0x6da008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DA00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DA008u;
        // 0x6da00c: 0x7bb10040  lq          $s1, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6da008) {
            ctx->pc = 0x6DA09Cu;
            goto label_6da09c;
        }
    }
    ctx->pc = 0x6DA010u;
label_6da010:
    // 0x6da010: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x6da010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6da014: 0x1202000a  beq         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6DA014u;
    {
        const bool branch_taken_0x6da014 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6DA018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DA014u;
        // 0x6da018: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6da014) {
            ctx->pc = 0x6DA040u;
            goto label_6da040;
        }
    }
    ctx->pc = 0x6DA01Cu;
    // 0x6da01c: 0x1602001e  bne         $s0, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x6DA01Cu;
    {
        const bool branch_taken_0x6da01c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6DA020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DA01Cu;
        // 0x6da020: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6da01c) {
            ctx->pc = 0x6DA098u;
            goto label_6da098;
        }
    }
    ctx->pc = 0x6DA024u;
    // 0x6da024: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x6da024u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x6da028: 0x3c066e75  lui         $a2, 0x6E75
    ctx->pc = 0x6da028u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28277 << 16));
    // 0x6da02c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x6da02cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6da030: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x6da030u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6da034: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x6da034u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x6da038: 0xc1b6132  jal         func_6D84C8
    ctx->pc = 0x6DA038u;
    SET_GPR_U32(ctx, 31, 0x6DA040u);
    ctx->pc = 0x6DA03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DA038u;
    // 0x6da03c: 0x34c65350  ori         $a2, $a2, 0x5350 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21328);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D84C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D84C8u, 0x6DA038u, 0x6DA040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DA040u;
label_6da040:
    // 0x6da040: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x6da040u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x6da044: 0x3c066e75  lui         $a2, 0x6E75
    ctx->pc = 0x6da044u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28277 << 16));
    // 0x6da048: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x6da048u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6da04c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x6da04cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6da050: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x6da050u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x6da054: 0xc1b6132  jal         func_6D84C8
    ctx->pc = 0x6DA054u;
    SET_GPR_U32(ctx, 31, 0x6DA05Cu);
    ctx->pc = 0x6DA058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DA054u;
    // 0x6da058: 0x34c65350  ori         $a2, $a2, 0x5350 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21328);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D84C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D84C8u, 0x6DA054u, 0x6DA05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DA05Cu;
label_6da05c:
    // 0x6da05c: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x6da05cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x6da060: 0x3c066e75  lui         $a2, 0x6E75
    ctx->pc = 0x6da060u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28277 << 16));
    // 0x6da064: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x6da064u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6da068: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6da068u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6da06c: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x6da06cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x6da070: 0xc1b6132  jal         func_6D84C8
    ctx->pc = 0x6DA070u;
    SET_GPR_U32(ctx, 31, 0x6DA078u);
    ctx->pc = 0x6DA074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DA070u;
    // 0x6da074: 0x34c65350  ori         $a2, $a2, 0x5350 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21328);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D84C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D84C8u, 0x6DA070u, 0x6DA078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DA078u;
label_6da078:
    // 0x6da078: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x6da078u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x6da07c: 0x3c066e75  lui         $a2, 0x6E75
    ctx->pc = 0x6da07cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28277 << 16));
    // 0x6da080: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x6da080u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6da084: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6da084u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6da088: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x6da088u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x6da08c: 0xc1b6132  jal         func_6D84C8
    ctx->pc = 0x6DA08Cu;
    SET_GPR_U32(ctx, 31, 0x6DA094u);
    ctx->pc = 0x6DA090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DA08Cu;
    // 0x6da090: 0x34c65350  ori         $a2, $a2, 0x5350 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21328);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D84C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D84C8u, 0x6DA08Cu, 0x6DA094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DA094u;
label_6da094:
    // 0x6da094: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6da094u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6da098:
    // 0x6da098: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6da098u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_6da09c:
    // 0x6da09c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6da09cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6da0a0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6da0a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6da0a4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x6da0a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6da0a8: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x6da0a8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6da0ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6da0acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6da0b0: 0x3e00008  jr          $ra
    ctx->pc = 0x6DA0B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DA0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DA0B0u;
        // 0x6da0b4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DA0B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DA0B8u;
}
