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

// Function: sub_005C83B8
// Address: 0x5c83b8 - 0x5c8480
void sub_005C83B8_0x5c83b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C83B8_0x5c83b8");
#endif

    switch (ctx->pc) {
        case 0x5c83e8u: goto label_5c83e8;
        case 0x5c8454u: goto label_5c8454;
        default: break;
    }

    ctx->pc = 0x5c83b8u;

    // 0x5c83b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5c83b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5c83bc: 0x8f839908  lw          $v1, -0x66F8($gp)
    ctx->pc = 0x5c83bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940936)));
    // 0x5c83c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5c83c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5c83c4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5c83c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c83c8: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x5c83c8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5c83cc: 0x90880002  lbu         $t0, 0x2($a0)
    ctx->pc = 0x5c83ccu;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x5c83d0: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x5c83d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x5c83d4: 0x81040  sll         $v0, $t0, 1
    ctx->pc = 0x5c83d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
    // 0x5c83d8: 0x1044818  mult        $t1, $t0, $a0
    ctx->pc = 0x5c83d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 9, (int32_t)result); }
    // 0x5c83dc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5c83dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5c83e0: 0xa46801c8  sh          $t0, 0x1C8($v1)
    ctx->pc = 0x5c83e0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 456), (uint16_t)GPR_U32(ctx, 8));
    // 0x5c83e4: 0x8f839908  lw          $v1, -0x66F8($gp)
    ctx->pc = 0x5c83e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940936)));
label_5c83e8:
    // 0x5c83e8: 0x63880  sll         $a3, $a2, 2
    ctx->pc = 0x5c83e8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x5c83ec: 0xe52021  addu        $a0, $a3, $a1
    ctx->pc = 0x5c83ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x5c83f0: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x5c83f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x5c83f4: 0xa06a01e0  sb          $t2, 0x1E0($v1)
    ctx->pc = 0x5c83f4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 480), (uint8_t)GPR_U32(ctx, 10));
    // 0x5c83f8: 0x8f829908  lw          $v0, -0x66F8($gp)
    ctx->pc = 0x5c83f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940936)));
    // 0x5c83fc: 0x1221021  addu        $v0, $t1, $v0
    ctx->pc = 0x5c83fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x5c8400: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x5c8400u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x5c8404: 0x88830003  lwl         $v1, 0x3($a0)
    ctx->pc = 0x5c8404u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x5c8408: 0x98830000  lwr         $v1, 0x0($a0)
    ctx->pc = 0x5c8408u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x5c840c: 0xa8430003  swl         $v1, 0x3($v0)
    ctx->pc = 0x5c840cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x5c8410: 0xb8430000  swr         $v1, 0x0($v0)
    ctx->pc = 0x5c8410u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x5c8414: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x5c8414u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5c8418: 0x30630080  andi        $v1, $v1, 0x80
    ctx->pc = 0x5c8418u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
    // 0x5c841c: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x5C841Cu;
    {
        const bool branch_taken_0x5c841c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C8420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C841Cu;
        // 0x5c8420: 0x8f839908  lw          $v1, -0x66F8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940936)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c841c) {
            ctx->pc = 0x5C845Cu;
            goto label_5c845c;
        }
    }
    ctx->pc = 0x5C8424u;
    // 0x5c8424: 0xe91021  addu        $v0, $a3, $t1
    ctx->pc = 0x5c8424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 9)));
    // 0x5c8428: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x5c8428u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x5c842c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c842cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c8430: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5c8430u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5c8434: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x5c8434u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5c8438: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x5c8438u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5c843c: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x5c843cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x5c8440: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x5c8440u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x5c8444: 0x8f849908  lw          $a0, -0x66F8($gp)
    ctx->pc = 0x5c8444u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940936)));
    // 0x5c8448: 0x892021  addu        $a0, $a0, $t1
    ctx->pc = 0x5c8448u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
    // 0x5c844c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C844Cu;
    SET_GPR_U32(ctx, 31, 0x5C8454u);
    ctx->pc = 0x5C8450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C844Cu;
    // 0x5c8450: 0x872021  addu        $a0, $a0, $a3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C844Cu, 0x5C8454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8454u;
label_5c8454:
    // 0x5c8454: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5C8454u;
    {
        const bool branch_taken_0x5c8454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C8458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C8454u;
        // 0x5c8458: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c8454) {
            ctx->pc = 0x5C8474u;
            goto label_5c8474;
        }
    }
    ctx->pc = 0x5C845Cu;
label_5c845c:
    // 0x5c845c: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x5c845cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x5c8460: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x5c8460u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5c8464: 0x2cc3000a  sltiu       $v1, $a2, 0xA
    ctx->pc = 0x5c8464u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x5c8468: 0x1460ffdf  bnez        $v1, . + 4 + (-0x21 << 2)
    ctx->pc = 0x5C8468u;
    {
        const bool branch_taken_0x5c8468 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C846Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C8468u;
        // 0x5c846c: 0x8f839908  lw          $v1, -0x66F8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940936)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c8468) {
            ctx->pc = 0x5C83E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c83e8;
        }
    }
    ctx->pc = 0x5C8470u;
    // 0x5c8470: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c8470u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5c8474:
    // 0x5c8474: 0x3e00008  jr          $ra
    ctx->pc = 0x5C8474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C8478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C8474u;
        // 0x5c8478: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C8474u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C847Cu;
    // 0x5c847c: 0x0  nop
    ctx->pc = 0x5c847cu;
    // NOP
}
