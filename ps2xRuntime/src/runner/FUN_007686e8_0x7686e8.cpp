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

// Function: FUN_007686e8
// Address: 0x7686e8 - 0x768860
void FUN_007686e8_0x7686e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007686e8_0x7686e8");
#endif

    switch (ctx->pc) {
        case 0x768724u: goto label_768724;
        case 0x768730u: goto label_768730;
        case 0x768738u: goto label_768738;
        case 0x768740u: goto label_768740;
        case 0x768748u: goto label_768748;
        case 0x768750u: goto label_768750;
        case 0x768760u: goto label_768760;
        case 0x7687a8u: goto label_7687a8;
        case 0x7687f4u: goto label_7687f4;
        case 0x768800u: goto label_768800;
        case 0x76880cu: goto label_76880c;
        case 0x768810u: goto label_768810;
        case 0x768818u: goto label_768818;
        case 0x768830u: goto label_768830;
        case 0x768840u: goto label_768840;
        default: break;
    }

    ctx->pc = 0x7686e8u;

    // 0x7686e8: 0x27bdfe10  addiu       $sp, $sp, -0x1F0
    ctx->pc = 0x7686e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966800));
    // 0x7686ec: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x7686ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7686f0: 0x7fb001e0  sq          $s0, 0x1E0($sp)
    ctx->pc = 0x7686f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 16));
    // 0x7686f4: 0x7fb101d0  sq          $s1, 0x1D0($sp)
    ctx->pc = 0x7686f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 17));
    // 0x7686f8: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x7686f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7686fc: 0x7fb301b0  sq          $s3, 0x1B0($sp)
    ctx->pc = 0x7686fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 19));
    // 0x768700: 0x2451000c  addiu       $s1, $v0, 0xC
    ctx->pc = 0x768700u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x768704: 0x7fb401a0  sq          $s4, 0x1A0($sp)
    ctx->pc = 0x768704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 20));
    // 0x768708: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x768708u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76870c: 0xffbf0190  sd          $ra, 0x190($sp)
    ctx->pc = 0x76870cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 400), GPR_U64(ctx, 31));
    // 0x768710: 0x200a02d  daddu       $s4, $s0, $zero
    ctx->pc = 0x768710u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x768714: 0x7fb201c0  sq          $s2, 0x1C0($sp)
    ctx->pc = 0x768714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 18));
    // 0x768718: 0x24130004  addiu       $s3, $zero, 0x4
    ctx->pc = 0x768718u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x76871c: 0xc20544a  jal         func_815128
    ctx->pc = 0x76871Cu;
    SET_GPR_U32(ctx, 31, 0x768724u);
    ctx->pc = 0x768720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76871Cu;
    // 0x768720: 0x8c520004  lw          $s2, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815128u, 0x76871Cu, 0x768724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x768724u;
label_768724:
    // 0x768724: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x768724u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x768728: 0xc205468  jal         func_8151A0
    ctx->pc = 0x768728u;
    SET_GPR_U32(ctx, 31, 0x768730u);
    ctx->pc = 0x76872Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x768728u;
    // 0x76872c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8151A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8151A0u, 0x768728u, 0x768730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x768730u;
label_768730:
    // 0x768730: 0xc205470  jal         func_8151C0
    ctx->pc = 0x768730u;
    SET_GPR_U32(ctx, 31, 0x768738u);
    ctx->pc = 0x768734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x768730u;
    // 0x768734: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8151C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8151C0u, 0x768730u, 0x768738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x768738u;
label_768738:
    // 0x768738: 0xc1da19e  jal         func_768678
    ctx->pc = 0x768738u;
    SET_GPR_U32(ctx, 31, 0x768740u);
    ctx->pc = 0x768678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x768678u, 0x768738u, 0x768740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x768740u;
label_768740:
    // 0x768740: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x768740u;
    SET_GPR_U32(ctx, 31, 0x768748u);
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x768740u, 0x768748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x768748u;
label_768748:
    // 0x768748: 0xc1f13ae  jal         func_7C4EB8
    ctx->pc = 0x768748u;
    SET_GPR_U32(ctx, 31, 0x768750u);
    ctx->pc = 0x76874Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x768748u;
    // 0x76874c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4EB8u, 0x768748u, 0x768750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x768750u;
label_768750:
    // 0x768750: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x768750u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x768754: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x768754u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x768758: 0xc2054aa  jal         func_8152A8
    ctx->pc = 0x768758u;
    SET_GPR_U32(ctx, 31, 0x768760u);
    ctx->pc = 0x76875Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x768758u;
    // 0x76875c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8152A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8152A8u, 0x768758u, 0x768760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x768760u;
label_768760:
    // 0x768760: 0xc6400054  lwc1        $f0, 0x54($s2)
    ctx->pc = 0x768760u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x768764: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x768764u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x768768: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x768768u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x76876c: 0xc7a20004  lwc1        $f2, 0x4($sp)
    ctx->pc = 0x76876cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x768770: 0x0  nop
    ctx->pc = 0x768770u;
    // NOP
    // 0x768774: 0x0  nop
    ctx->pc = 0x768774u;
    // NOP
    // 0x768778: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x768778u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x76877c: 0xc7a30008  lwc1        $f3, 0x8($sp)
    ctx->pc = 0x76877cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x768780: 0xe7a10090  swc1        $f1, 0x90($sp)
    ctx->pc = 0x768780u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x768784: 0xc6400054  lwc1        $f0, 0x54($s2)
    ctx->pc = 0x768784u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x768788: 0x0  nop
    ctx->pc = 0x768788u;
    // NOP
    // 0x76878c: 0x46001083  div.s       $f2, $f2, $f0
    ctx->pc = 0x76878cu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = copysignf(INFINITY, ctx->f[2] * 0.0f); } else ctx->f[2] = ctx->f[2] / ctx->f[0];
    // 0x768790: 0xe7a20094  swc1        $f2, 0x94($sp)
    ctx->pc = 0x768790u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 148), bits); }
    // 0x768794: 0xc6400054  lwc1        $f0, 0x54($s2)
    ctx->pc = 0x768794u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x768798: 0x0  nop
    ctx->pc = 0x768798u;
    // NOP
    // 0x76879c: 0x460018c3  div.s       $f3, $f3, $f0
    ctx->pc = 0x76879cu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = copysignf(INFINITY, ctx->f[3] * 0.0f); } else ctx->f[3] = ctx->f[3] / ctx->f[0];
    // 0x7687a0: 0xc2054da  jal         func_815368
    ctx->pc = 0x7687A0u;
    SET_GPR_U32(ctx, 31, 0x7687A8u);
    ctx->pc = 0x7687A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7687A0u;
    // 0x7687a4: 0xe7a30098  swc1        $f3, 0x98($sp) (Delay Slot)
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x815368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815368u, 0x7687A0u, 0x7687A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7687A8u;
label_7687a8:
    // 0x7687a8: 0x34420018  ori         $v0, $v0, 0x18
    ctx->pc = 0x7687a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24);
    // 0x7687ac: 0x2403001b  addiu       $v1, $zero, 0x1B
    ctx->pc = 0x7687acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x7687b0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x7687b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x7687b4: 0x3c090005  lui         $t1, 0x5
    ctx->pc = 0x7687b4u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)5 << 16));
    // 0x7687b8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x7687b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x7687bc: 0x24060047  addiu       $a2, $zero, 0x47
    ctx->pc = 0x7687bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x7687c0: 0x34088000  ori         $t0, $zero, 0x8000
    ctx->pc = 0x7687c0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x7687c4: 0x84638  dsll        $t0, $t0, 24
    ctx->pc = 0x7687c4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 24);
    // 0x7687c8: 0x35080044  ori         $t0, $t0, 0x44
    ctx->pc = 0x7687c8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)68);
    // 0x7687cc: 0x24070042  addiu       $a3, $zero, 0x42
    ctx->pc = 0x7687ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x7687d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7687d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7687d4: 0xffa30138  sd          $v1, 0x138($sp)
    ctx->pc = 0x7687d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 312), GPR_U64(ctx, 3));
    // 0x7687d8: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x7687d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x7687dc: 0xffa20130  sd          $v0, 0x130($sp)
    ctx->pc = 0x7687dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 2));
    // 0x7687e0: 0xffa60158  sd          $a2, 0x158($sp)
    ctx->pc = 0x7687e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 344), GPR_U64(ctx, 6));
    // 0x7687e4: 0xffa90150  sd          $t1, 0x150($sp)
    ctx->pc = 0x7687e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 336), GPR_U64(ctx, 9));
    // 0x7687e8: 0xffa70148  sd          $a3, 0x148($sp)
    ctx->pc = 0x7687e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 328), GPR_U64(ctx, 7));
    // 0x7687ec: 0xc2057c8  jal         func_815F20
    ctx->pc = 0x7687ECu;
    SET_GPR_U32(ctx, 31, 0x7687F4u);
    ctx->pc = 0x7687F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7687ECu;
    // 0x7687f0: 0xffa80140  sd          $t0, 0x140($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815F20u, 0x7687ECu, 0x7687F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7687F4u;
label_7687f4:
    // 0x7687f4: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x7687f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
    // 0x7687f8: 0xc1f04ba  jal         func_7C12E8
    ctx->pc = 0x7687F8u;
    SET_GPR_U32(ctx, 31, 0x768800u);
    ctx->pc = 0x7687FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7687F8u;
    // 0x7687fc: 0x2484e430  addiu       $a0, $a0, -0x1BD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C12E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C12E8u, 0x7687F8u, 0x768800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x768800u;
label_768800:
    // 0x768800: 0xc78cd218  lwc1        $f12, -0x2DE8($gp)
    ctx->pc = 0x768800u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294955544)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x768804: 0xc205478  jal         func_8151E0
    ctx->pc = 0x768804u;
    SET_GPR_U32(ctx, 31, 0x76880Cu);
    ctx->pc = 0x768808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x768804u;
    // 0x768808: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8151E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8151E0u, 0x768804u, 0x76880Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76880Cu;
label_76880c:
    // 0x76880c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x76880cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_768810:
    // 0x768810: 0xc205426  jal         func_815098
    ctx->pc = 0x768810u;
    SET_GPR_U32(ctx, 31, 0x768818u);
    ctx->pc = 0x768814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x768810u;
    // 0x768814: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815098u, 0x768810u, 0x768818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x768818u;
label_768818:
    // 0x768818: 0x2673ffff  addiu       $s3, $s3, -0x1
    ctx->pc = 0x768818u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    // 0x76881c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x76881cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x768820: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x768820u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x768824: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x768824u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x768828: 0xc2055d6  jal         func_815758
    ctx->pc = 0x768828u;
    SET_GPR_U32(ctx, 31, 0x768830u);
    ctx->pc = 0x76882Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x768828u;
    // 0x76882c: 0x263100d4  addiu       $s1, $s1, 0xD4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 212));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815758u, 0x768828u, 0x768830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x768830u;
label_768830:
    // 0x768830: 0x661fff7  bgez        $s3, . + 4 + (-0x9 << 2)
    ctx->pc = 0x768830u;
    {
        const bool branch_taken_0x768830 = (GPR_S32(ctx, 19) >= 0);
        ctx->pc = 0x768834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x768830u;
        // 0x768834: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x768830) {
            ctx->pc = 0x768810u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_768810;
        }
    }
    ctx->pc = 0x768838u;
    // 0x768838: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x768838u;
    SET_GPR_U32(ctx, 31, 0x768840u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x768838u, 0x768840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x768840u;
label_768840:
    // 0x768840: 0x7bb001e0  lq          $s0, 0x1E0($sp)
    ctx->pc = 0x768840u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x768844: 0x7bb101d0  lq          $s1, 0x1D0($sp)
    ctx->pc = 0x768844u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x768848: 0x7bb201c0  lq          $s2, 0x1C0($sp)
    ctx->pc = 0x768848u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x76884c: 0x7bb301b0  lq          $s3, 0x1B0($sp)
    ctx->pc = 0x76884cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x768850: 0x7bb401a0  lq          $s4, 0x1A0($sp)
    ctx->pc = 0x768850u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x768854: 0xdfbf0190  ld          $ra, 0x190($sp)
    ctx->pc = 0x768854u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x768858: 0x3e00008  jr          $ra
    ctx->pc = 0x768858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76885Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x768858u;
        // 0x76885c: 0x27bd01f0  addiu       $sp, $sp, 0x1F0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 496));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x768858u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x768860u;
}
