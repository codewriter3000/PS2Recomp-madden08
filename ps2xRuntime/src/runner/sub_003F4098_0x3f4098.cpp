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

// Function: sub_003F4098
// Address: 0x3f4098 - 0x3f4250
void sub_003F4098_0x3f4098(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F4098_0x3f4098");
#endif

    switch (ctx->pc) {
        case 0x3f41fcu: goto label_3f41fc;
        default: break;
    }

    ctx->pc = 0x3f4098u;

    // 0x3f4098: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3f4098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3f409c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x3f409cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f40a0: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x3F40A0u;
    {
        const bool branch_taken_0x3f40a0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F40A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F40A0u;
        // 0x3f40a4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f40a0) {
            ctx->pc = 0x3F40B0u;
            goto label_3f40b0;
        }
    }
    ctx->pc = 0x3F40A8u;
    // 0x3f40a8: 0x54a00003  bnel        $a1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x3F40A8u;
    {
        const bool branch_taken_0x3f40a8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f40a8) {
            ctx->pc = 0x3F40ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F40A8u;
            // 0x3f40ac: 0x8cc202f8  lw          $v0, 0x2F8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 760)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F40B8u;
            goto label_3f40b8;
        }
    }
    ctx->pc = 0x3F40B0u;
label_3f40b0:
    // 0x3f40b0: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x3F40B0u;
    {
        const bool branch_taken_0x3f40b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F40B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F40B0u;
        // 0x3f40b4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f40b0) {
            ctx->pc = 0x3F4200u;
            goto label_3f4200;
        }
    }
    ctx->pc = 0x3F40B8u;
label_3f40b8:
    // 0x3f40b8: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x3f40b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x3f40bc: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x3F40BCu;
    {
        const bool branch_taken_0x3f40bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f40bc) {
            ctx->pc = 0x3F40C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F40BCu;
            // 0x3f40c0: 0x8cc402f8  lw          $a0, 0x2F8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 760)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F40F0u;
            goto label_3f40f0;
        }
    }
    ctx->pc = 0x3F40C4u;
    // 0x3f40c4: 0x8cc202e8  lw          $v0, 0x2E8($a2)
    ctx->pc = 0x3f40c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 744)));
    // 0x3f40c8: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x3F40C8u;
    {
        const bool branch_taken_0x3f40c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f40c8) {
            ctx->pc = 0x3F40CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F40C8u;
            // 0x3f40cc: 0x8cc202f0  lw          $v0, 0x2F0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 752)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F40D8u;
            goto label_3f40d8;
        }
    }
    ctx->pc = 0x3F40D0u;
    // 0x3f40d0: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x3F40D0u;
    {
        const bool branch_taken_0x3f40d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F40D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F40D0u;
        // 0x3f40d4: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f40d0) {
            ctx->pc = 0x3F4200u;
            goto label_3f4200;
        }
    }
    ctx->pc = 0x3F40D8u;
label_3f40d8:
    // 0x3f40d8: 0x8cc302ec  lw          $v1, 0x2EC($a2)
    ctx->pc = 0x3f40d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 748)));
    // 0x3f40dc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3f40dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x3f40e0: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x3F40E0u;
    {
        const bool branch_taken_0x3f40e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x3F40E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F40E0u;
        // 0x3f40e4: 0xacc202f0  sw          $v0, 0x2F0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 752), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f40e0) {
            ctx->pc = 0x3F40ECu;
            goto label_3f40ec;
        }
    }
    ctx->pc = 0x3F40E8u;
    // 0x3f40e8: 0xacc002f0  sw          $zero, 0x2F0($a2)
    ctx->pc = 0x3f40e8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 752), GPR_U32(ctx, 0));
label_3f40ec:
    // 0x3f40ec: 0x8cc402f8  lw          $a0, 0x2F8($a2)
    ctx->pc = 0x3f40ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 760)));
label_3f40f0:
    // 0x3f40f0: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x3f40f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x3f40f4: 0x50400017  beql        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x3F40F4u;
    {
        const bool branch_taken_0x3f40f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f40f4) {
            ctx->pc = 0x3F40F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F40F4u;
            // 0x3f40f8: 0x8cc202f4  lw          $v0, 0x2F4($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 756)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F4154u;
            goto label_3f4154;
        }
    }
    ctx->pc = 0x3F40FCu;
    // 0x3f40fc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x3f40fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x3f4100: 0x8cc30304  lw          $v1, 0x304($a2)
    ctx->pc = 0x3f4100u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 772)));
    // 0x3f4104: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x3f4104u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
    // 0x3f4108: 0xacc002f4  sw          $zero, 0x2F4($a2)
    ctx->pc = 0x3f4108u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 756), GPR_U32(ctx, 0));
    // 0x3f410c: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x3f410cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x3f4110: 0xacc002f0  sw          $zero, 0x2F0($a2)
    ctx->pc = 0x3f4110u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 752), GPR_U32(ctx, 0));
    // 0x3f4114: 0xacc202f8  sw          $v0, 0x2F8($a2)
    ctx->pc = 0x3f4114u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 760), GPR_U32(ctx, 2));
    // 0x3f4118: 0x68a20007  ldl         $v0, 0x7($a1)
    ctx->pc = 0x3f4118u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x3f411c: 0x6ca20000  ldr         $v0, 0x0($a1)
    ctx->pc = 0x3f411cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x3f4120: 0x68a4000f  ldl         $a0, 0xF($a1)
    ctx->pc = 0x3f4120u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x3f4124: 0x6ca40008  ldr         $a0, 0x8($a1)
    ctx->pc = 0x3f4124u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x3f4128: 0x68a70017  ldl         $a3, 0x17($a1)
    ctx->pc = 0x3f4128u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x3f412c: 0x6ca70010  ldr         $a3, 0x10($a1)
    ctx->pc = 0x3f412cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x3f4130: 0x8ca80018  lw          $t0, 0x18($a1)
    ctx->pc = 0x3f4130u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x3f4134: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x3f4134u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f4138: 0xb4620000  sdr         $v0, 0x0($v1)
    ctx->pc = 0x3f4138u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f413c: 0xb064000f  sdl         $a0, 0xF($v1)
    ctx->pc = 0x3f413cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f4140: 0xb4640008  sdr         $a0, 0x8($v1)
    ctx->pc = 0x3f4140u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f4144: 0xb0670017  sdl         $a3, 0x17($v1)
    ctx->pc = 0x3f4144u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f4148: 0xb4670010  sdr         $a3, 0x10($v1)
    ctx->pc = 0x3f4148u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f414c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x3F414Cu;
    {
        const bool branch_taken_0x3f414c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F4150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F414Cu;
        // 0x3f4150: 0xac680018  sw          $t0, 0x18($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f414c) {
            ctx->pc = 0x3F41B4u;
            goto label_3f41b4;
        }
    }
    ctx->pc = 0x3F4154u;
label_3f4154:
    // 0x3f4154: 0x8cc302ec  lw          $v1, 0x2EC($a2)
    ctx->pc = 0x3f4154u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 748)));
    // 0x3f4158: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3f4158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x3f415c: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x3F415Cu;
    {
        const bool branch_taken_0x3f415c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x3F4160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F415Cu;
        // 0x3f4160: 0xacc202f4  sw          $v0, 0x2F4($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 756), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f415c) {
            ctx->pc = 0x3F4168u;
            goto label_3f4168;
        }
    }
    ctx->pc = 0x3F4164u;
    // 0x3f4164: 0xacc002f4  sw          $zero, 0x2F4($a2)
    ctx->pc = 0x3f4164u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 756), GPR_U32(ctx, 0));
label_3f4168:
    // 0x3f4168: 0x8cc202f4  lw          $v0, 0x2F4($a2)
    ctx->pc = 0x3f4168u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 756)));
    // 0x3f416c: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x3f416cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x3f4170: 0x8cc40304  lw          $a0, 0x304($a2)
    ctx->pc = 0x3f4170u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 772)));
    // 0x3f4174: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x3f4174u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x3f4178: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x3f4178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x3f417c: 0x68a30007  ldl         $v1, 0x7($a1)
    ctx->pc = 0x3f417cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x3f4180: 0x6ca30000  ldr         $v1, 0x0($a1)
    ctx->pc = 0x3f4180u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x3f4184: 0x68a4000f  ldl         $a0, 0xF($a1)
    ctx->pc = 0x3f4184u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x3f4188: 0x6ca40008  ldr         $a0, 0x8($a1)
    ctx->pc = 0x3f4188u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x3f418c: 0x68a70017  ldl         $a3, 0x17($a1)
    ctx->pc = 0x3f418cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x3f4190: 0x6ca70010  ldr         $a3, 0x10($a1)
    ctx->pc = 0x3f4190u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x3f4194: 0x8ca80018  lw          $t0, 0x18($a1)
    ctx->pc = 0x3f4194u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x3f4198: 0xb0430007  sdl         $v1, 0x7($v0)
    ctx->pc = 0x3f4198u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f419c: 0xb4430000  sdr         $v1, 0x0($v0)
    ctx->pc = 0x3f419cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f41a0: 0xb044000f  sdl         $a0, 0xF($v0)
    ctx->pc = 0x3f41a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f41a4: 0xb4440008  sdr         $a0, 0x8($v0)
    ctx->pc = 0x3f41a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f41a8: 0xb0470017  sdl         $a3, 0x17($v0)
    ctx->pc = 0x3f41a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f41ac: 0xb4470010  sdr         $a3, 0x10($v0)
    ctx->pc = 0x3f41acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f41b0: 0xac480018  sw          $t0, 0x18($v0)
    ctx->pc = 0x3f41b0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 8));
label_3f41b4:
    // 0x3f41b4: 0x8cc202f4  lw          $v0, 0x2F4($a2)
    ctx->pc = 0x3f41b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 756)));
    // 0x3f41b8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x3f41b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3f41bc: 0x8cc302ec  lw          $v1, 0x2EC($a2)
    ctx->pc = 0x3f41bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 748)));
    // 0x3f41c0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3f41c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x3f41c4: 0xacc40094  sw          $a0, 0x94($a2)
    ctx->pc = 0x3f41c4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 148), GPR_U32(ctx, 4));
    // 0x3f41c8: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x3f41c8u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x3f41cc: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x3F41CCu;
    {
        const bool branch_taken_0x3f41cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f41cc) {
            ctx->pc = 0x3F41D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F41CCu;
            // 0x3f41d0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F41D4u;
            goto label_3f41d4;
        }
    }
    ctx->pc = 0x3F41D4u;
label_3f41d4:
    // 0x3f41d4: 0x8cc202f0  lw          $v0, 0x2F0($a2)
    ctx->pc = 0x3f41d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 752)));
    // 0x3f41d8: 0x2810  mfhi        $a1
    ctx->pc = 0x3f41d8u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x3f41dc: 0x14a20008  bne         $a1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3F41DCu;
    {
        const bool branch_taken_0x3f41dc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3F41E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F41DCu;
        // 0x3f41e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f41dc) {
            ctx->pc = 0x3F4200u;
            goto label_3f4200;
        }
    }
    ctx->pc = 0x3F41E4u;
    // 0x3f41e4: 0x8cc202f8  lw          $v0, 0x2F8($a2)
    ctx->pc = 0x3f41e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 760)));
    // 0x3f41e8: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x3f41e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f41ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3f41ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f41f0: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x3f41f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x3f41f4: 0xc0fcaf2  jal         func_3F2BC8
    ctx->pc = 0x3F41F4u;
    SET_GPR_U32(ctx, 31, 0x3F41FCu);
    ctx->pc = 0x3F41F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F41F4u;
    // 0x3f41f8: 0xacc202f8  sw          $v0, 0x2F8($a2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 6), 760), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F2BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F2BC8u, 0x3F41F4u, 0x3F41FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F41FCu;
label_3f41fc:
    // 0x3f41fc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3f41fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3f4200:
    // 0x3f4200: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f4200u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f4204: 0x3e00008  jr          $ra
    ctx->pc = 0x3F4204u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F4208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F4204u;
        // 0x3f4208: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F4204u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F420Cu;
    // 0x3f420c: 0x0  nop
    ctx->pc = 0x3f420cu;
    // NOP
    // 0x3f4210: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x3f4210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x3f4214: 0x0  nop
    ctx->pc = 0x3f4214u;
    // NOP
    // 0x3f4218: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3f4218u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x3f421c: 0xffa60040  sd          $a2, 0x40($sp)
    ctx->pc = 0x3f421cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 6));
    // 0x3f4220: 0xffa70048  sd          $a3, 0x48($sp)
    ctx->pc = 0x3f4220u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 7));
    // 0x3f4224: 0xffa80050  sd          $t0, 0x50($sp)
    ctx->pc = 0x3f4224u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 8));
    // 0x3f4228: 0xffa90058  sd          $t1, 0x58($sp)
    ctx->pc = 0x3f4228u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 9));
    // 0x3f422c: 0xffaa0060  sd          $t2, 0x60($sp)
    ctx->pc = 0x3f422cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 10));
    // 0x3f4230: 0xffab0068  sd          $t3, 0x68($sp)
    ctx->pc = 0x3f4230u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 11));
    // 0x3f4234: 0xe7ac0030  swc1        $f12, 0x30($sp)
    ctx->pc = 0x3f4234u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x3f4238: 0xe7ae0034  swc1        $f14, 0x34($sp)
    ctx->pc = 0x3f4238u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x3f423c: 0xe7b00038  swc1        $f16, 0x38($sp)
    ctx->pc = 0x3f423cu;
    { float f = ctx->f[16]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x3f4240: 0xe7b2003c  swc1        $f18, 0x3C($sp)
    ctx->pc = 0x3f4240u;
    { float f = ctx->f[18]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
    // 0x3f4244: 0x3e00008  jr          $ra
    ctx->pc = 0x3F4244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F4248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F4244u;
        // 0x3f4248: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F4244u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F424Cu;
    // 0x3f424c: 0x0  nop
    ctx->pc = 0x3f424cu;
    // NOP
}
