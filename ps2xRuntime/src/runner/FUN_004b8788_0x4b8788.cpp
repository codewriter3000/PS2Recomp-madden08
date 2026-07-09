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

// Function: FUN_004b8788
// Address: 0x4b8788 - 0x4b8848
void FUN_004b8788_0x4b8788(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004b8788_0x4b8788");
#endif

    switch (ctx->pc) {
        case 0x4b87e8u: goto label_4b87e8;
        case 0x4b8810u: goto label_4b8810;
        case 0x4b8834u: goto label_4b8834;
        default: break;
    }

    ctx->pc = 0x4b8788u;

    // 0x4b8788: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4b8788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4b878c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4b878cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4b8790: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4b8790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4b8794: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x4b8794u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b8798: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4b8798u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4b879c: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x4b879cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4b87a0: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x4B87A0u;
    {
        const bool branch_taken_0x4b87a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B87A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B87A0u;
        // 0x4b87a4: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b87a0) {
            ctx->pc = 0x4B8828u;
            goto label_4b8828;
        }
    }
    ctx->pc = 0x4B87A8u;
    // 0x4b87a8: 0x8f828bd0  lw          $v0, -0x7430($gp)
    ctx->pc = 0x4b87a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937552)));
    // 0x4b87ac: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x4b87acu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x4b87b0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x4b87b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b87b4: 0x26080008  addiu       $t0, $s0, 0x8
    ctx->pc = 0x4b87b4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x4b87b8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x4b87b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x4b87bc: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x4b87bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x4b87c0: 0x94430002  lhu         $v1, 0x2($v0)
    ctx->pc = 0x4b87c0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x4b87c4: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x4b87c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
    // 0x4b87c8: 0xc3102a  slt         $v0, $a2, $v1
    ctx->pc = 0x4b87c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4b87cc: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4B87CCu;
    {
        const bool branch_taken_0x4b87cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B87D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B87CCu;
        // 0x4b87d0: 0x26050004  addiu       $a1, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b87cc) {
            ctx->pc = 0x4B8804u;
            goto label_4b8804;
        }
    }
    ctx->pc = 0x4B87D4u;
    // 0x4b87d4: 0x92020004  lbu         $v0, 0x4($s0)
    ctx->pc = 0x4b87d4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x4b87d8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4B87D8u;
    {
        const bool branch_taken_0x4b87d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B87DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B87D8u;
        // 0x4b87dc: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b87d8) {
            ctx->pc = 0x4B8804u;
            goto label_4b8804;
        }
    }
    ctx->pc = 0x4B87E0u;
    // 0x4b87e0: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x4b87e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x4b87e4: 0x0  nop
    ctx->pc = 0x4b87e4u;
    // NOP
label_4b87e8:
    // 0x4b87e8: 0xc3102a  slt         $v0, $a2, $v1
    ctx->pc = 0x4b87e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4b87ec: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4B87ECu;
    {
        const bool branch_taken_0x4b87ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B87F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B87ECu;
        // 0x4b87f0: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b87ec) {
            ctx->pc = 0x4B8804u;
            goto label_4b8804;
        }
    }
    ctx->pc = 0x4B87F4u;
    // 0x4b87f4: 0x90e20000  lbu         $v0, 0x0($a3)
    ctx->pc = 0x4b87f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x4b87f8: 0x0  nop
    ctx->pc = 0x4b87f8u;
    // NOP
    // 0x4b87fc: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x4B87FCu;
    {
        const bool branch_taken_0x4b87fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4b87fc) {
            ctx->pc = 0x4B8800u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B87FCu;
            // 0x4b8800: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B87E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4b87e8;
        }
    }
    ctx->pc = 0x4B8804u;
label_4b8804:
    // 0x4b8804: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x4b8804u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b8808: 0xc1eb592  jal         func_7AD648
    ctx->pc = 0x4B8808u;
    SET_GPR_U32(ctx, 31, 0x4B8810u);
    ctx->pc = 0x4B880Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B8808u;
    // 0x4b880c: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x4B8808u, 0x4B8810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B8810u;
label_4b8810:
    // 0x4b8810: 0x8a220003  lwl         $v0, 0x3($s1)
    ctx->pc = 0x4b8810u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x4b8814: 0x9a220000  lwr         $v0, 0x0($s1)
    ctx->pc = 0x4b8814u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x4b8818: 0xaa020007  swl         $v0, 0x7($s0)
    ctx->pc = 0x4b8818u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x4b881c: 0xba020004  swr         $v0, 0x4($s0)
    ctx->pc = 0x4b881cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 4); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x4b8820: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4B8820u;
    {
        const bool branch_taken_0x4b8820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B8824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8820u;
        // 0x4b8824: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b8820) {
            ctx->pc = 0x4B8838u;
            goto label_4b8838;
        }
    }
    ctx->pc = 0x4B8828u;
label_4b8828:
    // 0x4b8828: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4b8828u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b882c: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x4B882Cu;
    SET_GPR_U32(ctx, 31, 0x4B8834u);
    ctx->pc = 0x4B8830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B882Cu;
    // 0x4b8830: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x4B882Cu, 0x4B8834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B8834u;
label_4b8834:
    // 0x4b8834: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4b8834u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4b8838:
    // 0x4b8838: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4b8838u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4b883c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4b883cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4b8840: 0x3e00008  jr          $ra
    ctx->pc = 0x4B8840u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B8844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8840u;
        // 0x4b8844: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B8840u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B8848u;
}
