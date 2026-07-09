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

// Function: sub_006E30A0
// Address: 0x6e30a0 - 0x6e3170
void sub_006E30A0_0x6e30a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E30A0_0x6e30a0");
#endif

    switch (ctx->pc) {
        case 0x6e30c0u: goto label_6e30c0;
        case 0x6e30f0u: goto label_6e30f0;
        case 0x6e3114u: goto label_6e3114;
        case 0x6e312cu: goto label_6e312c;
        case 0x6e3144u: goto label_6e3144;
        case 0x6e3158u: goto label_6e3158;
        default: break;
    }

    ctx->pc = 0x6e30a0u;

    // 0x6e30a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6e30a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6e30a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6e30a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e30a8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6e30a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6e30ac: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x6e30acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x6e30b0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6e30b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e30b4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x6e30b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x6e30b8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6E30B8u;
    SET_GPR_U32(ctx, 31, 0x6E30C0u);
    ctx->pc = 0x6E30BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E30B8u;
    // 0x6e30bc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6E30B8u, 0x6E30C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E30C0u;
label_6e30c0:
    // 0x6e30c0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x6e30c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x6e30c4: 0xa7a00020  sh          $zero, 0x20($sp)
    ctx->pc = 0x6e30c4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x6e30c8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x6e30c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x6e30cc: 0x2402001b  addiu       $v0, $zero, 0x1B
    ctx->pc = 0x6e30ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x6e30d0: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6E30D0u;
    {
        const bool branch_taken_0x6e30d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6E30D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E30D0u;
        // 0x6e30d4: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e30d0) {
            ctx->pc = 0x6E30F8u;
            goto label_6e30f8;
        }
    }
    ctx->pc = 0x6E30D8u;
    // 0x6e30d8: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6e30d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6e30dc: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x6e30dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6e30e0: 0x24a5d678  addiu       $a1, $a1, -0x2988
    ctx->pc = 0x6e30e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956664));
    // 0x6e30e4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6e30e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e30e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6E30E8u;
    SET_GPR_U32(ctx, 31, 0x6E30F0u);
    ctx->pc = 0x6E30ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E30E8u;
    // 0x6e30ec: 0x27a70020  addiu       $a3, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6E30E8u, 0x6E30F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E30F0u;
label_6e30f0:
    // 0x6e30f0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6E30F0u;
    {
        const bool branch_taken_0x6e30f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e30f0) {
            ctx->pc = 0x6E3114u;
            goto label_6e3114;
        }
    }
    ctx->pc = 0x6E30F8u;
label_6e30f8:
    // 0x6e30f8: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6e30f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6e30fc: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x6e30fcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e3100: 0x24a5d6c0  addiu       $a1, $a1, -0x2940
    ctx->pc = 0x6e3100u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956736));
    // 0x6e3104: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x6e3104u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6e3108: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6e3108u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e310c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6E310Cu;
    SET_GPR_U32(ctx, 31, 0x6E3114u);
    ctx->pc = 0x6E3110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E310Cu;
    // 0x6e3110: 0x27a70020  addiu       $a3, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6E310Cu, 0x6E3114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E3114u;
label_6e3114:
    // 0x6e3114: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6E3114u;
    {
        const bool branch_taken_0x6e3114 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E3118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E3114u;
        // 0x6e3118: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e3114) {
            ctx->pc = 0x6E3148u;
            goto label_6e3148;
        }
    }
    ctx->pc = 0x6E311Cu;
    // 0x6e311c: 0x97a50010  lhu         $a1, 0x10($sp)
    ctx->pc = 0x6e311cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e3120: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e3120u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e3124: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x6E3124u;
    SET_GPR_U32(ctx, 31, 0x6E312Cu);
    ctx->pc = 0x6E3128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E3124u;
    // 0x6e3128: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x6E3124u, 0x6E312Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E312Cu;
label_6e312c:
    // 0x6e312c: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6e312cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6e3130: 0xa7a20004  sh          $v0, 0x4($sp)
    ctx->pc = 0x6e3130u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x6e3134: 0x24a5d718  addiu       $a1, $a1, -0x28E8
    ctx->pc = 0x6e3134u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956824));
    // 0x6e3138: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e3138u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e313c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6E313Cu;
    SET_GPR_U32(ctx, 31, 0x6E3144u);
    ctx->pc = 0x6E3140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E313Cu;
    // 0x6e3140: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6E313Cu, 0x6E3144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E3144u;
label_6e3144:
    // 0x6e3144: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6e3144u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_6e3148:
    // 0x6e3148: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6E3148u;
    {
        const bool branch_taken_0x6e3148 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E314Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E3148u;
        // 0x6e314c: 0x97a20020  lhu         $v0, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e3148) {
            ctx->pc = 0x6E315Cu;
            goto label_6e315c;
        }
    }
    ctx->pc = 0x6E3150u;
    // 0x6e3150: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6E3150u;
    SET_GPR_U32(ctx, 31, 0x6E3158u);
    ctx->pc = 0x6E3154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E3150u;
    // 0x6e3154: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6E3150u, 0x6E3158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E3158u;
label_6e3158:
    // 0x6e3158: 0x97a20020  lhu         $v0, 0x20($sp)
    ctx->pc = 0x6e3158u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
label_6e315c:
    // 0x6e315c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6e315cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6e3160: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x6e3160u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6e3164: 0x3e00008  jr          $ra
    ctx->pc = 0x6E3164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E3168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E3164u;
        // 0x6e3168: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E3164u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E316Cu;
    // 0x6e316c: 0x0  nop
    ctx->pc = 0x6e316cu;
    // NOP
}
