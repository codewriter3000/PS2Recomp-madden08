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

// Function: sub_003EF690
// Address: 0x3ef690 - 0x3ef718
void sub_003EF690_0x3ef690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003EF690_0x3ef690");
#endif

    switch (ctx->pc) {
        case 0x3ef700u: goto label_3ef700;
        default: break;
    }

    ctx->pc = 0x3ef690u;

    // 0x3ef690: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ef690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3ef694: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ef694u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3ef698: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ef698u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ef69c: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x3ef69cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x3ef6a0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x3ef6a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x3ef6a4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3EF6A4u;
    {
        const bool branch_taken_0x3ef6a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EF6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF6A4u;
        // 0x3ef6a8: 0x2402ff9c  addiu       $v0, $zero, -0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967196));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ef6a4) {
            ctx->pc = 0x3EF6D4u;
            goto label_3ef6d4;
        }
    }
    ctx->pc = 0x3EF6ACu;
    // 0x3ef6ac: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3EF6ACu;
    {
        const bool branch_taken_0x3ef6ac = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x3ef6ac) {
            ctx->pc = 0x3EF6BCu;
            goto label_3ef6bc;
        }
    }
    ctx->pc = 0x3EF6B4u;
    // 0x3ef6b4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x3EF6B4u;
    {
        const bool branch_taken_0x3ef6b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EF6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF6B4u;
        // 0x3ef6b8: 0x8c850038  lw          $a1, 0x38($a0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ef6b4) {
            ctx->pc = 0x3EF6DCu;
            goto label_3ef6dc;
        }
    }
    ctx->pc = 0x3EF6BCu;
label_3ef6bc:
    // 0x3ef6bc: 0x4a00011  bltz        $a1, . + 4 + (0x11 << 2)
    ctx->pc = 0x3EF6BCu;
    {
        const bool branch_taken_0x3ef6bc = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x3EF6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF6BCu;
        // 0x3ef6c0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ef6bc) {
            ctx->pc = 0x3EF704u;
            goto label_3ef704;
        }
    }
    ctx->pc = 0x3EF6C4u;
    // 0x3ef6c4: 0x8c820034  lw          $v0, 0x34($a0)
    ctx->pc = 0x3ef6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x3ef6c8: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x3ef6c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3ef6cc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3EF6CCu;
    {
        const bool branch_taken_0x3ef6cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3EF6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF6CCu;
        // 0x3ef6d0: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ef6cc) {
            ctx->pc = 0x3EF6E0u;
            goto label_3ef6e0;
        }
    }
    ctx->pc = 0x3EF6D4u;
label_3ef6d4:
    // 0x3ef6d4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x3EF6D4u;
    {
        const bool branch_taken_0x3ef6d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EF6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF6D4u;
        // 0x3ef6d8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ef6d4) {
            ctx->pc = 0x3EF704u;
            goto label_3ef704;
        }
    }
    ctx->pc = 0x3EF6DCu;
label_3ef6dc:
    // 0x3ef6dc: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x3ef6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_3ef6e0:
    // 0x3ef6e0: 0x8c830028  lw          $v1, 0x28($a0)
    ctx->pc = 0x3ef6e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x3ef6e4: 0xa21018  mult        $v0, $a1, $v0
    ctx->pc = 0x3ef6e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x3ef6e8: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x3EF6E8u;
    {
        const bool branch_taken_0x3ef6e8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EF6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF6E8u;
        // 0x3ef6ec: 0x628021  addu        $s0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ef6e8) {
            ctx->pc = 0x3EF700u;
            goto label_3ef700;
        }
    }
    ctx->pc = 0x3EF6F0u;
    // 0x3ef6f0: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x3ef6f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ef6f4: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x3ef6f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3ef6f8: 0xc0f808a  jal         func_3E0228
    ctx->pc = 0x3EF6F8u;
    SET_GPR_U32(ctx, 31, 0x3EF700u);
    ctx->pc = 0x3EF6FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EF6F8u;
    // 0x3ef6fc: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x3EF6F8u, 0x3EF700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EF700u;
label_3ef700:
    // 0x3ef700: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x3ef700u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3ef704:
    // 0x3ef704: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ef704u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ef708: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ef708u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ef70c: 0x3e00008  jr          $ra
    ctx->pc = 0x3EF70Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EF710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF70Cu;
        // 0x3ef710: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EF70Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EF714u;
    // 0x3ef714: 0x0  nop
    ctx->pc = 0x3ef714u;
    // NOP
}
