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

// Function: sub_003F5A98
// Address: 0x3f5a98 - 0x3f5c30
void sub_003F5A98_0x3f5a98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F5A98_0x3f5a98");
#endif

    switch (ctx->pc) {
        case 0x3f5accu: goto label_3f5acc;
        case 0x3f5adcu: goto label_3f5adc;
        case 0x3f5aecu: goto label_3f5aec;
        case 0x3f5af8u: goto label_3f5af8;
        case 0x3f5b1cu: goto label_3f5b1c;
        case 0x3f5b74u: goto label_3f5b74;
        case 0x3f5becu: goto label_3f5bec;
        case 0x3f5bf4u: goto label_3f5bf4;
        case 0x3f5c04u: goto label_3f5c04;
        default: break;
    }

    ctx->pc = 0x3f5a98u;

    // 0x3f5a98: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3f5a98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3f5a9c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3f5a9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3f5aa0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3f5aa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x3f5aa4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3f5aa4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f5aa8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x3f5aa8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f5aac: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3f5aacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x3f5ab0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3f5ab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3f5ab4: 0x26110178  addiu       $s1, $s0, 0x178
    ctx->pc = 0x3f5ab4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 376));
    // 0x3f5ab8: 0x26720108  addiu       $s2, $s3, 0x108
    ctx->pc = 0x3f5ab8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 264));
    // 0x3f5abc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f5abcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3f5ac0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3f5ac0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f5ac4: 0xc0fd23c  jal         func_3F48F0
    ctx->pc = 0x3F5AC4u;
    SET_GPR_U32(ctx, 31, 0x3F5ACCu);
    ctx->pc = 0x3F5AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F5AC4u;
    // 0x3f5ac8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F48F0u, 0x3F5AC4u, 0x3F5ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F5ACCu;
label_3f5acc:
    // 0x3f5acc: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x3F5ACCu;
    {
        const bool branch_taken_0x3f5acc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F5AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F5ACCu;
        // 0x3f5ad0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f5acc) {
            ctx->pc = 0x3F5B04u;
            goto label_3f5b04;
        }
    }
    ctx->pc = 0x3F5AD4u;
    // 0x3f5ad4: 0xc0fd186  jal         func_3F4618
    ctx->pc = 0x3F5AD4u;
    SET_GPR_U32(ctx, 31, 0x3F5ADCu);
    ctx->pc = 0x3F5AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F5AD4u;
    // 0x3f5ad8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F4618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F4618u, 0x3F5AD4u, 0x3F5ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F5ADCu;
label_3f5adc:
    // 0x3f5adc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3F5ADCu;
    {
        const bool branch_taken_0x3f5adc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F5AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F5ADCu;
        // 0x3f5ae0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f5adc) {
            ctx->pc = 0x3F5AF0u;
            goto label_3f5af0;
        }
    }
    ctx->pc = 0x3F5AE4u;
    // 0x3f5ae4: 0xc0fd19c  jal         func_3F4670
    ctx->pc = 0x3F5AE4u;
    SET_GPR_U32(ctx, 31, 0x3F5AECu);
    ctx->pc = 0x3F5AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F5AE4u;
    // 0x3f5ae8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F4670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F4670u, 0x3F5AE4u, 0x3F5AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F5AECu;
label_3f5aec:
    // 0x3f5aec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3f5aecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3f5af0:
    // 0x3f5af0: 0xc0fd25c  jal         func_3F4970
    ctx->pc = 0x3F5AF0u;
    SET_GPR_U32(ctx, 31, 0x3F5AF8u);
    ctx->pc = 0x3F5AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F5AF0u;
    // 0x3f5af4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F4970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F4970u, 0x3F5AF0u, 0x3F5AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F5AF8u;
label_3f5af8:
    // 0x3f5af8: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x3F5AF8u;
    {
        const bool branch_taken_0x3f5af8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f5af8) {
            ctx->pc = 0x3F5AFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F5AF8u;
            // 0x3f5afc: 0xa2000195  sb          $zero, 0x195($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 405), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F5B00u;
            goto label_3f5b00;
        }
    }
    ctx->pc = 0x3F5B00u;
label_3f5b00:
    // 0x3f5b00: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3f5b00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3f5b04:
    // 0x3f5b04: 0x26030070  addiu       $v1, $s0, 0x70
    ctx->pc = 0x3f5b04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
    // 0x3f5b08: 0xa31025  or          $v0, $a1, $v1
    ctx->pc = 0x3f5b08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x3f5b0c: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x3f5b0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x3f5b10: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x3F5B10u;
    {
        const bool branch_taken_0x3f5b10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F5B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F5B10u;
        // 0x3f5b14: 0x24a20100  addiu       $v0, $a1, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f5b10) {
            ctx->pc = 0x3F5B70u;
            goto label_3f5b70;
        }
    }
    ctx->pc = 0x3F5B18u;
    // 0x3f5b18: 0x26040178  addiu       $a0, $s0, 0x178
    ctx->pc = 0x3f5b18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 376));
label_3f5b1c:
    // 0x3f5b1c: 0x68a60007  ldl         $a2, 0x7($a1)
    ctx->pc = 0x3f5b1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x3f5b20: 0x6ca60000  ldr         $a2, 0x0($a1)
    ctx->pc = 0x3f5b20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x3f5b24: 0x68a7000f  ldl         $a3, 0xF($a1)
    ctx->pc = 0x3f5b24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x3f5b28: 0x6ca70008  ldr         $a3, 0x8($a1)
    ctx->pc = 0x3f5b28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x3f5b2c: 0x68a80017  ldl         $t0, 0x17($a1)
    ctx->pc = 0x3f5b2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x3f5b30: 0x6ca80010  ldr         $t0, 0x10($a1)
    ctx->pc = 0x3f5b30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x3f5b34: 0x68a9001f  ldl         $t1, 0x1F($a1)
    ctx->pc = 0x3f5b34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x3f5b38: 0x6ca90018  ldr         $t1, 0x18($a1)
    ctx->pc = 0x3f5b38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x3f5b3c: 0xb0660007  sdl         $a2, 0x7($v1)
    ctx->pc = 0x3f5b3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f5b40: 0xb4660000  sdr         $a2, 0x0($v1)
    ctx->pc = 0x3f5b40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f5b44: 0xb067000f  sdl         $a3, 0xF($v1)
    ctx->pc = 0x3f5b44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f5b48: 0xb4670008  sdr         $a3, 0x8($v1)
    ctx->pc = 0x3f5b48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f5b4c: 0xb0680017  sdl         $t0, 0x17($v1)
    ctx->pc = 0x3f5b4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f5b50: 0xb4680010  sdr         $t0, 0x10($v1)
    ctx->pc = 0x3f5b50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f5b54: 0xb069001f  sdl         $t1, 0x1F($v1)
    ctx->pc = 0x3f5b54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f5b58: 0xb4690018  sdr         $t1, 0x18($v1)
    ctx->pc = 0x3f5b58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f5b5c: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x3f5b5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x3f5b60: 0x14a2ffee  bne         $a1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x3F5B60u;
    {
        const bool branch_taken_0x3f5b60 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3F5B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F5B60u;
        // 0x3f5b64: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f5b60) {
            ctx->pc = 0x3F5B1Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f5b1c;
        }
    }
    ctx->pc = 0x3F5B68u;
    // 0x3f5b68: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x3F5B68u;
    {
        const bool branch_taken_0x3f5b68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f5b68) {
            ctx->pc = 0x3F5BA0u;
            goto label_3f5ba0;
        }
    }
    ctx->pc = 0x3F5B70u;
label_3f5b70:
    // 0x3f5b70: 0x26040178  addiu       $a0, $s0, 0x178
    ctx->pc = 0x3f5b70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 376));
label_3f5b74:
    // 0x3f5b74: 0xdca60000  ld          $a2, 0x0($a1)
    ctx->pc = 0x3f5b74u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x3f5b78: 0xdca70008  ld          $a3, 0x8($a1)
    ctx->pc = 0x3f5b78u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x3f5b7c: 0xdca80010  ld          $t0, 0x10($a1)
    ctx->pc = 0x3f5b7cu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x3f5b80: 0xdca90018  ld          $t1, 0x18($a1)
    ctx->pc = 0x3f5b80u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x3f5b84: 0xfc660000  sd          $a2, 0x0($v1)
    ctx->pc = 0x3f5b84u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 6));
    // 0x3f5b88: 0xfc670008  sd          $a3, 0x8($v1)
    ctx->pc = 0x3f5b88u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 7));
    // 0x3f5b8c: 0xfc680010  sd          $t0, 0x10($v1)
    ctx->pc = 0x3f5b8cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 16), GPR_U64(ctx, 8));
    // 0x3f5b90: 0xfc690018  sd          $t1, 0x18($v1)
    ctx->pc = 0x3f5b90u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 24), GPR_U64(ctx, 9));
    // 0x3f5b94: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x3f5b94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x3f5b98: 0x14a2fff6  bne         $a1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x3F5B98u;
    {
        const bool branch_taken_0x3f5b98 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3F5B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F5B98u;
        // 0x3f5b9c: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f5b98) {
            ctx->pc = 0x3F5B74u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f5b74;
        }
    }
    ctx->pc = 0x3F5BA0u;
label_3f5ba0:
    // 0x3f5ba0: 0x68a20007  ldl         $v0, 0x7($a1)
    ctx->pc = 0x3f5ba0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x3f5ba4: 0x6ca20000  ldr         $v0, 0x0($a1)
    ctx->pc = 0x3f5ba4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x3f5ba8: 0x68a6000f  ldl         $a2, 0xF($a1)
    ctx->pc = 0x3f5ba8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x3f5bac: 0x6ca60008  ldr         $a2, 0x8($a1)
    ctx->pc = 0x3f5bacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x3f5bb0: 0x8ca70010  lw          $a3, 0x10($a1)
    ctx->pc = 0x3f5bb0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x3f5bb4: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x3f5bb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f5bb8: 0xb4620000  sdr         $v0, 0x0($v1)
    ctx->pc = 0x3f5bb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f5bbc: 0xb066000f  sdl         $a2, 0xF($v1)
    ctx->pc = 0x3f5bbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f5bc0: 0xb4660008  sdr         $a2, 0x8($v1)
    ctx->pc = 0x3f5bc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f5bc4: 0xac670010  sw          $a3, 0x10($v1)
    ctx->pc = 0x3f5bc4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 7));
    // 0x3f5bc8: 0xa200007f  sb          $zero, 0x7F($s0)
    ctx->pc = 0x3f5bc8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 127), (uint8_t)GPR_U32(ctx, 0));
    // 0x3f5bcc: 0x2405003c  addiu       $a1, $zero, 0x3C
    ctx->pc = 0x3f5bccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x3f5bd0: 0xa200009f  sb          $zero, 0x9F($s0)
    ctx->pc = 0x3f5bd0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 159), (uint8_t)GPR_U32(ctx, 0));
    // 0x3f5bd4: 0xa20000bf  sb          $zero, 0xBF($s0)
    ctx->pc = 0x3f5bd4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 191), (uint8_t)GPR_U32(ctx, 0));
    // 0x3f5bd8: 0xa20000df  sb          $zero, 0xDF($s0)
    ctx->pc = 0x3f5bd8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 223), (uint8_t)GPR_U32(ctx, 0));
    // 0x3f5bdc: 0xa2000103  sb          $zero, 0x103($s0)
    ctx->pc = 0x3f5bdcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 259), (uint8_t)GPR_U32(ctx, 0));
    // 0x3f5be0: 0xa2000157  sb          $zero, 0x157($s0)
    ctx->pc = 0x3f5be0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 343), (uint8_t)GPR_U32(ctx, 0));
    // 0x3f5be4: 0xc0fd912  jal         func_3F6448
    ctx->pc = 0x3F5BE4u;
    SET_GPR_U32(ctx, 31, 0x3F5BECu);
    ctx->pc = 0x3F5BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F5BE4u;
    // 0x3f5be8: 0xa2000177  sb          $zero, 0x177($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 375), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F6448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F6448u, 0x3F5BE4u, 0x3F5BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F5BECu;
label_3f5bec:
    // 0x3f5bec: 0xc0fd186  jal         func_3F4618
    ctx->pc = 0x3F5BECu;
    SET_GPR_U32(ctx, 31, 0x3F5BF4u);
    ctx->pc = 0x3F5BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F5BECu;
    // 0x3f5bf0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F4618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F4618u, 0x3F5BECu, 0x3F5BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F5BF4u;
label_3f5bf4:
    // 0x3f5bf4: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3F5BF4u;
    {
        const bool branch_taken_0x3f5bf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f5bf4) {
            ctx->pc = 0x3F5BF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F5BF4u;
            // 0x3f5bf8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F5C08u;
            goto label_3f5c08;
        }
    }
    ctx->pc = 0x3F5BFCu;
    // 0x3f5bfc: 0xc0fd3e4  jal         func_3F4F90
    ctx->pc = 0x3F5BFCu;
    SET_GPR_U32(ctx, 31, 0x3F5C04u);
    ctx->pc = 0x3F5C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F5BFCu;
    // 0x3f5c00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F4F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F4F90u, 0x3F5BFCu, 0x3F5C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F5C04u;
label_3f5c04:
    // 0x3f5c04: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3f5c04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3f5c08:
    // 0x3f5c08: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3f5c08u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f5c0c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3f5c0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3f5c10: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3f5c10u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f5c14: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3f5c14u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3f5c18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f5c18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f5c1c: 0x3e00008  jr          $ra
    ctx->pc = 0x3F5C1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F5C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F5C1Cu;
        // 0x3f5c20: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F5C1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F5C24u;
    // 0x3f5c24: 0x0  nop
    ctx->pc = 0x3f5c24u;
    // NOP
    // 0x3f5c28: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3f5c28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3f5c2c: 0x0  nop
    ctx->pc = 0x3f5c2cu;
    // NOP
}
