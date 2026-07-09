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

// Function: sub_004B9AA0
// Address: 0x4b9aa0 - 0x4b9b78
void sub_004B9AA0_0x4b9aa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004B9AA0_0x4b9aa0");
#endif

    switch (ctx->pc) {
        case 0x4b9ae0u: goto label_4b9ae0;
        case 0x4b9b34u: goto label_4b9b34;
        default: break;
    }

    ctx->pc = 0x4b9aa0u;

    // 0x4b9aa0: 0x24020078  addiu       $v0, $zero, 0x78
    ctx->pc = 0x4b9aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x4b9aa4: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x4b9aa4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x4b9aa8: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x4b9aa8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x4b9aac: 0x8f838bd4  lw          $v1, -0x742C($gp)
    ctx->pc = 0x4b9aacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937556)));
    // 0x4b9ab0: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x4b9ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x4b9ab4: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x4b9ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x4b9ab8: 0x90430074  lbu         $v1, 0x74($v0)
    ctx->pc = 0x4b9ab8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 116)));
    // 0x4b9abc: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4B9ABCu;
    {
        const bool branch_taken_0x4b9abc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B9AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B9ABCu;
        // 0x4b9ac0: 0x2442000c  addiu       $v0, $v0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b9abc) {
            ctx->pc = 0x4B9ACCu;
            goto label_4b9acc;
        }
    }
    ctx->pc = 0x4B9AC4u;
    // 0x4b9ac4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x4b9ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x4b9ac8: 0x2442a120  addiu       $v0, $v0, -0x5EE0
    ctx->pc = 0x4b9ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943008));
label_4b9acc:
    // 0x4b9acc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4b9accu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b9ad0: 0x851025  or          $v0, $a0, $a1
    ctx->pc = 0x4b9ad0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    // 0x4b9ad4: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x4b9ad4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x4b9ad8: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x4B9AD8u;
    {
        const bool branch_taken_0x4b9ad8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B9ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B9AD8u;
        // 0x4b9adc: 0x24820060  addiu       $v0, $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b9ad8) {
            ctx->pc = 0x4B9B34u;
            goto label_4b9b34;
        }
    }
    ctx->pc = 0x4B9AE0u;
label_4b9ae0:
    // 0x4b9ae0: 0x68830007  ldl         $v1, 0x7($a0)
    ctx->pc = 0x4b9ae0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x4b9ae4: 0x6c830000  ldr         $v1, 0x0($a0)
    ctx->pc = 0x4b9ae4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x4b9ae8: 0x6886000f  ldl         $a2, 0xF($a0)
    ctx->pc = 0x4b9ae8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x4b9aec: 0x6c860008  ldr         $a2, 0x8($a0)
    ctx->pc = 0x4b9aecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x4b9af0: 0x68870017  ldl         $a3, 0x17($a0)
    ctx->pc = 0x4b9af0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x4b9af4: 0x6c870010  ldr         $a3, 0x10($a0)
    ctx->pc = 0x4b9af4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x4b9af8: 0x6888001f  ldl         $t0, 0x1F($a0)
    ctx->pc = 0x4b9af8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x4b9afc: 0x6c880018  ldr         $t0, 0x18($a0)
    ctx->pc = 0x4b9afcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x4b9b00: 0xb0a30007  sdl         $v1, 0x7($a1)
    ctx->pc = 0x4b9b00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4b9b04: 0xb4a30000  sdr         $v1, 0x0($a1)
    ctx->pc = 0x4b9b04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4b9b08: 0xb0a6000f  sdl         $a2, 0xF($a1)
    ctx->pc = 0x4b9b08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4b9b0c: 0xb4a60008  sdr         $a2, 0x8($a1)
    ctx->pc = 0x4b9b0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4b9b10: 0xb0a70017  sdl         $a3, 0x17($a1)
    ctx->pc = 0x4b9b10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4b9b14: 0xb4a70010  sdr         $a3, 0x10($a1)
    ctx->pc = 0x4b9b14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4b9b18: 0xb0a8001f  sdl         $t0, 0x1F($a1)
    ctx->pc = 0x4b9b18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4b9b1c: 0xb4a80018  sdr         $t0, 0x18($a1)
    ctx->pc = 0x4b9b1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4b9b20: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x4b9b20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x4b9b24: 0x1482ffee  bne         $a0, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x4B9B24u;
    {
        const bool branch_taken_0x4b9b24 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x4B9B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B9B24u;
        // 0x4b9b28: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b9b24) {
            ctx->pc = 0x4B9AE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4b9ae0;
        }
    }
    ctx->pc = 0x4B9B2Cu;
    // 0x4b9b2c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x4B9B2Cu;
    {
        const bool branch_taken_0x4b9b2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4b9b2c) {
            ctx->pc = 0x4B9B60u;
            goto label_4b9b60;
        }
    }
    ctx->pc = 0x4B9B34u;
label_4b9b34:
    // 0x4b9b34: 0xdc830000  ld          $v1, 0x0($a0)
    ctx->pc = 0x4b9b34u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x4b9b38: 0xdc860008  ld          $a2, 0x8($a0)
    ctx->pc = 0x4b9b38u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x4b9b3c: 0xdc870010  ld          $a3, 0x10($a0)
    ctx->pc = 0x4b9b3cu;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x4b9b40: 0xdc880018  ld          $t0, 0x18($a0)
    ctx->pc = 0x4b9b40u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x4b9b44: 0xfca30000  sd          $v1, 0x0($a1)
    ctx->pc = 0x4b9b44u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 3));
    // 0x4b9b48: 0xfca60008  sd          $a2, 0x8($a1)
    ctx->pc = 0x4b9b48u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 8), GPR_U64(ctx, 6));
    // 0x4b9b4c: 0xfca70010  sd          $a3, 0x10($a1)
    ctx->pc = 0x4b9b4cu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 16), GPR_U64(ctx, 7));
    // 0x4b9b50: 0xfca80018  sd          $t0, 0x18($a1)
    ctx->pc = 0x4b9b50u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 24), GPR_U64(ctx, 8));
    // 0x4b9b54: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x4b9b54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x4b9b58: 0x1482fff6  bne         $a0, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x4B9B58u;
    {
        const bool branch_taken_0x4b9b58 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x4B9B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B9B58u;
        // 0x4b9b5c: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b9b58) {
            ctx->pc = 0x4B9B34u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4b9b34;
        }
    }
    ctx->pc = 0x4B9B60u;
label_4b9b60:
    // 0x4b9b60: 0x68820007  ldl         $v0, 0x7($a0)
    ctx->pc = 0x4b9b60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4b9b64: 0x6c820000  ldr         $v0, 0x0($a0)
    ctx->pc = 0x4b9b64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4b9b68: 0xb0a20007  sdl         $v0, 0x7($a1)
    ctx->pc = 0x4b9b68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4b9b6c: 0x3e00008  jr          $ra
    ctx->pc = 0x4B9B6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B9B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B9B6Cu;
        // 0x4b9b70: 0xb4a20000  sdr         $v0, 0x0($a1) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B9B6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B9B74u;
    // 0x4b9b74: 0x0  nop
    ctx->pc = 0x4b9b74u;
    // NOP
}
