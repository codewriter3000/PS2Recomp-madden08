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

// Function: sub_005397E0
// Address: 0x5397e0 - 0x539970
void sub_005397E0_0x5397e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005397E0_0x5397e0");
#endif

    switch (ctx->pc) {
        case 0x53983cu: goto label_53983c;
        case 0x53984cu: goto label_53984c;
        case 0x539854u: goto label_539854;
        case 0x539868u: goto label_539868;
        case 0x539874u: goto label_539874;
        case 0x53987cu: goto label_53987c;
        case 0x539884u: goto label_539884;
        case 0x539890u: goto label_539890;
        case 0x539898u: goto label_539898;
        case 0x5398acu: goto label_5398ac;
        case 0x539900u: goto label_539900;
        case 0x53990cu: goto label_53990c;
        case 0x53991cu: goto label_53991c;
        case 0x53993cu: goto label_53993c;
        default: break;
    }

    ctx->pc = 0x5397e0u;

    // 0x5397e0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x5397e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x5397e4: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x5397e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5397e8: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x5397e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x5397ec: 0x2407000a  addiu       $a3, $zero, 0xA
    ctx->pc = 0x5397ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x5397f0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5397f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5397f4: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x5397f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x5397f8: 0x26130400  addiu       $s3, $s0, 0x400
    ctx->pc = 0x5397f8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 1024));
    // 0x5397fc: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x5397fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x539800: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x539800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x539804: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x539804u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x539808: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x539808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x53980c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x53980cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x539810: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x539810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x539814: 0x26120a78  addiu       $s2, $s0, 0xA78
    ctx->pc = 0x539814u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 2680));
    // 0x539818: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x539818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x53981c: 0x26150c74  addiu       $s5, $s0, 0xC74
    ctx->pc = 0x53981cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 3188));
    // 0x539820: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x539820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x539824: 0x261608e4  addiu       $s6, $s0, 0x8E4
    ctx->pc = 0x539824u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 16), 2276));
    // 0x539828: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x539828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x53982c: 0x26170a84  addiu       $s7, $s0, 0xA84
    ctx->pc = 0x53982cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 2692));
    // 0x539830: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x539830u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x539834: 0xc1e957e  jal         func_7A55F8
    ctx->pc = 0x539834u;
    SET_GPR_U32(ctx, 31, 0x53983Cu);
    ctx->pc = 0x539838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x539834u;
    // 0x539838: 0x261e040c  addiu       $fp, $s0, 0x40C (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 16), 1036));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A55F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A55F8u, 0x539834u, 0x53983Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53983Cu;
label_53983c:
    // 0x53983c: 0x26140e08  addiu       $s4, $s0, 0xE08
    ctx->pc = 0x53983cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 3592));
    // 0x539840: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x539840u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x539844: 0xc1e95c0  jal         func_7A5700
    ctx->pc = 0x539844u;
    SET_GPR_U32(ctx, 31, 0x53984Cu);
    ctx->pc = 0x539848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x539844u;
    // 0x539848: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5700u, 0x539844u, 0x53984Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53984Cu;
label_53984c:
    // 0x53984c: 0xc1ea7e6  jal         func_7A9F98
    ctx->pc = 0x53984Cu;
    SET_GPR_U32(ctx, 31, 0x539854u);
    ctx->pc = 0x539850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53984Cu;
    // 0x539850: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9F98u, 0x53984Cu, 0x539854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x539854u;
label_539854:
    // 0x539854: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x539854u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x539858: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x539858u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x53985c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x53985cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x539860: 0xc1e957e  jal         func_7A55F8
    ctx->pc = 0x539860u;
    SET_GPR_U32(ctx, 31, 0x539868u);
    ctx->pc = 0x539864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x539860u;
    // 0x539864: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A55F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A55F8u, 0x539860u, 0x539868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x539868u;
label_539868:
    // 0x539868: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x539868u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53986c: 0xc1e95c0  jal         func_7A5700
    ctx->pc = 0x53986Cu;
    SET_GPR_U32(ctx, 31, 0x539874u);
    ctx->pc = 0x539870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53986Cu;
    // 0x539870: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5700u, 0x53986Cu, 0x539874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x539874u;
label_539874:
    // 0x539874: 0xc1ea7e6  jal         func_7A9F98
    ctx->pc = 0x539874u;
    SET_GPR_U32(ctx, 31, 0x53987Cu);
    ctx->pc = 0x539878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x539874u;
    // 0x539878: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9F98u, 0x539874u, 0x53987Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53987Cu;
label_53987c:
    // 0x53987c: 0xc14df08  jal         func_537C20
    ctx->pc = 0x53987Cu;
    SET_GPR_U32(ctx, 31, 0x539884u);
    ctx->pc = 0x539880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53987Cu;
    // 0x539880: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C20u, 0x53987Cu, 0x539884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x539884u;
label_539884:
    // 0x539884: 0x8e110004  lw          $s1, 0x4($s0)
    ctx->pc = 0x539884u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x539888: 0xc16e5ce  jal         func_5B9738
    ctx->pc = 0x539888u;
    SET_GPR_U32(ctx, 31, 0x539890u);
    ctx->pc = 0x53988Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x539888u;
    // 0x53988c: 0x26040208  addiu       $a0, $s0, 0x208 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B9738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B9738u, 0x539888u, 0x539890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x539890u;
label_539890:
    // 0x539890: 0xc16e5ce  jal         func_5B9738
    ctx->pc = 0x539890u;
    SET_GPR_U32(ctx, 31, 0x539898u);
    ctx->pc = 0x539894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x539890u;
    // 0x539894: 0x26040218  addiu       $a0, $s0, 0x218 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B9738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B9738u, 0x539890u, 0x539898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x539898u;
label_539898:
    // 0x539898: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x539898u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53989c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x53989cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5398a0: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x5398a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5398a4: 0xc14df5c  jal         func_537D70
    ctx->pc = 0x5398A4u;
    SET_GPR_U32(ctx, 31, 0x5398ACu);
    ctx->pc = 0x5398A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5398A4u;
    // 0x5398a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D70u, 0x5398A4u, 0x5398ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5398ACu;
label_5398ac:
    // 0x5398ac: 0x3c01432a  lui         $at, 0x432A
    ctx->pc = 0x5398acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17194 << 16));
    // 0x5398b0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5398b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5398b4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x5398b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5398b8: 0x2631002c  addiu       $s1, $s1, 0x2C
    ctx->pc = 0x5398b8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 44));
    // 0x5398bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5398bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5398c0: 0xae160324  sw          $s6, 0x324($s0)
    ctx->pc = 0x5398c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 804), GPR_U32(ctx, 22));
    // 0x5398c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5398c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5398c8: 0xae130328  sw          $s3, 0x328($s0)
    ctx->pc = 0x5398c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 808), GPR_U32(ctx, 19));
    // 0x5398cc: 0xae1e032c  sw          $fp, 0x32C($s0)
    ctx->pc = 0x5398ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 812), GPR_U32(ctx, 30));
    // 0x5398d0: 0xae150330  sw          $s5, 0x330($s0)
    ctx->pc = 0x5398d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 816), GPR_U32(ctx, 21));
    // 0x5398d4: 0xae120334  sw          $s2, 0x334($s0)
    ctx->pc = 0x5398d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 820), GPR_U32(ctx, 18));
    // 0x5398d8: 0xae170338  sw          $s7, 0x338($s0)
    ctx->pc = 0x5398d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 824), GPR_U32(ctx, 23));
    // 0x5398dc: 0xae14031c  sw          $s4, 0x31C($s0)
    ctx->pc = 0x5398dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 796), GPR_U32(ctx, 20));
    // 0x5398e0: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x5398e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x5398e4: 0xa2030008  sb          $v1, 0x8($s0)
    ctx->pc = 0x5398e4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 3));
    // 0x5398e8: 0xe6000204  swc1        $f0, 0x204($s0)
    ctx->pc = 0x5398e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 516), bits); }
    // 0x5398ec: 0xa2020009  sb          $v0, 0x9($s0)
    ctx->pc = 0x5398ecu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 2));
    // 0x5398f0: 0xae1100f0  sw          $s1, 0xF0($s0)
    ctx->pc = 0x5398f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 240), GPR_U32(ctx, 17));
    // 0x5398f4: 0xae110038  sw          $s1, 0x38($s0)
    ctx->pc = 0x5398f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 17));
    // 0x5398f8: 0xc1544e0  jal         func_551380
    ctx->pc = 0x5398F8u;
    SET_GPR_U32(ctx, 31, 0x539900u);
    ctx->pc = 0x5398FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5398F8u;
    // 0x5398fc: 0xae110094  sw          $s1, 0x94($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 148), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551380u, 0x5398F8u, 0x539900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x539900u;
label_539900:
    // 0x539900: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x539900u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x539904: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x539904u;
    SET_GPR_U32(ctx, 31, 0x53990Cu);
    ctx->pc = 0x539908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x539904u;
    // 0x539908: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x539904u, 0x53990Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53990Cu;
label_53990c:
    // 0x53990c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x53990cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x539910: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x539910u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x539914: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x539914u;
    SET_GPR_U32(ctx, 31, 0x53991Cu);
    ctx->pc = 0x539918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x539914u;
    // 0x539918: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x539914u, 0x53991Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53991Cu;
label_53991c:
    // 0x53991c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x53991cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x539920: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x539920u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x539924: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x539924u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x539928: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x539928u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x53992c: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x53992cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x539930: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x539930u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x539934: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x539934u;
    SET_GPR_U32(ctx, 31, 0x53993Cu);
    ctx->pc = 0x539938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x539934u;
    // 0x539938: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x539934u, 0x53993Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53993Cu;
label_53993c:
    // 0x53993c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x53993cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x539940: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x539940u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x539944: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x539944u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x539948: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x539948u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x53994c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x53994cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x539950: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x539950u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x539954: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x539954u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x539958: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x539958u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x53995c: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x53995cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x539960: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x539960u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x539964: 0x3e00008  jr          $ra
    ctx->pc = 0x539964u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x539968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x539964u;
        // 0x539968: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x539964u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53996Cu;
    // 0x53996c: 0x0  nop
    ctx->pc = 0x53996cu;
    // NOP
}
