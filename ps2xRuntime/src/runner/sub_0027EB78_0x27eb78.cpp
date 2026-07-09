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

// Function: sub_0027EB78
// Address: 0x27eb78 - 0x27ec18
void sub_0027EB78_0x27eb78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0027EB78_0x27eb78");
#endif

    switch (ctx->pc) {
        case 0x27eb90u: goto label_27eb90;
        case 0x27ebe0u: goto label_27ebe0;
        case 0x27ebf4u: goto label_27ebf4;
        case 0x27ec08u: goto label_27ec08;
        default: break;
    }

    ctx->pc = 0x27eb78u;

    // 0x27eb78: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x27eb78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x27eb7c: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x27eb7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x27eb80: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x27eb80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x27eb84: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x27eb84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x27eb88: 0xc066ca4  jal         func_19B290
    ctx->pc = 0x27EB88u;
    SET_GPR_U32(ctx, 31, 0x27EB90u);
    ctx->pc = 0x27EB8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27EB88u;
    // 0x27eb8c: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B290u, 0x27EB88u, 0x27EB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27EB90u;
label_27eb90:
    // 0x27eb90: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x27EB90u;
    {
        const bool branch_taken_0x27eb90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x27EB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27EB90u;
        // 0x27eb94: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27eb90) {
            ctx->pc = 0x27EC0Cu;
            goto label_27ec0c;
        }
    }
    ctx->pc = 0x27EB98u;
    // 0x27eb98: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x27eb98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x27eb9c: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x27eb9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x27eba0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x27eba0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27eba4: 0x244920e8  addiu       $t1, $v0, 0x20E8
    ctx->pc = 0x27eba4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 8424));
    // 0x27eba8: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x27eba8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x27ebac: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x27ebacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x27ebb0: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x27ebb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x27ebb4: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x27ebb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x27ebb8: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x27ebb8u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x1620F4u));
    // 0x27ebbc: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x27ebbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x27ebc0: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x27ebc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x27ebc4: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x27ebc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x27ebc8: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x27ebc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x27ebcc: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x27ebccu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x27ebd0: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x27ebd0u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x1620F5u));
    // 0x27ebd4: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x27ebd4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x27ebd8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x27EBD8u;
    SET_GPR_U32(ctx, 31, 0x27EBE0u);
    ctx->pc = 0x27EBDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27EBD8u;
    // 0x27ebdc: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x27EBD8u, 0x27EBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27EBE0u;
label_27ebe0:
    // 0x27ebe0: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x27ebe0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x27ebe4: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27ebe4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x27ebe8: 0x24a52668  addiu       $a1, $a1, 0x2668
    ctx->pc = 0x27ebe8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9832));
    // 0x27ebec: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x27EBECu;
    SET_GPR_U32(ctx, 31, 0x27EBF4u);
    ctx->pc = 0x27EBF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27EBECu;
    // 0x27ebf0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x27EBECu, 0x27EBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27EBF4u;
label_27ebf4:
    // 0x27ebf4: 0x3c05414e  lui         $a1, 0x414E
    ctx->pc = 0x27ebf4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16718 << 16));
    // 0x27ebf8: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x27ebf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x27ebfc: 0x34a54c43  ori         $a1, $a1, 0x4C43
    ctx->pc = 0x27ebfcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19523);
    // 0x27ec00: 0xc066d14  jal         func_19B450
    ctx->pc = 0x27EC00u;
    SET_GPR_U32(ctx, 31, 0x27EC08u);
    ctx->pc = 0x27EC04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27EC00u;
    // 0x27ec04: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B450u, 0x27EC00u, 0x27EC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27EC08u;
label_27ec08:
    // 0x27ec08: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x27ec08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_27ec0c:
    // 0x27ec0c: 0x3e00008  jr          $ra
    ctx->pc = 0x27EC0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27EC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27EC0Cu;
        // 0x27ec10: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27EC0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27EC14u;
    // 0x27ec14: 0x0  nop
    ctx->pc = 0x27ec14u;
    // NOP
}
