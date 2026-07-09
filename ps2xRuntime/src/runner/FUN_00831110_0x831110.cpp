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

// Function: FUN_00831110
// Address: 0x831110 - 0x8311c4
void FUN_00831110_0x831110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00831110_0x831110");
#endif

    ctx->pc = 0x831110u;

    // 0x831110: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x831110u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x831114: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x831114u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x831118: 0x90a30005  lbu         $v1, 0x5($a1)
    ctx->pc = 0x831118u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 5)));
    // 0x83111c: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x83111cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x831120: 0x90a40007  lbu         $a0, 0x7($a1)
    ctx->pc = 0x831120u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 7)));
    // 0x831124: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x831124u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x831128: 0x24493380  addiu       $t1, $v0, 0x3380
    ctx->pc = 0x831128u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 13184));
    // 0x83112c: 0x69260007  ldl         $a2, 0x7($t1)
    ctx->pc = 0x83112cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x831130: 0x6d260000  ldr         $a2, 0x0($t1)
    ctx->pc = 0x831130u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x831134: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x831134u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x831138: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x831138u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x83113c: 0xb3a60007  sdl         $a2, 0x7($sp)
    ctx->pc = 0x83113cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x831140: 0xb7a60000  sdr         $a2, 0x0($sp)
    ctx->pc = 0x831140u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x831144: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x831144u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x831148: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x831148u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x83114c: 0x30840003  andi        $a0, $a0, 0x3
    ctx->pc = 0x83114cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)3);
    // 0x831150: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x831150u;
    {
        const bool branch_taken_0x831150 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x831154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831150u;
        // 0x831154: 0xa0a30005  sb          $v1, 0x5($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 5), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831150) {
            ctx->pc = 0x831160u;
            goto label_831160;
        }
    }
    ctx->pc = 0x831158u;
    // 0x831158: 0x2402001d  addiu       $v0, $zero, 0x1D
    ctx->pc = 0x831158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x83115c: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x83115cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
label_831160:
    // 0x831160: 0x90a20006  lbu         $v0, 0x6($a1)
    ctx->pc = 0x831160u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x831164: 0x90a40005  lbu         $a0, 0x5($a1)
    ctx->pc = 0x831164u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 5)));
    // 0x831168: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x831168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x83116c: 0x8043ffff  lb          $v1, -0x1($v0)
    ctx->pc = 0x83116cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294967295)));
    // 0x831170: 0x64182a  slt         $v1, $v1, $a0
    ctx->pc = 0x831170u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x831174: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x831174u;
    {
        const bool branch_taken_0x831174 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x831178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831174u;
        // 0x831178: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831174) {
            ctx->pc = 0x8311BCu;
            goto label_8311bc;
        }
    }
    ctx->pc = 0x83117Cu;
    // 0x83117c: 0x90a30006  lbu         $v1, 0x6($a1)
    ctx->pc = 0x83117cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x831180: 0xa0a20005  sb          $v0, 0x5($a1)
    ctx->pc = 0x831180u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 5), (uint8_t)GPR_U32(ctx, 2));
    // 0x831184: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x831184u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x831188: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x831188u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x83118c: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x83118cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x831190: 0x1444000a  bne         $v0, $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x831190u;
    {
        const bool branch_taken_0x831190 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x831194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831190u;
        // 0x831194: 0xa0a30006  sb          $v1, 0x6($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 6), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831190) {
            ctx->pc = 0x8311BCu;
            goto label_8311bc;
        }
    }
    ctx->pc = 0x831198u;
    // 0x831198: 0x90a30007  lbu         $v1, 0x7($a1)
    ctx->pc = 0x831198u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 7)));
    // 0x83119c: 0x24020063  addiu       $v0, $zero, 0x63
    ctx->pc = 0x83119cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x8311a0: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8311A0u;
    {
        const bool branch_taken_0x8311a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x8311A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8311A0u;
        // 0x8311a4: 0x24620001  addiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8311a0) {
            ctx->pc = 0x8311B0u;
            goto label_8311b0;
        }
    }
    ctx->pc = 0x8311A8u;
    // 0x8311a8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x8311A8u;
    {
        const bool branch_taken_0x8311a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8311ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8311A8u;
        // 0x8311ac: 0xa0a00007  sb          $zero, 0x7($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 7), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8311a8) {
            ctx->pc = 0x8311B4u;
            goto label_8311b4;
        }
    }
    ctx->pc = 0x8311B0u;
label_8311b0:
    // 0x8311b0: 0xa0a20007  sb          $v0, 0x7($a1)
    ctx->pc = 0x8311b0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 7), (uint8_t)GPR_U32(ctx, 2));
label_8311b4:
    // 0x8311b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8311b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8311b8: 0xa0a20006  sb          $v0, 0x6($a1)
    ctx->pc = 0x8311b8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 6), (uint8_t)GPR_U32(ctx, 2));
label_8311bc:
    // 0x8311bc: 0x3e00008  jr          $ra
    ctx->pc = 0x8311BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8311C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8311BCu;
        // 0x8311c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8311BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8311C4u;
}
