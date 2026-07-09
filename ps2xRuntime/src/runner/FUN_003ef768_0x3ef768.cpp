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

// Function: FUN_003ef768
// Address: 0x3ef768 - 0x3ef828
void FUN_003ef768_0x3ef768(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ef768_0x3ef768");
#endif

    switch (ctx->pc) {
        case 0x3ef814u: goto label_3ef814;
        default: break;
    }

    ctx->pc = 0x3ef768u;

    // 0x3ef768: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ef768u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3ef76c: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x3ef76cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ef770: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ef770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3ef774: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ef774u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ef778: 0x8d220020  lw          $v0, 0x20($t1)
    ctx->pc = 0x3ef778u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 32)));
    // 0x3ef77c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x3ef77cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x3ef780: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x3EF780u;
    {
        const bool branch_taken_0x3ef780 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EF784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF780u;
        // 0x3ef784: 0x2402ff9c  addiu       $v0, $zero, -0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967196));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ef780) {
            ctx->pc = 0x3EF7E8u;
            goto label_3ef7e8;
        }
    }
    ctx->pc = 0x3EF788u;
    // 0x3ef788: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3EF788u;
    {
        const bool branch_taken_0x3ef788 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x3ef788) {
            ctx->pc = 0x3EF798u;
            goto label_3ef798;
        }
    }
    ctx->pc = 0x3EF790u;
    // 0x3ef790: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x3EF790u;
    {
        const bool branch_taken_0x3ef790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EF794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF790u;
        // 0x3ef794: 0x8d250038  lw          $a1, 0x38($t1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ef790) {
            ctx->pc = 0x3EF7B0u;
            goto label_3ef7b0;
        }
    }
    ctx->pc = 0x3EF798u;
label_3ef798:
    // 0x3ef798: 0x4a0001f  bltz        $a1, . + 4 + (0x1F << 2)
    ctx->pc = 0x3EF798u;
    {
        const bool branch_taken_0x3ef798 = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x3EF79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF798u;
        // 0x3ef79c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ef798) {
            ctx->pc = 0x3EF818u;
            goto label_3ef818;
        }
    }
    ctx->pc = 0x3EF7A0u;
    // 0x3ef7a0: 0x8d220034  lw          $v0, 0x34($t1)
    ctx->pc = 0x3ef7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 52)));
    // 0x3ef7a4: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x3ef7a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3ef7a8: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x3EF7A8u;
    {
        const bool branch_taken_0x3ef7a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EF7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF7A8u;
        // 0x3ef7ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ef7a8) {
            ctx->pc = 0x3EF818u;
            goto label_3ef818;
        }
    }
    ctx->pc = 0x3EF7B0u;
label_3ef7b0:
    // 0x3ef7b0: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x3ef7b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x3ef7b4: 0x8d240028  lw          $a0, 0x28($t1)
    ctx->pc = 0x3ef7b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 40)));
    // 0x3ef7b8: 0xa21018  mult        $v0, $a1, $v0
    ctx->pc = 0x3ef7b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x3ef7bc: 0x2403ff9c  addiu       $v1, $zero, -0x64
    ctx->pc = 0x3ef7bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967196));
    // 0x3ef7c0: 0x14c30003  bne         $a2, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3EF7C0u;
    {
        const bool branch_taken_0x3ef7c0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        ctx->pc = 0x3EF7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF7C0u;
        // 0x3ef7c4: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ef7c0) {
            ctx->pc = 0x3EF7D0u;
            goto label_3ef7d0;
        }
    }
    ctx->pc = 0x3EF7C8u;
    // 0x3ef7c8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x3EF7C8u;
    {
        const bool branch_taken_0x3ef7c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EF7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF7C8u;
        // 0x3ef7cc: 0x8d26003c  lw          $a2, 0x3C($t1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ef7c8) {
            ctx->pc = 0x3EF7F0u;
            goto label_3ef7f0;
        }
    }
    ctx->pc = 0x3EF7D0u;
label_3ef7d0:
    // 0x3ef7d0: 0x4c00011  bltz        $a2, . + 4 + (0x11 << 2)
    ctx->pc = 0x3EF7D0u;
    {
        const bool branch_taken_0x3ef7d0 = (GPR_S32(ctx, 6) < 0);
        ctx->pc = 0x3EF7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF7D0u;
        // 0x3ef7d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ef7d0) {
            ctx->pc = 0x3EF818u;
            goto label_3ef818;
        }
    }
    ctx->pc = 0x3EF7D8u;
    // 0x3ef7d8: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x3ef7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x3ef7dc: 0xc2102b  sltu        $v0, $a2, $v0
    ctx->pc = 0x3ef7dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3ef7e0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3EF7E0u;
    {
        const bool branch_taken_0x3ef7e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3EF7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF7E0u;
        // 0x3ef7e4: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ef7e0) {
            ctx->pc = 0x3EF7F4u;
            goto label_3ef7f4;
        }
    }
    ctx->pc = 0x3EF7E8u;
label_3ef7e8:
    // 0x3ef7e8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x3EF7E8u;
    {
        const bool branch_taken_0x3ef7e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EF7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF7E8u;
        // 0x3ef7ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ef7e8) {
            ctx->pc = 0x3EF818u;
            goto label_3ef818;
        }
    }
    ctx->pc = 0x3EF7F0u;
label_3ef7f0:
    // 0x3ef7f0: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x3ef7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_3ef7f4:
    // 0x3ef7f4: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x3ef7f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x3ef7f8: 0xc21018  mult        $v0, $a2, $v0
    ctx->pc = 0x3ef7f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x3ef7fc: 0x10e00005  beqz        $a3, . + 4 + (0x5 << 2)
    ctx->pc = 0x3EF7FCu;
    {
        const bool branch_taken_0x3ef7fc = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EF800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF7FCu;
        // 0x3ef800: 0x628021  addu        $s0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ef7fc) {
            ctx->pc = 0x3EF814u;
            goto label_3ef814;
        }
    }
    ctx->pc = 0x3EF804u;
    // 0x3ef804: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x3ef804u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3ef808: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x3ef808u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ef80c: 0xc0f808a  jal         func_3E0228
    ctx->pc = 0x3EF80Cu;
    SET_GPR_U32(ctx, 31, 0x3EF814u);
    ctx->pc = 0x3EF810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EF80Cu;
    // 0x3ef810: 0x100302d  daddu       $a2, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x3EF80Cu, 0x3EF814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EF814u;
label_3ef814:
    // 0x3ef814: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x3ef814u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3ef818:
    // 0x3ef818: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ef818u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ef81c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ef81cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ef820: 0x3e00008  jr          $ra
    ctx->pc = 0x3EF820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EF824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF820u;
        // 0x3ef824: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EF820u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EF828u;
}
