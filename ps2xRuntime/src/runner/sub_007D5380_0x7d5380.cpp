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

// Function: sub_007D5380
// Address: 0x7d5380 - 0x7d5428
void sub_007D5380_0x7d5380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D5380_0x7d5380");
#endif

    ctx->pc = 0x7d5380u;

    // 0x7d5380: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x7d5380u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d5384: 0x8cc30084  lw          $v1, 0x84($a2)
    ctx->pc = 0x7d5384u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 132)));
    // 0x7d5388: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x7d5388u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x7d538c: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x7d538cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7d5390: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x7d5390u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x7d5394: 0x5040001f  beql        $v0, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x7D5394u;
    {
        const bool branch_taken_0x7d5394 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d5394) {
            ctx->pc = 0x7D5398u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D5394u;
            // 0x7d5398: 0x8cc30080  lw          $v1, 0x80($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D5414u;
            goto label_7d5414;
        }
    }
    ctx->pc = 0x7D539Cu;
    // 0x7d539c: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x7d539cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7d53a0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x7d53a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x7d53a4: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x7D53A4u;
    {
        const bool branch_taken_0x7d53a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d53a4) {
            ctx->pc = 0x7D540Cu;
            goto label_7d540c;
        }
    }
    ctx->pc = 0x7D53ACu;
    // 0x7d53ac: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x7d53acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7d53b0: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x7d53b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x7d53b4: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7D53B4u;
    {
        const bool branch_taken_0x7d53b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d53b4) {
            ctx->pc = 0x7D53B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D53B4u;
            // 0x7d53b8: 0x94c30066  lhu         $v1, 0x66($a2) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 102)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D53CCu;
            goto label_7d53cc;
        }
    }
    ctx->pc = 0x7D53BCu;
    // 0x7d53bc: 0x8cc30084  lw          $v1, 0x84($a2)
    ctx->pc = 0x7d53bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 132)));
    // 0x7d53c0: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x7d53c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x7d53c4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x7D53C4u;
    {
        const bool branch_taken_0x7d53c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D53C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D53C4u;
        // 0x7d53c8: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d53c4) {
            ctx->pc = 0x7D53ECu;
            goto label_7d53ec;
        }
    }
    ctx->pc = 0x7D53CCu;
label_7d53cc:
    // 0x7d53cc: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x7d53ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x7d53d0: 0x8cc40080  lw          $a0, 0x80($a2)
    ctx->pc = 0x7d53d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 128)));
    // 0x7d53d4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x7d53d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d53d8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x7d53d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x7d53dc: 0xa4c30066  sh          $v1, 0x66($a2)
    ctx->pc = 0x7d53dcu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 102), (uint16_t)GPR_U32(ctx, 3));
    // 0x7d53e0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7d53e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7d53e4: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x7d53e4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x7d53e8: 0x8cc30084  lw          $v1, 0x84($a2)
    ctx->pc = 0x7d53e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 132)));
label_7d53ec:
    // 0x7d53ec: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x7d53ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x7d53f0: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x7d53f0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7d53f4: 0x304200fb  andi        $v0, $v0, 0xFB
    ctx->pc = 0x7d53f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)251);
    // 0x7d53f8: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x7d53f8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x7d53fc: 0x8cc20080  lw          $v0, 0x80($a2)
    ctx->pc = 0x7d53fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 128)));
    // 0x7d5400: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x7d5400u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x7d5404: 0x3e00008  jr          $ra
    ctx->pc = 0x7D5404u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D5408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5404u;
        // 0x7d5408: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D5404u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D540Cu;
label_7d540c:
    // 0x7d540c: 0x3e00008  jr          $ra
    ctx->pc = 0x7D540Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D5410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D540Cu;
        // 0x7d5410: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D540Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D5414u;
label_7d5414:
    // 0x7d5414: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x7d5414u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x7d5418: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7d5418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7d541c: 0x3e00008  jr          $ra
    ctx->pc = 0x7D541Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D5420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D541Cu;
        // 0x7d5420: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D541Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D5424u;
    // 0x7d5424: 0x0  nop
    ctx->pc = 0x7d5424u;
    // NOP
}
