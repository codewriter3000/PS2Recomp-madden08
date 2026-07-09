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

// Function: FUN_002f2948
// Address: 0x2f2948 - 0x2f29f8
void FUN_002f2948_0x2f2948(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002f2948_0x2f2948");
#endif

    switch (ctx->pc) {
        case 0x2f2998u: goto label_2f2998;
        case 0x2f29e4u: goto label_2f29e4;
        default: break;
    }

    ctx->pc = 0x2f2948u;

    // 0x2f2948: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2f2948u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2f294c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x2f294cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f2950: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f2950u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2f2954: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x2f2954u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x2f2958: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2f2958u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2f295c: 0x3082003f  andi        $v0, $a0, 0x3F
    ctx->pc = 0x2f295cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
    // 0x2f2960: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F2960u;
    {
        const bool branch_taken_0x2f2960 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2F2964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2960u;
        // 0x2f2964: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2960) {
            ctx->pc = 0x2F2970u;
            goto label_2f2970;
        }
    }
    ctx->pc = 0x2F2968u;
    // 0x2f2968: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2f2968u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
    // 0x2f296c: 0x2382b  sltu        $a3, $zero, $v0
    ctx->pc = 0x2f296cu;
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2f2970:
    // 0x2f2970: 0x10e0001d  beqz        $a3, . + 4 + (0x1D << 2)
    ctx->pc = 0x2F2970u;
    {
        const bool branch_taken_0x2f2970 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F2974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2970u;
        // 0x2f2974: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2970) {
            ctx->pc = 0x2F29E8u;
            goto label_2f29e8;
        }
    }
    ctx->pc = 0x2F2978u;
    // 0x2f2978: 0x14a00009  bnez        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2F2978u;
    {
        const bool branch_taken_0x2f2978 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F297Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2978u;
        // 0x2f297c: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2978) {
            ctx->pc = 0x2F29A0u;
            goto label_2f29a0;
        }
    }
    ctx->pc = 0x2F2980u;
    // 0x2f2980: 0x8cc50024  lw          $a1, 0x24($a2)
    ctx->pc = 0x2f2980u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 36)));
    // 0x2f2984: 0x3c07002f  lui         $a3, 0x2F
    ctx->pc = 0x2f2984u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)47 << 16));
    // 0x2f2988: 0x8cc4001c  lw          $a0, 0x1C($a2)
    ctx->pc = 0x2f2988u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x2f298c: 0x24e72728  addiu       $a3, $a3, 0x2728
    ctx->pc = 0x2f298cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 10024));
    // 0x2f2990: 0xc0caf0c  jal         func_32BC30
    ctx->pc = 0x2F2990u;
    SET_GPR_U32(ctx, 31, 0x2F2998u);
    ctx->pc = 0x2F2994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F2990u;
    // 0x2f2994: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32BC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32BC30u, 0x2F2990u, 0x2F2998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F2998u;
label_2f2998:
    // 0x2f2998: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2F2998u;
    {
        const bool branch_taken_0x2f2998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F299Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2998u;
        // 0x2f299c: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2998) {
            ctx->pc = 0x2F29E8u;
            goto label_2f29e8;
        }
    }
    ctx->pc = 0x2F29A0u;
label_2f29a0:
    // 0x2f29a0: 0x8cc50024  lw          $a1, 0x24($a2)
    ctx->pc = 0x2f29a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 36)));
    // 0x2f29a4: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x2f29a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
    // 0x2f29a8: 0x3c0a0089  lui         $t2, 0x89
    ctx->pc = 0x2f29a8u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)137 << 16));
    // 0x2f29ac: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x2f29acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
    // 0x2f29b0: 0x3c090089  lui         $t1, 0x89
    ctx->pc = 0x2f29b0u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)137 << 16));
    // 0x2f29b4: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x2f29b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2f29b8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2f29b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2f29bc: 0x3c07002f  lui         $a3, 0x2F
    ctx->pc = 0x2f29bcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)47 << 16));
    // 0x2f29c0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2f29c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f29c4: 0x24e727f0  addiu       $a3, $a3, 0x27F0
    ctx->pc = 0x2f29c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 10224));
    // 0x2f29c8: 0x8c68fffc  lw          $t0, -0x4($v1)
    ctx->pc = 0x2f29c8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    // 0x2f29cc: 0x8cc4001c  lw          $a0, 0x1C($a2)
    ctx->pc = 0x2f29ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x2f29d0: 0x8d02001c  lw          $v0, 0x1C($t0)
    ctx->pc = 0x2f29d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 28)));
    // 0x2f29d4: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x2f29d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2f29d8: 0xad481a98  sw          $t0, 0x1A98($t2)
    ctx->pc = 0x2f29d8u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 6808), GPR_U32(ctx, 8));
    // 0x2f29dc: 0xc0caf0c  jal         func_32BC30
    ctx->pc = 0x2F29DCu;
    SET_GPR_U32(ctx, 31, 0x2F29E4u);
    ctx->pc = 0x2F29E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F29DCu;
    // 0x2f29e0: 0xad221a9c  sw          $v0, 0x1A9C($t1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 9), 6812), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32BC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32BC30u, 0x2F29DCu, 0x2F29E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F29E4u;
label_2f29e4:
    // 0x2f29e4: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f29e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f29e8:
    // 0x2f29e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f29e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f29ec: 0x8c6243dc  lw          $v0, 0x43DC($v1)
    ctx->pc = 0x2f29ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
    // 0x2f29f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2F29F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F29F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F29F0u;
        // 0x2f29f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F29F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F29F8u;
}
