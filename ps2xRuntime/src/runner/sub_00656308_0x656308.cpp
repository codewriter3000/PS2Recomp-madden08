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

// Function: sub_00656308
// Address: 0x656308 - 0x6565d0
void sub_00656308_0x656308(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00656308_0x656308");
#endif

    switch (ctx->pc) {
        case 0x65637cu: goto label_65637c;
        case 0x6563a4u: goto label_6563a4;
        case 0x6563b4u: goto label_6563b4;
        case 0x65640cu: goto label_65640c;
        case 0x65641cu: goto label_65641c;
        case 0x656444u: goto label_656444;
        case 0x656460u: goto label_656460;
        case 0x656468u: goto label_656468;
        case 0x656478u: goto label_656478;
        case 0x656498u: goto label_656498;
        case 0x6564b0u: goto label_6564b0;
        case 0x6564bcu: goto label_6564bc;
        case 0x6564e8u: goto label_6564e8;
        case 0x656550u: goto label_656550;
        case 0x656570u: goto label_656570;
        case 0x656590u: goto label_656590;
        default: break;
    }

    ctx->pc = 0x656308u;

    // 0x656308: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x656308u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x65630c: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65630cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x656310: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x656310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x656314: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x656314u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x656318: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x656318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x65631c: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x65631cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x656320: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x656320u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x656324: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x656324u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x656328: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x656328u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65632c: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x65632cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x656330: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x656330u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x656334: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x656334u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x656338: 0x244c9ed0  addiu       $t4, $v0, -0x6130
    ctx->pc = 0x656338u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942416));
    // 0x65633c: 0x69830007  ldl         $v1, 0x7($t4)
    ctx->pc = 0x65633cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x656340: 0x6d830000  ldr         $v1, 0x0($t4)
    ctx->pc = 0x656340u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x656344: 0x698a000f  ldl         $t2, 0xF($t4)
    ctx->pc = 0x656344u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x656348: 0x6d8a0008  ldr         $t2, 0x8($t4)
    ctx->pc = 0x656348u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x65634c: 0x698b0017  ldl         $t3, 0x17($t4)
    ctx->pc = 0x65634cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x656350: 0x6d8b0010  ldr         $t3, 0x10($t4)
    ctx->pc = 0x656350u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x656354: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x656354u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x656358: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x656358u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65635c: 0xb3aa000f  sdl         $t2, 0xF($sp)
    ctx->pc = 0x65635cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x656360: 0xb7aa0008  sdr         $t2, 0x8($sp)
    ctx->pc = 0x656360u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x656364: 0xb3ab0017  sdl         $t3, 0x17($sp)
    ctx->pc = 0x656364u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x656368: 0xb7ab0010  sdr         $t3, 0x10($sp)
    ctx->pc = 0x656368u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65636c: 0x8d830018  lw          $v1, 0x18($t4)
    ctx->pc = 0x65636cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x8C9EE8u));
    // 0x656370: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x656370u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x656374: 0xc194bb2  jal         func_652EC8
    ctx->pc = 0x656374u;
    SET_GPR_U32(ctx, 31, 0x65637Cu);
    ctx->pc = 0x656378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x656374u;
    // 0x656378: 0x2409ffff  addiu       $t1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652EC8u, 0x656374u, 0x65637Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65637Cu;
label_65637c:
    // 0x65637c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x65637cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x656380: 0x10a0000c  beqz        $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x656380u;
    {
        const bool branch_taken_0x656380 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x656384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x656380u;
        // 0x656384: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x656380) {
            ctx->pc = 0x6563B4u;
            goto label_6563b4;
        }
    }
    ctx->pc = 0x656388u;
    // 0x656388: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x656388u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x65638c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x65638cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x656390: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x656390u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
    // 0x656394: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x656394u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x656398: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x656398u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x65639c: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x65639Cu;
    SET_GPR_U32(ctx, 31, 0x6563A4u);
    ctx->pc = 0x6563A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65639Cu;
    // 0x6563a0: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x65639Cu, 0x6563A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6563A4u;
label_6563a4:
    // 0x6563a4: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x6563a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6563a8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x6563a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6563ac: 0xc197db4  jal         func_65F6D0
    ctx->pc = 0x6563ACu;
    SET_GPR_U32(ctx, 31, 0x6563B4u);
    ctx->pc = 0x6563B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6563ACu;
    // 0x6563b0: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65F6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65F6D0u, 0x6563ACu, 0x6563B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6563B4u;
label_6563b4:
    // 0x6563b4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6563b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6563b8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6563b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6563bc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6563bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6563c0: 0x3e00008  jr          $ra
    ctx->pc = 0x6563C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6563C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6563C0u;
        // 0x6563c4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6563C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6563C8u;
    // 0x6563c8: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x6563c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x6563cc: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x6563ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x6563d0: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x6563d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x6563d4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6563d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6563d8: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x6563d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x6563dc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6563dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6563e0: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x6563e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x6563e4: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x6563e4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6563e8: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x6563e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x6563ec: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x6563ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x6563f0: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x6563f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x6563f4: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x6563f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x6563f8: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x6563f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x6563fc: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x6563fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x656400: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x656400u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x656404: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x656404u;
    SET_GPR_U32(ctx, 31, 0x65640Cu);
    ctx->pc = 0x656408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x656404u;
    // 0x656408: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x656404u, 0x65640Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65640Cu;
label_65640c:
    // 0x65640c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x65640cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x656410: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x656410u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x656414: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x656414u;
    SET_GPR_U32(ctx, 31, 0x65641Cu);
    ctx->pc = 0x656418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x656414u;
    // 0x656418: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x656414u, 0x65641Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65641Cu;
label_65641c:
    // 0x65641c: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x65641cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x656420: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x656420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x656424: 0x5662005e  bnel        $s3, $v0, . + 4 + (0x5E << 2)
    ctx->pc = 0x656424u;
    {
        const bool branch_taken_0x656424 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x656424) {
            ctx->pc = 0x656428u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x656424u;
            // 0x656428: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6565A0u;
            goto label_6565a0;
        }
    }
    ctx->pc = 0x65642Cu;
    // 0x65642c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x65642cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x656430: 0x1202005a  beq         $s0, $v0, . + 4 + (0x5A << 2)
    ctx->pc = 0x656430u;
    {
        const bool branch_taken_0x656430 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x656434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x656430u;
        // 0x656434: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x656430) {
            ctx->pc = 0x65659Cu;
            goto label_65659c;
        }
    }
    ctx->pc = 0x656438u;
    // 0x656438: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x656438u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x65643c: 0xc194ca4  jal         func_653290
    ctx->pc = 0x65643Cu;
    SET_GPR_U32(ctx, 31, 0x656444u);
    ctx->pc = 0x656440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65643Cu;
    // 0x656440: 0x2406001f  addiu       $a2, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653290u, 0x65643Cu, 0x656444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x656444u;
label_656444:
    // 0x656444: 0x10400056  beqz        $v0, . + 4 + (0x56 << 2)
    ctx->pc = 0x656444u;
    {
        const bool branch_taken_0x656444 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x656448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x656444u;
        // 0x656448: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x656444) {
            ctx->pc = 0x6565A0u;
            goto label_6565a0;
        }
    }
    ctx->pc = 0x65644Cu;
    // 0x65644c: 0x12e00053  beqz        $s7, . + 4 + (0x53 << 2)
    ctx->pc = 0x65644Cu;
    {
        const bool branch_taken_0x65644c = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x656450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65644Cu;
        // 0x656450: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65644c) {
            ctx->pc = 0x65659Cu;
            goto label_65659c;
        }
    }
    ctx->pc = 0x656454u;
    // 0x656454: 0x3c1e008d  lui         $fp, 0x8D
    ctx->pc = 0x656454u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)141 << 16));
    // 0x656458: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x656458u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x65645c: 0x0  nop
    ctx->pc = 0x65645cu;
    // NOP
label_656460:
    // 0x656460: 0xc194700  jal         func_651C00
    ctx->pc = 0x656460u;
    SET_GPR_U32(ctx, 31, 0x656468u);
    ctx->pc = 0x656464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x656460u;
    // 0x656464: 0x26160001  addiu       $s6, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x656460u, 0x656468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x656468u;
label_656468:
    // 0x656468: 0x24117fff  addiu       $s1, $zero, 0x7FFF
    ctx->pc = 0x656468u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x65646c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x65646cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x656470: 0xc192ef2  jal         func_64BBC8
    ctx->pc = 0x656470u;
    SET_GPR_U32(ctx, 31, 0x656478u);
    ctx->pc = 0x656474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x656470u;
    // 0x656474: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64BBC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64BBC8u, 0x656470u, 0x656478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x656478u;
label_656478:
    // 0x656478: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x656478u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65647c: 0x27c5a3a8  addiu       $a1, $fp, -0x5C58
    ctx->pc = 0x65647cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 4294943656));
    // 0x656480: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x656480u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x656484: 0x27a70030  addiu       $a3, $sp, 0x30
    ctx->pc = 0x656484u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x656488: 0x27a80034  addiu       $t0, $sp, 0x34
    ctx->pc = 0x656488u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x65648c: 0x27a90038  addiu       $t1, $sp, 0x38
    ctx->pc = 0x65648cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x656490: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x656490u;
    SET_GPR_U32(ctx, 31, 0x656498u);
    ctx->pc = 0x656494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x656490u;
    // 0x656494: 0x27aa003c  addiu       $t2, $sp, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x656490u, 0x656498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x656498u;
label_656498:
    // 0x656498: 0x14400031  bnez        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x656498u;
    {
        const bool branch_taken_0x656498 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x65649Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x656498u;
        // 0x65649c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x656498) {
            ctx->pc = 0x656560u;
            goto label_656560;
        }
    }
    ctx->pc = 0x6564A0u;
    // 0x6564a0: 0x3c15008c  lui         $s5, 0x8C
    ctx->pc = 0x6564a0u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)140 << 16));
    // 0x6564a4: 0x3c14008d  lui         $s4, 0x8D
    ctx->pc = 0x6564a4u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)141 << 16));
    // 0x6564a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6564a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6564ac: 0x0  nop
    ctx->pc = 0x6564acu;
    // NOP
label_6564b0:
    // 0x6564b0: 0x26a54d78  addiu       $a1, $s5, 0x4D78
    ctx->pc = 0x6564b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 19832));
    // 0x6564b4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6564B4u;
    SET_GPR_U32(ctx, 31, 0x6564BCu);
    ctx->pc = 0x6564B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6564B4u;
    // 0x6564b8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6564B4u, 0x6564BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6564BCu;
label_6564bc:
    // 0x6564bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6564bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6564c0: 0x16000026  bnez        $s0, . + 4 + (0x26 << 2)
    ctx->pc = 0x6564C0u;
    {
        const bool branch_taken_0x6564c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6564C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6564C0u;
        // 0x6564c4: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6564c0) {
            ctx->pc = 0x65655Cu;
            goto label_65655c;
        }
    }
    ctx->pc = 0x6564C8u;
    // 0x6564c8: 0x10510022  beq         $v0, $s1, . + 4 + (0x22 << 2)
    ctx->pc = 0x6564C8u;
    {
        const bool branch_taken_0x6564c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x6564CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6564C8u;
        // 0x6564cc: 0x8fa60030  lw          $a2, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6564c8) {
            ctx->pc = 0x656554u;
            goto label_656554;
        }
    }
    ctx->pc = 0x6564D0u;
    // 0x6564d0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x6564d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6564d4: 0x8fa7003c  lw          $a3, 0x3C($sp)
    ctx->pc = 0x6564d4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x6564d8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6564d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6564dc: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x6564dcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6564e0: 0xc194bb2  jal         func_652EC8
    ctx->pc = 0x6564E0u;
    SET_GPR_U32(ctx, 31, 0x6564E8u);
    ctx->pc = 0x6564E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6564E0u;
    // 0x6564e4: 0x2409ffff  addiu       $t1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652EC8u, 0x6564E0u, 0x6564E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6564E8u;
label_6564e8:
    // 0x6564e8: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x6564E8u;
    {
        const bool branch_taken_0x6564e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6564ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6564E8u;
        // 0x6564ec: 0x8fb10034  lw          $s1, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6564e8) {
            ctx->pc = 0x656554u;
            goto label_656554;
        }
    }
    ctx->pc = 0x6564F0u;
    // 0x6564f0: 0x26869ed0  addiu       $a2, $s4, -0x6130
    ctx->pc = 0x6564f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 4294942416));
    // 0x6564f4: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x6564f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6564f8: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x6564f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6564fc: 0x68c4000f  ldl         $a0, 0xF($a2)
    ctx->pc = 0x6564fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x656500: 0x6cc40008  ldr         $a0, 0x8($a2)
    ctx->pc = 0x656500u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x656504: 0x68c50017  ldl         $a1, 0x17($a2)
    ctx->pc = 0x656504u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x656508: 0x6cc50010  ldr         $a1, 0x10($a2)
    ctx->pc = 0x656508u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x65650c: 0xb3a30017  sdl         $v1, 0x17($sp)
    ctx->pc = 0x65650cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x656510: 0xb7a30010  sdr         $v1, 0x10($sp)
    ctx->pc = 0x656510u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x656514: 0xb3a4001f  sdl         $a0, 0x1F($sp)
    ctx->pc = 0x656514u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x656518: 0xb7a40018  sdr         $a0, 0x18($sp)
    ctx->pc = 0x656518u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65651c: 0xb3a50027  sdl         $a1, 0x27($sp)
    ctx->pc = 0x65651cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x656520: 0xb7a50020  sdr         $a1, 0x20($sp)
    ctx->pc = 0x656520u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x656524: 0x8cc30018  lw          $v1, 0x18($a2)
    ctx->pc = 0x656524u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x656528: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x656528u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    // 0x65652c: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x65652cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x656530: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x656530u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x656534: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x656534u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x656538: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x656538u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x65653c: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x65653cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x656540: 0xafa3001c  sw          $v1, 0x1C($sp)
    ctx->pc = 0x656540u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 3));
    // 0x656544: 0xafb30010  sw          $s3, 0x10($sp)
    ctx->pc = 0x656544u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 19));
    // 0x656548: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x656548u;
    SET_GPR_U32(ctx, 31, 0x656550u);
    ctx->pc = 0x65654Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x656548u;
    // 0x65654c: 0xafb20014  sw          $s2, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x656548u, 0x656550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x656550u;
label_656550:
    // 0x656550: 0x8fb10034  lw          $s1, 0x34($sp)
    ctx->pc = 0x656550u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_656554:
    // 0x656554: 0x1200ffd6  beqz        $s0, . + 4 + (-0x2A << 2)
    ctx->pc = 0x656554u;
    {
        const bool branch_taken_0x656554 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x656558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x656554u;
        // 0x656558: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x656554) {
            ctx->pc = 0x6564B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6564b0;
        }
    }
    ctx->pc = 0x65655Cu;
label_65655c:
    // 0x65655c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x65655cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_656560:
    // 0x656560: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x656560u;
    {
        const bool branch_taken_0x656560 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x656560) {
            ctx->pc = 0x656570u;
            goto label_656570;
        }
    }
    ctx->pc = 0x656568u;
    // 0x656568: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x656568u;
    SET_GPR_U32(ctx, 31, 0x656570u);
    ctx->pc = 0x65656Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x656568u;
    // 0x65656c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x656568u, 0x656570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x656570u;
label_656570:
    // 0x656570: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x656570u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x656574: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x656574u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x656578: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x656578u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x65657c: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x65657cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x656580: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x656580u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x656584: 0x2c0802d  daddu       $s0, $s6, $zero
    ctx->pc = 0x656584u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x656588: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x656588u;
    SET_GPR_U32(ctx, 31, 0x656590u);
    ctx->pc = 0x65658Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x656588u;
    // 0x65658c: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x656588u, 0x656590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x656590u;
label_656590:
    // 0x656590: 0x217182b  sltu        $v1, $s0, $s7
    ctx->pc = 0x656590u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
    // 0x656594: 0x1460ffb2  bnez        $v1, . + 4 + (-0x4E << 2)
    ctx->pc = 0x656594u;
    {
        const bool branch_taken_0x656594 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x656598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x656594u;
        // 0x656598: 0x3204ffff  andi        $a0, $s0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x656594) {
            ctx->pc = 0x656460u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_656460;
        }
    }
    ctx->pc = 0x65659Cu;
label_65659c:
    // 0x65659c: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x65659cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_6565a0:
    // 0x6565a0: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x6565a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6565a4: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x6565a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6565a8: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x6565a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6565ac: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x6565acu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6565b0: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x6565b0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6565b4: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x6565b4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6565b8: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x6565b8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6565bc: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x6565bcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6565c0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x6565c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6565c4: 0x3e00008  jr          $ra
    ctx->pc = 0x6565C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6565C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6565C4u;
        // 0x6565c8: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6565C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6565CCu;
    // 0x6565cc: 0x0  nop
    ctx->pc = 0x6565ccu;
    // NOP
}
