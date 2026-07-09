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

// Function: FUN_002d3280
// Address: 0x2d3280 - 0x2d3318
void FUN_002d3280_0x2d3280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002d3280_0x2d3280");
#endif

    switch (ctx->pc) {
        case 0x2d3290u: goto label_2d3290;
        case 0x2d3298u: goto label_2d3298;
        case 0x2d32dcu: goto label_2d32dc;
        case 0x2d32e8u: goto label_2d32e8;
        case 0x2d32f0u: goto label_2d32f0;
        case 0x2d32fcu: goto label_2d32fc;
        case 0x2d3304u: goto label_2d3304;
        case 0x2d330cu: goto label_2d330c;
        default: break;
    }

    ctx->pc = 0x2d3280u;

    // 0x2d3280: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2d3280u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2d3284: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2d3284u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2d3288: 0xc206752  jal         func_819D48
    ctx->pc = 0x2D3288u;
    SET_GPR_U32(ctx, 31, 0x2D3290u);
    ctx->pc = 0x2D328Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3288u;
    // 0x2d328c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819D48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819D48u, 0x2D3288u, 0x2D3290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3290u;
label_2d3290:
    // 0x2d3290: 0xc11aed6  jal         func_46BB58
    ctx->pc = 0x2D3290u;
    SET_GPR_U32(ctx, 31, 0x2D3298u);
    ctx->pc = 0x2D3294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3290u;
    // 0x2d3294: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BB58u, 0x2D3290u, 0x2D3298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3298u;
label_2d3298:
    // 0x2d3298: 0x68430007  ldl         $v1, 0x7($v0)
    ctx->pc = 0x2d3298u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x2d329c: 0x6c430000  ldr         $v1, 0x0($v0)
    ctx->pc = 0x2d329cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x2d32a0: 0x6848000f  ldl         $t0, 0xF($v0)
    ctx->pc = 0x2d32a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x2d32a4: 0x6c480008  ldr         $t0, 0x8($v0)
    ctx->pc = 0x2d32a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x2d32a8: 0x68490017  ldl         $t1, 0x17($v0)
    ctx->pc = 0x2d32a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x2d32ac: 0x6c490010  ldr         $t1, 0x10($v0)
    ctx->pc = 0x2d32acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x2d32b0: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x2d32b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2d32b4: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x2d32b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2d32b8: 0xb3a8000f  sdl         $t0, 0xF($sp)
    ctx->pc = 0x2d32b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2d32bc: 0xb7a80008  sdr         $t0, 0x8($sp)
    ctx->pc = 0x2d32bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2d32c0: 0xb3a90017  sdl         $t1, 0x17($sp)
    ctx->pc = 0x2d32c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2d32c4: 0x24061400  addiu       $a2, $zero, 0x1400
    ctx->pc = 0x2d32c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5120));
    // 0x2d32c8: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x2d32c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d32cc: 0xb7a90010  sdr         $t1, 0x10($sp)
    ctx->pc = 0x2d32ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2d32d0: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x2d32d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2d32d4: 0xc20677c  jal         func_819DF0
    ctx->pc = 0x2D32D4u;
    SET_GPR_U32(ctx, 31, 0x2D32DCu);
    ctx->pc = 0x2D32D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D32D4u;
    // 0x2d32d8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819DF0u, 0x2D32D4u, 0x2D32DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D32DCu;
label_2d32dc:
    // 0x2d32dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2d32dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d32e0: 0xc2067ba  jal         func_819EE8
    ctx->pc = 0x2D32E0u;
    SET_GPR_U32(ctx, 31, 0x2D32E8u);
    ctx->pc = 0x2D32E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D32E0u;
    // 0x2d32e4: 0xaf820870  sw          $v0, 0x870($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 2160), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819EE8u, 0x2D32E0u, 0x2D32E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D32E8u;
label_2d32e8:
    // 0x2d32e8: 0xc1f0b2e  jal         func_7C2CB8
    ctx->pc = 0x2D32E8u;
    SET_GPR_U32(ctx, 31, 0x2D32F0u);
    ctx->pc = 0x7C2CB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2CB8u, 0x2D32E8u, 0x2D32F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D32F0u;
label_2d32f0:
    // 0x2d32f0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2d32f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d32f4: 0xc1d0794  jal         func_741E50
    ctx->pc = 0x2D32F4u;
    SET_GPR_U32(ctx, 31, 0x2D32FCu);
    ctx->pc = 0x2D32F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D32F4u;
    // 0x2d32f8: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741E50u, 0x2D32F4u, 0x2D32FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D32FCu;
label_2d32fc:
    // 0x2d32fc: 0xc2067bc  jal         func_819EF0
    ctx->pc = 0x2D32FCu;
    SET_GPR_U32(ctx, 31, 0x2D3304u);
    ctx->pc = 0x2D3300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D32FCu;
    // 0x2d3300: 0x8f840870  lw          $a0, 0x870($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2160)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819EF0u, 0x2D32FCu, 0x2D3304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3304u;
label_2d3304:
    // 0x2d3304: 0xc206826  jal         func_81A098
    ctx->pc = 0x2D3304u;
    SET_GPR_U32(ctx, 31, 0x2D330Cu);
    ctx->pc = 0x2D3308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3304u;
    // 0x2d3308: 0x8f840870  lw          $a0, 0x870($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2160)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A098u, 0x2D3304u, 0x2D330Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D330Cu;
label_2d330c:
    // 0x2d330c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2d330cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2d3310: 0x3e00008  jr          $ra
    ctx->pc = 0x2D3310u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D3314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3310u;
        // 0x2d3314: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3310u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D3318u;
}
