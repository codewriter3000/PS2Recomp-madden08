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

// Function: sub_004F3430
// Address: 0x4f3430 - 0x4f3d40
void sub_004F3430_0x4f3430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004F3430_0x4f3430");
#endif

    switch (ctx->pc) {
        case 0x4f3480u: goto label_4f3480;
        case 0x4f34a0u: goto label_4f34a0;
        case 0x4f352cu: goto label_4f352c;
        case 0x4f3538u: goto label_4f3538;
        case 0x4f354cu: goto label_4f354c;
        case 0x4f3560u: goto label_4f3560;
        case 0x4f3584u: goto label_4f3584;
        case 0x4f35f0u: goto label_4f35f0;
        case 0x4f362cu: goto label_4f362c;
        case 0x4f3760u: goto label_4f3760;
        case 0x4f3768u: goto label_4f3768;
        case 0x4f3774u: goto label_4f3774;
        case 0x4f3788u: goto label_4f3788;
        case 0x4f3790u: goto label_4f3790;
        case 0x4f3878u: goto label_4f3878;
        case 0x4f3888u: goto label_4f3888;
        case 0x4f38c0u: goto label_4f38c0;
        case 0x4f38d8u: goto label_4f38d8;
        case 0x4f395cu: goto label_4f395c;
        case 0x4f3968u: goto label_4f3968;
        case 0x4f3978u: goto label_4f3978;
        case 0x4f39a4u: goto label_4f39a4;
        case 0x4f39d0u: goto label_4f39d0;
        case 0x4f3a14u: goto label_4f3a14;
        case 0x4f3a24u: goto label_4f3a24;
        case 0x4f3a2cu: goto label_4f3a2c;
        case 0x4f3a50u: goto label_4f3a50;
        case 0x4f3a60u: goto label_4f3a60;
        case 0x4f3a70u: goto label_4f3a70;
        case 0x4f3a88u: goto label_4f3a88;
        case 0x4f3accu: goto label_4f3acc;
        case 0x4f3ae4u: goto label_4f3ae4;
        case 0x4f3b5cu: goto label_4f3b5c;
        case 0x4f3b74u: goto label_4f3b74;
        case 0x4f3b88u: goto label_4f3b88;
        case 0x4f3b9cu: goto label_4f3b9c;
        case 0x4f3bacu: goto label_4f3bac;
        case 0x4f3bc8u: goto label_4f3bc8;
        case 0x4f3becu: goto label_4f3bec;
        case 0x4f3c1cu: goto label_4f3c1c;
        case 0x4f3c30u: goto label_4f3c30;
        case 0x4f3c54u: goto label_4f3c54;
        case 0x4f3c74u: goto label_4f3c74;
        case 0x4f3ca0u: goto label_4f3ca0;
        case 0x4f3cecu: goto label_4f3cec;
        case 0x4f3d08u: goto label_4f3d08;
        case 0x4f3d2cu: goto label_4f3d2c;
        default: break;
    }

    ctx->pc = 0x4f3430u;

    // 0x4f3430: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4f3430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x4f3434: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4f3434u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4f3438: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f3438u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f343c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4f343cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4f3440: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4f3440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x4f3444: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4f3444u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f3448: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4f3448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x4f344c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4f344cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f3450: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x4f3450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x4f3454: 0x2412007c  addiu       $s2, $zero, 0x7C
    ctx->pc = 0x4f3454u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4f3458: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x4f3458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x4f345c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4f345cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4f3460: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x4f3460u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f3464: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x4f3464u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4f3468: 0x8e03032c  lw          $v1, 0x32C($s0)
    ctx->pc = 0x4f3468u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x4f346c: 0x521018  mult        $v0, $v0, $s2
    ctx->pc = 0x4f346cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4f3470: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4f3470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4f3474: 0xc44c0050  lwc1        $f12, 0x50($v0)
    ctx->pc = 0x4f3474u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4f3478: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x4F3478u;
    SET_GPR_U32(ctx, 31, 0x4F3480u);
    ctx->pc = 0x4F347Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3478u;
    // 0x4f347c: 0x46006300  add.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x4F3478u, 0x4F3480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3480u;
label_4f3480:
    // 0x4f3480: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x4f3480u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4f3484: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4f3484u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f3488: 0x8e04032c  lw          $a0, 0x32C($s0)
    ctx->pc = 0x4f3488u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x4f348c: 0x3405c003  ori         $a1, $zero, 0xC003
    ctx->pc = 0x4f348cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49155);
    // 0x4f3490: 0x721818  mult        $v1, $v1, $s2
    ctx->pc = 0x4f3490u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4f3494: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x4f3494u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x4f3498: 0xc1ea55a  jal         func_7A9568
    ctx->pc = 0x4F3498u;
    SET_GPR_U32(ctx, 31, 0x4F34A0u);
    ctx->pc = 0x4F349Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3498u;
    // 0x4f349c: 0x2484004c  addiu       $a0, $a0, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9568u, 0x4F3498u, 0x4F34A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F34A0u;
label_4f34a0:
    // 0x4f34a0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4f34a0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4f34a4: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x4f34a4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4f34a8: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x4f34a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4f34ac: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x4f34acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x4f34b0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4f34b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4f34b4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x4f34b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4f34b8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4f34b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4f34bc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x4f34bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4f34c0: 0x531023  subu        $v0, $v0, $s3
    ctx->pc = 0x4f34c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x4f34c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4f34c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4f34c8: 0x82202a  slt         $a0, $a0, $v0
    ctx->pc = 0x4f34c8u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4f34cc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x4f34ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4f34d0: 0x4100a  movz        $v0, $zero, $a0
    ctx->pc = 0x4f34d0u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x4f34d4: 0x28430015  slti        $v1, $v0, 0x15
    ctx->pc = 0x4f34d4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x4f34d8: 0x43280b  movn        $a1, $v0, $v1
    ctx->pc = 0x4f34d8u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
    // 0x4f34dc: 0xa6850012  sh          $a1, 0x12($s4)
    ctx->pc = 0x4f34dcu;
    WRITE16(ADD32(GPR_U32(ctx, 20), 18), (uint16_t)GPR_U32(ctx, 5));
    // 0x4f34e0: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x4f34e0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4f34e4: 0x3e00008  jr          $ra
    ctx->pc = 0x4F34E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F34E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F34E4u;
        // 0x4f34e8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F34E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F34ECu;
    // 0x4f34ec: 0x0  nop
    ctx->pc = 0x4f34ecu;
    // NOP
    // 0x4f34f0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x4f34f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x4f34f4: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x4f34f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x4f34f8: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x4f34f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x4f34fc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4f34fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f3500: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x4f3500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x4f3504: 0x26300150  addiu       $s0, $s1, 0x150
    ctx->pc = 0x4f3504u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x4f3508: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x4f3508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x4f350c: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x4f350cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x4f3510: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x4f3510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x4f3514: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x4f3514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x4f3518: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x4f3518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x4f351c: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x4f351cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x4f3520: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4f3520u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4f3524: 0xc16dc1a  jal         func_5B7068
    ctx->pc = 0x4F3524u;
    SET_GPR_U32(ctx, 31, 0x4F352Cu);
    ctx->pc = 0x4F3528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3524u;
    // 0x4f3528: 0xe7b400b0  swc1        $f20, 0xB0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7068u, 0x4F3524u, 0x4F352Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F352Cu;
label_4f352c:
    // 0x4f352c: 0xa200000f  sb          $zero, 0xF($s0)
    ctx->pc = 0x4f352cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 15), (uint8_t)GPR_U32(ctx, 0));
    // 0x4f3530: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4F3530u;
    SET_GPR_U32(ctx, 31, 0x4F3538u);
    ctx->pc = 0x4F3534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3530u;
    // 0x4f3534: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4F3530u, 0x4F3538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3538u;
label_4f3538:
    // 0x4f3538: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4f3538u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4f353c: 0x144300f0  bne         $v0, $v1, . + 4 + (0xF0 << 2)
    ctx->pc = 0x4F353Cu;
    {
        const bool branch_taken_0x4f353c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4F3540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F353Cu;
        // 0x4f3540: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f353c) {
            ctx->pc = 0x4F3900u;
            goto label_4f3900;
        }
    }
    ctx->pc = 0x4F3544u;
    // 0x4f3544: 0xc147480  jal         func_51D200
    ctx->pc = 0x4F3544u;
    SET_GPR_U32(ctx, 31, 0x4F354Cu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4F3544u, 0x4F354Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F354Cu;
label_4f354c:
    // 0x4f354c: 0x162200ec  bne         $s1, $v0, . + 4 + (0xEC << 2)
    ctx->pc = 0x4F354Cu;
    {
        const bool branch_taken_0x4f354c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x4F3550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F354Cu;
        // 0x4f3550: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f354c) {
            ctx->pc = 0x4F3900u;
            goto label_4f3900;
        }
    }
    ctx->pc = 0x4F3554u;
    // 0x4f3554: 0x92250001  lbu         $a1, 0x1($s1)
    ctx->pc = 0x4f3554u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x4f3558: 0xc16c35e  jal         func_5B0D78
    ctx->pc = 0x4F3558u;
    SET_GPR_U32(ctx, 31, 0x4F3560u);
    ctx->pc = 0x4F355Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3558u;
    // 0x4f355c: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0D78u, 0x4F3558u, 0x4F3560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3560u;
label_4f3560:
    // 0x4f3560: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4f3560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4f3564: 0x2403efff  addiu       $v1, $zero, -0x1001
    ctx->pc = 0x4f3564u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963199));
    // 0x4f3568: 0x2405fffb  addiu       $a1, $zero, -0x5
    ctx->pc = 0x4f3568u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4f356c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4f356cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4f3570: 0x8c8475e4  lw          $a0, 0x75E4($a0)
    ctx->pc = 0x4f3570u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9075E4u));
    // 0x4f3574: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4f3574u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4f3578: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x4f3578u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x4f357c: 0xc18ca6a  jal         func_6329A8
    ctx->pc = 0x4F357Cu;
    SET_GPR_U32(ctx, 31, 0x4F3584u);
    ctx->pc = 0x4F3580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F357Cu;
    // 0x4f3580: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6329A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6329A8u, 0x4F357Cu, 0x4F3584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3584u;
label_4f3584:
    // 0x4f3584: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x4f3584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4f3588: 0x90430003  lbu         $v1, 0x3($v0)
    ctx->pc = 0x4f3588u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x4f358c: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4F358Cu;
    {
        const bool branch_taken_0x4f358c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F3590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F358Cu;
        // 0x4f3590: 0xa6630010  sh          $v1, 0x10($s3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 19), 16), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f358c) {
            ctx->pc = 0x4F35A0u;
            goto label_4f35a0;
        }
    }
    ctx->pc = 0x4F3594u;
    // 0x4f3594: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4f3594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4f3598: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4F3598u;
    {
        const bool branch_taken_0x4f3598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F359Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3598u;
        // 0x4f359c: 0xa202000c  sb          $v0, 0xC($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3598) {
            ctx->pc = 0x4F35A4u;
            goto label_4f35a4;
        }
    }
    ctx->pc = 0x4F35A0u;
label_4f35a0:
    // 0x4f35a0: 0xa200000c  sb          $zero, 0xC($s0)
    ctx->pc = 0x4f35a0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 0));
label_4f35a4:
    // 0x4f35a4: 0xa200000d  sb          $zero, 0xD($s0)
    ctx->pc = 0x4f35a4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 13), (uint8_t)GPR_U32(ctx, 0));
    // 0x4f35a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4f35a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4f35ac: 0xa200000e  sb          $zero, 0xE($s0)
    ctx->pc = 0x4f35acu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 14), (uint8_t)GPR_U32(ctx, 0));
    // 0x4f35b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4f35b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f35b4: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x4f35b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x4f35b8: 0x24140004  addiu       $s4, $zero, 0x4
    ctx->pc = 0x4f35b8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4f35bc: 0xa2620016  sb          $v0, 0x16($s3)
    ctx->pc = 0x4f35bcu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 22), (uint8_t)GPR_U32(ctx, 2));
    // 0x4f35c0: 0x24120002  addiu       $s2, $zero, 0x2
    ctx->pc = 0x4f35c0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4f35c4: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x4f35c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4f35c8: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x4f35c8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x4f35cc: 0xa2630014  sb          $v1, 0x14($s3)
    ctx->pc = 0x4f35ccu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 20), (uint8_t)GPR_U32(ctx, 3));
    // 0x4f35d0: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x4f35d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4f35d4: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x4f35d4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x4f35d8: 0xae60000c  sw          $zero, 0xC($s3)
    ctx->pc = 0x4f35d8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 0));
    // 0x4f35dc: 0xa2630015  sb          $v1, 0x15($s3)
    ctx->pc = 0x4f35dcu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 21), (uint8_t)GPR_U32(ctx, 3));
    // 0x4f35e0: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x4f35e0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
    // 0x4f35e4: 0xa2600017  sb          $zero, 0x17($s3)
    ctx->pc = 0x4f35e4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 23), (uint8_t)GPR_U32(ctx, 0));
    // 0x4f35e8: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4F35E8u;
    SET_GPR_U32(ctx, 31, 0x4F35F0u);
    ctx->pc = 0x4F35ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F35E8u;
    // 0x4f35ec: 0xa2000011  sb          $zero, 0x11($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 17), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4F35E8u, 0x4F35F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F35F0u;
label_4f35f0:
    // 0x4f35f0: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4f35f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4f35f4: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x4f35f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4f35f8: 0x8e24031c  lw          $a0, 0x31C($s1)
    ctx->pc = 0x4f35f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4f35fc: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4f35fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4f3600: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x4f3600u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x4f3604: 0x90830001  lbu         $v1, 0x1($a0)
    ctx->pc = 0x4f3604u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x4f3608: 0x10720091  beq         $v1, $s2, . + 4 + (0x91 << 2)
    ctx->pc = 0x4F3608u;
    {
        const bool branch_taken_0x4f3608 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x4F360Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3608u;
        // 0x4f360c: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3608) {
            ctx->pc = 0x4F3850u;
            goto label_4f3850;
        }
    }
    ctx->pc = 0x4F3610u;
    // 0x4f3610: 0x1062008f  beq         $v1, $v0, . + 4 + (0x8F << 2)
    ctx->pc = 0x4F3610u;
    {
        const bool branch_taken_0x4f3610 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4F3614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3610u;
        // 0x4f3614: 0x3c0200ff  lui         $v0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3610) {
            ctx->pc = 0x4F3850u;
            goto label_4f3850;
        }
    }
    ctx->pc = 0x4F3618u;
    // 0x4f3618: 0x8e2301d0  lw          $v1, 0x1D0($s1)
    ctx->pc = 0x4f3618u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
    // 0x4f361c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4f361cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4f3620: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4f3620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f3624: 0xc12cdae  jal         func_4B36B8
    ctx->pc = 0x4F3624u;
    SET_GPR_U32(ctx, 31, 0x4F362Cu);
    ctx->pc = 0x4F3628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3624u;
    // 0x4f3628: 0x628024  and         $s0, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B36B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B36B8u, 0x4F3624u, 0x4F362Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F362Cu;
label_4f362c:
    // 0x4f362c: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x4F362Cu;
    {
        const bool branch_taken_0x4f362c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F3630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F362Cu;
        // 0x4f3630: 0x3c02ffe0  lui         $v0, 0xFFE0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65504 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f362c) {
            ctx->pc = 0x4F36A8u;
            goto label_4f36a8;
        }
    }
    ctx->pc = 0x4F3634u;
    // 0x4f3634: 0x3c04003f  lui         $a0, 0x3F
    ctx->pc = 0x4f3634u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)63 << 16));
    // 0x4f3638: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x4f3638u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x4f363c: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x4f363cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x4f3640: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x4f3640u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4f3644: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4F3644u;
    {
        const bool branch_taken_0x4f3644 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F3648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3644u;
        // 0x4f3648: 0x3c02ffa0  lui         $v0, 0xFFA0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65440 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3644) {
            ctx->pc = 0x4F3654u;
            goto label_4f3654;
        }
    }
    ctx->pc = 0x4F364Cu;
    // 0x4f364c: 0x10000081  b           . + 4 + (0x81 << 2)
    ctx->pc = 0x4F364Cu;
    {
        const bool branch_taken_0x4f364c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F3650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F364Cu;
        // 0x4f3650: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f364c) {
            ctx->pc = 0x4F3854u;
            goto label_4f3854;
        }
    }
    ctx->pc = 0x4F3654u;
label_4f3654:
    // 0x4f3654: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x4f3654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x4f3658: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x4f3658u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4f365c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4F365Cu;
    {
        const bool branch_taken_0x4f365c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F3660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F365Cu;
        // 0x4f3660: 0x3c02ff60  lui         $v0, 0xFF60 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65376 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f365c) {
            ctx->pc = 0x4F367Cu;
            goto label_4f367c;
        }
    }
    ctx->pc = 0x4F3664u;
    // 0x4f3664: 0x92230b2f  lbu         $v1, 0xB2F($s1)
    ctx->pc = 0x4f3664u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2863)));
    // 0x4f3668: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4f3668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4f366c: 0x14620079  bne         $v1, $v0, . + 4 + (0x79 << 2)
    ctx->pc = 0x4F366Cu;
    {
        const bool branch_taken_0x4f366c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4F3670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F366Cu;
        // 0x4f3670: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f366c) {
            ctx->pc = 0x4F3854u;
            goto label_4f3854;
        }
    }
    ctx->pc = 0x4F3674u;
    // 0x4f3674: 0x10000077  b           . + 4 + (0x77 << 2)
    ctx->pc = 0x4F3674u;
    {
        const bool branch_taken_0x4f3674 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F3678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3674u;
        // 0x4f3678: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3674) {
            ctx->pc = 0x4F3854u;
            goto label_4f3854;
        }
    }
    ctx->pc = 0x4F367Cu;
label_4f367c:
    // 0x4f367c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x4f367cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x4f3680: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x4f3680u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4f3684: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x4F3684u;
    {
        const bool branch_taken_0x4f3684 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f3684) {
            ctx->pc = 0x4F3688u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F3684u;
            // 0x4f3688: 0x92230b2f  lbu         $v1, 0xB2F($s1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2863)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F3694u;
            goto label_4f3694;
        }
    }
    ctx->pc = 0x4F368Cu;
    // 0x4f368c: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x4F368Cu;
    {
        const bool branch_taken_0x4f368c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F3690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F368Cu;
        // 0x4f3690: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f368c) {
            ctx->pc = 0x4F3854u;
            goto label_4f3854;
        }
    }
    ctx->pc = 0x4F3694u;
label_4f3694:
    // 0x4f3694: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4f3694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4f3698: 0x1462006e  bne         $v1, $v0, . + 4 + (0x6E << 2)
    ctx->pc = 0x4F3698u;
    {
        const bool branch_taken_0x4f3698 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4F369Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3698u;
        // 0x4f369c: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3698) {
            ctx->pc = 0x4F3854u;
            goto label_4f3854;
        }
    }
    ctx->pc = 0x4F36A0u;
    // 0x4f36a0: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x4F36A0u;
    {
        const bool branch_taken_0x4f36a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F36A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F36A0u;
        // 0x4f36a4: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f36a0) {
            ctx->pc = 0x4F3854u;
            goto label_4f3854;
        }
    }
    ctx->pc = 0x4F36A8u;
label_4f36a8:
    // 0x4f36a8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4f36a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4f36ac: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x4f36acu;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f36b0: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4f36b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4f36b4: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4f36b4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4f36b8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4f36b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4f36bc: 0xc62001cc  lwc1        $f0, 0x1CC($s1)
    ctx->pc = 0x4f36bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f36c0: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x4f36c0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x4f36c4: 0x3c013eb3  lui         $at, 0x3EB3
    ctx->pc = 0x4f36c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16051 << 16));
    // 0x4f36c8: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x4f36c8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x4f36cc: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4f36ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4f36d0: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x4f36d0u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x4f36d4: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x4f36d4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f36d8: 0x0  nop
    ctx->pc = 0x4f36d8u;
    // NOP
    // 0x4f36dc: 0x4500005a  bc1f        . + 4 + (0x5A << 2)
    ctx->pc = 0x4F36DCu;
    {
        const bool branch_taken_0x4f36dc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F36E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F36DCu;
        // 0x4f36e0: 0x3c04003f  lui         $a0, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)63 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f36dc) {
            ctx->pc = 0x4F3848u;
            goto label_4f3848;
        }
    }
    ctx->pc = 0x4F36E4u;
    // 0x4f36e4: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x4f36e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x4f36e8: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x4f36e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x4f36ec: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x4f36ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4f36f0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4F36F0u;
    {
        const bool branch_taken_0x4f36f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F36F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F36F0u;
        // 0x4f36f4: 0x3c02ffa0  lui         $v0, 0xFFA0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65440 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f36f0) {
            ctx->pc = 0x4F3700u;
            goto label_4f3700;
        }
    }
    ctx->pc = 0x4F36F8u;
    // 0x4f36f8: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x4F36F8u;
    {
        const bool branch_taken_0x4f36f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F36FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F36F8u;
        // 0x4f36fc: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f36f8) {
            ctx->pc = 0x4F3854u;
            goto label_4f3854;
        }
    }
    ctx->pc = 0x4F3700u;
label_4f3700:
    // 0x4f3700: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x4f3700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x4f3704: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x4f3704u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4f3708: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4F3708u;
    {
        const bool branch_taken_0x4f3708 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F370Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3708u;
        // 0x4f370c: 0x3c02ff60  lui         $v0, 0xFF60 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65376 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3708) {
            ctx->pc = 0x4F3730u;
            goto label_4f3730;
        }
    }
    ctx->pc = 0x4F3710u;
    // 0x4f3710: 0x92220318  lbu         $v0, 0x318($s1)
    ctx->pc = 0x4f3710u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 792)));
    // 0x4f3714: 0x10520046  beq         $v0, $s2, . + 4 + (0x46 << 2)
    ctx->pc = 0x4F3714u;
    {
        const bool branch_taken_0x4f3714 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x4F3718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3714u;
        // 0x4f3718: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3714) {
            ctx->pc = 0x4F3830u;
            goto label_4f3830;
        }
    }
    ctx->pc = 0x4F371Cu;
    // 0x4f371c: 0x92230b2f  lbu         $v1, 0xB2F($s1)
    ctx->pc = 0x4f371cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2863)));
    // 0x4f3720: 0x1462004c  bne         $v1, $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x4F3720u;
    {
        const bool branch_taken_0x4f3720 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4F3724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3720u;
        // 0x4f3724: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3720) {
            ctx->pc = 0x4F3854u;
            goto label_4f3854;
        }
    }
    ctx->pc = 0x4F3728u;
    // 0x4f3728: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x4F3728u;
    {
        const bool branch_taken_0x4f3728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F372Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3728u;
        // 0x4f372c: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3728) {
            ctx->pc = 0x4F3854u;
            goto label_4f3854;
        }
    }
    ctx->pc = 0x4F3730u;
label_4f3730:
    // 0x4f3730: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x4f3730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x4f3734: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x4f3734u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4f3738: 0x5440003a  bnel        $v0, $zero, . + 4 + (0x3A << 2)
    ctx->pc = 0x4F3738u;
    {
        const bool branch_taken_0x4f3738 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f3738) {
            ctx->pc = 0x4F373Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F3738u;
            // 0x4f373c: 0x92220318  lbu         $v0, 0x318($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 792)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F3824u;
            goto label_4f3824;
        }
    }
    ctx->pc = 0x4F3740u;
    // 0x4f3740: 0x3c0141c8  lui         $at, 0x41C8
    ctx->pc = 0x4f3740u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
    // 0x4f3744: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4f3744u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4f3748: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x4f3748u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f374c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x4f374cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f3750: 0x263501b0  addiu       $s5, $s1, 0x1B0
    ctx->pc = 0x4f3750u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x4f3754: 0x241e0048  addiu       $fp, $zero, 0x48
    ctx->pc = 0x4f3754u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x4f3758: 0x24170020  addiu       $s7, $zero, 0x20
    ctx->pc = 0x4f3758u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x4f375c: 0x24160059  addiu       $s6, $zero, 0x59
    ctx->pc = 0x4f375cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
label_4f3760:
    // 0x4f3760: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4F3760u;
    SET_GPR_U32(ctx, 31, 0x4F3768u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4F3760u, 0x4F3768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3768u;
label_4f3768:
    // 0x4f3768: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4f3768u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f376c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4F376Cu;
    SET_GPR_U32(ctx, 31, 0x4F3774u);
    ctx->pc = 0x4F3770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F376Cu;
    // 0x4f3770: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4F376Cu, 0x4F3774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3774u;
label_4f3774:
    // 0x4f3774: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4f3774u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f3778: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4f3778u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f377c: 0x260501b0  addiu       $a1, $s0, 0x1B0
    ctx->pc = 0x4f377cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x4f3780: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4F3780u;
    SET_GPR_U32(ctx, 31, 0x4F3788u);
    ctx->pc = 0x4F3784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3780u;
    // 0x4f3784: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4F3780u, 0x4F3788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3788u;
label_4f3788:
    // 0x4f3788: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4F3788u;
    SET_GPR_U32(ctx, 31, 0x4F3790u);
    ctx->pc = 0x4F378Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3788u;
    // 0x4f378c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4F3788u, 0x4F3790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3790u;
label_4f3790:
    // 0x4f3790: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4f3790u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f3794: 0x0  nop
    ctx->pc = 0x4f3794u;
    // NOP
    // 0x4f3798: 0x4500001a  bc1f        . + 4 + (0x1A << 2)
    ctx->pc = 0x4F3798u;
    {
        const bool branch_taken_0x4f3798 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F379Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3798u;
        // 0x4f379c: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3798) {
            ctx->pc = 0x4F3804u;
            goto label_4f3804;
        }
    }
    ctx->pc = 0x4F37A0u;
    // 0x4f37a0: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x4f37a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4f37a4: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x4f37a4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4f37a8: 0x28a30012  slti        $v1, $a1, 0x12
    ctx->pc = 0x4f37a8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x4f37ac: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x4F37ACu;
    {
        const bool branch_taken_0x4f37ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F37B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F37ACu;
        // 0x4f37b0: 0x28a20010  slti        $v0, $a1, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)16) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f37ac) {
            ctx->pc = 0x4F37D4u;
            goto label_4f37d4;
        }
    }
    ctx->pc = 0x4F37B4u;
    // 0x4f37b4: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4F37B4u;
    {
        const bool branch_taken_0x4f37b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F37B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F37B4u;
        // 0x4f37b8: 0x28a2000c  slti        $v0, $a1, 0xC (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)12) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f37b4) {
            ctx->pc = 0x4F3800u;
            goto label_4f3800;
        }
    }
    ctx->pc = 0x4F37BCu;
    // 0x4f37bc: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4F37BCu;
    {
        const bool branch_taken_0x4f37bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F37C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F37BCu;
        // 0x4f37c0: 0x28a2000a  slti        $v0, $a1, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f37bc) {
            ctx->pc = 0x4F37FCu;
            goto label_4f37fc;
        }
    }
    ctx->pc = 0x4F37C4u;
    // 0x4f37c4: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x4F37C4u;
    {
        const bool branch_taken_0x4f37c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f37c4) {
            ctx->pc = 0x4F37C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F37C4u;
            // 0x4f37c8: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F3800u;
            goto label_4f3800;
        }
    }
    ctx->pc = 0x4F37CCu;
    // 0x4f37cc: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x4F37CCu;
    {
        const bool branch_taken_0x4f37cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F37D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F37CCu;
        // 0x4f37d0: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f37cc) {
            ctx->pc = 0x4F3804u;
            goto label_4f3804;
        }
    }
    ctx->pc = 0x4F37D4u;
label_4f37d4:
    // 0x4f37d4: 0x10be000a  beq         $a1, $fp, . + 4 + (0xA << 2)
    ctx->pc = 0x4F37D4u;
    {
        const bool branch_taken_0x4f37d4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 30));
        ctx->pc = 0x4F37D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F37D4u;
        // 0x4f37d8: 0x28a20049  slti        $v0, $a1, 0x49 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)73) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f37d4) {
            ctx->pc = 0x4F3800u;
            goto label_4f3800;
        }
    }
    ctx->pc = 0x4F37DCu;
    // 0x4f37dc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4F37DCu;
    {
        const bool branch_taken_0x4f37dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f37dc) {
            ctx->pc = 0x4F37F4u;
            goto label_4f37f4;
        }
    }
    ctx->pc = 0x4F37E4u;
    // 0x4f37e4: 0x10b70007  beq         $a1, $s7, . + 4 + (0x7 << 2)
    ctx->pc = 0x4F37E4u;
    {
        const bool branch_taken_0x4f37e4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 23));
        ctx->pc = 0x4F37E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F37E4u;
        // 0x4f37e8: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f37e4) {
            ctx->pc = 0x4F3804u;
            goto label_4f3804;
        }
    }
    ctx->pc = 0x4F37ECu;
    // 0x4f37ec: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4F37ECu;
    {
        const bool branch_taken_0x4f37ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F37F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F37ECu;
        // 0x4f37f0: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f37ec) {
            ctx->pc = 0x4F3804u;
            goto label_4f3804;
        }
    }
    ctx->pc = 0x4F37F4u;
label_4f37f4:
    // 0x4f37f4: 0x10b60003  beq         $a1, $s6, . + 4 + (0x3 << 2)
    ctx->pc = 0x4F37F4u;
    {
        const bool branch_taken_0x4f37f4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 22));
        ctx->pc = 0x4F37F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F37F4u;
        // 0x4f37f8: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f37f4) {
            ctx->pc = 0x4F3804u;
            goto label_4f3804;
        }
    }
    ctx->pc = 0x4F37FCu;
label_4f37fc:
    // 0x4f37fc: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x4f37fcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4f3800:
    // 0x4f3800: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x4f3800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_4f3804:
    // 0x4f3804: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x4f3804u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4f3808: 0x2e43000b  sltiu       $v1, $s2, 0xB
    ctx->pc = 0x4f3808u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x4f380c: 0x1460ffd4  bnez        $v1, . + 4 + (-0x2C << 2)
    ctx->pc = 0x4F380Cu;
    {
        const bool branch_taken_0x4f380c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f380c) {
            ctx->pc = 0x4F3760u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4f3760;
        }
    }
    ctx->pc = 0x4F3814u;
    // 0x4f3814: 0x1680000f  bnez        $s4, . + 4 + (0xF << 2)
    ctx->pc = 0x4F3814u;
    {
        const bool branch_taken_0x4f3814 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F3818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3814u;
        // 0x4f3818: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3814) {
            ctx->pc = 0x4F3854u;
            goto label_4f3854;
        }
    }
    ctx->pc = 0x4F381Cu;
    // 0x4f381c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x4F381Cu;
    {
        const bool branch_taken_0x4f381c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F3820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F381Cu;
        // 0x4f3820: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f381c) {
            ctx->pc = 0x4F3854u;
            goto label_4f3854;
        }
    }
    ctx->pc = 0x4F3824u;
label_4f3824:
    // 0x4f3824: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4f3824u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4f3828: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4F3828u;
    {
        const bool branch_taken_0x4f3828 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4f3828) {
            ctx->pc = 0x4F382Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F3828u;
            // 0x4f382c: 0x92220b2f  lbu         $v0, 0xB2F($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2863)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F3838u;
            goto label_4f3838;
        }
    }
    ctx->pc = 0x4F3830u;
label_4f3830:
    // 0x4f3830: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x4F3830u;
    {
        const bool branch_taken_0x4f3830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F3834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3830u;
        // 0x4f3834: 0xa23403fc  sb          $s4, 0x3FC($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 1020), (uint8_t)GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3830) {
            ctx->pc = 0x4F3858u;
            goto label_4f3858;
        }
    }
    ctx->pc = 0x4F3838u;
label_4f3838:
    // 0x4f3838: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x4F3838u;
    {
        const bool branch_taken_0x4f3838 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4F383Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3838u;
        // 0x4f383c: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3838) {
            ctx->pc = 0x4F3854u;
            goto label_4f3854;
        }
    }
    ctx->pc = 0x4F3840u;
    // 0x4f3840: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4F3840u;
    {
        const bool branch_taken_0x4f3840 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F3844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3840u;
        // 0x4f3844: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3840) {
            ctx->pc = 0x4F3854u;
            goto label_4f3854;
        }
    }
    ctx->pc = 0x4F3848u;
label_4f3848:
    // 0x4f3848: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4F3848u;
    {
        const bool branch_taken_0x4f3848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F384Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3848u;
        // 0x4f384c: 0xa23203fc  sb          $s2, 0x3FC($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 1020), (uint8_t)GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3848) {
            ctx->pc = 0x4F3858u;
            goto label_4f3858;
        }
    }
    ctx->pc = 0x4F3850u;
label_4f3850:
    // 0x4f3850: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4f3850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4f3854:
    // 0x4f3854: 0xa22203fc  sb          $v0, 0x3FC($s1)
    ctx->pc = 0x4f3854u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1020), (uint8_t)GPR_U32(ctx, 2));
label_4f3858:
    // 0x4f3858: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x4f3858u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x4f385c: 0x24070045  addiu       $a3, $zero, 0x45
    ctx->pc = 0x4f385cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x4f3860: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x4f3860u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4f3864: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x4f3864u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f3868: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4f3868u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4f386c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4f386cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4f3870: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4F3870u;
    SET_GPR_U32(ctx, 31, 0x4F3878u);
    ctx->pc = 0x4F3874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3870u;
    // 0x4f3874: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4F3870u, 0x4F3878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3878u;
label_4f3878:
    // 0x4f3878: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4f3878u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f387c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x4f387cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4f3880: 0xc12b960  jal         func_4AE580
    ctx->pc = 0x4F3880u;
    SET_GPR_U32(ctx, 31, 0x4F3888u);
    ctx->pc = 0x4F3884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3880u;
    // 0x4f3884: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AE580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AE580u, 0x4F3880u, 0x4F3888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3888u;
label_4f3888:
    // 0x4f3888: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x4f3888u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4f388c: 0x90440001  lbu         $a0, 0x1($v0)
    ctx->pc = 0x4f388cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x4f3890: 0x2c830008  sltiu       $v1, $a0, 0x8
    ctx->pc = 0x4f3890u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x4f3894: 0x10600019  beqz        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x4F3894u;
    {
        const bool branch_taken_0x4f3894 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F3898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3894u;
        // 0x4f3898: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3894) {
            ctx->pc = 0x4F38FCu;
            goto label_4f38fc;
        }
    }
    ctx->pc = 0x4F389Cu;
    // 0x4f389c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x4f389cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x4f38a0: 0x244215e0  addiu       $v0, $v0, 0x15E0
    ctx->pc = 0x4f38a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5600));
    // 0x4f38a4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4f38a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4f38a8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4f38a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4f38ac: 0x800008  jr          $a0
    ctx->pc = 0x4F38ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4F38B4u: goto label_4f38b4;
            case 0x4F38E8u: goto label_4f38e8;
            case 0x4F38FCu: goto label_4f38fc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F38ACu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4F38B4u;
label_4f38b4:
    // 0x4f38b4: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x4f38b4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x4f38b8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4F38B8u;
    SET_GPR_U32(ctx, 31, 0x4F38C0u);
    ctx->pc = 0x4F38BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F38B8u;
    // 0x4f38bc: 0x92650014  lbu         $a1, 0x14($s3) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4F38B8u, 0x4F38C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F38C0u;
label_4f38c0:
    // 0x4f38c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4f38c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f38c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4f38c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f38c8: 0x26670008  addiu       $a3, $s3, 0x8
    ctx->pc = 0x4f38c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x4f38cc: 0x260501b0  addiu       $a1, $s0, 0x1B0
    ctx->pc = 0x4f38ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x4f38d0: 0xc13c3fa  jal         func_4F0FE8
    ctx->pc = 0x4F38D0u;
    SET_GPR_U32(ctx, 31, 0x4F38D8u);
    ctx->pc = 0x4F38D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F38D0u;
    // 0x4f38d4: 0x26660004  addiu       $a2, $s3, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F0FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F0FE8u, 0x4F38D0u, 0x4F38D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F38D8u;
label_4f38d8:
    // 0x4f38d8: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x4f38d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x4f38dc: 0x8c4275e4  lw          $v0, 0x75E4($v0)
    ctx->pc = 0x4f38dcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9075E4u));
    // 0x4f38e0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4F38E0u;
    {
        const bool branch_taken_0x4f38e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F38E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F38E0u;
        // 0x4f38e4: 0xac500000  sw          $s0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f38e0) {
            ctx->pc = 0x4F38FCu;
            goto label_4f38fc;
        }
    }
    ctx->pc = 0x4F38E8u;
label_4f38e8:
    // 0x4f38e8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4f38e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4f38ec: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f38ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f38f0: 0x0  nop
    ctx->pc = 0x4f38f0u;
    // NOP
    // 0x4f38f4: 0xe6600008  swc1        $f0, 0x8($s3)
    ctx->pc = 0x4f38f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 8), bits); }
    // 0x4f38f8: 0xe6600004  swc1        $f0, 0x4($s3)
    ctx->pc = 0x4f38f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4), bits); }
label_4f38fc:
    // 0x4f38fc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4f38fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4f3900:
    // 0x4f3900: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x4f3900u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4f3904: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x4f3904u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4f3908: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x4f3908u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4f390c: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x4f390cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4f3910: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x4f3910u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4f3914: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x4f3914u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4f3918: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x4f3918u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4f391c: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x4f391cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4f3920: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x4f3920u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4f3924: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4f3924u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4f3928: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x4f3928u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4f392c: 0x3e00008  jr          $ra
    ctx->pc = 0x4F392Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F3930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F392Cu;
        // 0x4f3930: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F392Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F3934u;
    // 0x4f3934: 0x0  nop
    ctx->pc = 0x4f3934u;
    // NOP
    // 0x4f3938: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4f3938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x4f393c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4f393cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x4f3940: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4f3940u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f3944: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4f3944u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4f3948: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4f3948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x4f394c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x4f394cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x4f3950: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4f3950u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4f3954: 0xc16dc1a  jal         func_5B7068
    ctx->pc = 0x4F3954u;
    SET_GPR_U32(ctx, 31, 0x4F395Cu);
    ctx->pc = 0x4F3958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3954u;
    // 0x4f3958: 0x26330150  addiu       $s3, $s1, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7068u, 0x4F3954u, 0x4F395Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F395Cu;
label_4f395c:
    // 0x4f395c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4f395cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f3960: 0xc147480  jal         func_51D200
    ctx->pc = 0x4F3960u;
    SET_GPR_U32(ctx, 31, 0x4F3968u);
    ctx->pc = 0x4F3964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3960u;
    // 0x4f3964: 0x92120015  lbu         $s2, 0x15($s0) (Delay Slot)
    SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 21)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4F3960u, 0x4F3968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3968u;
label_4f3968:
    // 0x4f3968: 0x5622005a  bnel        $s1, $v0, . + 4 + (0x5A << 2)
    ctx->pc = 0x4F3968u;
    {
        const bool branch_taken_0x4f3968 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x4f3968) {
            ctx->pc = 0x4F396Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F3968u;
            // 0x4f396c: 0x8e220150  lw          $v0, 0x150($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F3AD4u;
            goto label_4f3ad4;
        }
    }
    ctx->pc = 0x4F3970u;
    // 0x4f3970: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4F3970u;
    SET_GPR_U32(ctx, 31, 0x4F3978u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4F3970u, 0x4F3978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3978u;
label_4f3978:
    // 0x4f3978: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4f3978u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4f397c: 0x14430051  bne         $v0, $v1, . + 4 + (0x51 << 2)
    ctx->pc = 0x4F397Cu;
    {
        const bool branch_taken_0x4f397c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4F3980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F397Cu;
        // 0x4f3980: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f397c) {
            ctx->pc = 0x4F3AC4u;
            goto label_4f3ac4;
        }
    }
    ctx->pc = 0x4F3984u;
    // 0x4f3984: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4f3984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4f3988: 0x30421000  andi        $v0, $v0, 0x1000
    ctx->pc = 0x4f3988u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4096);
    // 0x4f398c: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x4F398Cu;
    {
        const bool branch_taken_0x4f398c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F3990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F398Cu;
        // 0x4f3990: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f398c) {
            ctx->pc = 0x4F39F0u;
            goto label_4f39f0;
        }
    }
    ctx->pc = 0x4F3994u;
    // 0x4f3994: 0x1642000a  bne         $s2, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4F3994u;
    {
        const bool branch_taken_0x4f3994 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x4F3998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3994u;
        // 0x4f3998: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3994) {
            ctx->pc = 0x4F39C0u;
            goto label_4f39c0;
        }
    }
    ctx->pc = 0x4F399Cu;
    // 0x4f399c: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4F399Cu;
    SET_GPR_U32(ctx, 31, 0x4F39A4u);
    ctx->pc = 0x4F39A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F399Cu;
    // 0x4f39a0: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4F399Cu, 0x4F39A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F39A4u;
label_4f39a4:
    // 0x4f39a4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4f39a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4f39a8: 0x24030045  addiu       $v1, $zero, 0x45
    ctx->pc = 0x4f39a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x4f39ac: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x4F39ACu;
    {
        const bool branch_taken_0x4f39ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4F39B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F39ACu;
        // 0x4f39b0: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f39ac) {
            ctx->pc = 0x4F39D4u;
            goto label_4f39d4;
        }
    }
    ctx->pc = 0x4F39B4u;
    // 0x4f39b4: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x4f39b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x4f39b8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4F39B8u;
    {
        const bool branch_taken_0x4f39b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F39BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F39B8u;
        // 0x4f39bc: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f39b8) {
            ctx->pc = 0x4F39D0u;
            goto label_4f39d0;
        }
    }
    ctx->pc = 0x4F39C0u;
label_4f39c0:
    // 0x4f39c0: 0x52420004  beql        $s2, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4F39C0u;
    {
        const bool branch_taken_0x4f39c0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x4f39c0) {
            ctx->pc = 0x4F39C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F39C0u;
            // 0x4f39c4: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F39D4u;
            goto label_4f39d4;
        }
    }
    ctx->pc = 0x4F39C8u;
    // 0x4f39c8: 0xc13d3e0  jal         func_4F4F80
    ctx->pc = 0x4F39C8u;
    SET_GPR_U32(ctx, 31, 0x4F39D0u);
    ctx->pc = 0x4F39CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F39C8u;
    // 0x4f39cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F4F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F4F80u, 0x4F39C8u, 0x4F39D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F39D0u;
label_4f39d0:
    // 0x4f39d0: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4f39d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_4f39d4:
    // 0x4f39d4: 0x2403efff  addiu       $v1, $zero, -0x1001
    ctx->pc = 0x4f39d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963199));
    // 0x4f39d8: 0x2404dfff  addiu       $a0, $zero, -0x2001
    ctx->pc = 0x4f39d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294959103));
    // 0x4f39dc: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4f39dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4f39e0: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x4f39e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x4f39e4: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x4f39e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x4f39e8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x4F39E8u;
    {
        const bool branch_taken_0x4f39e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F39ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F39E8u;
        // 0x4f39ec: 0xa2000016  sb          $zero, 0x16($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 22), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f39e8) {
            ctx->pc = 0x4F3A2Cu;
            goto label_4f3a2c;
        }
    }
    ctx->pc = 0x4F39F0u;
label_4f39f0:
    // 0x4f39f0: 0x92030017  lbu         $v1, 0x17($s0)
    ctx->pc = 0x4f39f0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 23)));
    // 0x4f39f4: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x4f39f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x4f39f8: 0x5462000d  bnel        $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4F39F8u;
    {
        const bool branch_taken_0x4f39f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4f39f8) {
            ctx->pc = 0x4F39FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F39F8u;
            // 0x4f39fc: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F3A30u;
            goto label_4f3a30;
        }
    }
    ctx->pc = 0x4F3A00u;
    // 0x4f3a00: 0x92220b2f  lbu         $v0, 0xB2F($s1)
    ctx->pc = 0x4f3a00u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2863)));
    // 0x4f3a04: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4F3A04u;
    {
        const bool branch_taken_0x4f3a04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F3A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3A04u;
        // 0x4f3a08: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3a04) {
            ctx->pc = 0x4F3A1Cu;
            goto label_4f3a1c;
        }
    }
    ctx->pc = 0x4F3A0Cu;
    // 0x4f3a0c: 0xc12b2be  jal         func_4ACAF8
    ctx->pc = 0x4F3A0Cu;
    SET_GPR_U32(ctx, 31, 0x4F3A14u);
    ctx->pc = 0x4F3A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3A0Cu;
    // 0x4f3a10: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ACAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ACAF8u, 0x4F3A0Cu, 0x4F3A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3A14u;
label_4f3a14:
    // 0x4f3a14: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4F3A14u;
    {
        const bool branch_taken_0x4f3a14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f3a14) {
            ctx->pc = 0x4F3A24u;
            goto label_4f3a24;
        }
    }
    ctx->pc = 0x4F3A1Cu;
label_4f3a1c:
    // 0x4f3a1c: 0xc12b2be  jal         func_4ACAF8
    ctx->pc = 0x4F3A1Cu;
    SET_GPR_U32(ctx, 31, 0x4F3A24u);
    ctx->pc = 0x4F3A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3A1Cu;
    // 0x4f3a20: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ACAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ACAF8u, 0x4F3A1Cu, 0x4F3A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3A24u;
label_4f3a24:
    // 0x4f3a24: 0xc12b2c2  jal         func_4ACB08
    ctx->pc = 0x4F3A24u;
    SET_GPR_U32(ctx, 31, 0x4F3A2Cu);
    ctx->pc = 0x4F3A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3A24u;
    // 0x4f3a28: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ACB08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ACB08u, 0x4F3A24u, 0x4F3A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3A2Cu;
label_4f3a2c:
    // 0x4f3a2c: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4f3a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_4f3a30:
    // 0x4f3a30: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x4f3a30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x4f3a34: 0x1040009c  beqz        $v0, . + 4 + (0x9C << 2)
    ctx->pc = 0x4F3A34u;
    {
        const bool branch_taken_0x4f3a34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F3A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3A34u;
        // 0x4f3a38: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3a34) {
            ctx->pc = 0x4F3CA8u;
            goto label_4f3ca8;
        }
    }
    ctx->pc = 0x4F3A3Cu;
    // 0x4f3a3c: 0x56430017  bnel        $s2, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x4F3A3Cu;
    {
        const bool branch_taken_0x4f3a3c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 3));
        if (branch_taken_0x4f3a3c) {
            ctx->pc = 0x4F3A40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F3A3Cu;
            // 0x4f3a40: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F3A9Cu;
            goto label_4f3a9c;
        }
    }
    ctx->pc = 0x4F3A44u;
    // 0x4f3a44: 0x92050014  lbu         $a1, 0x14($s0)
    ctx->pc = 0x4f3a44u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x4f3a48: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4F3A48u;
    SET_GPR_U32(ctx, 31, 0x4F3A50u);
    ctx->pc = 0x4F3A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3A48u;
    // 0x4f3a4c: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4F3A48u, 0x4F3A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3A50u;
label_4f3a50:
    // 0x4f3a50: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4f3a50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f3a54: 0x24040025  addiu       $a0, $zero, 0x25
    ctx->pc = 0x4f3a54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x4f3a58: 0xc1c3e10  jal         func_70F840
    ctx->pc = 0x4F3A58u;
    SET_GPR_U32(ctx, 31, 0x4F3A60u);
    ctx->pc = 0x4F3A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3A58u;
    // 0x4f3a5c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F840u, 0x4F3A58u, 0x4F3A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3A60u;
label_4f3a60:
    // 0x4f3a60: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4f3a60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f3a64: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x4f3a64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4f3a68: 0xc185da0  jal         func_617680
    ctx->pc = 0x4F3A68u;
    SET_GPR_U32(ctx, 31, 0x4F3A70u);
    ctx->pc = 0x4F3A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3A68u;
    // 0x4f3a6c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x617680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x617680u, 0x4F3A68u, 0x4F3A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3A70u;
label_4f3a70:
    // 0x4f3a70: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x4f3a70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4f3a74: 0x30634000  andi        $v1, $v1, 0x4000
    ctx->pc = 0x4f3a74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16384);
    // 0x4f3a78: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x4F3A78u;
    {
        const bool branch_taken_0x4f3a78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f3a78) {
            ctx->pc = 0x4F3A7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F3A78u;
            // 0x4f3a7c: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F3A8Cu;
            goto label_4f3a8c;
        }
    }
    ctx->pc = 0x4F3A80u;
    // 0x4f3a80: 0xc15486a  jal         func_5521A8
    ctx->pc = 0x4F3A80u;
    SET_GPR_U32(ctx, 31, 0x4F3A88u);
    ctx->pc = 0x4F3A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3A80u;
    // 0x4f3a84: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5521A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5521A8u, 0x4F3A80u, 0x4F3A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3A88u;
label_4f3a88:
    // 0x4f3a88: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4f3a88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_4f3a8c:
    // 0x4f3a8c: 0x2403dfff  addiu       $v1, $zero, -0x2001
    ctx->pc = 0x4f3a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294959103));
    // 0x4f3a90: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4f3a90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4f3a94: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x4f3a94u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x4f3a98: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4f3a98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_4f3a9c:
    // 0x4f3a9c: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x4f3a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4f3aa0: 0x8e2601c8  lw          $a2, 0x1C8($s1)
    ctx->pc = 0x4f3aa0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x4f3aa4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4f3aa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4f3aa8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4f3aa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4f3aac: 0xae200208  sw          $zero, 0x208($s1)
    ctx->pc = 0x4f3aacu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 520), GPR_U32(ctx, 0));
    // 0x4f3ab0: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x4f3ab0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x4f3ab4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4f3ab4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f3ab8: 0xa2250214  sb          $a1, 0x214($s1)
    ctx->pc = 0x4f3ab8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 5));
    // 0x4f3abc: 0xae26020c  sw          $a2, 0x20C($s1)
    ctx->pc = 0x4f3abcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 6));
    // 0x4f3ac0: 0xae260210  sw          $a2, 0x210($s1)
    ctx->pc = 0x4f3ac0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 6));
label_4f3ac4:
    // 0x4f3ac4: 0xc12b9ba  jal         func_4AE6E8
    ctx->pc = 0x4F3AC4u;
    SET_GPR_U32(ctx, 31, 0x4F3ACCu);
    ctx->pc = 0x4AE6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AE6E8u, 0x4F3AC4u, 0x4F3ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3ACCu;
label_4f3acc:
    // 0x4f3acc: 0x10000077  b           . + 4 + (0x77 << 2)
    ctx->pc = 0x4F3ACCu;
    {
        const bool branch_taken_0x4f3acc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F3AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3ACCu;
        // 0x4f3ad0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3acc) {
            ctx->pc = 0x4F3CACu;
            goto label_4f3cac;
        }
    }
    ctx->pc = 0x4F3AD4u;
label_4f3ad4:
    // 0x4f3ad4: 0x26240260  addiu       $a0, $s1, 0x260
    ctx->pc = 0x4f3ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 608));
    // 0x4f3ad8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x4f3ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x4f3adc: 0xc14df20  jal         func_537C80
    ctx->pc = 0x4F3ADCu;
    SET_GPR_U32(ctx, 31, 0x4F3AE4u);
    ctx->pc = 0x4F3AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3ADCu;
    // 0x4f3ae0: 0xae220150  sw          $v0, 0x150($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 336), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x4F3ADCu, 0x4F3AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3AE4u;
label_4f3ae4:
    // 0x4f3ae4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4f3ae4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f3ae8: 0x12400039  beqz        $s2, . + 4 + (0x39 << 2)
    ctx->pc = 0x4F3AE8u;
    {
        const bool branch_taken_0x4f3ae8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F3AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3AE8u;
        // 0x4f3aec: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3ae8) {
            ctx->pc = 0x4F3BD0u;
            goto label_4f3bd0;
        }
    }
    ctx->pc = 0x4F3AF0u;
    // 0x4f3af0: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x4f3af0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4f3af4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4f3af4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4f3af8: 0x1064000a  beq         $v1, $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x4F3AF8u;
    {
        const bool branch_taken_0x4f3af8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x4F3AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3AF8u;
        // 0x4f3afc: 0xc780c884  lwc1        $f0, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3af8) {
            ctx->pc = 0x4F3B24u;
            goto label_4f3b24;
        }
    }
    ctx->pc = 0x4F3B00u;
    // 0x4f3b00: 0x3c01460b  lui         $at, 0x460B
    ctx->pc = 0x4f3b00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17931 << 16));
    // 0x4f3b04: 0x34215352  ori         $at, $at, 0x5352
    ctx->pc = 0x4f3b04u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21330);
    // 0x4f3b08: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f3b08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f3b0c: 0xc6220258  lwc1        $f2, 0x258($s1)
    ctx->pc = 0x4f3b0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 600)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4f3b10: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4f3b10u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4f3b14: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4f3b14u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f3b18: 0x0  nop
    ctx->pc = 0x4f3b18u;
    // NOP
    // 0x4f3b1c: 0x4502002d  bc1fl       . + 4 + (0x2D << 2)
    ctx->pc = 0x4F3B1Cu;
    {
        const bool branch_taken_0x4f3b1c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f3b1c) {
            ctx->pc = 0x4F3B20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F3B1Cu;
            // 0x4f3b20: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F3BD4u;
            goto label_4f3bd4;
        }
    }
    ctx->pc = 0x4F3B24u;
label_4f3b24:
    // 0x4f3b24: 0x9223026f  lbu         $v1, 0x26F($s1)
    ctx->pc = 0x4f3b24u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 623)));
    // 0x4f3b28: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x4f3b28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4f3b2c: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4F3B2Cu;
    {
        const bool branch_taken_0x4f3b2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4F3B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3B2Cu;
        // 0x4f3b30: 0x28620006  slti        $v0, $v1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3b2c) {
            ctx->pc = 0x4F3B54u;
            goto label_4f3b54;
        }
    }
    ctx->pc = 0x4F3B34u;
    // 0x4f3b34: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4F3B34u;
    {
        const bool branch_taken_0x4f3b34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F3B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3B34u;
        // 0x4f3b38: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3b34) {
            ctx->pc = 0x4F3B4Cu;
            goto label_4f3b4c;
        }
    }
    ctx->pc = 0x4F3B3Cu;
    // 0x4f3b3c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4F3B3Cu;
    {
        const bool branch_taken_0x4f3b3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f3b3c) {
            ctx->pc = 0x4F3B54u;
            goto label_4f3b54;
        }
    }
    ctx->pc = 0x4F3B44u;
    // 0x4f3b44: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x4F3B44u;
    {
        const bool branch_taken_0x4f3b44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F3B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3B44u;
        // 0x4f3b48: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3b44) {
            ctx->pc = 0x4F3BD4u;
            goto label_4f3bd4;
        }
    }
    ctx->pc = 0x4F3B4Cu;
label_4f3b4c:
    // 0x4f3b4c: 0x54620021  bnel        $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x4F3B4Cu;
    {
        const bool branch_taken_0x4f3b4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4f3b4c) {
            ctx->pc = 0x4F3B50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F3B4Cu;
            // 0x4f3b50: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F3BD4u;
            goto label_4f3bd4;
        }
    }
    ctx->pc = 0x4F3B54u;
label_4f3b54:
    // 0x4f3b54: 0xc13daf2  jal         func_4F6BC8
    ctx->pc = 0x4F3B54u;
    SET_GPR_U32(ctx, 31, 0x4F3B5Cu);
    ctx->pc = 0x4F3B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3B54u;
    // 0x4f3b58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F6BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F6BC8u, 0x4F3B54u, 0x4F3B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3B5Cu;
label_4f3b5c:
    // 0x4f3b5c: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x4f3b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x4f3b60: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x4f3b60u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4f3b64: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4F3B64u;
    {
        const bool branch_taken_0x4f3b64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F3B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3B64u;
        // 0x4f3b68: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3b64) {
            ctx->pc = 0x4F3B78u;
            goto label_4f3b78;
        }
    }
    ctx->pc = 0x4F3B6Cu;
    // 0x4f3b6c: 0xc177a36  jal         func_5DE8D8
    ctx->pc = 0x4F3B6Cu;
    SET_GPR_U32(ctx, 31, 0x4F3B74u);
    ctx->pc = 0x4F3B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3B6Cu;
    // 0x4f3b70: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DE8D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DE8D8u, 0x4F3B6Cu, 0x4F3B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3B74u;
label_4f3b74:
    // 0x4f3b74: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4f3b74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4f3b78:
    // 0x4f3b78: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4f3b78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f3b7c: 0xa262000e  sb          $v0, 0xE($s3)
    ctx->pc = 0x4f3b7cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 14), (uint8_t)GPR_U32(ctx, 2));
    // 0x4f3b80: 0xc1392cc  jal         func_4E4B30
    ctx->pc = 0x4F3B80u;
    SET_GPR_U32(ctx, 31, 0x4F3B88u);
    ctx->pc = 0x4F3B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3B80u;
    // 0x4f3b84: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E4B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E4B30u, 0x4F3B80u, 0x4F3B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3B88u;
label_4f3b88:
    // 0x4f3b88: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4f3b88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4f3b8c: 0x54430010  bnel        $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x4F3B8Cu;
    {
        const bool branch_taken_0x4f3b8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4f3b8c) {
            ctx->pc = 0x4F3B90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F3B8Cu;
            // 0x4f3b90: 0xa260000e  sb          $zero, 0xE($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 14), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F3BD0u;
            goto label_4f3bd0;
        }
    }
    ctx->pc = 0x4F3B94u;
    // 0x4f3b94: 0xc123cec  jal         func_48F3B0
    ctx->pc = 0x4F3B94u;
    SET_GPR_U32(ctx, 31, 0x4F3B9Cu);
    ctx->pc = 0x48F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F3B0u, 0x4F3B94u, 0x4F3B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3B9Cu;
label_4f3b9c:
    // 0x4f3b9c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4f3b9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f3ba0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4f3ba0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f3ba4: 0xc14df54  jal         func_537D50
    ctx->pc = 0x4F3BA4u;
    SET_GPR_U32(ctx, 31, 0x4F3BACu);
    ctx->pc = 0x4F3BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3BA4u;
    // 0x4f3ba8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x4F3BA4u, 0x4F3BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3BACu;
label_4f3bac:
    // 0x4f3bac: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x4f3bacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f3bb0: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x4f3bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x4f3bb4: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x4f3bb4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x4f3bb8: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x4f3bb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f3bbc: 0xa602001c  sh          $v0, 0x1C($s0)
    ctx->pc = 0x4f3bbcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x4f3bc0: 0xc123cb2  jal         func_48F2C8
    ctx->pc = 0x4F3BC0u;
    SET_GPR_U32(ctx, 31, 0x4F3BC8u);
    ctx->pc = 0x4F3BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3BC0u;
    // 0x4f3bc4: 0xe6010014  swc1        $f1, 0x14($s0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2C8u, 0x4F3BC0u, 0x4F3BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3BC8u;
label_4f3bc8:
    // 0x4f3bc8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4F3BC8u;
    {
        const bool branch_taken_0x4f3bc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F3BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3BC8u;
        // 0x4f3bcc: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3bc8) {
            ctx->pc = 0x4F3BD4u;
            goto label_4f3bd4;
        }
    }
    ctx->pc = 0x4F3BD0u;
label_4f3bd0:
    // 0x4f3bd0: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4f3bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_4f3bd4:
    // 0x4f3bd4: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x4f3bd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x4f3bd8: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x4F3BD8u;
    {
        const bool branch_taken_0x4f3bd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F3BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3BD8u;
        // 0x4f3bdc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3bd8) {
            ctx->pc = 0x4F3CA8u;
            goto label_4f3ca8;
        }
    }
    ctx->pc = 0x4F3BE0u;
    // 0x4f3be0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4f3be0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f3be4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4F3BE4u;
    SET_GPR_U32(ctx, 31, 0x4F3BECu);
    ctx->pc = 0x4F3BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3BE4u;
    // 0x4f3be8: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4F3BE4u, 0x4F3BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3BECu;
label_4f3bec:
    // 0x4f3bec: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x4f3becu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4f3bf0: 0x2402fffb  addiu       $v0, $zero, -0x5
    ctx->pc = 0x4f3bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4f3bf4: 0x8e2601c8  lw          $a2, 0x1C8($s1)
    ctx->pc = 0x4f3bf4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x4f3bf8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4f3bf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4f3bfc: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x4f3bfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4f3c00: 0xae200208  sw          $zero, 0x208($s1)
    ctx->pc = 0x4f3c00u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 520), GPR_U32(ctx, 0));
    // 0x4f3c04: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x4f3c04u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x4f3c08: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4f3c08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f3c0c: 0xa2250214  sb          $a1, 0x214($s1)
    ctx->pc = 0x4f3c0cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 5));
    // 0x4f3c10: 0xae26020c  sw          $a2, 0x20C($s1)
    ctx->pc = 0x4f3c10u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 6));
    // 0x4f3c14: 0xc12b9ba  jal         func_4AE6E8
    ctx->pc = 0x4F3C14u;
    SET_GPR_U32(ctx, 31, 0x4F3C1Cu);
    ctx->pc = 0x4F3C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3C14u;
    // 0x4f3c18: 0xae260210  sw          $a2, 0x210($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AE6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AE6E8u, 0x4F3C14u, 0x4F3C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3C1Cu;
label_4f3c1c:
    // 0x4f3c1c: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4f3c1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4f3c20: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4f3c20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f3c24: 0x24060013  addiu       $a2, $zero, 0x13
    ctx->pc = 0x4f3c24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x4f3c28: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4F3C28u;
    SET_GPR_U32(ctx, 31, 0x4F3C30u);
    ctx->pc = 0x4F3C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3C28u;
    // 0x4f3c2c: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4F3C28u, 0x4F3C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3C30u;
label_4f3c30:
    // 0x4f3c30: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4f3c30u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f3c34: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x4f3c34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4f3c38: 0x1642001c  bne         $s2, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x4F3C38u;
    {
        const bool branch_taken_0x4f3c38 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x4F3C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3C38u;
        // 0x4f3c3c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3c38) {
            ctx->pc = 0x4F3CACu;
            goto label_4f3cac;
        }
    }
    ctx->pc = 0x4F3C40u;
    // 0x4f3c40: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4f3c40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4f3c44: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4f3c44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f3c48: 0x24060015  addiu       $a2, $zero, 0x15
    ctx->pc = 0x4f3c48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x4f3c4c: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4F3C4Cu;
    SET_GPR_U32(ctx, 31, 0x4F3C54u);
    ctx->pc = 0x4F3C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3C4Cu;
    // 0x4f3c50: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4F3C4Cu, 0x4F3C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3C54u;
label_4f3c54:
    // 0x4f3c54: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4f3c54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f3c58: 0x16120014  bne         $s0, $s2, . + 4 + (0x14 << 2)
    ctx->pc = 0x4F3C58u;
    {
        const bool branch_taken_0x4f3c58 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        ctx->pc = 0x4F3C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3C58u;
        // 0x4f3c5c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3c58) {
            ctx->pc = 0x4F3CACu;
            goto label_4f3cac;
        }
    }
    ctx->pc = 0x4F3C60u;
    // 0x4f3c60: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4f3c60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4f3c64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4f3c64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f3c68: 0x2406001f  addiu       $a2, $zero, 0x1F
    ctx->pc = 0x4f3c68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x4f3c6c: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4F3C6Cu;
    SET_GPR_U32(ctx, 31, 0x4F3C74u);
    ctx->pc = 0x4F3C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3C6Cu;
    // 0x4f3c70: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4F3C6Cu, 0x4F3C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3C74u;
label_4f3c74:
    // 0x4f3c74: 0x1450000d  bne         $v0, $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x4F3C74u;
    {
        const bool branch_taken_0x4f3c74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x4F3C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3C74u;
        // 0x4f3c78: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3c74) {
            ctx->pc = 0x4F3CACu;
            goto label_4f3cac;
        }
    }
    ctx->pc = 0x4F3C7Cu;
    // 0x4f3c7c: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4f3c7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4f3c80: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x4f3c80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x4f3c84: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4f3c84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4f3c88: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4f3c88u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f3c8c: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x4f3c8cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x4f3c90: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4f3c90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f3c94: 0xa3a30001  sb          $v1, 0x1($sp)
    ctx->pc = 0x4f3c94u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x4f3c98: 0xc12e1e2  jal         func_4B8788
    ctx->pc = 0x4F3C98u;
    SET_GPR_U32(ctx, 31, 0x4F3CA0u);
    ctx->pc = 0x4F3C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3C98u;
    // 0x4f3c9c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8788u, 0x4F3C98u, 0x4F3CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3CA0u;
label_4f3ca0:
    // 0x4f3ca0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4F3CA0u;
    {
        const bool branch_taken_0x4f3ca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F3CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3CA0u;
        // 0x4f3ca4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3ca0) {
            ctx->pc = 0x4F3CACu;
            goto label_4f3cac;
        }
    }
    ctx->pc = 0x4F3CA8u;
label_4f3ca8:
    // 0x4f3ca8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4f3ca8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4f3cac:
    // 0x4f3cac: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4f3cacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4f3cb0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x4f3cb0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4f3cb4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x4f3cb4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4f3cb8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x4f3cb8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4f3cbc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4f3cbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4f3cc0: 0x3e00008  jr          $ra
    ctx->pc = 0x4F3CC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F3CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3CC0u;
        // 0x4f3cc4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F3CC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F3CC8u;
    // 0x4f3cc8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4f3cc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4f3ccc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4f3cccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4f3cd0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4f3cd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4f3cd4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4f3cd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f3cd8: 0x9202015e  lbu         $v0, 0x15E($s0)
    ctx->pc = 0x4f3cd8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 350)));
    // 0x4f3cdc: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x4F3CDCu;
    {
        const bool branch_taken_0x4f3cdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f3cdc) {
            ctx->pc = 0x4F3CE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F3CDCu;
            // 0x4f3ce0: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F3CF8u;
            goto label_4f3cf8;
        }
    }
    ctx->pc = 0x4F3CE4u;
    // 0x4f3ce4: 0xc147480  jal         func_51D200
    ctx->pc = 0x4F3CE4u;
    SET_GPR_U32(ctx, 31, 0x4F3CECu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4F3CE4u, 0x4F3CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3CECu;
label_4f3cec:
    // 0x4f3cec: 0x12020010  beq         $s0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4F3CECu;
    {
        const bool branch_taken_0x4f3cec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4F3CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3CECu;
        // 0x4f3cf0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3cec) {
            ctx->pc = 0x4F3D30u;
            goto label_4f3d30;
        }
    }
    ctx->pc = 0x4F3CF4u;
    // 0x4f3cf4: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4f3cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_4f3cf8:
    // 0x4f3cf8: 0x2403dfff  addiu       $v1, $zero, -0x2001
    ctx->pc = 0x4f3cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294959103));
    // 0x4f3cfc: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4f3cfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4f3d00: 0xc147480  jal         func_51D200
    ctx->pc = 0x4F3D00u;
    SET_GPR_U32(ctx, 31, 0x4F3D08u);
    ctx->pc = 0x4F3D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3D00u;
    // 0x4f3d04: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4F3D00u, 0x4F3D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3D08u;
label_4f3d08:
    // 0x4f3d08: 0x12020006  beq         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4F3D08u;
    {
        const bool branch_taken_0x4f3d08 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4F3D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3D08u;
        // 0x4f3d0c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3d08) {
            ctx->pc = 0x4F3D24u;
            goto label_4f3d24;
        }
    }
    ctx->pc = 0x4F3D10u;
    // 0x4f3d10: 0x8e0301c8  lw          $v1, 0x1C8($s0)
    ctx->pc = 0x4f3d10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x4f3d14: 0xa2020214  sb          $v0, 0x214($s0)
    ctx->pc = 0x4f3d14u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x4f3d18: 0xae03020c  sw          $v1, 0x20C($s0)
    ctx->pc = 0x4f3d18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 3));
    // 0x4f3d1c: 0xae030210  sw          $v1, 0x210($s0)
    ctx->pc = 0x4f3d1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 3));
    // 0x4f3d20: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x4f3d20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
label_4f3d24:
    // 0x4f3d24: 0xc12b9ba  jal         func_4AE6E8
    ctx->pc = 0x4F3D24u;
    SET_GPR_U32(ctx, 31, 0x4F3D2Cu);
    ctx->pc = 0x4F3D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3D24u;
    // 0x4f3d28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AE6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AE6E8u, 0x4F3D24u, 0x4F3D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3D2Cu;
label_4f3d2c:
    // 0x4f3d2c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4f3d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4f3d30:
    // 0x4f3d30: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4f3d30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4f3d34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4f3d34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4f3d38: 0x3e00008  jr          $ra
    ctx->pc = 0x4F3D38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F3D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3D38u;
        // 0x4f3d3c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F3D38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F3D40u;
}
