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

// Function: FUN_008311c8
// Address: 0x8311c8 - 0x83126c
void FUN_008311c8_0x8311c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_008311c8_0x8311c8");
#endif

    ctx->pc = 0x8311c8u;

    // 0x8311c8: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x8311c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8311cc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x8311ccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x8311d0: 0x90a30005  lbu         $v1, 0x5($a1)
    ctx->pc = 0x8311d0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 5)));
    // 0x8311d4: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x8311d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x8311d8: 0x90a40007  lbu         $a0, 0x7($a1)
    ctx->pc = 0x8311d8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 7)));
    // 0x8311dc: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x8311dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x8311e0: 0x24493380  addiu       $t1, $v0, 0x3380
    ctx->pc = 0x8311e0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 13184));
    // 0x8311e4: 0x69260007  ldl         $a2, 0x7($t1)
    ctx->pc = 0x8311e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x8311e8: 0x6d260000  ldr         $a2, 0x0($t1)
    ctx->pc = 0x8311e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x8311ec: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x8311ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x8311f0: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x8311f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x8311f4: 0xb3a60007  sdl         $a2, 0x7($sp)
    ctx->pc = 0x8311f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x8311f8: 0xb7a60000  sdr         $a2, 0x0($sp)
    ctx->pc = 0x8311f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x8311fc: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x8311fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x831200: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x831200u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x831204: 0x30840003  andi        $a0, $a0, 0x3
    ctx->pc = 0x831204u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)3);
    // 0x831208: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x831208u;
    {
        const bool branch_taken_0x831208 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x83120Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831208u;
        // 0x83120c: 0xa0a30005  sb          $v1, 0x5($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 5), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831208) {
            ctx->pc = 0x831218u;
            goto label_831218;
        }
    }
    ctx->pc = 0x831210u;
    // 0x831210: 0x2402001d  addiu       $v0, $zero, 0x1D
    ctx->pc = 0x831210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x831214: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x831214u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
label_831218:
    // 0x831218: 0x90a20005  lbu         $v0, 0x5($a1)
    ctx->pc = 0x831218u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 5)));
    // 0x83121c: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x83121Cu;
    {
        const bool branch_taken_0x83121c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x83121c) {
            ctx->pc = 0x831264u;
            goto label_831264;
        }
    }
    ctx->pc = 0x831224u;
    // 0x831224: 0x90a20006  lbu         $v0, 0x6($a1)
    ctx->pc = 0x831224u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x831228: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x831228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x83122c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x83122cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x831230: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x831230u;
    {
        const bool branch_taken_0x831230 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x831234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831230u;
        // 0x831234: 0xa0a20006  sb          $v0, 0x6($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 6), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831230) {
            ctx->pc = 0x831254u;
            goto label_831254;
        }
    }
    ctx->pc = 0x831238u;
    // 0x831238: 0x90a20007  lbu         $v0, 0x7($a1)
    ctx->pc = 0x831238u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 7)));
    // 0x83123c: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x83123Cu;
    {
        const bool branch_taken_0x83123c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x831240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83123Cu;
        // 0x831240: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83123c) {
            ctx->pc = 0x831248u;
            goto label_831248;
        }
    }
    ctx->pc = 0x831244u;
    // 0x831244: 0x24020063  addiu       $v0, $zero, 0x63
    ctx->pc = 0x831244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
label_831248:
    // 0x831248: 0xa0a20007  sb          $v0, 0x7($a1)
    ctx->pc = 0x831248u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 7), (uint8_t)GPR_U32(ctx, 2));
    // 0x83124c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x83124cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x831250: 0xa0a20006  sb          $v0, 0x6($a1)
    ctx->pc = 0x831250u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 6), (uint8_t)GPR_U32(ctx, 2));
label_831254:
    // 0x831254: 0x90a20006  lbu         $v0, 0x6($a1)
    ctx->pc = 0x831254u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x831258: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x831258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x83125c: 0x9043ffff  lbu         $v1, -0x1($v0)
    ctx->pc = 0x83125cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294967295)));
    // 0x831260: 0xa0a30005  sb          $v1, 0x5($a1)
    ctx->pc = 0x831260u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 5), (uint8_t)GPR_U32(ctx, 3));
label_831264:
    // 0x831264: 0x3e00008  jr          $ra
    ctx->pc = 0x831264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x831268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831264u;
        // 0x831268: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x831264u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83126Cu;
}
