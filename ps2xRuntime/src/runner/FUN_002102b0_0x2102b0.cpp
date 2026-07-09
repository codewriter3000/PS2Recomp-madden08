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

// Function: FUN_002102b0
// Address: 0x2102b0 - 0x2104e8
void FUN_002102b0_0x2102b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002102b0_0x2102b0");
#endif

    switch (ctx->pc) {
        case 0x210300u: goto label_210300;
        case 0x210360u: goto label_210360;
        case 0x210398u: goto label_210398;
        case 0x2103b8u: goto label_2103b8;
        case 0x21046cu: goto label_21046c;
        case 0x2104b0u: goto label_2104b0;
        case 0x2104c0u: goto label_2104c0;
        default: break;
    }

    ctx->pc = 0x2102b0u;

    // 0x2102b0: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x2102b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
    // 0x2102b4: 0x3c020012  lui         $v0, 0x12
    ctx->pc = 0x2102b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
    // 0x2102b8: 0x7fb10130  sq          $s1, 0x130($sp)
    ctx->pc = 0x2102b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 17));
    // 0x2102bc: 0x27a30050  addiu       $v1, $sp, 0x50
    ctx->pc = 0x2102bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2102c0: 0x7fb20120  sq          $s2, 0x120($sp)
    ctx->pc = 0x2102c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 18));
    // 0x2102c4: 0x24478ef0  addiu       $a3, $v0, -0x7110
    ctx->pc = 0x2102c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938352));
    // 0x2102c8: 0x7fb30110  sq          $s3, 0x110($sp)
    ctx->pc = 0x2102c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 19));
    // 0x2102cc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2102ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2102d0: 0x7fb500f0  sq          $s5, 0xF0($sp)
    ctx->pc = 0x2102d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 21));
    // 0x2102d4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x2102d4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2102d8: 0x7fb00140  sq          $s0, 0x140($sp)
    ctx->pc = 0x2102d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 16));
    // 0x2102dc: 0x60a82d  daddu       $s5, $v1, $zero
    ctx->pc = 0x2102dcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2102e0: 0x7fb40100  sq          $s4, 0x100($sp)
    ctx->pc = 0x2102e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 20));
    // 0x2102e4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2102e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2102e8: 0x30e20007  andi        $v0, $a3, 0x7
    ctx->pc = 0x2102e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)7);
    // 0x2102ec: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x2102ECu;
    {
        const bool branch_taken_0x2102ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2102F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2102ECu;
        // 0x2102f0: 0xffbf00e0  sd          $ra, 0xE0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2102ec) {
            ctx->pc = 0x210354u;
            goto label_210354;
        }
    }
    ctx->pc = 0x2102F4u;
    // 0x2102f4: 0x24e20080  addiu       $v0, $a3, 0x80
    ctx->pc = 0x2102f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 128));
    // 0x2102f8: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x2102f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x2102fc: 0x27a600d0  addiu       $a2, $sp, 0xD0
    ctx->pc = 0x2102fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
label_210300:
    // 0x210300: 0x68e40007  ldl         $a0, 0x7($a3)
    ctx->pc = 0x210300u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x210304: 0x6ce40000  ldr         $a0, 0x0($a3)
    ctx->pc = 0x210304u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x210308: 0x68e8000f  ldl         $t0, 0xF($a3)
    ctx->pc = 0x210308u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x21030c: 0x6ce80008  ldr         $t0, 0x8($a3)
    ctx->pc = 0x21030cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x210310: 0x68e90017  ldl         $t1, 0x17($a3)
    ctx->pc = 0x210310u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x210314: 0x6ce90010  ldr         $t1, 0x10($a3)
    ctx->pc = 0x210314u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x210318: 0x68ea001f  ldl         $t2, 0x1F($a3)
    ctx->pc = 0x210318u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x21031c: 0x6cea0018  ldr         $t2, 0x18($a3)
    ctx->pc = 0x21031cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x210320: 0xb0640007  sdl         $a0, 0x7($v1)
    ctx->pc = 0x210320u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x210324: 0xb4640000  sdr         $a0, 0x0($v1)
    ctx->pc = 0x210324u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x210328: 0xb068000f  sdl         $t0, 0xF($v1)
    ctx->pc = 0x210328u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x21032c: 0xb4680008  sdr         $t0, 0x8($v1)
    ctx->pc = 0x21032cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x210330: 0xb0690017  sdl         $t1, 0x17($v1)
    ctx->pc = 0x210330u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x210334: 0xb4690010  sdr         $t1, 0x10($v1)
    ctx->pc = 0x210334u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x210338: 0xb06a001f  sdl         $t2, 0x1F($v1)
    ctx->pc = 0x210338u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x21033c: 0xb46a0018  sdr         $t2, 0x18($v1)
    ctx->pc = 0x21033cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x210340: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x210340u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x210344: 0x14e2ffee  bne         $a3, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x210344u;
    {
        const bool branch_taken_0x210344 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x210348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210344u;
        // 0x210348: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210344) {
            ctx->pc = 0x210300u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_210300;
        }
    }
    ctx->pc = 0x21034Cu;
    // 0x21034c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x21034Cu;
    {
        const bool branch_taken_0x21034c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x210350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21034Cu;
        // 0x210350: 0x24a58ec8  addiu       $a1, $a1, -0x7138 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938312));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21034c) {
            ctx->pc = 0x210390u;
            goto label_210390;
        }
    }
    ctx->pc = 0x210354u;
label_210354:
    // 0x210354: 0x24e20080  addiu       $v0, $a3, 0x80
    ctx->pc = 0x210354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 128));
    // 0x210358: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x210358u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x21035c: 0x27a600d0  addiu       $a2, $sp, 0xD0
    ctx->pc = 0x21035cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
label_210360:
    // 0x210360: 0xdce40000  ld          $a0, 0x0($a3)
    ctx->pc = 0x210360u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x210364: 0xdce80008  ld          $t0, 0x8($a3)
    ctx->pc = 0x210364u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x210368: 0xdce90010  ld          $t1, 0x10($a3)
    ctx->pc = 0x210368u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x21036c: 0xdcea0018  ld          $t2, 0x18($a3)
    ctx->pc = 0x21036cu;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x210370: 0xfc640000  sd          $a0, 0x0($v1)
    ctx->pc = 0x210370u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 4));
    // 0x210374: 0xfc680008  sd          $t0, 0x8($v1)
    ctx->pc = 0x210374u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 8));
    // 0x210378: 0xfc690010  sd          $t1, 0x10($v1)
    ctx->pc = 0x210378u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 16), GPR_U64(ctx, 9));
    // 0x21037c: 0xfc6a0018  sd          $t2, 0x18($v1)
    ctx->pc = 0x21037cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 24), GPR_U64(ctx, 10));
    // 0x210380: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x210380u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x210384: 0x14e2fff6  bne         $a3, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x210384u;
    {
        const bool branch_taken_0x210384 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x210388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210384u;
        // 0x210388: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210384) {
            ctx->pc = 0x210360u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_210360;
        }
    }
    ctx->pc = 0x21038Cu;
    // 0x21038c: 0x24a58ec8  addiu       $a1, $a1, -0x7138
    ctx->pc = 0x21038cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938312));
label_210390:
    // 0x210390: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x210390u;
    SET_GPR_U32(ctx, 31, 0x210398u);
    ctx->pc = 0x210394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210390u;
    // 0x210394: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x210390u, 0x210398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210398u;
label_210398:
    // 0x210398: 0x93a300d0  lbu         $v1, 0xD0($sp)
    ctx->pc = 0x210398u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x21039c: 0x10600049  beqz        $v1, . + 4 + (0x49 << 2)
    ctx->pc = 0x21039Cu;
    {
        const bool branch_taken_0x21039c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2103A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21039Cu;
        // 0x2103a0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21039c) {
            ctx->pc = 0x2104C4u;
            goto label_2104c4;
        }
    }
    ctx->pc = 0x2103A4u;
    // 0x2103a4: 0x9382d924  lbu         $v0, -0x26DC($gp)
    ctx->pc = 0x2103a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957348)));
    // 0x2103a8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2103A8u;
    {
        const bool branch_taken_0x2103a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2103ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2103A8u;
        // 0x2103ac: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2103a8) {
            ctx->pc = 0x2103C0u;
            goto label_2103c0;
        }
    }
    ctx->pc = 0x2103B0u;
    // 0x2103b0: 0xc083ba0  jal         func_20EE80
    ctx->pc = 0x2103B0u;
    SET_GPR_U32(ctx, 31, 0x2103B8u);
    ctx->pc = 0x20EE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EE80u, 0x2103B0u, 0x2103B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2103B8u;
label_2103b8:
    // 0x2103b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2103b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2103bc: 0x2e140001  sltiu       $s4, $s0, 0x1
    ctx->pc = 0x2103bcu;
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2103c0:
    // 0x2103c0: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2103c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2103c4: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x2103c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2103c8: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x2103c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x2103cc: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x2103ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2103d0: 0xacc20020  sw          $v0, 0x20($a2)
    ctx->pc = 0x2103d0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 2));
    // 0x2103d4: 0x3404b282  ori         $a0, $zero, 0xB282
    ctx->pc = 0x2103d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x2103d8: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x2103d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x2103dc: 0x348498a0  ori         $a0, $a0, 0x98A0
    ctx->pc = 0x2103dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)39072);
    // 0x2103e0: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x2103e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x2103e4: 0x34848892  ori         $a0, $a0, 0x8892
    ctx->pc = 0x2103e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)34962);
    // 0x2103e8: 0x423f8  dsll        $a0, $a0, 15
    ctx->pc = 0x2103e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 15);
    // 0x2103ec: 0x34844754  ori         $a0, $a0, 0x4754
    ctx->pc = 0x2103ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18260);
    // 0x2103f0: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x2103f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x2103f4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2103f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2103f8: 0xffa40028  sd          $a0, 0x28($sp)
    ctx->pc = 0x2103f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 4));
    // 0x2103fc: 0x3c055941  lui         $a1, 0x5941
    ctx->pc = 0x2103fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22849 << 16));
    // 0x210400: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x210400u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x210404: 0xacc20010  sw          $v0, 0x10($a2)
    ctx->pc = 0x210404u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 2));
    // 0x210408: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x210408u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x21040c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x21040cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x210410: 0x8f87d91c  lw          $a3, -0x26E4($gp)
    ctx->pc = 0x210410u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957340)));
    // 0x210414: 0x27a4000c  addiu       $a0, $sp, 0xC
    ctx->pc = 0x210414u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x210418: 0xafb10038  sw          $s1, 0x38($sp)
    ctx->pc = 0x210418u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 17));
    // 0x21041c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x21041cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x210420: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x210420u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x210424: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x210424u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x210428: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x210428u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x21042c: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x21042cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x210430: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x210430u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x210434: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x210434u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
    // 0x210438: 0xaf92d928  sw          $s2, -0x26D8($gp)
    ctx->pc = 0x210438u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957352), GPR_U32(ctx, 18));
    // 0x21043c: 0x16000015  bnez        $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x21043Cu;
    {
        const bool branch_taken_0x21043c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x210440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21043Cu;
        // 0x210440: 0xaf87d920  sw          $a3, -0x26E0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294957344), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21043c) {
            ctx->pc = 0x210494u;
            goto label_210494;
        }
    }
    ctx->pc = 0x210444u;
    // 0x210444: 0x3c074d50  lui         $a3, 0x4D50
    ctx->pc = 0x210444u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)19792 << 16));
    // 0x210448: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x210448u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21044c: 0x3269ffff  andi        $t1, $s3, 0xFFFF
    ctx->pc = 0x21044cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x210450: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x210450u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210454: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x210454u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210458: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x210458u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21045c: 0x34e74554  ori         $a3, $a3, 0x4554
    ctx->pc = 0x21045cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)17748);
    // 0x210460: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x210460u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210464: 0xc1feb7e  jal         func_7FADF8
    ctx->pc = 0x210464u;
    SET_GPR_U32(ctx, 31, 0x21046Cu);
    ctx->pc = 0x210468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210464u;
    // 0x210468: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FADF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FADF8u, 0x210464u, 0x21046Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21046Cu;
label_21046c:
    // 0x21046c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21046cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210470: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x210470u;
    {
        const bool branch_taken_0x210470 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x210474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210470u;
        // 0x210474: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210470) {
            ctx->pc = 0x210490u;
            goto label_210490;
        }
    }
    ctx->pc = 0x210478u;
    // 0x210478: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x210478u;
    {
        const bool branch_taken_0x210478 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x21047Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210478u;
        // 0x21047c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210478) {
            ctx->pc = 0x210490u;
            goto label_210490;
        }
    }
    ctx->pc = 0x210480u;
    // 0x210480: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x210480u;
    {
        const bool branch_taken_0x210480 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x210484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210480u;
        // 0x210484: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210480) {
            ctx->pc = 0x210490u;
            goto label_210490;
        }
    }
    ctx->pc = 0x210488u;
    // 0x210488: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x210488u;
    {
        const bool branch_taken_0x210488 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x21048Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210488u;
        // 0x21048c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210488) {
            ctx->pc = 0x210498u;
            goto label_210498;
        }
    }
    ctx->pc = 0x210490u;
label_210490:
    // 0x210490: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x210490u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_210494:
    // 0x210494: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x210494u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_210498:
    // 0x210498: 0x16820009  bne         $s4, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x210498u;
    {
        const bool branch_taken_0x210498 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x21049Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210498u;
        // 0x21049c: 0xaf80d920  sw          $zero, -0x26E0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294957344), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210498) {
            ctx->pc = 0x2104C0u;
            goto label_2104c0;
        }
    }
    ctx->pc = 0x2104A0u;
    // 0x2104a0: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2104A0u;
    {
        const bool branch_taken_0x2104a0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2104a0) {
            ctx->pc = 0x2104B8u;
            goto label_2104b8;
        }
    }
    ctx->pc = 0x2104A8u;
    // 0x2104a8: 0xc083bb0  jal         func_20EEC0
    ctx->pc = 0x2104A8u;
    SET_GPR_U32(ctx, 31, 0x2104B0u);
    ctx->pc = 0x2104ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2104A8u;
    // 0x2104ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EEC0u, 0x2104A8u, 0x2104B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2104B0u;
label_2104b0:
    // 0x2104b0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2104B0u;
    {
        const bool branch_taken_0x2104b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2104B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2104B0u;
        // 0x2104b4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2104b0) {
            ctx->pc = 0x2104C0u;
            goto label_2104c0;
        }
    }
    ctx->pc = 0x2104B8u;
label_2104b8:
    // 0x2104b8: 0xc083bb0  jal         func_20EEC0
    ctx->pc = 0x2104B8u;
    SET_GPR_U32(ctx, 31, 0x2104C0u);
    ctx->pc = 0x2104BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2104B8u;
    // 0x2104bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EEC0u, 0x2104B8u, 0x2104C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2104C0u;
label_2104c0:
    // 0x2104c0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2104c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2104c4:
    // 0x2104c4: 0x7bb00140  lq          $s0, 0x140($sp)
    ctx->pc = 0x2104c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x2104c8: 0x7bb10130  lq          $s1, 0x130($sp)
    ctx->pc = 0x2104c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x2104cc: 0x7bb20120  lq          $s2, 0x120($sp)
    ctx->pc = 0x2104ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x2104d0: 0x7bb30110  lq          $s3, 0x110($sp)
    ctx->pc = 0x2104d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x2104d4: 0x7bb40100  lq          $s4, 0x100($sp)
    ctx->pc = 0x2104d4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x2104d8: 0x7bb500f0  lq          $s5, 0xF0($sp)
    ctx->pc = 0x2104d8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2104dc: 0xdfbf00e0  ld          $ra, 0xE0($sp)
    ctx->pc = 0x2104dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2104e0: 0x3e00008  jr          $ra
    ctx->pc = 0x2104E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2104E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2104E0u;
        // 0x2104e4: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2104E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2104E8u;
}
