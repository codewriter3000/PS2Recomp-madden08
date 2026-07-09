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

// Function: sub_00533810
// Address: 0x533810 - 0x533b30
void sub_00533810_0x533810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00533810_0x533810");
#endif

    switch (ctx->pc) {
        case 0x5338bcu: goto label_5338bc;
        case 0x5338e4u: goto label_5338e4;
        case 0x53390cu: goto label_53390c;
        case 0x53392cu: goto label_53392c;
        case 0x533970u: goto label_533970;
        case 0x533980u: goto label_533980;
        case 0x533994u: goto label_533994;
        case 0x5339a4u: goto label_5339a4;
        case 0x5339b8u: goto label_5339b8;
        case 0x5339ecu: goto label_5339ec;
        case 0x533a04u: goto label_533a04;
        case 0x533a1cu: goto label_533a1c;
        case 0x533a34u: goto label_533a34;
        case 0x533a44u: goto label_533a44;
        case 0x533ad8u: goto label_533ad8;
        case 0x533ae4u: goto label_533ae4;
        default: break;
    }

    ctx->pc = 0x533810u;

    // 0x533810: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x533810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x533814: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x533814u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x533818: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x533818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x53381c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x53381cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x533820: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x533820u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x533824: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x533824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x533828: 0x2472bb48  addiu       $s2, $v1, -0x44B8
    ctx->pc = 0x533828u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949704));
    // 0x53382c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x53382cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x533830: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x533830u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x533834: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x533834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x533838: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x533838u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53383c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x53383cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x533840: 0xe7b50098  swc1        $f21, 0x98($sp)
    ctx->pc = 0x533840u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    // 0x533844: 0xe7b40090  swc1        $f20, 0x90($sp)
    ctx->pc = 0x533844u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x533848: 0x96420060  lhu         $v0, 0x60($s2)
    ctx->pc = 0x533848u;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x91BBA8u));
    // 0x53384c: 0x210fa  dsrl        $v0, $v0, 3
    ctx->pc = 0x53384cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 3);
    // 0x533850: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x533850u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x533854: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x533854u;
    {
        const bool branch_taken_0x533854 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x533858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x533854u;
        // 0x533858: 0xc6350f88  lwc1        $f21, 0xF88($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 3976)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x533854) {
            ctx->pc = 0x533868u;
            goto label_533868;
        }
    }
    ctx->pc = 0x53385Cu;
    // 0x53385c: 0x96220fa8  lhu         $v0, 0xFA8($s1)
    ctx->pc = 0x53385cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4008)));
    // 0x533860: 0x144000a9  bnez        $v0, . + 4 + (0xA9 << 2)
    ctx->pc = 0x533860u;
    {
        const bool branch_taken_0x533860 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x533864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x533860u;
        // 0x533864: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x533860) {
            ctx->pc = 0x533B08u;
            goto label_533b08;
        }
    }
    ctx->pc = 0x533868u;
label_533868:
    // 0x533868: 0x8663bb48  lh          $v1, -0x44B8($s3)
    ctx->pc = 0x533868u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 4294949704)));
    // 0x53386c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x53386cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x533870: 0x10620032  beq         $v1, $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x533870u;
    {
        const bool branch_taken_0x533870 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x533874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x533870u;
        // 0x533874: 0x28620005  slti        $v0, $v1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x533870) {
            ctx->pc = 0x53393Cu;
            goto label_53393c;
        }
    }
    ctx->pc = 0x533878u;
    // 0x533878: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x533878u;
    {
        const bool branch_taken_0x533878 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x53387Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x533878u;
        // 0x53387c: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x533878) {
            ctx->pc = 0x533890u;
            goto label_533890;
        }
    }
    ctx->pc = 0x533880u;
    // 0x533880: 0x1062004f  beq         $v1, $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x533880u;
    {
        const bool branch_taken_0x533880 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x533884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x533880u;
        // 0x533884: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x533880) {
            ctx->pc = 0x5339C0u;
            goto label_5339c0;
        }
    }
    ctx->pc = 0x533888u;
    // 0x533888: 0x10000070  b           . + 4 + (0x70 << 2)
    ctx->pc = 0x533888u;
    {
        const bool branch_taken_0x533888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x533888) {
            ctx->pc = 0x533A4Cu;
            goto label_533a4c;
        }
    }
    ctx->pc = 0x533890u;
label_533890:
    // 0x533890: 0x460006e  bltz        $v1, . + 4 + (0x6E << 2)
    ctx->pc = 0x533890u;
    {
        const bool branch_taken_0x533890 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x533894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x533890u;
        // 0x533894: 0x26220f80  addiu       $v0, $s1, 0xF80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 3968));
        ctx->in_delay_slot = false;
        if (branch_taken_0x533890) {
            ctx->pc = 0x533A4Cu;
            goto label_533a4c;
        }
    }
    ctx->pc = 0x533898u;
    // 0x533898: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x533898u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x53389c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x53389cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5338a0: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x5338a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x5338a4: 0xe4540008  swc1        $f20, 0x8($v0)
    ctx->pc = 0x5338a4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x5338a8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5338a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5338ac: 0xe4540004  swc1        $f20, 0x4($v0)
    ctx->pc = 0x5338acu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x5338b0: 0xe6340f80  swc1        $f20, 0xF80($s1)
    ctx->pc = 0x5338b0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 3968), bits); }
    // 0x5338b4: 0xc14dff4  jal         func_537FD0
    ctx->pc = 0x5338B4u;
    SET_GPR_U32(ctx, 31, 0x5338BCu);
    ctx->pc = 0x5338B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5338B4u;
    // 0x5338b8: 0x8e440008  lw          $a0, 0x8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537FD0u, 0x5338B4u, 0x5338BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5338BCu;
label_5338bc:
    // 0x5338bc: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x5338bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x5338c0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5338c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5338c4: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x5338c4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5338c8: 0x54430015  bnel        $v0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x5338C8u;
    {
        const bool branch_taken_0x5338c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5338c8) {
            ctx->pc = 0x5338CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5338C8u;
            // 0x5338cc: 0x8e420008  lw          $v0, 0x8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x533920u;
            goto label_533920;
        }
    }
    ctx->pc = 0x5338D0u;
    // 0x5338d0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5338d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5338d4: 0xe7b40008  swc1        $f20, 0x8($sp)
    ctx->pc = 0x5338d4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x5338d8: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x5338d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x5338dc: 0xc14dff4  jal         func_537FD0
    ctx->pc = 0x5338DCu;
    SET_GPR_U32(ctx, 31, 0x5338E4u);
    ctx->pc = 0x5338E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5338DCu;
    // 0x5338e0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537FD0u, 0x5338DCu, 0x5338E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5338E4u;
label_5338e4:
    // 0x5338e4: 0xc7a10008  lwc1        $f1, 0x8($sp)
    ctx->pc = 0x5338e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5338e8: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x5338e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x5338ec: 0xc6200f88  lwc1        $f0, 0xF88($s1)
    ctx->pc = 0x5338ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 3976)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5338f0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5338f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5338f4: 0xe7b40008  swc1        $f20, 0x8($sp)
    ctx->pc = 0x5338f4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x5338f8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5338f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5338fc: 0x46010028  max.s       $f0, $f0, $f1
    ctx->pc = 0x5338fcu;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[1]);
    // 0x533900: 0xe6200f88  swc1        $f0, 0xF88($s1)
    ctx->pc = 0x533900u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 3976), bits); }
    // 0x533904: 0xc14dff4  jal         func_537FD0
    ctx->pc = 0x533904u;
    SET_GPR_U32(ctx, 31, 0x53390Cu);
    ctx->pc = 0x533908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x533904u;
    // 0x533908: 0x8e440008  lw          $a0, 0x8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537FD0u, 0x533904u, 0x53390Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53390Cu;
label_53390c:
    // 0x53390c: 0xc6200f88  lwc1        $f0, 0xF88($s1)
    ctx->pc = 0x53390cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 3976)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x533910: 0xc7a10008  lwc1        $f1, 0x8($sp)
    ctx->pc = 0x533910u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x533914: 0x46010028  max.s       $f0, $f0, $f1
    ctx->pc = 0x533914u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[1]);
    // 0x533918: 0xe6200f88  swc1        $f0, 0xF88($s1)
    ctx->pc = 0x533918u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 3976), bits); }
    // 0x53391c: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x53391cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_533920:
    // 0x533920: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x533920u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x533924: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x533924u;
    SET_GPR_U32(ctx, 31, 0x53392Cu);
    ctx->pc = 0x533928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x533924u;
    // 0x533928: 0x90500001  lbu         $s0, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x533924u, 0x53392Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53392Cu;
label_53392c:
    // 0x53392c: 0x2028026  xor         $s0, $s0, $v0
    ctx->pc = 0x53392cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
    // 0x533930: 0x2e100001  sltiu       $s0, $s0, 0x1
    ctx->pc = 0x533930u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x533934: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x533934u;
    {
        const bool branch_taken_0x533934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x533938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x533934u;
        // 0x533938: 0xa2300fc0  sb          $s0, 0xFC0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 4032), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x533934) {
            ctx->pc = 0x533A60u;
            goto label_533a60;
        }
    }
    ctx->pc = 0x53393Cu;
label_53393c:
    // 0x53393c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x53393cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x533940: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x533940u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x533944: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x533944u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x533948: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x533948u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53394c: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x53394cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x533950: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x533950u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x533954: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x533954u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x533958: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x533958u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53395c: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x53395cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x533960: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x533960u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x533964: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x533964u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x533968: 0xc14dff4  jal         func_537FD0
    ctx->pc = 0x533968u;
    SET_GPR_U32(ctx, 31, 0x533970u);
    ctx->pc = 0x53396Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x533968u;
    // 0x53396c: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x537FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537FD0u, 0x533968u, 0x533970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x533970u;
label_533970:
    // 0x533970: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x533970u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x533974: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x533974u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x533978: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x533978u;
    SET_GPR_U32(ctx, 31, 0x533980u);
    ctx->pc = 0x53397Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x533978u;
    // 0x53397c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x533978u, 0x533980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x533980u;
label_533980:
    // 0x533980: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x533980u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x533984: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x533984u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x533988: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x533988u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53398c: 0xc14dff4  jal         func_537FD0
    ctx->pc = 0x53398Cu;
    SET_GPR_U32(ctx, 31, 0x533994u);
    ctx->pc = 0x533990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53398Cu;
    // 0x533990: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537FD0u, 0x53398Cu, 0x533994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x533994u;
label_533994:
    // 0x533994: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x533994u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x533998: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x533998u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53399c: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x53399Cu;
    SET_GPR_U32(ctx, 31, 0x5339A4u);
    ctx->pc = 0x5339A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53399Cu;
    // 0x5339a0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x53399Cu, 0x5339A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5339A4u;
label_5339a4:
    // 0x5339a4: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x5339a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x5339a8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5339a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5339ac: 0x26240f80  addiu       $a0, $s1, 0xF80
    ctx->pc = 0x5339acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 3968));
    // 0x5339b0: 0xc1fcdde  jal         func_7F3778
    ctx->pc = 0x5339B0u;
    SET_GPR_U32(ctx, 31, 0x5339B8u);
    ctx->pc = 0x5339B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5339B0u;
    // 0x5339b4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3778u, 0x5339B0u, 0x5339B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5339B8u;
label_5339b8:
    // 0x5339b8: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x5339B8u;
    {
        const bool branch_taken_0x5339b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5339b8) {
            ctx->pc = 0x533A60u;
            goto label_533a60;
        }
    }
    ctx->pc = 0x5339C0u;
label_5339c0:
    // 0x5339c0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5339c0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5339c4: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x5339c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x5339c8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5339c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5339cc: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x5339ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x5339d0: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x5339d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x5339d4: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x5339d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x5339d8: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x5339d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x5339dc: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x5339dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x5339e0: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x5339e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x5339e4: 0xc14dff4  jal         func_537FD0
    ctx->pc = 0x5339E4u;
    SET_GPR_U32(ctx, 31, 0x5339ECu);
    ctx->pc = 0x5339E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5339E4u;
    // 0x5339e8: 0xe7a00024  swc1        $f0, 0x24($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x537FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537FD0u, 0x5339E4u, 0x5339ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5339ECu;
label_5339ec:
    // 0x5339ec: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x5339ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x5339f0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5339f0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5339f4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5339f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5339f8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5339f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5339fc: 0xc1fcdde  jal         func_7F3778
    ctx->pc = 0x5339FCu;
    SET_GPR_U32(ctx, 31, 0x533A04u);
    ctx->pc = 0x533A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5339FCu;
    // 0x533a00: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3778u, 0x5339FCu, 0x533A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x533A04u;
label_533a04:
    // 0x533a04: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x533a04u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x533a08: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x533a08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x533a0c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x533a0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x533a10: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x533a10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x533a14: 0xc14dff4  jal         func_537FD0
    ctx->pc = 0x533A14u;
    SET_GPR_U32(ctx, 31, 0x533A1Cu);
    ctx->pc = 0x533A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x533A14u;
    // 0x533a18: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537FD0u, 0x533A14u, 0x533A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x533A1Cu;
label_533a1c:
    // 0x533a1c: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x533a1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x533a20: 0x3421cccc  ori         $at, $at, 0xCCCC
    ctx->pc = 0x533a20u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52428);
    // 0x533a24: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x533a24u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x533a28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x533a28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x533a2c: 0xc1fcdde  jal         func_7F3778
    ctx->pc = 0x533A2Cu;
    SET_GPR_U32(ctx, 31, 0x533A34u);
    ctx->pc = 0x533A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x533A2Cu;
    // 0x533a30: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3778u, 0x533A2Cu, 0x533A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x533A34u;
label_533a34:
    // 0x533a34: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x533a34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x533a38: 0x26240f80  addiu       $a0, $s1, 0xF80
    ctx->pc = 0x533a38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 3968));
    // 0x533a3c: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x533A3Cu;
    SET_GPR_U32(ctx, 31, 0x533A44u);
    ctx->pc = 0x533A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x533A3Cu;
    // 0x533a40: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x533A3Cu, 0x533A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x533A44u;
label_533a44:
    // 0x533a44: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x533A44u;
    {
        const bool branch_taken_0x533a44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x533a44) {
            ctx->pc = 0x533A60u;
            goto label_533a60;
        }
    }
    ctx->pc = 0x533A4Cu;
label_533a4c:
    // 0x533a4c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x533a4cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x533a50: 0x26220f80  addiu       $v0, $s1, 0xF80
    ctx->pc = 0x533a50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 3968));
    // 0x533a54: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x533a54u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x533a58: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x533a58u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x533a5c: 0xe6200f80  swc1        $f0, 0xF80($s1)
    ctx->pc = 0x533a5cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 3968), bits); }
label_533a60:
    // 0x533a60: 0x1280000d  beqz        $s4, . + 4 + (0xD << 2)
    ctx->pc = 0x533A60u;
    {
        const bool branch_taken_0x533a60 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x533A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x533A60u;
        // 0x533a64: 0x8664bb48  lh          $a0, -0x44B8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 4294949704)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x533a60) {
            ctx->pc = 0x533A98u;
            goto label_533a98;
        }
    }
    ctx->pc = 0x533A68u;
    // 0x533a68: 0x96220fa8  lhu         $v0, 0xFA8($s1)
    ctx->pc = 0x533a68u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4008)));
    // 0x533a6c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x533A6Cu;
    {
        const bool branch_taken_0x533a6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x533a6c) {
            ctx->pc = 0x533A98u;
            goto label_533a98;
        }
    }
    ctx->pc = 0x533A74u;
    // 0x533a74: 0xc6200f88  lwc1        $f0, 0xF88($s1)
    ctx->pc = 0x533a74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 3976)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x533a78: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x533a78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x533a7c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x533a7cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x533a80: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x533a80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x533a84: 0x46150001  sub.s       $f0, $f0, $f21
    ctx->pc = 0x533a84u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
    // 0x533a88: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x533a88u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x533a8c: 0x4600a800  add.s       $f0, $f21, $f0
    ctx->pc = 0x533a8cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[21], ctx->f[0]);
    // 0x533a90: 0xe6200f88  swc1        $f0, 0xF88($s1)
    ctx->pc = 0x533a90u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 3976), bits); }
    // 0x533a94: 0x8664bb48  lh          $a0, -0x44B8($s3)
    ctx->pc = 0x533a94u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 4294949704)));
label_533a98:
    // 0x533a98: 0x4800019  bltz        $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x533A98u;
    {
        const bool branch_taken_0x533a98 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x533A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x533A98u;
        // 0x533a9c: 0x2663bb48  addiu       $v1, $s3, -0x44B8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4294949704));
        ctx->in_delay_slot = false;
        if (branch_taken_0x533a98) {
            ctx->pc = 0x533B00u;
            goto label_533b00;
        }
    }
    ctx->pc = 0x533AA0u;
    // 0x533aa0: 0x28820004  slti        $v0, $a0, 0x4
    ctx->pc = 0x533aa0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x533aa4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x533AA4u;
    {
        const bool branch_taken_0x533aa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x533AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x533AA4u;
        // 0x533aa8: 0x28820006  slti        $v0, $a0, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x533aa4) {
            ctx->pc = 0x533ABCu;
            goto label_533abc;
        }
    }
    ctx->pc = 0x533AACu;
    // 0x533aac: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x533aacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x533ab0: 0x8c4301c8  lw          $v1, 0x1C8($v0)
    ctx->pc = 0x533ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 456)));
    // 0x533ab4: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x533AB4u;
    {
        const bool branch_taken_0x533ab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x533AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x533AB4u;
        // 0x533ab8: 0xae230fb0  sw          $v1, 0xFB0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4016), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x533ab4) {
            ctx->pc = 0x533B04u;
            goto label_533b04;
        }
    }
    ctx->pc = 0x533ABCu;
label_533abc:
    // 0x533abc: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x533ABCu;
    {
        const bool branch_taken_0x533abc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x533AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x533ABCu;
        // 0x533ac0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x533abc) {
            ctx->pc = 0x533B00u;
            goto label_533b00;
        }
    }
    ctx->pc = 0x533AC4u;
    // 0x533ac4: 0x8c660008  lw          $a2, 0x8($v1)
    ctx->pc = 0x533ac4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x533ac8: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x533ac8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x533acc: 0x24c601b0  addiu       $a2, $a2, 0x1B0
    ctx->pc = 0x533accu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 432));
    // 0x533ad0: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x533AD0u;
    SET_GPR_U32(ctx, 31, 0x533AD8u);
    ctx->pc = 0x533AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x533AD0u;
    // 0x533ad4: 0x24a501b0  addiu       $a1, $a1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x533AD0u, 0x533AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x533AD8u;
label_533ad8:
    // 0x533ad8: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x533ad8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x533adc: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x533ADCu;
    SET_GPR_U32(ctx, 31, 0x533AE4u);
    ctx->pc = 0x533AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x533ADCu;
    // 0x533ae0: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x533ADCu, 0x533AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x533AE4u;
label_533ae4:
    // 0x533ae4: 0x3c04ffc0  lui         $a0, 0xFFC0
    ctx->pc = 0x533ae4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65472 << 16));
    // 0x533ae8: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x533ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x533aec: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x533aecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x533af0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x533af0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x533af4: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x533af4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x533af8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x533AF8u;
    {
        const bool branch_taken_0x533af8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x533AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x533AF8u;
        // 0x533afc: 0xae220fb0  sw          $v0, 0xFB0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4016), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x533af8) {
            ctx->pc = 0x533B04u;
            goto label_533b04;
        }
    }
    ctx->pc = 0x533B00u;
label_533b00:
    // 0x533b00: 0xae200fb0  sw          $zero, 0xFB0($s1)
    ctx->pc = 0x533b00u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4016), GPR_U32(ctx, 0));
label_533b04:
    // 0x533b04: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x533b04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_533b08:
    // 0x533b08: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x533b08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x533b0c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x533b0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x533b10: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x533b10u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x533b14: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x533b14u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x533b18: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x533b18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x533b1c: 0xc7b50098  lwc1        $f21, 0x98($sp)
    ctx->pc = 0x533b1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x533b20: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x533b20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x533b24: 0x3e00008  jr          $ra
    ctx->pc = 0x533B24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x533B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x533B24u;
        // 0x533b28: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x533B24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x533B2Cu;
    // 0x533b2c: 0x0  nop
    ctx->pc = 0x533b2cu;
    // NOP
}
