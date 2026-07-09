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

// Function: sub_00816300
// Address: 0x816300 - 0x816568
void sub_00816300_0x816300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00816300_0x816300");
#endif

    switch (ctx->pc) {
        case 0x816360u: goto label_816360;
        case 0x816378u: goto label_816378;
        case 0x8163acu: goto label_8163ac;
        case 0x8163e8u: goto label_8163e8;
        case 0x816420u: goto label_816420;
        case 0x816484u: goto label_816484;
        case 0x8164a8u: goto label_8164a8;
        default: break;
    }

    ctx->pc = 0x816300u;

    // 0x816300: 0x27bdfbe0  addiu       $sp, $sp, -0x420
    ctx->pc = 0x816300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966240));
    // 0x816304: 0x7fb10400  sq          $s1, 0x400($sp)
    ctx->pc = 0x816304u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1024), GPR_VEC(ctx, 17));
    // 0x816308: 0x7fb403d0  sq          $s4, 0x3D0($sp)
    ctx->pc = 0x816308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 976), GPR_VEC(ctx, 20));
    // 0x81630c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x81630cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x816310: 0x7fb00410  sq          $s0, 0x410($sp)
    ctx->pc = 0x816310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1040), GPR_VEC(ctx, 16));
    // 0x816314: 0x7fb203f0  sq          $s2, 0x3F0($sp)
    ctx->pc = 0x816314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1008), GPR_VEC(ctx, 18));
    // 0x816318: 0x7fb303e0  sq          $s3, 0x3E0($sp)
    ctx->pc = 0x816318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 992), GPR_VEC(ctx, 19));
    // 0x81631c: 0x7fb503c0  sq          $s5, 0x3C0($sp)
    ctx->pc = 0x81631cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 960), GPR_VEC(ctx, 21));
    // 0x816320: 0x7fb603b0  sq          $s6, 0x3B0($sp)
    ctx->pc = 0x816320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 944), GPR_VEC(ctx, 22));
    // 0x816324: 0x7fb703a0  sq          $s7, 0x3A0($sp)
    ctx->pc = 0x816324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 928), GPR_VEC(ctx, 23));
    // 0x816328: 0x7fbe0390  sq          $fp, 0x390($sp)
    ctx->pc = 0x816328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 912), GPR_VEC(ctx, 30));
    // 0x81632c: 0xffbf0380  sd          $ra, 0x380($sp)
    ctx->pc = 0x81632cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 896), GPR_U64(ctx, 31));
    // 0x816330: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x816330u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x816334: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x816334u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x816338: 0x1440007e  bnez        $v0, . + 4 + (0x7E << 2)
    ctx->pc = 0x816338u;
    {
        const bool branch_taken_0x816338 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x81633Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x816338u;
        // 0x81633c: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x816338) {
            ctx->pc = 0x816534u;
            goto label_816534;
        }
    }
    ctx->pc = 0x816340u;
    // 0x816340: 0x8e220048  lw          $v0, 0x48($s1)
    ctx->pc = 0x816340u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x816344: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x816344u;
    {
        const bool branch_taken_0x816344 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x816348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x816344u;
        // 0x816348: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x816344) {
            ctx->pc = 0x816408u;
            goto label_816408;
        }
    }
    ctx->pc = 0x81634Cu;
    // 0x81634c: 0x3c1e0091  lui         $fp, 0x91
    ctx->pc = 0x81634cu;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)145 << 16));
    // 0x816350: 0x3c170090  lui         $s7, 0x90
    ctx->pc = 0x816350u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)144 << 16));
    // 0x816354: 0x3c160090  lui         $s6, 0x90
    ctx->pc = 0x816354u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)144 << 16));
    // 0x816358: 0x2415ffff  addiu       $s5, $zero, -0x1
    ctx->pc = 0x816358u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x81635c: 0x3a0902d  daddu       $s2, $sp, $zero
    ctx->pc = 0x81635cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_816360:
    // 0x816360: 0x8e24004c  lw          $a0, 0x4C($s1)
    ctx->pc = 0x816360u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
    // 0x816364: 0x138100  sll         $s0, $s3, 4
    ctx->pc = 0x816364u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
    // 0x816368: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x816368u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x81636c: 0x24451d70  addiu       $a1, $v0, 0x1D70
    ctx->pc = 0x81636cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 7536));
    // 0x816370: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x816370u;
    SET_GPR_U32(ctx, 31, 0x816378u);
    ctx->pc = 0x816374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x816370u;
    // 0x816374: 0x902021  addu        $a0, $a0, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x816370u, 0x816378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x816378u;
label_816378:
    // 0x816378: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x816378u;
    {
        const bool branch_taken_0x816378 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x816378) {
            ctx->pc = 0x81637Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x816378u;
            // 0x81637c: 0x8e24004c  lw          $a0, 0x4C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8163A0u;
            goto label_8163a0;
        }
    }
    ctx->pc = 0x816380u;
    // 0x816380: 0x8e22004c  lw          $v0, 0x4C($s1)
    ctx->pc = 0x816380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
    // 0x816384: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x816384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x816388: 0x27c6f828  addiu       $a2, $fp, -0x7D8
    ctx->pc = 0x816388u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 30), 4294965288));
    // 0x81638c: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x81638cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x816390: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x816390u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x816394: 0xb0430007  sdl         $v1, 0x7($v0)
    ctx->pc = 0x816394u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x816398: 0xb4430000  sdr         $v1, 0x0($v0)
    ctx->pc = 0x816398u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x81639c: 0x8e24004c  lw          $a0, 0x4C($s1)
    ctx->pc = 0x81639cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
label_8163a0:
    // 0x8163a0: 0x26e51d80  addiu       $a1, $s7, 0x1D80
    ctx->pc = 0x8163a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 7552));
    // 0x8163a4: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x8163A4u;
    SET_GPR_U32(ctx, 31, 0x8163ACu);
    ctx->pc = 0x8163A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8163A4u;
    // 0x8163a8: 0x902021  addu        $a0, $a0, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x8163A4u, 0x8163ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8163ACu;
label_8163ac:
    // 0x8163ac: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x8163ACu;
    {
        const bool branch_taken_0x8163ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8163ac) {
            ctx->pc = 0x8163B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8163ACu;
            // 0x8163b0: 0x8e25004c  lw          $a1, 0x4C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8163DCu;
            goto label_8163dc;
        }
    }
    ctx->pc = 0x8163B4u;
    // 0x8163b4: 0x8e22004c  lw          $v0, 0x4C($s1)
    ctx->pc = 0x8163b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
    // 0x8163b8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x8163b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x8163bc: 0x26c61d90  addiu       $a2, $s6, 0x1D90
    ctx->pc = 0x8163bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 22), 7568));
    // 0x8163c0: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x8163c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x8163c4: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x8163c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x8163c8: 0x80c40008  lb          $a0, 0x8($a2)
    ctx->pc = 0x8163c8u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x8163cc: 0xb0430007  sdl         $v1, 0x7($v0)
    ctx->pc = 0x8163ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x8163d0: 0xb4430000  sdr         $v1, 0x0($v0)
    ctx->pc = 0x8163d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x8163d4: 0xa0440008  sb          $a0, 0x8($v0)
    ctx->pc = 0x8163d4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x8163d8: 0x8e25004c  lw          $a1, 0x4C($s1)
    ctx->pc = 0x8163d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
label_8163dc:
    // 0x8163dc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x8163dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8163e0: 0xc1ec2d4  jal         func_7B0B50
    ctx->pc = 0x8163E0u;
    SET_GPR_U32(ctx, 31, 0x8163E8u);
    ctx->pc = 0x8163E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8163E0u;
    // 0x8163e4: 0xb02821  addu        $a1, $a1, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0B50u, 0x8163E0u, 0x8163E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8163E8u;
label_8163e8:
    // 0x8163e8: 0x4420002  bltzl       $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x8163E8u;
    {
        const bool branch_taken_0x8163e8 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x8163e8) {
            ctx->pc = 0x8163ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8163E8u;
            // 0x8163ec: 0xa2550000  sb          $s5, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 21));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8163F4u;
            goto label_8163f4;
        }
    }
    ctx->pc = 0x8163F0u;
    // 0x8163f0: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x8163f0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
label_8163f4:
    // 0x8163f4: 0x8e220048  lw          $v0, 0x48($s1)
    ctx->pc = 0x8163f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x8163f8: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x8163f8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x8163fc: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x8163fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x816400: 0x1440ffd7  bnez        $v0, . + 4 + (-0x29 << 2)
    ctx->pc = 0x816400u;
    {
        const bool branch_taken_0x816400 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x816404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x816400u;
        // 0x816404: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x816400) {
            ctx->pc = 0x816360u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_816360;
        }
    }
    ctx->pc = 0x816408u;
label_816408:
    // 0x816408: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x816408u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x81640c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x81640cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x816410: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x816410u;
    {
        const bool branch_taken_0x816410 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x816414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x816410u;
        // 0x816414: 0x8e230024  lw          $v1, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x816410) {
            ctx->pc = 0x816458u;
            goto label_816458;
        }
    }
    ctx->pc = 0x816418u;
    // 0x816418: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x816418u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81641c: 0x0  nop
    ctx->pc = 0x81641cu;
    // NOP
label_816420:
    // 0x816420: 0x80a40000  lb          $a0, 0x0($a1)
    ctx->pc = 0x816420u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x816424: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x816424u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x816428: 0x3a41021  addu        $v0, $sp, $a0
    ctx->pc = 0x816428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
    // 0x81642c: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x81642cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x816430: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x816430u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x816434: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x816434u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x816438: 0xa0a40000  sb          $a0, 0x0($a1)
    ctx->pc = 0x816438u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x81643c: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x81643cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x816440: 0x9062001c  lbu         $v0, 0x1C($v1)
    ctx->pc = 0x816440u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x816444: 0xa0a20001  sb          $v0, 0x1($a1)
    ctx->pc = 0x816444u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x816448: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x816448u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x81644c: 0xc2102b  sltu        $v0, $a2, $v0
    ctx->pc = 0x81644cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x816450: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x816450u;
    {
        const bool branch_taken_0x816450 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x816454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x816450u;
        // 0x816454: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x816450) {
            ctx->pc = 0x816420u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_816420;
        }
    }
    ctx->pc = 0x816458u;
label_816458:
    // 0x816458: 0x92220005  lbu         $v0, 0x5($s1)
    ctx->pc = 0x816458u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x81645c: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x81645Cu;
    {
        const bool branch_taken_0x81645c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x816460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81645Cu;
        // 0x816460: 0x27b00080  addiu       $s0, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81645c) {
            ctx->pc = 0x816528u;
            goto label_816528;
        }
    }
    ctx->pc = 0x816464u;
    // 0x816464: 0x8e220048  lw          $v0, 0x48($s1)
    ctx->pc = 0x816464u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x816468: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x816468u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x81646c: 0x8e250050  lw          $a1, 0x50($s1)
    ctx->pc = 0x81646cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
    // 0x816470: 0x460018  mult        $zero, $v0, $a2
    ctx->pc = 0x816470u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x816474: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x816474u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x816478: 0x3012  mflo        $a2
    ctx->pc = 0x816478u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x81647c: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x81647Cu;
    SET_GPR_U32(ctx, 31, 0x816484u);
    ctx->pc = 0x816480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81647Cu;
    // 0x816480: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x81647Cu, 0x816484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x816484u;
label_816484:
    // 0x816484: 0x8e230048  lw          $v1, 0x48($s1)
    ctx->pc = 0x816484u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x816488: 0x50600028  beql        $v1, $zero, . + 4 + (0x28 << 2)
    ctx->pc = 0x816488u;
    {
        const bool branch_taken_0x816488 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x816488) {
            ctx->pc = 0x81648Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x816488u;
            // 0x81648c: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x81652Cu;
            goto label_81652c;
        }
    }
    ctx->pc = 0x816490u;
    // 0x816490: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x816490u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x816494: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x816494u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x816498: 0x24070006  addiu       $a3, $zero, 0x6
    ctx->pc = 0x816498u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x81649c: 0x27a60084  addiu       $a2, $sp, 0x84
    ctx->pc = 0x81649cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x8164a0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x8164a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8164a4: 0x0  nop
    ctx->pc = 0x8164a4u;
    // NOP
label_8164a8:
    // 0x8164a8: 0x80a40000  lb          $a0, 0x0($a1)
    ctx->pc = 0x8164a8u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8164ac: 0x10890017  beq         $a0, $t1, . + 4 + (0x17 << 2)
    ctx->pc = 0x8164ACu;
    {
        const bool branch_taken_0x8164ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 9));
        ctx->pc = 0x8164B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8164ACu;
        // 0x8164b0: 0x872018  mult        $a0, $a0, $a3 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x8164ac) {
            ctx->pc = 0x81650Cu;
            goto label_81650c;
        }
    }
    ctx->pc = 0x8164B4u;
    // 0x8164b4: 0x95020000  lhu         $v0, 0x0($t0)
    ctx->pc = 0x8164b4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x8164b8: 0x8e230050  lw          $v1, 0x50($s1)
    ctx->pc = 0x8164b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
    // 0x8164bc: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x8164bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x8164c0: 0x21503  sra         $v0, $v0, 20
    ctx->pc = 0x8164c0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 20));
    // 0x8164c4: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x8164c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x8164c8: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x8164c8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x8164cc: 0x80a30000  lb          $v1, 0x0($a1)
    ctx->pc = 0x8164ccu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8164d0: 0x94c2fffe  lhu         $v0, -0x2($a2)
    ctx->pc = 0x8164d0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 4294967294)));
    // 0x8164d4: 0x671818  mult        $v1, $v1, $a3
    ctx->pc = 0x8164d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x8164d8: 0x8e240050  lw          $a0, 0x50($s1)
    ctx->pc = 0x8164d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
    // 0x8164dc: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x8164dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x8164e0: 0x21503  sra         $v0, $v0, 20
    ctx->pc = 0x8164e0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 20));
    // 0x8164e4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x8164e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x8164e8: 0xa4620002  sh          $v0, 0x2($v1)
    ctx->pc = 0x8164e8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x8164ec: 0x80a40000  lb          $a0, 0x0($a1)
    ctx->pc = 0x8164ecu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8164f0: 0x94c20000  lhu         $v0, 0x0($a2)
    ctx->pc = 0x8164f0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8164f4: 0x872018  mult        $a0, $a0, $a3
    ctx->pc = 0x8164f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x8164f8: 0x8e230050  lw          $v1, 0x50($s1)
    ctx->pc = 0x8164f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
    // 0x8164fc: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x8164fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x816500: 0x21503  sra         $v0, $v0, 20
    ctx->pc = 0x816500u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 20));
    // 0x816504: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x816504u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x816508: 0xa4820004  sh          $v0, 0x4($a0)
    ctx->pc = 0x816508u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 2));
label_81650c:
    // 0x81650c: 0x8e220048  lw          $v0, 0x48($s1)
    ctx->pc = 0x81650cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x816510: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x816510u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x816514: 0x24c60006  addiu       $a2, $a2, 0x6
    ctx->pc = 0x816514u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6));
    // 0x816518: 0x25080006  addiu       $t0, $t0, 0x6
    ctx->pc = 0x816518u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 6));
    // 0x81651c: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x81651cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x816520: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x816520u;
    {
        const bool branch_taken_0x816520 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x816524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x816520u;
        // 0x816524: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x816520) {
            ctx->pc = 0x8164A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8164a8;
        }
    }
    ctx->pc = 0x816528u;
label_816528:
    // 0x816528: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x816528u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_81652c:
    // 0x81652c: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x81652cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x816530: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x816530u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_816534:
    // 0x816534: 0x7bb00410  lq          $s0, 0x410($sp)
    ctx->pc = 0x816534u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1040)));
    // 0x816538: 0x7bb10400  lq          $s1, 0x400($sp)
    ctx->pc = 0x816538u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 1024)));
    // 0x81653c: 0x7bb203f0  lq          $s2, 0x3F0($sp)
    ctx->pc = 0x81653cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 1008)));
    // 0x816540: 0x7bb303e0  lq          $s3, 0x3E0($sp)
    ctx->pc = 0x816540u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 992)));
    // 0x816544: 0x7bb403d0  lq          $s4, 0x3D0($sp)
    ctx->pc = 0x816544u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 976)));
    // 0x816548: 0x7bb503c0  lq          $s5, 0x3C0($sp)
    ctx->pc = 0x816548u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 960)));
    // 0x81654c: 0x7bb603b0  lq          $s6, 0x3B0($sp)
    ctx->pc = 0x81654cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 944)));
    // 0x816550: 0x7bb703a0  lq          $s7, 0x3A0($sp)
    ctx->pc = 0x816550u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 928)));
    // 0x816554: 0x7bbe0390  lq          $fp, 0x390($sp)
    ctx->pc = 0x816554u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 912)));
    // 0x816558: 0xdfbf0380  ld          $ra, 0x380($sp)
    ctx->pc = 0x816558u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 896)));
    // 0x81655c: 0x3e00008  jr          $ra
    ctx->pc = 0x81655Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x816560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81655Cu;
        // 0x816560: 0x27bd0420  addiu       $sp, $sp, 0x420 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1056));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81655Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x816564u;
    // 0x816564: 0x0  nop
    ctx->pc = 0x816564u;
    // NOP
}
