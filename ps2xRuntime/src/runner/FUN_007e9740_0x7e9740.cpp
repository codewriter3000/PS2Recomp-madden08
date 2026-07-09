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

// Function: FUN_007e9740
// Address: 0x7e9740 - 0x7e97f0
void FUN_007e9740_0x7e9740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007e9740_0x7e9740");
#endif

    switch (ctx->pc) {
        case 0x7e97d0u: goto label_7e97d0;
        default: break;
    }

    ctx->pc = 0x7e9740u;

    // 0x7e9740: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7e9740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7e9744: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x7e9744u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x7e9748: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7e9748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7e974c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7e974cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7e9750: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7e9750u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7e9754: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7e9754u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9758: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x7e9758u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7e975c: 0x2631ffe4  addiu       $s1, $s1, -0x1C
    ctx->pc = 0x7e975cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967268));
    // 0x7e9760: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x7e9760u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9764: 0x2631fffc  addiu       $s1, $s1, -0x4
    ctx->pc = 0x7e9764u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967292));
    // 0x7e9768: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x7e9768u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7e976c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x7e976cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x7e9770: 0x2228823  subu        $s1, $s1, $v0
    ctx->pc = 0x7e9770u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x7e9774: 0x10a30006  beq         $a1, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x7E9774u;
    {
        const bool branch_taken_0x7e9774 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x7E9778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E9774u;
        // 0x7e9778: 0x2631fffc  addiu       $s1, $s1, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e9774) {
            ctx->pc = 0x7E9790u;
            goto label_7e9790;
        }
    }
    ctx->pc = 0x7E977Cu;
    // 0x7e977c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x7e977cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x7e9780: 0x10a20009  beq         $a1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7E9780u;
    {
        const bool branch_taken_0x7e9780 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7E9784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E9780u;
        // 0x7e9784: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e9780) {
            ctx->pc = 0x7E97A8u;
            goto label_7e97a8;
        }
    }
    ctx->pc = 0x7E9788u;
    // 0x7e9788: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x7E9788u;
    {
        const bool branch_taken_0x7e9788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E978Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E9788u;
        // 0x7e978c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e9788) {
            ctx->pc = 0x7E97E0u;
            goto label_7e97e0;
        }
    }
    ctx->pc = 0x7E9790u;
label_7e9790:
    // 0x7e9790: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x7e9790u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x7e9794: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x7E9794u;
    {
        const bool branch_taken_0x7e9794 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E9798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E9794u;
        // 0x7e9798: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e9794) {
            ctx->pc = 0x7E97DCu;
            goto label_7e97dc;
        }
    }
    ctx->pc = 0x7E979Cu;
    // 0x7e979c: 0x86060000  lh          $a2, 0x0($s0)
    ctx->pc = 0x7e979cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7e97a0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7E97A0u;
    {
        const bool branch_taken_0x7e97a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E97A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E97A0u;
        // 0x7e97a4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e97a0) {
            ctx->pc = 0x7E97BCu;
            goto label_7e97bc;
        }
    }
    ctx->pc = 0x7E97A8u;
label_7e97a8:
    // 0x7e97a8: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x7e97a8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x7e97ac: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7E97ACu;
    {
        const bool branch_taken_0x7e97ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E97B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E97ACu;
        // 0x7e97b0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e97ac) {
            ctx->pc = 0x7E97DCu;
            goto label_7e97dc;
        }
    }
    ctx->pc = 0x7E97B4u;
    // 0x7e97b4: 0x86060000  lh          $a2, 0x0($s0)
    ctx->pc = 0x7e97b4u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7e97b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7e97b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e97bc:
    // 0x7e97bc: 0x8e070008  lw          $a3, 0x8($s0)
    ctx->pc = 0x7e97bcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7e97c0: 0x8e080004  lw          $t0, 0x4($s0)
    ctx->pc = 0x7e97c0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7e97c4: 0x9609000c  lhu         $t1, 0xC($s0)
    ctx->pc = 0x7e97c4u;
    SET_GPR_U32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x7e97c8: 0xc1f9566  jal         func_7E5598
    ctx->pc = 0x7E97C8u;
    SET_GPR_U32(ctx, 31, 0x7E97D0u);
    ctx->pc = 0x7E97CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E97C8u;
    // 0x7e97cc: 0x960a000e  lhu         $t2, 0xE($s0) (Delay Slot)
    SET_GPR_U32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E5598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E5598u, 0x7E97C8u, 0x7E97D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E97D0u;
label_7e97d0:
    // 0x7e97d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7e97d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7e97d4: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x7e97d4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x7e97d8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7e97d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7e97dc:
    // 0x7e97dc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7e97dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7e97e0:
    // 0x7e97e0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7e97e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7e97e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7e97e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7e97e8: 0x3e00008  jr          $ra
    ctx->pc = 0x7E97E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E97ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E97E8u;
        // 0x7e97ec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E97E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E97F0u;
}
