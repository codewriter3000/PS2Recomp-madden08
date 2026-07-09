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

// Function: FUN_0053e0a0
// Address: 0x53e0a0 - 0x53e258
void FUN_0053e0a0_0x53e0a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0053e0a0_0x53e0a0");
#endif

    switch (ctx->pc) {
        case 0x53e0e8u: goto label_53e0e8;
        case 0x53e11cu: goto label_53e11c;
        case 0x53e130u: goto label_53e130;
        case 0x53e150u: goto label_53e150;
        case 0x53e164u: goto label_53e164;
        case 0x53e184u: goto label_53e184;
        case 0x53e194u: goto label_53e194;
        case 0x53e19cu: goto label_53e19c;
        case 0x53e1c4u: goto label_53e1c4;
        case 0x53e1ecu: goto label_53e1ec;
        case 0x53e204u: goto label_53e204;
        case 0x53e210u: goto label_53e210;
        default: break;
    }

    ctx->pc = 0x53e0a0u;

    // 0x53e0a0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x53e0a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x53e0a4: 0x8f828e24  lw          $v0, -0x71DC($gp)
    ctx->pc = 0x53e0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938148)));
    // 0x53e0a8: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x53e0a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x53e0ac: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x53e0acu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x53e0b0: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x53e0b0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53e0b4: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x53e0b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x53e0b8: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x53e0b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x53e0bc: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x53e0bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x53e0c0: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x53e0c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x53e0c4: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x53e0c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x53e0c8: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x53e0c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x53e0cc: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x53e0ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x53e0d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x53e0d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x53e0d4: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x53e0d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x53e0d8: 0x945e000e  lhu         $fp, 0xE($v0)
    ctx->pc = 0x53e0d8u;
    SET_GPR_U32(ctx, 30, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x53e0dc: 0x13c00051  beqz        $fp, . + 4 + (0x51 << 2)
    ctx->pc = 0x53E0DCu;
    {
        const bool branch_taken_0x53e0dc = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x53E0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53E0DCu;
        // 0x53e0e0: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x53e0dc) {
            ctx->pc = 0x53E224u;
            goto label_53e224;
        }
    }
    ctx->pc = 0x53E0E4u;
    // 0x53e0e4: 0x240314f0  addiu       $v1, $zero, 0x14F0
    ctx->pc = 0x53e0e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5360));
label_53e0e8:
    // 0x53e0e8: 0x8f848e24  lw          $a0, -0x71DC($gp)
    ctx->pc = 0x53e0e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938148)));
    // 0x53e0ec: 0x2e31818  mult        $v1, $s7, $v1
    ctx->pc = 0x53e0ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 23) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x53e0f0: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x53e0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x53e0f4: 0x43a821  addu        $s5, $v0, $v1
    ctx->pc = 0x53e0f4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x53e0f8: 0x8eb60004  lw          $s6, 0x4($s5)
    ctx->pc = 0x53e0f8u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x53e0fc: 0x8ec20014  lw          $v0, 0x14($s6)
    ctx->pc = 0x53e0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 20)));
    // 0x53e100: 0x2113a  dsrl        $v0, $v0, 4
    ctx->pc = 0x53e100u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 4);
    // 0x53e104: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x53e104u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x53e108: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x53E108u;
    {
        const bool branch_taken_0x53e108 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53E10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53E108u;
        // 0x53e10c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53e108) {
            ctx->pc = 0x53E120u;
            goto label_53e120;
        }
    }
    ctx->pc = 0x53E110u;
    // 0x53e110: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x53e110u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53e114: 0xc14f78a  jal         func_53DE28
    ctx->pc = 0x53E114u;
    SET_GPR_U32(ctx, 31, 0x53E11Cu);
    ctx->pc = 0x53E118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53E114u;
    // 0x53e118: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53DE28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53DE28u, 0x53E114u, 0x53E11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53E11Cu;
label_53e11c:
    // 0x53e11c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x53e11cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_53e120:
    // 0x53e120: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x53e120u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53e124: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x53e124u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x53e128: 0xc14f7b2  jal         func_53DEC8
    ctx->pc = 0x53E128u;
    SET_GPR_U32(ctx, 31, 0x53E130u);
    ctx->pc = 0x53E12Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53E128u;
    // 0x53e12c: 0x26b304a8  addiu       $s3, $s5, 0x4A8 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 21), 1192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53DEC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53DEC8u, 0x53E128u, 0x53E130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53E130u;
label_53e130:
    // 0x53e130: 0x26b2049c  addiu       $s2, $s5, 0x49C
    ctx->pc = 0x53e130u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), 1180));
    // 0x53e134: 0x26b40980  addiu       $s4, $s5, 0x980
    ctx->pc = 0x53e134u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 21), 2432));
    // 0x53e138: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x53e138u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53e13c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x53e13cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53e140: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x53e140u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53e144: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x53e144u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53e148: 0xc1ea8f4  jal         func_7AA3D0
    ctx->pc = 0x53E148u;
    SET_GPR_U32(ctx, 31, 0x53E150u);
    ctx->pc = 0x53E14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53E148u;
    // 0x53e14c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA3D0u, 0x53E148u, 0x53E150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53E150u;
label_53e150:
    // 0x53e150: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x53e150u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x53e154: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x53e154u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53e158: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x53e158u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53e15c: 0xc1e95d2  jal         func_7A5748
    ctx->pc = 0x53E15Cu;
    SET_GPR_U32(ctx, 31, 0x53E164u);
    ctx->pc = 0x53E160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53E15Cu;
    // 0x53e160: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5748u, 0x53E15Cu, 0x53E164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53E164u;
label_53e164:
    // 0x53e164: 0xc6a00314  lwc1        $f0, 0x314($s5)
    ctx->pc = 0x53e164u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 788)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x53e168: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x53e168u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53e16c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x53e16cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53e170: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x53e170u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53e174: 0xe6c0001c  swc1        $f0, 0x1C($s6)
    ctx->pc = 0x53e174u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 28), bits); }
    // 0x53e178: 0x92a20318  lbu         $v0, 0x318($s5)
    ctx->pc = 0x53e178u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 792)));
    // 0x53e17c: 0xc1ea174  jal         func_7A85D0
    ctx->pc = 0x53E17Cu;
    SET_GPR_U32(ctx, 31, 0x53E184u);
    ctx->pc = 0x53E180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53E17Cu;
    // 0x53e180: 0xaec20020  sw          $v0, 0x20($s6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 22), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A85D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A85D0u, 0x53E17Cu, 0x53E184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53E184u;
label_53e184:
    // 0x53e184: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x53e184u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53e188: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x53e188u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53e18c: 0xc16072e  jal         func_581CB8
    ctx->pc = 0x53E18Cu;
    SET_GPR_U32(ctx, 31, 0x53E194u);
    ctx->pc = 0x53E190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53E18Cu;
    // 0x53e190: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581CB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581CB8u, 0x53E18Cu, 0x53E194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53E194u;
label_53e194:
    // 0x53e194: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x53E194u;
    SET_GPR_U32(ctx, 31, 0x53E19Cu);
    ctx->pc = 0x53E198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53E194u;
    // 0x53e198: 0x8ea40324  lw          $a0, 0x324($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x53E194u, 0x53E19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53E19Cu;
label_53e19c:
    // 0x53e19c: 0x8ea9000c  lw          $t1, 0xC($s5)
    ctx->pc = 0x53e19cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x53e1a0: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x53e1a0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x53e1a4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x53e1a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53e1a8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x53e1a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53e1ac: 0x31290200  andi        $t1, $t1, 0x200
    ctx->pc = 0x53e1acu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)512);
    // 0x53e1b0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x53e1b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53e1b4: 0x2d290001  sltiu       $t1, $t1, 0x1
    ctx->pc = 0x53e1b4u;
    SET_GPR_U64(ctx, 9, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x53e1b8: 0x26a7022c  addiu       $a3, $s5, 0x22C
    ctx->pc = 0x53e1b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 556));
    // 0x53e1bc: 0xc1ea24c  jal         func_7A8930
    ctx->pc = 0x53E1BCu;
    SET_GPR_U32(ctx, 31, 0x53E1C4u);
    ctx->pc = 0x53E1C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53E1BCu;
    // 0x53e1c0: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A8930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A8930u, 0x53E1BCu, 0x53E1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53E1C4u;
label_53e1c4:
    // 0x53e1c4: 0x8ea9000c  lw          $t1, 0xC($s5)
    ctx->pc = 0x53e1c4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x53e1c8: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x53e1c8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53e1cc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x53e1ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53e1d0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x53e1d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53e1d4: 0x31290200  andi        $t1, $t1, 0x200
    ctx->pc = 0x53e1d4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)512);
    // 0x53e1d8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x53e1d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53e1dc: 0x2d290001  sltiu       $t1, $t1, 0x1
    ctx->pc = 0x53e1dcu;
    SET_GPR_U64(ctx, 9, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x53e1e0: 0x26a70230  addiu       $a3, $s5, 0x230
    ctx->pc = 0x53e1e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 560));
    // 0x53e1e4: 0xc1ea2e4  jal         func_7A8B90
    ctx->pc = 0x53E1E4u;
    SET_GPR_U32(ctx, 31, 0x53E1ECu);
    ctx->pc = 0x53E1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53E1E4u;
    // 0x53e1e8: 0xa2a20228  sb          $v0, 0x228($s5) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 21), 552), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A8B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A8B90u, 0x53E1E4u, 0x53E1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53E1ECu;
label_53e1ec:
    // 0x53e1ec: 0x96a604a0  lhu         $a2, 0x4A0($s5)
    ctx->pc = 0x53e1ecu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 1184)));
    // 0x53e1f0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x53e1f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53e1f4: 0xa2a20229  sb          $v0, 0x229($s5)
    ctx->pc = 0x53e1f4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 553), (uint8_t)GPR_U32(ctx, 2));
    // 0x53e1f8: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x53e1f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53e1fc: 0xc160736  jal         func_581CD8
    ctx->pc = 0x53E1FCu;
    SET_GPR_U32(ctx, 31, 0x53E204u);
    ctx->pc = 0x53E200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53E1FCu;
    // 0x53e200: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581CD8u, 0x53E1FCu, 0x53E204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53E204u;
label_53e204:
    // 0x53e204: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x53e204u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53e208: 0xc14f7fa  jal         func_53DFE8
    ctx->pc = 0x53E208u;
    SET_GPR_U32(ctx, 31, 0x53E210u);
    ctx->pc = 0x53E20Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53E208u;
    // 0x53e20c: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53DFE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53DFE8u, 0x53E208u, 0x53E210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53E210u;
label_53e210:
    // 0x53e210: 0x26e20001  addiu       $v0, $s7, 0x1
    ctx->pc = 0x53e210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x53e214: 0x3057ffff  andi        $s7, $v0, 0xFFFF
    ctx->pc = 0x53e214u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x53e218: 0x2fe182b  sltu        $v1, $s7, $fp
    ctx->pc = 0x53e218u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
    // 0x53e21c: 0x1460ffb2  bnez        $v1, . + 4 + (-0x4E << 2)
    ctx->pc = 0x53E21Cu;
    {
        const bool branch_taken_0x53e21c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x53E220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53E21Cu;
        // 0x53e220: 0x240314f0  addiu       $v1, $zero, 0x14F0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5360));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53e21c) {
            ctx->pc = 0x53E0E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53e0e8;
        }
    }
    ctx->pc = 0x53E224u;
label_53e224:
    // 0x53e224: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x53e224u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x53e228: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x53e228u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x53e22c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x53e22cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x53e230: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x53e230u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x53e234: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x53e234u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x53e238: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x53e238u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x53e23c: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x53e23cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x53e240: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x53e240u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x53e244: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x53e244u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x53e248: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53e248u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53e24c: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x53e24cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x53e250: 0x3e00008  jr          $ra
    ctx->pc = 0x53E250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53E254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53E250u;
        // 0x53e254: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53E250u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53E258u;
}
