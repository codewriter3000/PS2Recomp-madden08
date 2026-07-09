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

// Function: FUN_003ef890
// Address: 0x3ef890 - 0x3ef988
void FUN_003ef890_0x3ef890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ef890_0x3ef890");
#endif

    switch (ctx->pc) {
        case 0x3ef974u: goto label_3ef974;
        default: break;
    }

    ctx->pc = 0x3ef890u;

    // 0x3ef890: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ef890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3ef894: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x3ef894u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ef898: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ef898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3ef89c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ef89cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ef8a0: 0x8d420020  lw          $v0, 0x20($t2)
    ctx->pc = 0x3ef8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 32)));
    // 0x3ef8a4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x3ef8a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x3ef8a8: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x3EF8A8u;
    {
        const bool branch_taken_0x3ef8a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EF8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF8A8u;
        // 0x3ef8ac: 0x2402ff9c  addiu       $v0, $zero, -0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967196));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ef8a8) {
            ctx->pc = 0x3EF948u;
            goto label_3ef948;
        }
    }
    ctx->pc = 0x3EF8B0u;
    // 0x3ef8b0: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3EF8B0u;
    {
        const bool branch_taken_0x3ef8b0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x3ef8b0) {
            ctx->pc = 0x3EF8C0u;
            goto label_3ef8c0;
        }
    }
    ctx->pc = 0x3EF8B8u;
    // 0x3ef8b8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x3EF8B8u;
    {
        const bool branch_taken_0x3ef8b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EF8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF8B8u;
        // 0x3ef8bc: 0x8d450038  lw          $a1, 0x38($t2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ef8b8) {
            ctx->pc = 0x3EF8D8u;
            goto label_3ef8d8;
        }
    }
    ctx->pc = 0x3EF8C0u;
label_3ef8c0:
    // 0x3ef8c0: 0x4a0002d  bltz        $a1, . + 4 + (0x2D << 2)
    ctx->pc = 0x3EF8C0u;
    {
        const bool branch_taken_0x3ef8c0 = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x3EF8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF8C0u;
        // 0x3ef8c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ef8c0) {
            ctx->pc = 0x3EF978u;
            goto label_3ef978;
        }
    }
    ctx->pc = 0x3EF8C8u;
    // 0x3ef8c8: 0x8d420034  lw          $v0, 0x34($t2)
    ctx->pc = 0x3ef8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 52)));
    // 0x3ef8cc: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x3ef8ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3ef8d0: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x3EF8D0u;
    {
        const bool branch_taken_0x3ef8d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EF8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF8D0u;
        // 0x3ef8d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ef8d0) {
            ctx->pc = 0x3EF978u;
            goto label_3ef978;
        }
    }
    ctx->pc = 0x3EF8D8u;
label_3ef8d8:
    // 0x3ef8d8: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x3ef8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x3ef8dc: 0x8d440028  lw          $a0, 0x28($t2)
    ctx->pc = 0x3ef8dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 40)));
    // 0x3ef8e0: 0xa21018  mult        $v0, $a1, $v0
    ctx->pc = 0x3ef8e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x3ef8e4: 0x2403ff9c  addiu       $v1, $zero, -0x64
    ctx->pc = 0x3ef8e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967196));
    // 0x3ef8e8: 0x14c30003  bne         $a2, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3EF8E8u;
    {
        const bool branch_taken_0x3ef8e8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        ctx->pc = 0x3EF8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF8E8u;
        // 0x3ef8ec: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ef8e8) {
            ctx->pc = 0x3EF8F8u;
            goto label_3ef8f8;
        }
    }
    ctx->pc = 0x3EF8F0u;
    // 0x3ef8f0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x3EF8F0u;
    {
        const bool branch_taken_0x3ef8f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EF8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF8F0u;
        // 0x3ef8f4: 0x8d46003c  lw          $a2, 0x3C($t2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ef8f0) {
            ctx->pc = 0x3EF910u;
            goto label_3ef910;
        }
    }
    ctx->pc = 0x3EF8F8u;
label_3ef8f8:
    // 0x3ef8f8: 0x4c0001f  bltz        $a2, . + 4 + (0x1F << 2)
    ctx->pc = 0x3EF8F8u;
    {
        const bool branch_taken_0x3ef8f8 = (GPR_S32(ctx, 6) < 0);
        ctx->pc = 0x3EF8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF8F8u;
        // 0x3ef8fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ef8f8) {
            ctx->pc = 0x3EF978u;
            goto label_3ef978;
        }
    }
    ctx->pc = 0x3EF900u;
    // 0x3ef900: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x3ef900u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x3ef904: 0xc2102b  sltu        $v0, $a2, $v0
    ctx->pc = 0x3ef904u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3ef908: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x3EF908u;
    {
        const bool branch_taken_0x3ef908 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EF90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF908u;
        // 0x3ef90c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ef908) {
            ctx->pc = 0x3EF978u;
            goto label_3ef978;
        }
    }
    ctx->pc = 0x3EF910u;
label_3ef910:
    // 0x3ef910: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x3ef910u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x3ef914: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x3ef914u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x3ef918: 0xc21018  mult        $v0, $a2, $v0
    ctx->pc = 0x3ef918u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x3ef91c: 0x2403ff9c  addiu       $v1, $zero, -0x64
    ctx->pc = 0x3ef91cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967196));
    // 0x3ef920: 0x14e30003  bne         $a3, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3EF920u;
    {
        const bool branch_taken_0x3ef920 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 3));
        ctx->pc = 0x3EF924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF920u;
        // 0x3ef924: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ef920) {
            ctx->pc = 0x3EF930u;
            goto label_3ef930;
        }
    }
    ctx->pc = 0x3EF928u;
    // 0x3ef928: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x3EF928u;
    {
        const bool branch_taken_0x3ef928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EF92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF928u;
        // 0x3ef92c: 0x8d470040  lw          $a3, 0x40($t2) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ef928) {
            ctx->pc = 0x3EF950u;
            goto label_3ef950;
        }
    }
    ctx->pc = 0x3EF930u;
label_3ef930:
    // 0x3ef930: 0x4e00011  bltz        $a3, . + 4 + (0x11 << 2)
    ctx->pc = 0x3EF930u;
    {
        const bool branch_taken_0x3ef930 = (GPR_S32(ctx, 7) < 0);
        ctx->pc = 0x3EF934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF930u;
        // 0x3ef934: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ef930) {
            ctx->pc = 0x3EF978u;
            goto label_3ef978;
        }
    }
    ctx->pc = 0x3EF938u;
    // 0x3ef938: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x3ef938u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x3ef93c: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x3ef93cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3ef940: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3EF940u;
    {
        const bool branch_taken_0x3ef940 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3EF944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF940u;
        // 0x3ef944: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ef940) {
            ctx->pc = 0x3EF954u;
            goto label_3ef954;
        }
    }
    ctx->pc = 0x3EF948u;
label_3ef948:
    // 0x3ef948: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x3EF948u;
    {
        const bool branch_taken_0x3ef948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EF94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF948u;
        // 0x3ef94c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ef948) {
            ctx->pc = 0x3EF978u;
            goto label_3ef978;
        }
    }
    ctx->pc = 0x3EF950u;
label_3ef950:
    // 0x3ef950: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x3ef950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_3ef954:
    // 0x3ef954: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x3ef954u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x3ef958: 0xe21018  mult        $v0, $a3, $v0
    ctx->pc = 0x3ef958u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x3ef95c: 0x11000005  beqz        $t0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3EF95Cu;
    {
        const bool branch_taken_0x3ef95c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EF960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF95Cu;
        // 0x3ef960: 0x628021  addu        $s0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ef95c) {
            ctx->pc = 0x3EF974u;
            goto label_3ef974;
        }
    }
    ctx->pc = 0x3EF964u;
    // 0x3ef964: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x3ef964u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3ef968: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x3ef968u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ef96c: 0xc0f808a  jal         func_3E0228
    ctx->pc = 0x3EF96Cu;
    SET_GPR_U32(ctx, 31, 0x3EF974u);
    ctx->pc = 0x3EF970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EF96Cu;
    // 0x3ef970: 0x120302d  daddu       $a2, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x3EF96Cu, 0x3EF974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EF974u;
label_3ef974:
    // 0x3ef974: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x3ef974u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3ef978:
    // 0x3ef978: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ef978u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ef97c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ef97cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ef980: 0x3e00008  jr          $ra
    ctx->pc = 0x3EF980u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EF984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF980u;
        // 0x3ef984: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EF980u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EF988u;
}
