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

// Function: sub_00249698
// Address: 0x249698 - 0x249718
void sub_00249698_0x249698(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00249698_0x249698");
#endif

    switch (ctx->pc) {
        case 0x2496c0u: goto label_2496c0;
        case 0x2496c8u: goto label_2496c8;
        case 0x2496d0u: goto label_2496d0;
        default: break;
    }

    ctx->pc = 0x249698u;

    // 0x249698: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x249698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24969c: 0x9782e494  lhu         $v0, -0x1B6C($gp)
    ctx->pc = 0x24969cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294960276)));
    // 0x2496a0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2496a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2496a4: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x2496a4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x2496a8: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x2496a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2496ac: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2496ACu;
    {
        const bool branch_taken_0x2496ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2496B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2496ACu;
        // 0x2496b0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2496ac) {
            ctx->pc = 0x2496D8u;
            goto label_2496d8;
        }
    }
    ctx->pc = 0x2496B4u;
    // 0x2496b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2496b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2496b8: 0xc092666  jal         func_249998
    ctx->pc = 0x2496B8u;
    SET_GPR_U32(ctx, 31, 0x2496C0u);
    ctx->pc = 0x2496BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2496B8u;
    // 0x2496bc: 0xa790e496  sh          $s0, -0x1B6A($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294960278), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x249998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x249998u, 0x2496B8u, 0x2496C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2496C0u;
label_2496c0:
    // 0x2496c0: 0xc09286e  jal         func_24A1B8
    ctx->pc = 0x2496C0u;
    SET_GPR_U32(ctx, 31, 0x2496C8u);
    ctx->pc = 0x2496C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2496C0u;
    // 0x2496c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24A1B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24A1B8u, 0x2496C0u, 0x2496C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2496C8u;
label_2496c8:
    // 0x2496c8: 0xc092970  jal         func_24A5C0
    ctx->pc = 0x2496C8u;
    SET_GPR_U32(ctx, 31, 0x2496D0u);
    ctx->pc = 0x2496CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2496C8u;
    // 0x2496cc: 0xa782e498  sh          $v0, -0x1B68($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294960280), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24A5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24A5C0u, 0x2496C8u, 0x2496D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2496D0u;
label_2496d0:
    // 0x2496d0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2496D0u;
    {
        const bool branch_taken_0x2496d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2496D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2496D0u;
        // 0x2496d4: 0x9782e498  lhu         $v0, -0x1B68($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294960280)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2496d0) {
            ctx->pc = 0x249704u;
            goto label_249704;
        }
    }
    ctx->pc = 0x2496D8u;
label_2496d8:
    // 0x2496d8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2496d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2496dc: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x2496dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x2496e0: 0x2448bc38  addiu       $t0, $v0, -0x43C8
    ctx->pc = 0x2496e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949944));
    // 0x2496e4: 0x89040003  lwl         $a0, 0x3($t0)
    ctx->pc = 0x2496e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x2496e8: 0x99040000  lwr         $a0, 0x0($t0)
    ctx->pc = 0x2496e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x2496ec: 0x81060004  lb          $a2, 0x4($t0)
    ctx->pc = 0x2496ecu;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x90BC3Cu));
    // 0x2496f0: 0xa8a40003  swl         $a0, 0x3($a1)
    ctx->pc = 0x2496f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x2496f4: 0xb8a40000  swr         $a0, 0x0($a1)
    ctx->pc = 0x2496f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x2496f8: 0xa0a60004  sb          $a2, 0x4($a1)
    ctx->pc = 0x2496f8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 4), (uint8_t)GPR_U32(ctx, 6));
    // 0x2496fc: 0xa783e498  sh          $v1, -0x1B68($gp)
    ctx->pc = 0x2496fcu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294960280), (uint16_t)GPR_U32(ctx, 3));
    // 0x249700: 0x9782e498  lhu         $v0, -0x1B68($gp)
    ctx->pc = 0x249700u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294960280)));
label_249704:
    // 0x249704: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x249704u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x249708: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x249708u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24970c: 0x3e00008  jr          $ra
    ctx->pc = 0x24970Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x249710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24970Cu;
        // 0x249710: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24970Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x249714u;
    // 0x249714: 0x0  nop
    ctx->pc = 0x249714u;
    // NOP
}
