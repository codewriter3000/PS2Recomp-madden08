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

// Function: FUN_0058c2c0
// Address: 0x58c2c0 - 0x58c4a8
void FUN_0058c2c0_0x58c2c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0058c2c0_0x58c2c0");
#endif

    switch (ctx->pc) {
        case 0x58c32cu: goto label_58c32c;
        case 0x58c354u: goto label_58c354;
        case 0x58c35cu: goto label_58c35c;
        case 0x58c388u: goto label_58c388;
        case 0x58c398u: goto label_58c398;
        case 0x58c420u: goto label_58c420;
        case 0x58c42cu: goto label_58c42c;
        case 0x58c434u: goto label_58c434;
        case 0x58c440u: goto label_58c440;
        case 0x58c44cu: goto label_58c44c;
        case 0x58c458u: goto label_58c458;
        case 0x58c464u: goto label_58c464;
        default: break;
    }

    ctx->pc = 0x58c2c0u;

    // 0x58c2c0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x58c2c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x58c2c4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x58c2c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x58c2c8: 0xac2427f0  sw          $a0, 0x27F0($at)
    ctx->pc = 0x58c2c8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x9127F0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9127F0u, _value); } while (0);
    // 0x58c2cc: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x58c2ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x58c2d0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x58c2d0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58c2d4: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x58c2d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x58c2d8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x58c2d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58c2dc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x58c2dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x58c2e0: 0x24040022  addiu       $a0, $zero, 0x22
    ctx->pc = 0x58c2e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x58c2e4: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x58c2e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x58c2e8: 0x240500c0  addiu       $a1, $zero, 0xC0
    ctx->pc = 0x58c2e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x58c2ec: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x58c2ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x58c2f0: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x58c2f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x58c2f4: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x58c2f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x58c2f8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x58c2f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58c2fc: 0xe7b600a0  swc1        $f22, 0xA0($sp)
    ctx->pc = 0x58c2fcu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x58c300: 0x3c170091  lui         $s7, 0x91
    ctx->pc = 0x58c300u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)145 << 16));
    // 0x58c304: 0x26f72800  addiu       $s7, $s7, 0x2800
    ctx->pc = 0x58c304u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 10240));
    // 0x58c308: 0xe7b50098  swc1        $f21, 0x98($sp)
    ctx->pc = 0x58c308u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    // 0x58c30c: 0x3c130091  lui         $s3, 0x91
    ctx->pc = 0x58c30cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)145 << 16));
    // 0x58c310: 0x267327f8  addiu       $s3, $s3, 0x27F8
    ctx->pc = 0x58c310u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 10232));
    // 0x58c314: 0xe7b40090  swc1        $f20, 0x90($sp)
    ctx->pc = 0x58c314u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x58c318: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x58c318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x58c31c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x58c31cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x58c320: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58c320u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58c324: 0xc1f34ac  jal         func_7CD2B0
    ctx->pc = 0x58C324u;
    SET_GPR_U32(ctx, 31, 0x58C32Cu);
    ctx->pc = 0x58C328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58C324u;
    // 0x58c328: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD2B0u, 0x58C324u, 0x58C32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58C32Cu;
label_58c32c:
    // 0x58c32c: 0x3c013ba3  lui         $at, 0x3BA3
    ctx->pc = 0x58c32cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15267 << 16));
    // 0x58c330: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x58c330u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x58c334: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x58c334u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x58c338: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x58c338u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x58c33c: 0x8c8427f0  lw          $a0, 0x27F0($a0)
    ctx->pc = 0x58c33cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9127F0u));
    // 0x58c340: 0x3c070059  lui         $a3, 0x59
    ctx->pc = 0x58c340u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)89 << 16));
    // 0x58c344: 0x24e7c030  addiu       $a3, $a3, -0x3FD0
    ctx->pc = 0x58c344u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294950960));
    // 0x58c348: 0x24050022  addiu       $a1, $zero, 0x22
    ctx->pc = 0x58c348u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x58c34c: 0xc1f352a  jal         func_7CD4A8
    ctx->pc = 0x58C34Cu;
    SET_GPR_U32(ctx, 31, 0x58C354u);
    ctx->pc = 0x58C350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58C34Cu;
    // 0x58c350: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD4A8u, 0x58C34Cu, 0x58C354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58C354u;
label_58c354:
    // 0x58c354: 0xc1d7b74  jal         func_75EDD0
    ctx->pc = 0x58C354u;
    SET_GPR_U32(ctx, 31, 0x58C35Cu);
    ctx->pc = 0x75EDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75EDD0u, 0x58C354u, 0x58C35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58C35Cu;
label_58c35c:
    // 0x58c35c: 0x3c03008c  lui         $v1, 0x8C
    ctx->pc = 0x58c35cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)140 << 16));
    // 0x58c360: 0x3c04008c  lui         $a0, 0x8C
    ctx->pc = 0x58c360u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)140 << 16));
    // 0x58c364: 0xc4758fb8  lwc1        $f21, -0x7048($v1)
    ctx->pc = 0x58c364u;
    { uint32_t bits = FAST_READ32(0x8B8FB8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x58c368: 0x24758fb8  addiu       $s5, $v1, -0x7048
    ctx->pc = 0x58c368u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938552));
    // 0x58c36c: 0xc4948fa8  lwc1        $f20, -0x7058($a0)
    ctx->pc = 0x58c36cu;
    { uint32_t bits = FAST_READ32(0x8B8FA8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x58c370: 0x24948fa8  addiu       $s4, $a0, -0x7058
    ctx->pc = 0x58c370u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), 4294938536));
    // 0x58c374: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x58c374u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x58c378: 0xac222804  sw          $v0, 0x2804($at)
    ctx->pc = 0x58c378u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912804u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912804u, _value); } while (0);
    // 0x58c37c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x58c37cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x58c380: 0x8c8427f0  lw          $a0, 0x27F0($a0)
    ctx->pc = 0x58c380u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9127F0u));
    // 0x58c384: 0x0  nop
    ctx->pc = 0x58c384u;
    // NOP
label_58c388:
    // 0x58c388: 0x24050022  addiu       $a1, $zero, 0x22
    ctx->pc = 0x58c388u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x58c38c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x58c38cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58c390: 0xc1f35b4  jal         func_7CD6D0
    ctx->pc = 0x58C390u;
    SET_GPR_U32(ctx, 31, 0x58C398u);
    ctx->pc = 0x58C394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58C390u;
    // 0x58c394: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD6D0u, 0x58C390u, 0x58C398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58C398u;
label_58c398:
    // 0x58c398: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x58c398u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58c39c: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x58C39Cu;
    {
        const bool branch_taken_0x58c39c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x58C3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58C39Cu;
        // 0x58c3a0: 0xae710000  sw          $s1, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58c39c) {
            ctx->pc = 0x58C3B4u;
            goto label_58c3b4;
        }
    }
    ctx->pc = 0x58C3A4u;
    // 0x58c3a4: 0x12560009  beq         $s2, $s6, . + 4 + (0x9 << 2)
    ctx->pc = 0x58C3A4u;
    {
        const bool branch_taken_0x58c3a4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 22));
        ctx->pc = 0x58C3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58C3A4u;
        // 0x58c3a8: 0x2571821  addu        $v1, $s2, $s7 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 23)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58c3a4) {
            ctx->pc = 0x58C3CCu;
            goto label_58c3cc;
        }
    }
    ctx->pc = 0x58C3ACu;
    // 0x58c3ac: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x58C3ACu;
    {
        const bool branch_taken_0x58c3ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58C3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58C3ACu;
        // 0x58c3b0: 0x8f825094  lw          $v0, 0x5094($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20628)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58c3ac) {
            ctx->pc = 0x58C3ECu;
            goto label_58c3ec;
        }
    }
    ctx->pc = 0x58C3B4u;
label_58c3b4:
    // 0x58c3b4: 0xc6a00004  lwc1        $f0, 0x4($s5)
    ctx->pc = 0x58c3b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x58c3b8: 0xc6a10008  lwc1        $f1, 0x8($s5)
    ctx->pc = 0x58c3b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x58c3bc: 0xe62000a4  swc1        $f0, 0xA4($s1)
    ctx->pc = 0x58c3bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 164), bits); }
    // 0x58c3c0: 0xe62100a8  swc1        $f1, 0xA8($s1)
    ctx->pc = 0x58c3c0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 168), bits); }
    // 0x58c3c4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x58C3C4u;
    {
        const bool branch_taken_0x58c3c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58C3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58C3C4u;
        // 0x58c3c8: 0xe63500a0  swc1        $f21, 0xA0($s1) (Delay Slot)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 160), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x58c3c4) {
            ctx->pc = 0x58C3E0u;
            goto label_58c3e0;
        }
    }
    ctx->pc = 0x58C3CCu;
label_58c3cc:
    // 0x58c3cc: 0xc6800004  lwc1        $f0, 0x4($s4)
    ctx->pc = 0x58c3ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x58c3d0: 0xc6810008  lwc1        $f1, 0x8($s4)
    ctx->pc = 0x58c3d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x58c3d4: 0xe62000a4  swc1        $f0, 0xA4($s1)
    ctx->pc = 0x58c3d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 164), bits); }
    // 0x58c3d8: 0xe62100a8  swc1        $f1, 0xA8($s1)
    ctx->pc = 0x58c3d8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 168), bits); }
    // 0x58c3dc: 0xe63400a0  swc1        $f20, 0xA0($s1)
    ctx->pc = 0x58c3dcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 160), bits); }
label_58c3e0:
    // 0x58c3e0: 0x2571821  addu        $v1, $s2, $s7
    ctx->pc = 0x58c3e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 23)));
    // 0x58c3e4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x58c3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x58c3e8: 0x8c422804  lw          $v0, 0x2804($v0)
    ctx->pc = 0x58c3e8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912804u));
label_58c3ec:
    // 0x58c3ec: 0xae3200bc  sw          $s2, 0xBC($s1)
    ctx->pc = 0x58c3ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 188), GPR_U32(ctx, 18));
    // 0x58c3f0: 0x26300020  addiu       $s0, $s1, 0x20
    ctx->pc = 0x58c3f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    // 0x58c3f4: 0xae2000ac  sw          $zero, 0xAC($s1)
    ctx->pc = 0x58c3f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 172), GPR_U32(ctx, 0));
    // 0x58c3f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x58c3f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58c3fc: 0xe63600b0  swc1        $f22, 0xB0($s1)
    ctx->pc = 0x58c3fcu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 176), bits); }
    // 0x58c400: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x58c400u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x58c404: 0xae2000b4  sw          $zero, 0xB4($s1)
    ctx->pc = 0x58c404u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 180), GPR_U32(ctx, 0));
    // 0x58c408: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x58c408u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x58c40c: 0xae2000b8  sw          $zero, 0xB8($s1)
    ctx->pc = 0x58c40cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 184), GPR_U32(ctx, 0));
    // 0x58c410: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x58c410u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x58c414: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x58c414u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x58c418: 0xc205f4e  jal         func_817D38
    ctx->pc = 0x58C418u;
    SET_GPR_U32(ctx, 31, 0x58C420u);
    ctx->pc = 0x58C41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58C418u;
    // 0x58c41c: 0xae220014  sw          $v0, 0x14($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817D38u, 0x58C418u, 0x58C420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58C420u;
label_58c420:
    // 0x58c420: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x58c420u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x58c424: 0xc205fcc  jal         func_817F30
    ctx->pc = 0x58C424u;
    SET_GPR_U32(ctx, 31, 0x58C42Cu);
    ctx->pc = 0x58C428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58C424u;
    // 0x58c428: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817F30u, 0x58C424u, 0x58C42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58C42Cu;
label_58c42c:
    // 0x58c42c: 0xc1dee60  jal         func_77B980
    ctx->pc = 0x58C42Cu;
    SET_GPR_U32(ctx, 31, 0x58C434u);
    ctx->pc = 0x77B980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77B980u, 0x58C42Cu, 0x58C434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58C434u;
label_58c434:
    // 0x58c434: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x58c434u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58c438: 0xc2061d4  jal         func_818750
    ctx->pc = 0x58C438u;
    SET_GPR_U32(ctx, 31, 0x58C440u);
    ctx->pc = 0x58C43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58C438u;
    // 0x58c43c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818750u, 0x58C438u, 0x58C440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58C440u;
label_58c440:
    // 0x58c440: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x58c440u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58c444: 0xc205f2c  jal         func_817CB0
    ctx->pc = 0x58C444u;
    SET_GPR_U32(ctx, 31, 0x58C44Cu);
    ctx->pc = 0x58C448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58C444u;
    // 0x58c448: 0x3405880a  ori         $a1, $zero, 0x880A (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)34826);
    ctx->in_delay_slot = false;
    ctx->pc = 0x817CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817CB0u, 0x58C444u, 0x58C44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58C44Cu;
label_58c44c:
    // 0x58c44c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x58c44cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58c450: 0xc205f38  jal         func_817CE0
    ctx->pc = 0x58C450u;
    SET_GPR_U32(ctx, 31, 0x58C458u);
    ctx->pc = 0x58C454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58C450u;
    // 0x58c454: 0x24054000  addiu       $a1, $zero, 0x4000 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817CE0u, 0x58C450u, 0x58C458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58C458u;
label_58c458:
    // 0x58c458: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x58c458u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58c45c: 0xc2061dc  jal         func_818770
    ctx->pc = 0x58C45Cu;
    SET_GPR_U32(ctx, 31, 0x58C464u);
    ctx->pc = 0x58C460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58C45Cu;
    // 0x58c460: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818770u, 0x58C45Cu, 0x58C464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58C464u;
label_58c464:
    // 0x58c464: 0x2e420002  sltiu       $v0, $s2, 0x2
    ctx->pc = 0x58c464u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x58c468: 0x1440ffc7  bnez        $v0, . + 4 + (-0x39 << 2)
    ctx->pc = 0x58C468u;
    {
        const bool branch_taken_0x58c468 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x58C46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58C468u;
        // 0x58c46c: 0x8f845080  lw          $a0, 0x5080($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20608)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58c468) {
            ctx->pc = 0x58C388u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_58c388;
        }
    }
    ctx->pc = 0x58C470u;
    // 0x58c470: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x58c470u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x58c474: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x58c474u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x58c478: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x58c478u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x58c47c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x58c47cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x58c480: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x58c480u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x58c484: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x58c484u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x58c488: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x58c488u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x58c48c: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x58c48cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x58c490: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58c490u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58c494: 0xc7b600a0  lwc1        $f22, 0xA0($sp)
    ctx->pc = 0x58c494u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x58c498: 0xc7b50098  lwc1        $f21, 0x98($sp)
    ctx->pc = 0x58c498u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x58c49c: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x58c49cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x58c4a0: 0x3e00008  jr          $ra
    ctx->pc = 0x58C4A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58C4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58C4A0u;
        // 0x58c4a4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58C4A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58C4A8u;
}
