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

// Function: sub_0019A030
// Address: 0x19a030 - 0x19a110
void sub_0019A030_0x19a030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019A030_0x19a030");
#endif

    switch (ctx->pc) {
        case 0x19a050u: goto label_19a050;
        case 0x19a0f4u: goto label_19a0f4;
        default: break;
    }

    ctx->pc = 0x19a030u;

    // 0x19a030: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x19a030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x19a034: 0x3c054e49  lui         $a1, 0x4E49
    ctx->pc = 0x19a034u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20041 << 16));
    // 0x19a038: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x19a038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x19a03c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19a03cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a040: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x19a040u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x19a044: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x19a044u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a048: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x19A048u;
    SET_GPR_U32(ctx, 31, 0x19A050u);
    ctx->pc = 0x19A04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A048u;
    // 0x19a04c: 0x34a54f43  ori         $a1, $a1, 0x4F43 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x19A048u, 0x19A050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A050u;
label_19a050:
    // 0x19a050: 0x1440002a  bnez        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x19A050u;
    {
        const bool branch_taken_0x19a050 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19A054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A050u;
        // 0x19a054: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a050) {
            ctx->pc = 0x19A0FCu;
            goto label_19a0fc;
        }
    }
    ctx->pc = 0x19A058u;
    // 0x19a058: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x19a058u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x19a05c: 0x2784d6fa  addiu       $a0, $gp, -0x2906
    ctx->pc = 0x19a05cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294956794));
    // 0x19a060: 0x2442efe8  addiu       $v0, $v0, -0x1018
    ctx->pc = 0x19a060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963176));
    // 0x19a064: 0x2786d6fc  addiu       $a2, $gp, -0x2904
    ctx->pc = 0x19a064u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294956796));
    // 0x19a068: 0x24480001  addiu       $t0, $v0, 0x1
    ctx->pc = 0x19a068u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x19a06c: 0x24490002  addiu       $t1, $v0, 0x2
    ctx->pc = 0x19a06cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x19a070: 0x244a0003  addiu       $t2, $v0, 0x3
    ctx->pc = 0x19a070u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x19a074: 0x244b0004  addiu       $t3, $v0, 0x4
    ctx->pc = 0x19a074u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x19a078: 0x2787d6fd  addiu       $a3, $gp, -0x2903
    ctx->pc = 0x19a078u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294956797));
    // 0x19a07c: 0x24500009  addiu       $s0, $v0, 0x9
    ctx->pc = 0x19a07cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 9));
    // 0x19a080: 0x244c0005  addiu       $t4, $v0, 0x5
    ctx->pc = 0x19a080u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
    // 0x19a084: 0x244d0006  addiu       $t5, $v0, 0x6
    ctx->pc = 0x19a084u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 2), 6));
    // 0x19a088: 0x244e0007  addiu       $t6, $v0, 0x7
    ctx->pc = 0x19a088u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), 7));
    // 0x19a08c: 0x244f0008  addiu       $t7, $v0, 0x8
    ctx->pc = 0x19a08cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x19a090: 0x2783d6fb  addiu       $v1, $gp, -0x2905
    ctx->pc = 0x19a090u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294956795));
    // 0x19a094: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x19a094u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x19a098: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x19a098u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    // 0x19a09c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x19a09cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x19a0a0: 0xafa70018  sw          $a3, 0x18($sp)
    ctx->pc = 0x19a0a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 7));
    // 0x19a0a4: 0x24a56f90  addiu       $a1, $a1, 0x6F90
    ctx->pc = 0x19a0a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28560));
    // 0x19a0a8: 0xafa80028  sw          $t0, 0x28($sp)
    ctx->pc = 0x19a0a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 8));
    // 0x19a0ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19a0acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a0b0: 0xafa90030  sw          $t1, 0x30($sp)
    ctx->pc = 0x19a0b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 9));
    // 0x19a0b4: 0x2786d6f8  addiu       $a2, $gp, -0x2908
    ctx->pc = 0x19a0b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294956792));
    // 0x19a0b8: 0xafaa0038  sw          $t2, 0x38($sp)
    ctx->pc = 0x19a0b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 10));
    // 0x19a0bc: 0x2787d6f9  addiu       $a3, $gp, -0x2907
    ctx->pc = 0x19a0bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294956793));
    // 0x19a0c0: 0xafab0040  sw          $t3, 0x40($sp)
    ctx->pc = 0x19a0c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 11));
    // 0x19a0c4: 0x2788d6fe  addiu       $t0, $gp, -0x2902
    ctx->pc = 0x19a0c4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 28), 4294956798));
    // 0x19a0c8: 0xafb00068  sw          $s0, 0x68($sp)
    ctx->pc = 0x19a0c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 16));
    // 0x19a0cc: 0x2789d6ff  addiu       $t1, $gp, -0x2901
    ctx->pc = 0x19a0ccu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 28), 4294956799));
    // 0x19a0d0: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x19a0d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x19a0d4: 0x278ad700  addiu       $t2, $gp, -0x2900
    ctx->pc = 0x19a0d4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 28), 4294956800));
    // 0x19a0d8: 0x278bd701  addiu       $t3, $gp, -0x28FF
    ctx->pc = 0x19a0d8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 28), 4294956801));
    // 0x19a0dc: 0xafac0048  sw          $t4, 0x48($sp)
    ctx->pc = 0x19a0dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 12));
    // 0x19a0e0: 0xafad0050  sw          $t5, 0x50($sp)
    ctx->pc = 0x19a0e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 13));
    // 0x19a0e4: 0xafae0058  sw          $t6, 0x58($sp)
    ctx->pc = 0x19a0e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 14));
    // 0x19a0e8: 0xafaf0060  sw          $t7, 0x60($sp)
    ctx->pc = 0x19a0e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 15));
    // 0x19a0ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19A0ECu;
    SET_GPR_U32(ctx, 31, 0x19A0F4u);
    ctx->pc = 0x19A0F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A0ECu;
    // 0x19a0f0: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19A0ECu, 0x19A0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A0F4u;
label_19a0f4:
    // 0x19a0f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19a0f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a0f8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x19a0f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19a0fc:
    // 0x19a0fc: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x19a0fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x19a100: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x19a100u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x19a104: 0x3e00008  jr          $ra
    ctx->pc = 0x19A104u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19A108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A104u;
        // 0x19a108: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19A104u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19A10Cu;
    // 0x19a10c: 0x0  nop
    ctx->pc = 0x19a10cu;
    // NOP
}
