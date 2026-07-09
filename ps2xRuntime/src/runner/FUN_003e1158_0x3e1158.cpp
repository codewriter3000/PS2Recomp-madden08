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

// Function: FUN_003e1158
// Address: 0x3e1158 - 0x3e12d0
void FUN_003e1158_0x3e1158(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e1158_0x3e1158");
#endif

    switch (ctx->pc) {
        case 0x3e1188u: goto label_3e1188;
        case 0x3e119cu: goto label_3e119c;
        case 0x3e11f4u: goto label_3e11f4;
        case 0x3e129cu: goto label_3e129c;
        default: break;
    }

    ctx->pc = 0x3e1158u;

    // 0x3e1158: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3e1158u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3e115c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3e115cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3e1160: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3e1160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3e1164: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x3e1164u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1168: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3e1168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x3e116c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3e116cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1170: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3e1170u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1174: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3e1174u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3e1178: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3e1178u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e117c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3e117cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1180: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3E1180u;
    SET_GPR_U32(ctx, 31, 0x3E1188u);
    ctx->pc = 0x3E1184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E1180u;
    // 0x3e1184: 0x240600bc  addiu       $a2, $zero, 0xBC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 188));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3E1180u, 0x3E1188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E1188u;
label_3e1188:
    // 0x3e1188: 0x2111025  or          $v0, $s0, $s1
    ctx->pc = 0x3e1188u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 17));
    // 0x3e118c: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x3e118cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x3e1190: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x3E1190u;
    {
        const bool branch_taken_0x3e1190 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E1194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E1190u;
        // 0x3e1194: 0x220182d  daddu       $v1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e1190) {
            ctx->pc = 0x3E11F0u;
            goto label_3e11f0;
        }
    }
    ctx->pc = 0x3E1198u;
    // 0x3e1198: 0x26020080  addiu       $v0, $s0, 0x80
    ctx->pc = 0x3e1198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
label_3e119c:
    // 0x3e119c: 0x6a040007  ldl         $a0, 0x7($s0)
    ctx->pc = 0x3e119cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x3e11a0: 0x6e040000  ldr         $a0, 0x0($s0)
    ctx->pc = 0x3e11a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x3e11a4: 0x6a05000f  ldl         $a1, 0xF($s0)
    ctx->pc = 0x3e11a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x3e11a8: 0x6e050008  ldr         $a1, 0x8($s0)
    ctx->pc = 0x3e11a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x3e11ac: 0x6a060017  ldl         $a2, 0x17($s0)
    ctx->pc = 0x3e11acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x3e11b0: 0x6e060010  ldr         $a2, 0x10($s0)
    ctx->pc = 0x3e11b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x3e11b4: 0x6a07001f  ldl         $a3, 0x1F($s0)
    ctx->pc = 0x3e11b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x3e11b8: 0x6e070018  ldr         $a3, 0x18($s0)
    ctx->pc = 0x3e11b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x3e11bc: 0xb0640007  sdl         $a0, 0x7($v1)
    ctx->pc = 0x3e11bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e11c0: 0xb4640000  sdr         $a0, 0x0($v1)
    ctx->pc = 0x3e11c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e11c4: 0xb065000f  sdl         $a1, 0xF($v1)
    ctx->pc = 0x3e11c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e11c8: 0xb4650008  sdr         $a1, 0x8($v1)
    ctx->pc = 0x3e11c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e11cc: 0xb0660017  sdl         $a2, 0x17($v1)
    ctx->pc = 0x3e11ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e11d0: 0xb4660010  sdr         $a2, 0x10($v1)
    ctx->pc = 0x3e11d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e11d4: 0xb067001f  sdl         $a3, 0x1F($v1)
    ctx->pc = 0x3e11d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e11d8: 0xb4670018  sdr         $a3, 0x18($v1)
    ctx->pc = 0x3e11d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e11dc: 0x26100020  addiu       $s0, $s0, 0x20
    ctx->pc = 0x3e11dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x3e11e0: 0x1602ffee  bne         $s0, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x3E11E0u;
    {
        const bool branch_taken_0x3e11e0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E11E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E11E0u;
        // 0x3e11e4: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e11e0) {
            ctx->pc = 0x3E119Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e119c;
        }
    }
    ctx->pc = 0x3E11E8u;
    // 0x3e11e8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x3E11E8u;
    {
        const bool branch_taken_0x3e11e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e11e8) {
            ctx->pc = 0x3E1220u;
            goto label_3e1220;
        }
    }
    ctx->pc = 0x3E11F0u;
label_3e11f0:
    // 0x3e11f0: 0x26020080  addiu       $v0, $s0, 0x80
    ctx->pc = 0x3e11f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
label_3e11f4:
    // 0x3e11f4: 0xde040000  ld          $a0, 0x0($s0)
    ctx->pc = 0x3e11f4u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3e11f8: 0xde050008  ld          $a1, 0x8($s0)
    ctx->pc = 0x3e11f8u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3e11fc: 0xde060010  ld          $a2, 0x10($s0)
    ctx->pc = 0x3e11fcu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x3e1200: 0xde070018  ld          $a3, 0x18($s0)
    ctx->pc = 0x3e1200u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x3e1204: 0xfc640000  sd          $a0, 0x0($v1)
    ctx->pc = 0x3e1204u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 4));
    // 0x3e1208: 0xfc650008  sd          $a1, 0x8($v1)
    ctx->pc = 0x3e1208u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 5));
    // 0x3e120c: 0xfc660010  sd          $a2, 0x10($v1)
    ctx->pc = 0x3e120cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 16), GPR_U64(ctx, 6));
    // 0x3e1210: 0xfc670018  sd          $a3, 0x18($v1)
    ctx->pc = 0x3e1210u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 24), GPR_U64(ctx, 7));
    // 0x3e1214: 0x26100020  addiu       $s0, $s0, 0x20
    ctx->pc = 0x3e1214u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x3e1218: 0x1602fff6  bne         $s0, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x3E1218u;
    {
        const bool branch_taken_0x3e1218 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E121Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E1218u;
        // 0x3e121c: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e1218) {
            ctx->pc = 0x3E11F4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e11f4;
        }
    }
    ctx->pc = 0x3E1220u;
label_3e1220:
    // 0x3e1220: 0x6a040007  ldl         $a0, 0x7($s0)
    ctx->pc = 0x3e1220u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x3e1224: 0x6e040000  ldr         $a0, 0x0($s0)
    ctx->pc = 0x3e1224u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x3e1228: 0x6a05000f  ldl         $a1, 0xF($s0)
    ctx->pc = 0x3e1228u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x3e122c: 0x6e050008  ldr         $a1, 0x8($s0)
    ctx->pc = 0x3e122cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x3e1230: 0xb0640007  sdl         $a0, 0x7($v1)
    ctx->pc = 0x3e1230u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e1234: 0xb4640000  sdr         $a0, 0x0($v1)
    ctx->pc = 0x3e1234u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e1238: 0xb065000f  sdl         $a1, 0xF($v1)
    ctx->pc = 0x3e1238u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e123c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3e123cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3e1240: 0xb4650008  sdr         $a1, 0x8($v1)
    ctx->pc = 0x3e1240u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e1244: 0xa62200b4  sh          $v0, 0xB4($s1)
    ctx->pc = 0x3e1244u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 180), (uint16_t)GPR_U32(ctx, 2));
    // 0x3e1248: 0x24031770  addiu       $v1, $zero, 0x1770
    ctx->pc = 0x3e1248u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6000));
    // 0x3e124c: 0x9624000c  lhu         $a0, 0xC($s1)
    ctx->pc = 0x3e124cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x3e1250: 0x9642000e  lhu         $v0, 0xE($s2)
    ctx->pc = 0x3e1250u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 14)));
    // 0x3e1254: 0xa623009c  sh          $v1, 0x9C($s1)
    ctx->pc = 0x3e1254u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 156), (uint16_t)GPR_U32(ctx, 3));
    // 0x3e1258: 0x14800002  bnez        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x3E1258u;
    {
        const bool branch_taken_0x3e1258 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E125Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E1258u;
        // 0x3e125c: 0xa6220094  sh          $v0, 0x94($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 148), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e1258) {
            ctx->pc = 0x3E1264u;
            goto label_3e1264;
        }
    }
    ctx->pc = 0x3E1260u;
    // 0x3e1260: 0x9644000e  lhu         $a0, 0xE($s2)
    ctx->pc = 0x3e1260u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 14)));
label_3e1264:
    // 0x3e1264: 0x9623000e  lhu         $v1, 0xE($s1)
    ctx->pc = 0x3e1264u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 14)));
    // 0x3e1268: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x3E1268u;
    {
        const bool branch_taken_0x3e1268 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E126Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E1268u;
        // 0x3e126c: 0xa6240092  sh          $a0, 0x92($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 146), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e1268) {
            ctx->pc = 0x3E1274u;
            goto label_3e1274;
        }
    }
    ctx->pc = 0x3E1270u;
    // 0x3e1270: 0x24031770  addiu       $v1, $zero, 0x1770
    ctx->pc = 0x3e1270u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6000));
label_3e1274:
    // 0x3e1274: 0x82220070  lb          $v0, 0x70($s1)
    ctx->pc = 0x3e1274u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 112)));
    // 0x3e1278: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3E1278u;
    {
        const bool branch_taken_0x3e1278 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E127Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E1278u;
        // 0x3e127c: 0xa623009a  sh          $v1, 0x9A($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 154), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e1278) {
            ctx->pc = 0x3E129Cu;
            goto label_3e129c;
        }
    }
    ctx->pc = 0x3E1280u;
    // 0x3e1280: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3e1280u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3e1284: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x3e1284u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3e1288: 0x8e280004  lw          $t0, 0x4($s1)
    ctx->pc = 0x3e1288u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x3e128c: 0x24c61078  addiu       $a2, $a2, 0x1078
    ctx->pc = 0x3e128cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4216));
    // 0x3e1290: 0x26240070  addiu       $a0, $s1, 0x70
    ctx->pc = 0x3e1290u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 112));
    // 0x3e1294: 0xc0f7ff6  jal         func_3DFFD8
    ctx->pc = 0x3E1294u;
    SET_GPR_U32(ctx, 31, 0x3E129Cu);
    ctx->pc = 0x3E1298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E1294u;
    // 0x3e1298: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFFD8u, 0x3E1294u, 0x3E129Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E129Cu;
label_3e129c:
    // 0x3e129c: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x3e129cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x3e12a0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3E12A0u;
    {
        const bool branch_taken_0x3e12a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E12A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E12A0u;
        // 0x3e12a4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e12a0) {
            ctx->pc = 0x3E12BCu;
            goto label_3e12bc;
        }
    }
    ctx->pc = 0x3E12A8u;
    // 0x3e12a8: 0x9642000c  lhu         $v0, 0xC($s2)
    ctx->pc = 0x3e12a8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x3e12ac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3e12acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3e12b0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3e12b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3e12b4: 0xa643000c  sh          $v1, 0xC($s2)
    ctx->pc = 0x3e12b4u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x3e12b8: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x3e12b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_3e12bc:
    // 0x3e12bc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3e12bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3e12c0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3e12c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3e12c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e12c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3e12c8: 0x3e00008  jr          $ra
    ctx->pc = 0x3E12C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E12CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E12C8u;
        // 0x3e12cc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E12C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E12D0u;
}
