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

// Function: sub_00749550
// Address: 0x749550 - 0x749618
void sub_00749550_0x749550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00749550_0x749550");
#endif

    ctx->pc = 0x749550u;

    // 0x749550: 0x8c8c0004  lw          $t4, 0x4($a0)
    ctx->pc = 0x749550u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x749554: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x749554u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x749558: 0x8c8b0000  lw          $t3, 0x0($a0)
    ctx->pc = 0x749558u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x74955c: 0xc50c0  sll         $t2, $t4, 3
    ctx->pc = 0x74955cu;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 12), 3));
    // 0x749560: 0x16a1021  addu        $v0, $t3, $t2
    ctx->pc = 0x749560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 10)));
    // 0x749564: 0x6c480000  ldr         $t0, 0x0($v0)
    ctx->pc = 0x749564u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x749568: 0x68480007  ldl         $t0, 0x7($v0)
    ctx->pc = 0x749568u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x74956c: 0x8c890008  lw          $t1, 0x8($a0)
    ctx->pc = 0x74956cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x749570: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x749570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x749574: 0x493823  subu        $a3, $v0, $t1
    ctx->pc = 0x749574u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x749578: 0xe5182b  sltu        $v1, $a3, $a1
    ctx->pc = 0x749578u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x74957c: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x74957Cu;
    {
        const bool branch_taken_0x74957c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x749580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74957Cu;
        // 0x749580: 0x25420008  addiu       $v0, $t2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74957c) {
            ctx->pc = 0x7495C4u;
            goto label_7495c4;
        }
    }
    ctx->pc = 0x749584u;
    // 0x749584: 0x1285016  dsrlv       $t2, $t0, $t1
    ctx->pc = 0x749584u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 8) >> (GPR_U32(ctx, 9) & 0x3F));
    // 0x749588: 0x1621021  addu        $v0, $t3, $v0
    ctx->pc = 0x749588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
    // 0x74958c: 0xa74823  subu        $t1, $a1, $a3
    ctx->pc = 0x74958cu;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x749590: 0x6c480000  ldr         $t0, 0x0($v0)
    ctx->pc = 0x749590u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x749594: 0x68480007  ldl         $t0, 0x7($v0)
    ctx->pc = 0x749594u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x749598: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x749598u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x74959c: 0xe81014  dsllv       $v0, $t0, $a3
    ctx->pc = 0x74959cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) << (GPR_U32(ctx, 7) & 0x3F));
    // 0x7495a0: 0xa31814  dsllv       $v1, $v1, $a1
    ctx->pc = 0x7495a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (GPR_U32(ctx, 5) & 0x3F));
    // 0x7495a4: 0x6463ffff  daddiu      $v1, $v1, -0x1
    ctx->pc = 0x7495a4u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 3) + (int64_t)(int32_t)4294967295);
    // 0x7495a8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x7495a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x7495ac: 0x10c00017  beqz        $a2, . + 4 + (0x17 << 2)
    ctx->pc = 0x7495ACu;
    {
        const bool branch_taken_0x7495ac = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x7495B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7495ACu;
        // 0x7495b0: 0x1425025  or          $t2, $t2, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7495ac) {
            ctx->pc = 0x74960Cu;
            goto label_74960c;
        }
    }
    ctx->pc = 0x7495B4u;
    // 0x7495b4: 0x25820001  addiu       $v0, $t4, 0x1
    ctx->pc = 0x7495b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x7495b8: 0xac890008  sw          $t1, 0x8($a0)
    ctx->pc = 0x7495b8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 9));
    // 0x7495bc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x7495BCu;
    {
        const bool branch_taken_0x7495bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7495C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7495BCu;
        // 0x7495c0: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7495bc) {
            ctx->pc = 0x7495E4u;
            goto label_7495e4;
        }
    }
    ctx->pc = 0x7495C4u;
label_7495c4:
    // 0x7495c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7495c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7495c8: 0x1285016  dsrlv       $t2, $t0, $t1
    ctx->pc = 0x7495c8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 8) >> (GPR_U32(ctx, 9) & 0x3F));
    // 0x7495cc: 0xa21014  dsllv       $v0, $v0, $a1
    ctx->pc = 0x7495ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (GPR_U32(ctx, 5) & 0x3F));
    // 0x7495d0: 0x6442ffff  daddiu      $v0, $v0, -0x1
    ctx->pc = 0x7495d0u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 2) + (int64_t)(int32_t)4294967295);
    // 0x7495d4: 0x10c0000d  beqz        $a2, . + 4 + (0xD << 2)
    ctx->pc = 0x7495D4u;
    {
        const bool branch_taken_0x7495d4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x7495D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7495D4u;
        // 0x7495d8: 0x1425024  and         $t2, $t2, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7495d4) {
            ctx->pc = 0x74960Cu;
            goto label_74960c;
        }
    }
    ctx->pc = 0x7495DCu;
    // 0x7495dc: 0x1251021  addu        $v0, $t1, $a1
    ctx->pc = 0x7495dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 5)));
    // 0x7495e0: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x7495e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
label_7495e4:
    // 0x7495e4: 0x10c00009  beqz        $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x7495E4u;
    {
        const bool branch_taken_0x7495e4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x7495e4) {
            ctx->pc = 0x74960Cu;
            goto label_74960c;
        }
    }
    ctx->pc = 0x7495ECu;
    // 0x7495ec: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x7495ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x7495f0: 0x28620040  slti        $v0, $v1, 0x40
    ctx->pc = 0x7495f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x7495f4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7495F4u;
    {
        const bool branch_taken_0x7495f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7495F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7495F4u;
        // 0x7495f8: 0x2463ffc0  addiu       $v1, $v1, -0x40 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967232));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7495f4) {
            ctx->pc = 0x74960Cu;
            goto label_74960c;
        }
    }
    ctx->pc = 0x7495FCu;
    // 0x7495fc: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x7495fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x749600: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x749600u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
    // 0x749604: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x749604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x749608: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x749608u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
label_74960c:
    // 0x74960c: 0x3e00008  jr          $ra
    ctx->pc = 0x74960Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x749610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74960Cu;
        // 0x749610: 0x140102d  daddu       $v0, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74960Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x749614u;
    // 0x749614: 0x0  nop
    ctx->pc = 0x749614u;
    // NOP
}
