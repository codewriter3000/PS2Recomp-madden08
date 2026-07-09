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

// Function: FUN_00204570
// Address: 0x204570 - 0x204608
void FUN_00204570_0x204570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00204570_0x204570");
#endif

    switch (ctx->pc) {
        case 0x2045b4u: goto label_2045b4;
        case 0x2045f4u: goto label_2045f4;
        default: break;
    }

    ctx->pc = 0x204570u;

    // 0x204570: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x204570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x204574: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x204574u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x204578: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x204578u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20457c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x20457cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204580: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x204580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x204584: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x204584u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204588: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x204588u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x20458c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x20458cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x204590: 0x24a562d0  addiu       $a1, $a1, 0x62D0
    ctx->pc = 0x204590u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25296));
    // 0x204594: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x204594u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x204598: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x204598u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20459c: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x20459cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x2045a0: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x2045a0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x2045a4: 0x37a80008  ori         $t0, $sp, 0x8
    ctx->pc = 0x2045a4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x2045a8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2045a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2045ac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2045ACu;
    SET_GPR_U32(ctx, 31, 0x2045B4u);
    ctx->pc = 0x2045B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2045ACu;
    // 0x2045b0: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2045ACu, 0x2045B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2045B4u;
label_2045b4:
    // 0x2045b4: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x2045B4u;
    {
        const bool branch_taken_0x2045b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2045b4) {
            ctx->pc = 0x2045B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2045B4u;
            // 0x2045b8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2045F8u;
            goto label_2045f8;
        }
    }
    ctx->pc = 0x2045BCu;
    // 0x2045bc: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2045bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2045c0: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x2045c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x2045c4: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x2045c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2045c8: 0x24a56328  addiu       $a1, $a1, 0x6328
    ctx->pc = 0x2045c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25384));
    // 0x2045cc: 0x503823  subu        $a3, $v0, $s0
    ctx->pc = 0x2045ccu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2045d0: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x2045d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2045d4: 0xe43823  subu        $a3, $a3, $a0
    ctx->pc = 0x2045d4u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x2045d8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2045d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2045dc: 0xe33823  subu        $a3, $a3, $v1
    ctx->pc = 0x2045dcu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x2045e0: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x2045e0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2045e4: 0x47102b  sltu        $v0, $v0, $a3
    ctx->pc = 0x2045e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x2045e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2045e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2045ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2045ECu;
    SET_GPR_U32(ctx, 31, 0x2045F4u);
    ctx->pc = 0x2045F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2045ECu;
    // 0x2045f0: 0x2380b  movn        $a3, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2045ECu, 0x2045F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2045F4u;
label_2045f4:
    // 0x2045f4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2045f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2045f8:
    // 0x2045f8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2045f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2045fc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2045fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x204600: 0x3e00008  jr          $ra
    ctx->pc = 0x204600u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x204604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204600u;
        // 0x204604: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x204600u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x204608u;
}
