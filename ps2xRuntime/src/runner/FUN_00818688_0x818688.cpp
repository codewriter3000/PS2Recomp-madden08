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

// Function: FUN_00818688
// Address: 0x818688 - 0x818750
void FUN_00818688_0x818688(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00818688_0x818688");
#endif

    switch (ctx->pc) {
        case 0x8186f4u: goto label_8186f4;
        case 0x81873cu: goto label_81873c;
        default: break;
    }

    ctx->pc = 0x818688u;

    // 0x818688: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x818688u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x81868c: 0x30c60001  andi        $a2, $a2, 0x1
    ctx->pc = 0x81868cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x818690: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x818690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x818694: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x818694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x818698: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x818698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x81869c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x81869cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8186a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x8186a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x8186a4: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x8186a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8186a8: 0xae05001c  sw          $a1, 0x1C($s0)
    ctx->pc = 0x8186a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 5));
    // 0x8186ac: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x8186acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8186b0: 0x1060001f  beqz        $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x8186B0u;
    {
        const bool branch_taken_0x8186b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x8186B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8186B0u;
        // 0x8186b4: 0x46880b  movn        $s1, $v0, $a2 (Delay Slot)
        if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8186b0) {
            ctx->pc = 0x818730u;
            goto label_818730;
        }
    }
    ctx->pc = 0x8186B8u;
    // 0x8186b8: 0x8f8420d0  lw          $a0, 0x20D0($gp)
    ctx->pc = 0x8186b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8400)));
    // 0x8186bc: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x8186BCu;
    {
        const bool branch_taken_0x8186bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x8186C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8186BCu;
        // 0x8186c0: 0x1129c0  sll         $a1, $s1, 7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 17), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8186bc) {
            ctx->pc = 0x8186DCu;
            goto label_8186dc;
        }
    }
    ctx->pc = 0x8186C4u;
    // 0x8186c4: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x8186c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x8186c8: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x8186c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x8186cc: 0xae040034  sw          $a0, 0x34($s0)
    ctx->pc = 0x8186ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 4));
    // 0x8186d0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x8186d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x8186d4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x8186D4u;
    {
        const bool branch_taken_0x8186d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8186D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8186D4u;
        // 0x8186d8: 0xae020020  sw          $v0, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8186d4) {
            ctx->pc = 0x81870Cu;
            goto label_81870c;
        }
    }
    ctx->pc = 0x8186DCu;
label_8186dc:
    // 0x8186dc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x8186dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8186e0: 0x650018  mult        $zero, $v1, $a1
    ctx->pc = 0x8186e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x8186e4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x8186e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8186e8: 0x2812  mflo        $a1
    ctx->pc = 0x8186e8u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x8186ec: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x8186ECu;
    SET_GPR_U32(ctx, 31, 0x8186F4u);
    ctx->pc = 0x8186F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8186ECu;
    // 0x8186f0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x8186ECu, 0x8186F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8186F4u;
label_8186f4:
    // 0x8186f4: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x8186f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x8186f8: 0x3c03fffe  lui         $v1, 0xFFFE
    ctx->pc = 0x8186f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65534 << 16));
    // 0x8186fc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x8186fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x818700: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x818700u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
    // 0x818704: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x818704u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x818708: 0xae040020  sw          $a0, 0x20($s0)
    ctx->pc = 0x818708u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 4));
label_81870c:
    // 0x81870c: 0x8e040034  lw          $a0, 0x34($s0)
    ctx->pc = 0x81870cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x818710: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x818710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x818714: 0x16220006  bne         $s1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x818714u;
    {
        const bool branch_taken_0x818714 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x818718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x818714u;
        // 0x818718: 0xae040038  sw          $a0, 0x38($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x818714) {
            ctx->pc = 0x818730u;
            goto label_818730;
        }
    }
    ctx->pc = 0x81871Cu;
    // 0x81871c: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x81871cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x818720: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x818720u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x818724: 0x211c0  sll         $v0, $v0, 7
    ctx->pc = 0x818724u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 7));
    // 0x818728: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x818728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x81872c: 0xae020038  sw          $v0, 0x38($s0)
    ctx->pc = 0x81872cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 2));
label_818730:
    // 0x818730: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x818730u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x818734: 0xc205f24  jal         func_817C90
    ctx->pc = 0x818734u;
    SET_GPR_U32(ctx, 31, 0x81873Cu);
    ctx->pc = 0x818738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x818734u;
    // 0x818738: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817C90u, 0x818734u, 0x81873Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81873Cu;
label_81873c:
    // 0x81873c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x81873cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x818740: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x818740u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x818744: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x818744u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x818748: 0x3e00008  jr          $ra
    ctx->pc = 0x818748u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81874Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x818748u;
        // 0x81874c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x818748u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x818750u;
}
