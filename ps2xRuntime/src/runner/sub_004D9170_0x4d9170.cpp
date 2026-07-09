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

// Function: sub_004D9170
// Address: 0x4d9170 - 0x4d9a78
void sub_004D9170_0x4d9170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004D9170_0x4d9170");
#endif

    switch (ctx->pc) {
        case 0x4d91f0u: goto label_4d91f0;
        case 0x4d9210u: goto label_4d9210;
        case 0x4d9230u: goto label_4d9230;
        case 0x4d923cu: goto label_4d923c;
        case 0x4d9248u: goto label_4d9248;
        case 0x4d928cu: goto label_4d928c;
        case 0x4d92a0u: goto label_4d92a0;
        case 0x4d92a8u: goto label_4d92a8;
        case 0x4d9374u: goto label_4d9374;
        case 0x4d937cu: goto label_4d937c;
        case 0x4d944cu: goto label_4d944c;
        case 0x4d9470u: goto label_4d9470;
        case 0x4d947cu: goto label_4d947c;
        case 0x4d94d8u: goto label_4d94d8;
        case 0x4d953cu: goto label_4d953c;
        case 0x4d954cu: goto label_4d954c;
        case 0x4d9560u: goto label_4d9560;
        case 0x4d9598u: goto label_4d9598;
        case 0x4d95d0u: goto label_4d95d0;
        case 0x4d95f0u: goto label_4d95f0;
        case 0x4d962cu: goto label_4d962c;
        case 0x4d9648u: goto label_4d9648;
        case 0x4d9654u: goto label_4d9654;
        case 0x4d9724u: goto label_4d9724;
        case 0x4d9768u: goto label_4d9768;
        case 0x4d97b4u: goto label_4d97b4;
        case 0x4d97ecu: goto label_4d97ec;
        case 0x4d9840u: goto label_4d9840;
        case 0x4d985cu: goto label_4d985c;
        case 0x4d9878u: goto label_4d9878;
        case 0x4d98a4u: goto label_4d98a4;
        case 0x4d98b0u: goto label_4d98b0;
        case 0x4d9904u: goto label_4d9904;
        case 0x4d9914u: goto label_4d9914;
        case 0x4d9994u: goto label_4d9994;
        case 0x4d99acu: goto label_4d99ac;
        case 0x4d99c8u: goto label_4d99c8;
        case 0x4d99e8u: goto label_4d99e8;
        default: break;
    }

    ctx->pc = 0x4d9170u;

    // 0x4d9170: 0x27bdfe90  addiu       $sp, $sp, -0x170
    ctx->pc = 0x4d9170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966928));
    // 0x4d9174: 0x7fb20100  sq          $s2, 0x100($sp)
    ctx->pc = 0x4d9174u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 18));
    // 0x4d9178: 0x7fb300f0  sq          $s3, 0xF0($sp)
    ctx->pc = 0x4d9178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 19));
    // 0x4d917c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4d917cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d9180: 0x7fb500d0  sq          $s5, 0xD0($sp)
    ctx->pc = 0x4d9180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 21));
    // 0x4d9184: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x4d9184u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d9188: 0x7fb700b0  sq          $s7, 0xB0($sp)
    ctx->pc = 0x4d9188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 23));
    // 0x4d918c: 0x265501b0  addiu       $s5, $s2, 0x1B0
    ctx->pc = 0x4d918cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x4d9190: 0xafa70080  sw          $a3, 0x80($sp)
    ctx->pc = 0x4d9190u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 7));
    // 0x4d9194: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x4d9194u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d9198: 0x7fb600c0  sq          $s6, 0xC0($sp)
    ctx->pc = 0x4d9198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 22));
    // 0x4d919c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4d919cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d91a0: 0xe7ba0160  swc1        $f26, 0x160($sp)
    ctx->pc = 0x4d91a0u;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 352), bits); }
    // 0x4d91a4: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x4d91a4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d91a8: 0x7fb00120  sq          $s0, 0x120($sp)
    ctx->pc = 0x4d91a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 16));
    // 0x4d91ac: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x4d91acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d91b0: 0x7fb400e0  sq          $s4, 0xE0($sp)
    ctx->pc = 0x4d91b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 20));
    // 0x4d91b4: 0x46006686  mov.s       $f26, $f12
    ctx->pc = 0x4d91b4u;
    ctx->f[26] = FPU_MOV_S(ctx->f[12]);
    // 0x4d91b8: 0x7fbe00a0  sq          $fp, 0xA0($sp)
    ctx->pc = 0x4d91b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 30));
    // 0x4d91bc: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x4d91bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d91c0: 0xe7b90158  swc1        $f25, 0x158($sp)
    ctx->pc = 0x4d91c0u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 344), bits); }
    // 0x4d91c4: 0x26540150  addiu       $s4, $s2, 0x150
    ctx->pc = 0x4d91c4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 336));
    // 0x4d91c8: 0xe7b80150  swc1        $f24, 0x150($sp)
    ctx->pc = 0x4d91c8u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 336), bits); }
    // 0x4d91cc: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x4d91ccu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d91d0: 0xe7b70148  swc1        $f23, 0x148($sp)
    ctx->pc = 0x4d91d0u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 328), bits); }
    // 0x4d91d4: 0xe7b60140  swc1        $f22, 0x140($sp)
    ctx->pc = 0x4d91d4u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 320), bits); }
    // 0x4d91d8: 0xe7b50138  swc1        $f21, 0x138($sp)
    ctx->pc = 0x4d91d8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 312), bits); }
    // 0x4d91dc: 0xe7b40130  swc1        $f20, 0x130($sp)
    ctx->pc = 0x4d91dcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 304), bits); }
    // 0x4d91e0: 0x7fb10110  sq          $s1, 0x110($sp)
    ctx->pc = 0x4d91e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 17));
    // 0x4d91e4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x4d91e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x4d91e8: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4D91E8u;
    SET_GPR_U32(ctx, 31, 0x4D91F0u);
    ctx->pc = 0x4D91ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D91E8u;
    // 0x4d91ec: 0xafa90084  sw          $t1, 0x84($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4D91E8u, 0x4D91F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D91F0u;
label_4d91f0:
    // 0x4d91f0: 0x3c013b33  lui         $at, 0x3B33
    ctx->pc = 0x4d91f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15155 << 16));
    // 0x4d91f4: 0x3421e71b  ori         $at, $at, 0xE71B
    ctx->pc = 0x4d91f4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)59163);
    // 0x4d91f8: 0x4481c800  mtc1        $at, $f25
    ctx->pc = 0x4d91f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[25], &bits, sizeof(bits)); }
    // 0x4d91fc: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x4d91fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4d9200: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x4d9200u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d9204: 0x26c60010  addiu       $a2, $s6, 0x10
    ctx->pc = 0x4d9204u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 22), 16));
    // 0x4d9208: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4D9208u;
    SET_GPR_U32(ctx, 31, 0x4D9210u);
    ctx->pc = 0x4D920Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D9208u;
    // 0x4d920c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4D9208u, 0x4D9210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D9210u;
label_4d9210:
    // 0x4d9210: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x4d9210u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x4d9214: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x4d9214u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x4d9218: 0x4481c000  mtc1        $at, $f24
    ctx->pc = 0x4d9218u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
    // 0x4d921c: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4d921cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4d9220: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4d9220u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4d9224: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x4d9224u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x4d9228: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x4D9228u;
    SET_GPR_U32(ctx, 31, 0x4D9230u);
    ctx->pc = 0x4D922Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D9228u;
    // 0x4d922c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4D9228u, 0x4D9230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D9230u;
label_4d9230:
    // 0x4d9230: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x4d9230u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x4d9234: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x4D9234u;
    SET_GPR_U32(ctx, 31, 0x4D923Cu);
    ctx->pc = 0x4D9238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D9234u;
    // 0x4d9238: 0x26c4001c  addiu       $a0, $s6, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4D9234u, 0x4D923Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D923Cu;
label_4d923c:
    // 0x4d923c: 0x4600a583  div.s       $f22, $f20, $f0
    ctx->pc = 0x4d923cu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[22] = copysignf(INFINITY, ctx->f[20] * 0.0f); } else ctx->f[22] = ctx->f[20] / ctx->f[0];
    // 0x4d9240: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x4D9240u;
    SET_GPR_U32(ctx, 31, 0x4D9248u);
    ctx->pc = 0x4D9244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D9240u;
    // 0x4d9244: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4D9240u, 0x4D9248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D9248u;
label_4d9248:
    // 0x4d9248: 0x86420b9c  lh          $v0, 0xB9C($s2)
    ctx->pc = 0x4d9248u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2972)));
    // 0x4d924c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4d924cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4d9250: 0xc4229ff4  lwc1        $f2, -0x600C($at)
    ctx->pc = 0x4d9250u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4d9254: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x4d9254u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d9258: 0x0  nop
    ctx->pc = 0x4d9258u;
    // NOP
    // 0x4d925c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4d925cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4d9260: 0x46190842  mul.s       $f1, $f1, $f25
    ctx->pc = 0x4d9260u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[25]);
    // 0x4d9264: 0x46180840  add.s       $f1, $f1, $f24
    ctx->pc = 0x4d9264u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[24]);
    // 0x4d9268: 0x46170842  mul.s       $f1, $f1, $f23
    ctx->pc = 0x4d9268u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[23]);
    // 0x4d926c: 0x46011082  mul.s       $f2, $f2, $f1
    ctx->pc = 0x4d926cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x4d9270: 0x46020543  div.s       $f21, $f0, $f2
    ctx->pc = 0x4d9270u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[21] = ctx->f[0] / ctx->f[2];
    // 0x4d9274: 0x12600019  beqz        $s3, . + 4 + (0x19 << 2)
    ctx->pc = 0x4D9274u;
    {
        const bool branch_taken_0x4d9274 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D9278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D9274u;
        // 0x4d9278: 0x267101b0  addiu       $s1, $s3, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d9274) {
            ctx->pc = 0x4D92DCu;
            goto label_4d92dc;
        }
    }
    ctx->pc = 0x4D927Cu;
    // 0x4d927c: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x4d927cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x4d9280: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x4d9280u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d9284: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4D9284u;
    SET_GPR_U32(ctx, 31, 0x4D928Cu);
    ctx->pc = 0x4D9288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D9284u;
    // 0x4d9288: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4D9284u, 0x4D928Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D928Cu;
label_4d928c:
    // 0x4d928c: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x4d928cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4d9290: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x4d9290u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d9294: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4d9294u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d9298: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4D9298u;
    SET_GPR_U32(ctx, 31, 0x4D92A0u);
    ctx->pc = 0x4D929Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D9298u;
    // 0x4d929c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4D9298u, 0x4D92A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D92A0u;
label_4d92a0:
    // 0x4d92a0: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x4D92A0u;
    SET_GPR_U32(ctx, 31, 0x4D92A8u);
    ctx->pc = 0x4D92A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D92A0u;
    // 0x4d92a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4D92A0u, 0x4D92A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D92A8u;
label_4d92a8:
    // 0x4d92a8: 0x86620b9c  lh          $v0, 0xB9C($s3)
    ctx->pc = 0x4d92a8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 2972)));
    // 0x4d92ac: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4d92acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4d92b0: 0xc4229ff4  lwc1        $f2, -0x600C($at)
    ctx->pc = 0x4d92b0u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4d92b4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x4d92b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d92b8: 0x0  nop
    ctx->pc = 0x4d92b8u;
    // NOP
    // 0x4d92bc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4d92bcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4d92c0: 0x46190842  mul.s       $f1, $f1, $f25
    ctx->pc = 0x4d92c0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[25]);
    // 0x4d92c4: 0x46180840  add.s       $f1, $f1, $f24
    ctx->pc = 0x4d92c4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[24]);
    // 0x4d92c8: 0x46170842  mul.s       $f1, $f1, $f23
    ctx->pc = 0x4d92c8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[23]);
    // 0x4d92cc: 0x46011082  mul.s       $f2, $f2, $f1
    ctx->pc = 0x4d92ccu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x4d92d0: 0x46020503  div.s       $f20, $f0, $f2
    ctx->pc = 0x4d92d0u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[20] = ctx->f[0] / ctx->f[2];
    // 0x4d92d4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4D92D4u;
    {
        const bool branch_taken_0x4d92d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d92d4) {
            ctx->pc = 0x4D9300u;
            goto label_4d9300;
        }
    }
    ctx->pc = 0x4D92DCu;
label_4d92dc:
    // 0x4d92dc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4d92dcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d92e0: 0x0  nop
    ctx->pc = 0x4d92e0u;
    // NOP
    // 0x4d92e4: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x4d92e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x4d92e8: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x4d92e8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x4d92ec: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x4d92ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x4d92f0: 0xe7a00044  swc1        $f0, 0x44($sp)
    ctx->pc = 0x4d92f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x4d92f4: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x4d92f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x4d92f8: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x4d92f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x4d92fc: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x4d92fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_4d9300:
    // 0x4d9300: 0x52600033  beql        $s3, $zero, . + 4 + (0x33 << 2)
    ctx->pc = 0x4D9300u;
    {
        const bool branch_taken_0x4d9300 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d9300) {
            ctx->pc = 0x4D9304u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D9300u;
            // 0x4d9304: 0x9283002d  lbu         $v1, 0x2D($s4) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 45)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D93D0u;
            goto label_4d93d0;
        }
    }
    ctx->pc = 0x4D9308u;
    // 0x4d9308: 0x8e62031c  lw          $v0, 0x31C($s3)
    ctx->pc = 0x4d9308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x4d930c: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x4d930cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x4d9310: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4d9310u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4d9314: 0x5464002e  bnel        $v1, $a0, . + 4 + (0x2E << 2)
    ctx->pc = 0x4D9314u;
    {
        const bool branch_taken_0x4d9314 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x4d9314) {
            ctx->pc = 0x4D9318u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D9314u;
            // 0x4d9318: 0x9283002d  lbu         $v1, 0x2D($s4) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 45)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D93D0u;
            goto label_4d93d0;
        }
    }
    ctx->pc = 0x4D931Cu;
    // 0x4d931c: 0x26650150  addiu       $a1, $s3, 0x150
    ctx->pc = 0x4d931cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 336));
    // 0x4d9320: 0x96630150  lhu         $v1, 0x150($s3)
    ctx->pc = 0x4d9320u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 336)));
    // 0x4d9324: 0x8ca20010  lw          $v0, 0x10($a1)
    ctx->pc = 0x4d9324u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x4d9328: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x4d9328u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4d932c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4D932Cu;
    {
        const bool branch_taken_0x4d932c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x4D9330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D932Cu;
        // 0x4d9330: 0x27b00030  addiu       $s0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d932c) {
            ctx->pc = 0x4D9348u;
            goto label_4d9348;
        }
    }
    ctx->pc = 0x4D9334u;
    // 0x4d9334: 0x4482b000  mtc1        $v0, $f22
    ctx->pc = 0x4d9334u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x4d9338: 0x0  nop
    ctx->pc = 0x4d9338u;
    // NOP
    // 0x4d933c: 0x4680b5a0  cvt.s.w     $f22, $f22
    ctx->pc = 0x4d933cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[22], sizeof(tmp)); ctx->f[22] = FPU_CVT_S_W(tmp); }
    // 0x4d9340: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x4D9340u;
    {
        const bool branch_taken_0x4d9340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D9344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D9340u;
        // 0x4d9344: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d9340) {
            ctx->pc = 0x4D9368u;
            goto label_4d9368;
        }
    }
    ctx->pc = 0x4D9348u;
label_4d9348:
    // 0x4d9348: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x4d9348u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x4d934c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x4d934cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x4d9350: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x4d9350u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4d9354: 0x4482b000  mtc1        $v0, $f22
    ctx->pc = 0x4d9354u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x4d9358: 0x0  nop
    ctx->pc = 0x4d9358u;
    // NOP
    // 0x4d935c: 0x4680b5a0  cvt.s.w     $f22, $f22
    ctx->pc = 0x4d935cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[22], sizeof(tmp)); ctx->f[22] = FPU_CVT_S_W(tmp); }
    // 0x4d9360: 0x4616b580  add.s       $f22, $f22, $f22
    ctx->pc = 0x4d9360u;
    ctx->f[22] = FPU_ADD_S(ctx->f[22], ctx->f[22]);
    // 0x4d9364: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x4d9364u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
label_4d9368:
    // 0x4d9368: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4d9368u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d936c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4D936Cu;
    SET_GPR_U32(ctx, 31, 0x4D9374u);
    ctx->pc = 0x4D9370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D936Cu;
    // 0x4d9370: 0x264601b0  addiu       $a2, $s2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4D936Cu, 0x4D9374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D9374u;
label_4d9374:
    // 0x4d9374: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x4D9374u;
    SET_GPR_U32(ctx, 31, 0x4D937Cu);
    ctx->pc = 0x4D9378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D9374u;
    // 0x4d9378: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4D9374u, 0x4D937Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D937Cu;
label_4d937c:
    // 0x4d937c: 0x86420b9c  lh          $v0, 0xB9C($s2)
    ctx->pc = 0x4d937cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2972)));
    // 0x4d9380: 0x3c013b33  lui         $at, 0x3B33
    ctx->pc = 0x4d9380u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15155 << 16));
    // 0x4d9384: 0x3421e71b  ori         $at, $at, 0xE71B
    ctx->pc = 0x4d9384u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)59163);
    // 0x4d9388: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x4d9388u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x4d938c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x4d938cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d9390: 0x0  nop
    ctx->pc = 0x4d9390u;
    // NOP
    // 0x4d9394: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4d9394u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4d9398: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x4d9398u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x4d939c: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x4d939cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x4d93a0: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4d93a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4d93a4: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4d93a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4d93a8: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4d93a8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4d93ac: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x4d93acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x4d93b0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4d93b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4d93b4: 0xc4229ff4  lwc1        $f2, -0x600C($at)
    ctx->pc = 0x4d93b4u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4d93b8: 0x46050842  mul.s       $f1, $f1, $f5
    ctx->pc = 0x4d93b8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[5]);
    // 0x4d93bc: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x4d93bcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x4d93c0: 0x46040842  mul.s       $f1, $f1, $f4
    ctx->pc = 0x4d93c0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x4d93c4: 0x46011082  mul.s       $f2, $f2, $f1
    ctx->pc = 0x4d93c4u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x4d93c8: 0x46020543  div.s       $f21, $f0, $f2
    ctx->pc = 0x4d93c8u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[21] = ctx->f[0] / ctx->f[2];
    // 0x4d93cc: 0x9283002d  lbu         $v1, 0x2D($s4)
    ctx->pc = 0x4d93ccu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 45)));
label_4d93d0:
    // 0x4d93d0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4d93d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4d93d4: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x4D93D4u;
    {
        const bool branch_taken_0x4d93d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4D93D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D93D4u;
        // 0x4d93d8: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d93d4) {
            ctx->pc = 0x4D9434u;
            goto label_4d9434;
        }
    }
    ctx->pc = 0x4D93DCu;
    // 0x4d93dc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4D93DCu;
    {
        const bool branch_taken_0x4d93dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D93E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D93DCu;
        // 0x4d93e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d93dc) {
            ctx->pc = 0x4D93F4u;
            goto label_4d93f4;
        }
    }
    ctx->pc = 0x4D93E4u;
    // 0x4d93e4: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4D93E4u;
    {
        const bool branch_taken_0x4d93e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4D93E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D93E4u;
        // 0x4d93e8: 0x4600b506  mov.s       $f20, $f22 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d93e4) {
            ctx->pc = 0x4D9408u;
            goto label_4d9408;
        }
    }
    ctx->pc = 0x4D93ECu;
    // 0x4d93ec: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x4D93ECu;
    {
        const bool branch_taken_0x4d93ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D93F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D93ECu;
        // 0x4d93f0: 0x8fa20080  lw          $v0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d93ec) {
            ctx->pc = 0x4D94B4u;
            goto label_4d94b4;
        }
    }
    ctx->pc = 0x4D93F4u;
label_4d93f4:
    // 0x4d93f4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x4d93f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4d93f8: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4D93F8u;
    {
        const bool branch_taken_0x4d93f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4D93FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D93F8u;
        // 0x4d93fc: 0x4600b506  mov.s       $f20, $f22 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d93f8) {
            ctx->pc = 0x4D942Cu;
            goto label_4d942c;
        }
    }
    ctx->pc = 0x4D9400u;
    // 0x4d9400: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x4D9400u;
    {
        const bool branch_taken_0x4d9400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D9404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D9400u;
        // 0x4d9404: 0x8fa20080  lw          $v0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d9400) {
            ctx->pc = 0x4D94B4u;
            goto label_4d94b4;
        }
    }
    ctx->pc = 0x4D9408u;
label_4d9408:
    // 0x4d9408: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x4d9408u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x4d940c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d940cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d9410: 0x0  nop
    ctx->pc = 0x4d9410u;
    // NOP
    // 0x4d9414: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x4d9414u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d9418: 0x0  nop
    ctx->pc = 0x4d9418u;
    // NOP
    // 0x4d941c: 0x45000024  bc1f        . + 4 + (0x24 << 2)
    ctx->pc = 0x4D941Cu;
    {
        const bool branch_taken_0x4d941c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D9420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D941Cu;
        // 0x4d9420: 0x4600ad06  mov.s       $f20, $f21 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d941c) {
            ctx->pc = 0x4D94B0u;
            goto label_4d94b0;
        }
    }
    ctx->pc = 0x4D9424u;
    // 0x4d9424: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x4D9424u;
    {
        const bool branch_taken_0x4d9424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D9428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D9424u;
        // 0x4d9428: 0x4615ad00  add.s       $f20, $f21, $f21 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[21], ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d9424) {
            ctx->pc = 0x4D94B0u;
            goto label_4d94b0;
        }
    }
    ctx->pc = 0x4D942Cu;
label_4d942c:
    // 0x4d942c: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x4D942Cu;
    {
        const bool branch_taken_0x4d942c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D9430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D942Cu;
        // 0x4d9430: 0x461ab502  mul.s       $f20, $f22, $f26 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[22], ctx->f[26]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d942c) {
            ctx->pc = 0x4D94B0u;
            goto label_4d94b0;
        }
    }
    ctx->pc = 0x4D9434u;
label_4d9434:
    // 0x4d9434: 0x4614a834  c.lt.s      $f21, $f20
    ctx->pc = 0x4d9434u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d9438: 0x0  nop
    ctx->pc = 0x4d9438u;
    // NOP
    // 0x4d943c: 0x45020018  bc1fl       . + 4 + (0x18 << 2)
    ctx->pc = 0x4D943Cu;
    {
        const bool branch_taken_0x4d943c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d943c) {
            ctx->pc = 0x4D9440u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D943Cu;
            // 0x4d9440: 0x92820033  lbu         $v0, 0x33($s4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 51)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D94A0u;
            goto label_4d94a0;
        }
    }
    ctx->pc = 0x4D9444u;
    // 0x4d9444: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4D9444u;
    SET_GPR_U32(ctx, 31, 0x4D944Cu);
    ctx->pc = 0x4D9448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D9444u;
    // 0x4d9448: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4D9444u, 0x4D944Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D944Cu;
label_4d944c:
    // 0x4d944c: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x4d944cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x4d9450: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d9450u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d9454: 0x0  nop
    ctx->pc = 0x4d9454u;
    // NOP
    // 0x4d9458: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d9458u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d945c: 0x0  nop
    ctx->pc = 0x4d945cu;
    // NOP
    // 0x4d9460: 0x4502000f  bc1fl       . + 4 + (0xF << 2)
    ctx->pc = 0x4D9460u;
    {
        const bool branch_taken_0x4d9460 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d9460) {
            ctx->pc = 0x4D9464u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D9460u;
            // 0x4d9464: 0x92820033  lbu         $v0, 0x33($s4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 51)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D94A0u;
            goto label_4d94a0;
        }
    }
    ctx->pc = 0x4D9468u;
    // 0x4d9468: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4D9468u;
    SET_GPR_U32(ctx, 31, 0x4D9470u);
    ctx->pc = 0x4D946Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D9468u;
    // 0x4d946c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4D9468u, 0x4D9470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D9470u;
label_4d9470:
    // 0x4d9470: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x4d9470u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x4d9474: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4D9474u;
    SET_GPR_U32(ctx, 31, 0x4D947Cu);
    ctx->pc = 0x4D9478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D9474u;
    // 0x4d9478: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4D9474u, 0x4D947Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D947Cu;
label_4d947c:
    // 0x4d947c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4d947cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d9480: 0x0  nop
    ctx->pc = 0x4d9480u;
    // NOP
    // 0x4d9484: 0x45020006  bc1fl       . + 4 + (0x6 << 2)
    ctx->pc = 0x4D9484u;
    {
        const bool branch_taken_0x4d9484 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d9484) {
            ctx->pc = 0x4D9488u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D9484u;
            // 0x4d9488: 0x92820033  lbu         $v0, 0x33($s4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 51)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D94A0u;
            goto label_4d94a0;
        }
    }
    ctx->pc = 0x4D948Cu;
    // 0x4d948c: 0x3c013f2a  lui         $at, 0x3F2A
    ctx->pc = 0x4d948cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16170 << 16));
    // 0x4d9490: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x4d9490u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x4d9494: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d9494u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d9498: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4D9498u;
    {
        const bool branch_taken_0x4d9498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D949Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D9498u;
        // 0x4d949c: 0x4600ad02  mul.s       $f20, $f21, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d9498) {
            ctx->pc = 0x4D94ACu;
            goto label_4d94ac;
        }
    }
    ctx->pc = 0x4D94A0u;
label_4d94a0:
    // 0x4d94a0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4D94A0u;
    {
        const bool branch_taken_0x4d94a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D94A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D94A0u;
        // 0x4d94a4: 0x4600b506  mov.s       $f20, $f22 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d94a0) {
            ctx->pc = 0x4D94ACu;
            goto label_4d94ac;
        }
    }
    ctx->pc = 0x4D94A8u;
    // 0x4d94a8: 0x4600ad06  mov.s       $f20, $f21
    ctx->pc = 0x4d94a8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[21]);
label_4d94ac:
    // 0x4d94ac: 0x461aa502  mul.s       $f20, $f20, $f26
    ctx->pc = 0x4d94acu;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[26]);
label_4d94b0:
    // 0x4d94b0: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x4d94b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_4d94b4:
    // 0x4d94b4: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x4d94b4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d94b8: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x4d94b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d94bc: 0x46140834  c.lt.s      $f1, $f20
    ctx->pc = 0x4d94bcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d94c0: 0xe6800018  swc1        $f0, 0x18($s4)
    ctx->pc = 0x4d94c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 24), bits); }
    // 0x4d94c4: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x4d94c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d94c8: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x4D94C8u;
    {
        const bool branch_taken_0x4d94c8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D94CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D94C8u;
        // 0x4d94cc: 0xe680001c  swc1        $f0, 0x1C($s4) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 28), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d94c8) {
            ctx->pc = 0x4D94E4u;
            goto label_4d94e4;
        }
    }
    ctx->pc = 0x4D94D0u;
    // 0x4d94d0: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x4D94D0u;
    SET_GPR_U32(ctx, 31, 0x4D94D8u);
    ctx->pc = 0x4D94D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D94D0u;
    // 0x4d94d4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4D94D0u, 0x4D94D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D94D8u;
label_4d94d8:
    // 0x4d94d8: 0x46140083  div.s       $f2, $f0, $f20
    ctx->pc = 0x4d94d8u;
    if (ctx->f[20] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[2] = ctx->f[0] / ctx->f[20];
    // 0x4d94dc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4D94DCu;
    {
        const bool branch_taken_0x4d94dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D94E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D94DCu;
        // 0x4d94e0: 0xc64101d4  lwc1        $f1, 0x1D4($s2) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 468)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d94dc) {
            ctx->pc = 0x4D94ECu;
            goto label_4d94ec;
        }
    }
    ctx->pc = 0x4D94E4u;
label_4d94e4:
    // 0x4d94e4: 0x46000886  mov.s       $f2, $f1
    ctx->pc = 0x4d94e4u;
    ctx->f[2] = FPU_MOV_S(ctx->f[1]);
    // 0x4d94e8: 0xc64101d4  lwc1        $f1, 0x1D4($s2)
    ctx->pc = 0x4d94e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 468)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4d94ec:
    // 0x4d94ec: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x4d94ecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d94f0: 0x0  nop
    ctx->pc = 0x4d94f0u;
    // NOP
    // 0x4d94f4: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x4D94F4u;
    {
        const bool branch_taken_0x4d94f4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D94F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D94F4u;
        // 0x4d94f8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d94f4) {
            ctx->pc = 0x4D950Cu;
            goto label_4d950c;
        }
    }
    ctx->pc = 0x4D94FCu;
    // 0x4d94fc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4d94fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4d9500: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4d9500u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4d9504: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x4D9504u;
    {
        const bool branch_taken_0x4d9504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d9504) {
            ctx->pc = 0x4D9534u;
            goto label_4d9534;
        }
    }
    ctx->pc = 0x4D950Cu;
label_4d950c:
    // 0x4d950c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4d950cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d9510: 0x0  nop
    ctx->pc = 0x4d9510u;
    // NOP
    // 0x4d9514: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x4d9514u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d9518: 0x0  nop
    ctx->pc = 0x4d9518u;
    // NOP
    // 0x4d951c: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x4D951Cu;
    {
        const bool branch_taken_0x4d951c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D9520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D951Cu;
        // 0x4d9520: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d951c) {
            ctx->pc = 0x4D9530u;
            goto label_4d9530;
        }
    }
    ctx->pc = 0x4D9524u;
    // 0x4d9524: 0x0  nop
    ctx->pc = 0x4d9524u;
    // NOP
    // 0x4d9528: 0x0  nop
    ctx->pc = 0x4d9528u;
    // NOP
    // 0x4d952c: 0x46011503  div.s       $f20, $f2, $f1
    ctx->pc = 0x4d952cu;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = copysignf(INFINITY, ctx->f[2] * 0.0f); } else ctx->f[20] = ctx->f[2] / ctx->f[1];
label_4d9530:
    // 0x4d9530: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x4d9530u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_4d9534:
    // 0x4d9534: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x4D9534u;
    SET_GPR_U32(ctx, 31, 0x4D953Cu);
    ctx->pc = 0x4D9538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D9534u;
    // 0x4d9538: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x4D9534u, 0x4D953Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D953Cu;
label_4d953c:
    // 0x4d953c: 0x10500006  beq         $v0, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4D953Cu;
    {
        const bool branch_taken_0x4d953c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x4D9540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D953Cu;
        // 0x4d9540: 0x26c40010  addiu       $a0, $s6, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d953c) {
            ctx->pc = 0x4D9558u;
            goto label_4d9558;
        }
    }
    ctx->pc = 0x4D9544u;
    // 0x4d9544: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x4D9544u;
    SET_GPR_U32(ctx, 31, 0x4D954Cu);
    ctx->pc = 0x4D9548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D9544u;
    // 0x4d9548: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x4D9544u, 0x4D954Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D954Cu;
label_4d954c:
    // 0x4d954c: 0x14500010  bne         $v0, $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4D954Cu;
    {
        const bool branch_taken_0x4d954c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x4D9550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D954Cu;
        // 0x4d9550: 0xc7ac0004  lwc1        $f12, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d954c) {
            ctx->pc = 0x4D9590u;
            goto label_4d9590;
        }
    }
    ctx->pc = 0x4D9554u;
    // 0x4d9554: 0x26c40010  addiu       $a0, $s6, 0x10
    ctx->pc = 0x4d9554u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 16));
label_4d9558:
    // 0x4d9558: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4D9558u;
    SET_GPR_U32(ctx, 31, 0x4D9560u);
    ctx->pc = 0x4D955Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D9558u;
    // 0x4d955c: 0x264501b0  addiu       $a1, $s2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4D9558u, 0x4D9560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D9560u;
label_4d9560:
    // 0x4d9560: 0x3c014210  lui         $at, 0x4210
    ctx->pc = 0x4d9560u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16912 << 16));
    // 0x4d9564: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d9564u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d9568: 0x0  nop
    ctx->pc = 0x4d9568u;
    // NOP
    // 0x4d956c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4d956cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d9570: 0x0  nop
    ctx->pc = 0x4d9570u;
    // NOP
    // 0x4d9574: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x4D9574u;
    {
        const bool branch_taken_0x4d9574 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D9578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D9574u;
        // 0x4d9578: 0xc7ac0004  lwc1        $f12, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d9574) {
            ctx->pc = 0x4D9590u;
            goto label_4d9590;
        }
    }
    ctx->pc = 0x4D957Cu;
    // 0x4d957c: 0x3c013eaa  lui         $at, 0x3EAA
    ctx->pc = 0x4d957cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16042 << 16));
    // 0x4d9580: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x4d9580u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x4d9584: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d9584u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d9588: 0x0  nop
    ctx->pc = 0x4d9588u;
    // NOP
    // 0x4d958c: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x4d958cu;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_4d9590:
    // 0x4d9590: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4D9590u;
    SET_GPR_U32(ctx, 31, 0x4D9598u);
    ctx->pc = 0x4D9594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D9590u;
    // 0x4d9594: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4D9590u, 0x4D9598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D9598u;
label_4d9598:
    // 0x4d9598: 0x3c0900ff  lui         $t1, 0xFF
    ctx->pc = 0x4d9598u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)255 << 16));
    // 0x4d959c: 0x9283003b  lbu         $v1, 0x3B($s4)
    ctx->pc = 0x4d959cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 59)));
    // 0x4d95a0: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x4d95a0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x4d95a4: 0x491024  and         $v0, $v0, $t1
    ctx->pc = 0x4d95a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 9));
    // 0x4d95a8: 0x1060003e  beqz        $v1, . + 4 + (0x3E << 2)
    ctx->pc = 0x4D95A8u;
    {
        const bool branch_taken_0x4d95a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D95ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D95A8u;
        // 0x4d95ac: 0xae820020  sw          $v0, 0x20($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d95a8) {
            ctx->pc = 0x4D96A4u;
            goto label_4d96a4;
        }
    }
    ctx->pc = 0x4D95B0u;
    // 0x4d95b0: 0x8fa20084  lw          $v0, 0x84($sp)
    ctx->pc = 0x4d95b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x4d95b4: 0x8c440014  lw          $a0, 0x14($v0)
    ctx->pc = 0x4d95b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x4d95b8: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x4d95b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x4d95bc: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x4d95bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x4d95c0: 0x892024  and         $a0, $a0, $t1
    ctx->pc = 0x4d95c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 9));
    // 0x4d95c4: 0xae840024  sw          $a0, 0x24($s4)
    ctx->pc = 0x4d95c4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 36), GPR_U32(ctx, 4));
    // 0x4d95c8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D95C8u;
    SET_GPR_U32(ctx, 31, 0x4D95D0u);
    ctx->pc = 0x4D95CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D95C8u;
    // 0x4d95cc: 0x8e4501c8  lw          $a1, 0x1C8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D95C8u, 0x4D95D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D95D0u;
label_4d95d0:
    // 0x4d95d0: 0x3c03005f  lui         $v1, 0x5F
    ctx->pc = 0x4d95d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)95 << 16));
    // 0x4d95d4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4d95d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4d95d8: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4d95d8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d95dc: 0x10600107  beqz        $v1, . + 4 + (0x107 << 2)
    ctx->pc = 0x4D95DCu;
    {
        const bool branch_taken_0x4d95dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D95E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D95DCu;
        // 0x4d95e0: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d95dc) {
            ctx->pc = 0x4D99FCu;
            goto label_4d99fc;
        }
    }
    ctx->pc = 0x4D95E4u;
    // 0x4d95e4: 0x8e5001c8  lw          $s0, 0x1C8($s2)
    ctx->pc = 0x4d95e4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4d95e8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D95E8u;
    SET_GPR_U32(ctx, 31, 0x4D95F0u);
    ctx->pc = 0x4D95ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D95E8u;
    // 0x4d95ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D95E8u, 0x4D95F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D95F0u;
label_4d95f0:
    // 0x4d95f0: 0x3c03001f  lui         $v1, 0x1F
    ctx->pc = 0x4d95f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)31 << 16));
    // 0x4d95f4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4d95f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4d95f8: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4d95f8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d95fc: 0x54600017  bnel        $v1, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x4D95FCu;
    {
        const bool branch_taken_0x4d95fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d95fc) {
            ctx->pc = 0x4D9600u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D95FCu;
            // 0x4d9600: 0x8e830024  lw          $v1, 0x24($s4) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D965Cu;
            goto label_4d965c;
        }
    }
    ctx->pc = 0x4D9604u;
    // 0x4d9604: 0x265101b0  addiu       $s1, $s2, 0x1B0
    ctx->pc = 0x4d9604u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x4d9608: 0xc6c10014  lwc1        $f1, 0x14($s6)
    ctx->pc = 0x4d9608u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d960c: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x4d960cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d9610: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4d9610u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d9614: 0x0  nop
    ctx->pc = 0x4d9614u;
    // NOP
    // 0x4d9618: 0x45020010  bc1fl       . + 4 + (0x10 << 2)
    ctx->pc = 0x4D9618u;
    {
        const bool branch_taken_0x4d9618 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d9618) {
            ctx->pc = 0x4D961Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D9618u;
            // 0x4d961c: 0x8e830024  lw          $v1, 0x24($s4) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D965Cu;
            goto label_4d965c;
        }
    }
    ctx->pc = 0x4D9620u;
    // 0x4d9620: 0x8ec40000  lw          $a0, 0x0($s6)
    ctx->pc = 0x4d9620u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x4d9624: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x4D9624u;
    SET_GPR_U32(ctx, 31, 0x4D962Cu);
    ctx->pc = 0x4D9628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D9624u;
    // 0x4d9628: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x4D9624u, 0x4D962Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D962Cu;
label_4d962c:
    // 0x4d962c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x4d962cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4d9630: 0x5443000a  bnel        $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x4D9630u;
    {
        const bool branch_taken_0x4d9630 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4d9630) {
            ctx->pc = 0x4D9634u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D9630u;
            // 0x4d9634: 0x8e830024  lw          $v1, 0x24($s4) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D965Cu;
            goto label_4d965c;
        }
    }
    ctx->pc = 0x4D9638u;
    // 0x4d9638: 0x26c50010  addiu       $a1, $s6, 0x10
    ctx->pc = 0x4d9638u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 16));
    // 0x4d963c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4d963cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d9640: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4D9640u;
    SET_GPR_U32(ctx, 31, 0x4D9648u);
    ctx->pc = 0x4D9644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D9640u;
    // 0x4d9644: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4D9640u, 0x4D9648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D9648u;
label_4d9648:
    // 0x4d9648: 0xc7ac0054  lwc1        $f12, 0x54($sp)
    ctx->pc = 0x4d9648u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4d964c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4D964Cu;
    SET_GPR_U32(ctx, 31, 0x4D9654u);
    ctx->pc = 0x4D9650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D964Cu;
    // 0x4d9650: 0xc7ad0050  lwc1        $f13, 0x50($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4D964Cu, 0x4D9654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D9654u;
label_4d9654:
    // 0x4d9654: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4d9654u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d9658: 0x8e830024  lw          $v1, 0x24($s4)
    ctx->pc = 0x4d9658u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 36)));
label_4d965c:
    // 0x4d965c: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x4d965cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x4d9660: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x4d9660u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x4d9664: 0x3c02007f  lui         $v0, 0x7F
    ctx->pc = 0x4d9664u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)127 << 16));
    // 0x4d9668: 0x2031823  subu        $v1, $s0, $v1
    ctx->pc = 0x4d9668u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x4d966c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4d966cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4d9670: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x4d9670u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x4d9674: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x4d9674u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4d9678: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4D9678u;
    {
        const bool branch_taken_0x4d9678 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D967Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D9678u;
        // 0x4d967c: 0x8e4301c8  lw          $v1, 0x1C8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d9678) {
            ctx->pc = 0x4D968Cu;
            goto label_4d968c;
        }
    }
    ctx->pc = 0x4D9680u;
    // 0x4d9680: 0x3c02ffa0  lui         $v0, 0xFFA0
    ctx->pc = 0x4d9680u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65440 << 16));
    // 0x4d9684: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4D9684u;
    {
        const bool branch_taken_0x4d9684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D9688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D9684u;
        // 0x4d9688: 0x3442b60b  ori         $v0, $v0, 0xB60B (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)46603);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d9684) {
            ctx->pc = 0x4D9694u;
            goto label_4d9694;
        }
    }
    ctx->pc = 0x4D968Cu;
label_4d968c:
    // 0x4d968c: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x4d968cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
    // 0x4d9690: 0x344249f5  ori         $v0, $v0, 0x49F5
    ctx->pc = 0x4d9690u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18933);
label_4d9694:
    // 0x4d9694: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4d9694u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4d9698: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x4d9698u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x4d969c: 0x100000d7  b           . + 4 + (0xD7 << 2)
    ctx->pc = 0x4D969Cu;
    {
        const bool branch_taken_0x4d969c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D96A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D969Cu;
        // 0x4d96a0: 0xae830024  sw          $v1, 0x24($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 36), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d969c) {
            ctx->pc = 0x4D99FCu;
            goto label_4d99fc;
        }
    }
    ctx->pc = 0x4D96A4u;
label_4d96a4:
    // 0x4d96a4: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x4d96a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x4d96a8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d96a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d96ac: 0x0  nop
    ctx->pc = 0x4d96acu;
    // NOP
    // 0x4d96b0: 0x4600b001  sub.s       $f0, $f22, $f0
    ctx->pc = 0x4d96b0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[22], ctx->f[0]);
    // 0x4d96b4: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x4d96b4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d96b8: 0x0  nop
    ctx->pc = 0x4d96b8u;
    // NOP
    // 0x4d96bc: 0x45010017  bc1t        . + 4 + (0x17 << 2)
    ctx->pc = 0x4D96BCu;
    {
        const bool branch_taken_0x4d96bc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d96bc) {
            ctx->pc = 0x4D971Cu;
            goto label_4d971c;
        }
    }
    ctx->pc = 0x4D96C4u;
    // 0x4d96c4: 0x3c014140  lui         $at, 0x4140
    ctx->pc = 0x4d96c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16704 << 16));
    // 0x4d96c8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d96c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d96cc: 0x0  nop
    ctx->pc = 0x4d96ccu;
    // NOP
    // 0x4d96d0: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x4d96d0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d96d4: 0x0  nop
    ctx->pc = 0x4d96d4u;
    // NOP
    // 0x4d96d8: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x4D96D8u;
    {
        const bool branch_taken_0x4d96d8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d96d8) {
            ctx->pc = 0x4D96F0u;
            goto label_4d96f0;
        }
    }
    ctx->pc = 0x4D96E0u;
    // 0x4d96e0: 0x4600b034  c.lt.s      $f22, $f0
    ctx->pc = 0x4d96e0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d96e4: 0x0  nop
    ctx->pc = 0x4d96e4u;
    // NOP
    // 0x4d96e8: 0x4501000c  bc1t        . + 4 + (0xC << 2)
    ctx->pc = 0x4D96E8u;
    {
        const bool branch_taken_0x4d96e8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d96e8) {
            ctx->pc = 0x4D971Cu;
            goto label_4d971c;
        }
    }
    ctx->pc = 0x4D96F0u;
label_4d96f0:
    // 0x4d96f0: 0x52600014  beql        $s3, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x4D96F0u;
    {
        const bool branch_taken_0x4d96f0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d96f0) {
            ctx->pc = 0x4D96F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D96F0u;
            // 0x4d96f4: 0xc64101b4  lwc1        $f1, 0x1B4($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D9744u;
            goto label_4d9744;
        }
    }
    ctx->pc = 0x4D96F8u;
    // 0x4d96f8: 0xc66001b4  lwc1        $f0, 0x1B4($s3)
    ctx->pc = 0x4d96f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d96fc: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x4d96fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x4d9700: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d9700u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d9704: 0xc64201b4  lwc1        $f2, 0x1B4($s2)
    ctx->pc = 0x4d9704u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4d9708: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4d9708u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4d970c: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4d970cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d9710: 0x0  nop
    ctx->pc = 0x4d9710u;
    // NOP
    // 0x4d9714: 0x4502000b  bc1fl       . + 4 + (0xB << 2)
    ctx->pc = 0x4D9714u;
    {
        const bool branch_taken_0x4d9714 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d9714) {
            ctx->pc = 0x4D9718u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D9714u;
            // 0x4d9718: 0xc64101b4  lwc1        $f1, 0x1B4($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D9744u;
            goto label_4d9744;
        }
    }
    ctx->pc = 0x4D971Cu;
label_4d971c:
    // 0x4d971c: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4D971Cu;
    SET_GPR_U32(ctx, 31, 0x4D9724u);
    ctx->pc = 0x4D9720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D971Cu;
    // 0x4d9720: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4D971Cu, 0x4D9724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D9724u;
label_4d9724:
    // 0x4d9724: 0x3c014244  lui         $at, 0x4244
    ctx->pc = 0x4d9724u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16964 << 16));
    // 0x4d9728: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d9728u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d972c: 0x0  nop
    ctx->pc = 0x4d972cu;
    // NOP
    // 0x4d9730: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d9730u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d9734: 0x0  nop
    ctx->pc = 0x4d9734u;
    // NOP
    // 0x4d9738: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4D9738u;
    {
        const bool branch_taken_0x4d9738 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d9738) {
            ctx->pc = 0x4D973Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D9738u;
            // 0x4d973c: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D9740u;
            goto label_4d9740;
        }
    }
    ctx->pc = 0x4D9740u;
label_4d9740:
    // 0x4d9740: 0xc64101b4  lwc1        $f1, 0x1B4($s2)
    ctx->pc = 0x4d9740u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4d9744:
    // 0x4d9744: 0x3c014240  lui         $at, 0x4240
    ctx->pc = 0x4d9744u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16960 << 16));
    // 0x4d9748: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d9748u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d974c: 0x0  nop
    ctx->pc = 0x4d974cu;
    // NOP
    // 0x4d9750: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d9750u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d9754: 0x0  nop
    ctx->pc = 0x4d9754u;
    // NOP
    // 0x4d9758: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x4D9758u;
    {
        const bool branch_taken_0x4d9758 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d9758) {
            ctx->pc = 0x4D97A0u;
            goto label_4d97a0;
        }
    }
    ctx->pc = 0x4D9760u;
    // 0x4d9760: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4D9760u;
    SET_GPR_U32(ctx, 31, 0x4D9768u);
    ctx->pc = 0x4D9764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D9760u;
    // 0x4d9764: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4D9760u, 0x4D9768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D9768u;
label_4d9768:
    // 0x4d9768: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x4d9768u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
    // 0x4d976c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d976cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d9770: 0x0  nop
    ctx->pc = 0x4d9770u;
    // NOP
    // 0x4d9774: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d9774u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d9778: 0x0  nop
    ctx->pc = 0x4d9778u;
    // NOP
    // 0x4d977c: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x4D977Cu;
    {
        const bool branch_taken_0x4d977c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D9780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D977Cu;
        // 0x4d9780: 0xc7a10000  lwc1        $f1, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d977c) {
            ctx->pc = 0x4D97A0u;
            goto label_4d97a0;
        }
    }
    ctx->pc = 0x4D9784u;
    // 0x4d9784: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4d9784u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4d9788: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d9788u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d978c: 0x0  nop
    ctx->pc = 0x4d978cu;
    // NOP
    // 0x4d9790: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4d9790u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d9794: 0x0  nop
    ctx->pc = 0x4d9794u;
    // NOP
    // 0x4d9798: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4D9798u;
    {
        const bool branch_taken_0x4d9798 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d9798) {
            ctx->pc = 0x4D979Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D9798u;
            // 0x4d979c: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D97A0u;
            goto label_4d97a0;
        }
    }
    ctx->pc = 0x4D97A0u;
label_4d97a0:
    // 0x4d97a0: 0x13c00051  beqz        $fp, . + 4 + (0x51 << 2)
    ctx->pc = 0x4D97A0u;
    {
        const bool branch_taken_0x4d97a0 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D97A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D97A0u;
        // 0x4d97a4: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d97a0) {
            ctx->pc = 0x4D98E8u;
            goto label_4d98e8;
        }
    }
    ctx->pc = 0x4D97A8u;
    // 0x4d97a8: 0x8e4401d0  lw          $a0, 0x1D0($s2)
    ctx->pc = 0x4d97a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 464)));
    // 0x4d97ac: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D97ACu;
    SET_GPR_U32(ctx, 31, 0x4D97B4u);
    ctx->pc = 0x4D97B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D97ACu;
    // 0x4d97b0: 0x3c10001c  lui         $s0, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)28 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D97ACu, 0x4D97B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D97B4u;
label_4d97b4:
    // 0x4d97b4: 0x361071c6  ori         $s0, $s0, 0x71C6
    ctx->pc = 0x4d97b4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)29126);
    // 0x4d97b8: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x4d97b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d97bc: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x4D97BCu;
    {
        const bool branch_taken_0x4d97bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d97bc) {
            ctx->pc = 0x4D9848u;
            goto label_4d9848;
        }
    }
    ctx->pc = 0x4D97C4u;
    // 0x4d97c4: 0x3c013f66  lui         $at, 0x3F66
    ctx->pc = 0x4d97c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16230 << 16));
    // 0x4d97c8: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x4d97c8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x4d97cc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d97ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d97d0: 0x0  nop
    ctx->pc = 0x4d97d0u;
    // NOP
    // 0x4d97d4: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4d97d4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d97d8: 0x0  nop
    ctx->pc = 0x4d97d8u;
    // NOP
    // 0x4d97dc: 0x4500001a  bc1f        . + 4 + (0x1A << 2)
    ctx->pc = 0x4D97DCu;
    {
        const bool branch_taken_0x4d97dc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d97dc) {
            ctx->pc = 0x4D9848u;
            goto label_4d9848;
        }
    }
    ctx->pc = 0x4D97E4u;
    // 0x4d97e4: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4D97E4u;
    SET_GPR_U32(ctx, 31, 0x4D97ECu);
    ctx->pc = 0x4D97E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D97E4u;
    // 0x4d97e8: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4D97E4u, 0x4D97ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D97ECu;
label_4d97ec:
    // 0x4d97ec: 0x3c0141c8  lui         $at, 0x41C8
    ctx->pc = 0x4d97ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
    // 0x4d97f0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d97f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d97f4: 0x0  nop
    ctx->pc = 0x4d97f4u;
    // NOP
    // 0x4d97f8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d97f8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d97fc: 0x0  nop
    ctx->pc = 0x4d97fcu;
    // NOP
    // 0x4d9800: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x4D9800u;
    {
        const bool branch_taken_0x4d9800 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d9800) {
            ctx->pc = 0x4D9848u;
            goto label_4d9848;
        }
    }
    ctx->pc = 0x4D9808u;
    // 0x4d9808: 0x1260000f  beqz        $s3, . + 4 + (0xF << 2)
    ctx->pc = 0x4D9808u;
    {
        const bool branch_taken_0x4d9808 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d9808) {
            ctx->pc = 0x4D9848u;
            goto label_4d9848;
        }
    }
    ctx->pc = 0x4D9810u;
    // 0x4d9810: 0xc66001b4  lwc1        $f0, 0x1B4($s3)
    ctx->pc = 0x4d9810u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d9814: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x4d9814u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x4d9818: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d9818u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d981c: 0xc64201b4  lwc1        $f2, 0x1B4($s2)
    ctx->pc = 0x4d981cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4d9820: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4d9820u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4d9824: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4d9824u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d9828: 0x0  nop
    ctx->pc = 0x4d9828u;
    // NOP
    // 0x4d982c: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x4D982Cu;
    {
        const bool branch_taken_0x4d982c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d982c) {
            ctx->pc = 0x4D9848u;
            goto label_4d9848;
        }
    }
    ctx->pc = 0x4D9834u;
    // 0x4d9834: 0x8e840024  lw          $a0, 0x24($s4)
    ctx->pc = 0x4d9834u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 36)));
    // 0x4d9838: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D9838u;
    SET_GPR_U32(ctx, 31, 0x4D9840u);
    ctx->pc = 0x4D983Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D9838u;
    // 0x4d983c: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D9838u, 0x4D9840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D9840u;
label_4d9840:
    // 0x4d9840: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x4d9840u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d9844: 0x2f00a  movz        $fp, $zero, $v0
    ctx->pc = 0x4d9844u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 30, GPR_VEC(ctx, 0));
label_4d9848:
    // 0x4d9848: 0x53c00028  beql        $fp, $zero, . + 4 + (0x28 << 2)
    ctx->pc = 0x4D9848u;
    {
        const bool branch_taken_0x4d9848 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d9848) {
            ctx->pc = 0x4D984Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D9848u;
            // 0x4d984c: 0x13f00a  movz        $fp, $zero, $s3 (Delay Slot)
            if (GPR_U64(ctx, 19) == 0) SET_GPR_VEC(ctx, 30, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D98ECu;
            goto label_4d98ec;
        }
    }
    ctx->pc = 0x4D9850u;
    // 0x4d9850: 0x8e4401d0  lw          $a0, 0x1D0($s2)
    ctx->pc = 0x4d9850u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 464)));
    // 0x4d9854: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D9854u;
    SET_GPR_U32(ctx, 31, 0x4D985Cu);
    ctx->pc = 0x4D9858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D9854u;
    // 0x4d9858: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D9854u, 0x4D985Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D985Cu;
label_4d985c:
    // 0x4d985c: 0x3c03001c  lui         $v1, 0x1C
    ctx->pc = 0x4d985cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28 << 16));
    // 0x4d9860: 0x346371c6  ori         $v1, $v1, 0x71C6
    ctx->pc = 0x4d9860u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)29126);
    // 0x4d9864: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4d9864u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d9868: 0x54600020  bnel        $v1, $zero, . + 4 + (0x20 << 2)
    ctx->pc = 0x4D9868u;
    {
        const bool branch_taken_0x4d9868 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d9868) {
            ctx->pc = 0x4D986Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D9868u;
            // 0x4d986c: 0x13f00a  movz        $fp, $zero, $s3 (Delay Slot)
            if (GPR_U64(ctx, 19) == 0) SET_GPR_VEC(ctx, 30, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D98ECu;
            goto label_4d98ec;
        }
    }
    ctx->pc = 0x4D9870u;
    // 0x4d9870: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4D9870u;
    SET_GPR_U32(ctx, 31, 0x4D9878u);
    ctx->pc = 0x4D9874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D9870u;
    // 0x4d9874: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4D9870u, 0x4D9878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D9878u;
label_4d9878:
    // 0x4d9878: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x4d9878u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x4d987c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d987cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d9880: 0x0  nop
    ctx->pc = 0x4d9880u;
    // NOP
    // 0x4d9884: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4d9884u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d9888: 0x0  nop
    ctx->pc = 0x4d9888u;
    // NOP
    // 0x4d988c: 0x45030016  bc1tl       . + 4 + (0x16 << 2)
    ctx->pc = 0x4D988Cu;
    {
        const bool branch_taken_0x4d988c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d988c) {
            ctx->pc = 0x4D9890u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D988Cu;
            // 0x4d9890: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D98E8u;
            goto label_4d98e8;
        }
    }
    ctx->pc = 0x4D9894u;
    // 0x4d9894: 0x12600014  beqz        $s3, . + 4 + (0x14 << 2)
    ctx->pc = 0x4D9894u;
    {
        const bool branch_taken_0x4d9894 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D9898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D9894u;
        // 0x4d9898: 0xc7ac0014  lwc1        $f12, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d9894) {
            ctx->pc = 0x4D98E8u;
            goto label_4d98e8;
        }
    }
    ctx->pc = 0x4D989Cu;
    // 0x4d989c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4D989Cu;
    SET_GPR_U32(ctx, 31, 0x4D98A4u);
    ctx->pc = 0x4D98A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D989Cu;
    // 0x4d98a0: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4D989Cu, 0x4D98A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D98A4u;
label_4d98a4:
    // 0x4d98a4: 0x8e6401d0  lw          $a0, 0x1D0($s3)
    ctx->pc = 0x4d98a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 464)));
    // 0x4d98a8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D98A8u;
    SET_GPR_U32(ctx, 31, 0x4D98B0u);
    ctx->pc = 0x4D98ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D98A8u;
    // 0x4d98ac: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D98A8u, 0x4D98B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D98B0u;
label_4d98b0:
    // 0x4d98b0: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x4d98b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x4d98b4: 0x34635555  ori         $v1, $v1, 0x5555
    ctx->pc = 0x4d98b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21845);
    // 0x4d98b8: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4d98b8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d98bc: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x4D98BCu;
    {
        const bool branch_taken_0x4d98bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D98C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D98BCu;
        // 0x4d98c0: 0x13f00a  movz        $fp, $zero, $s3 (Delay Slot)
        if (GPR_U64(ctx, 19) == 0) SET_GPR_VEC(ctx, 30, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d98bc) {
            ctx->pc = 0x4D98ECu;
            goto label_4d98ec;
        }
    }
    ctx->pc = 0x4D98C4u;
    // 0x4d98c4: 0xc64101b4  lwc1        $f1, 0x1B4($s2)
    ctx->pc = 0x4d98c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d98c8: 0x3c014240  lui         $at, 0x4240
    ctx->pc = 0x4d98c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16960 << 16));
    // 0x4d98cc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d98ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d98d0: 0x0  nop
    ctx->pc = 0x4d98d0u;
    // NOP
    // 0x4d98d4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4d98d4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d98d8: 0x0  nop
    ctx->pc = 0x4d98d8u;
    // NOP
    // 0x4d98dc: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x4D98DCu;
    {
        const bool branch_taken_0x4d98dc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d98dc) {
            ctx->pc = 0x4D98ECu;
            goto label_4d98ec;
        }
    }
    ctx->pc = 0x4D98E4u;
    // 0x4d98e4: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x4d98e4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4d98e8:
    // 0x4d98e8: 0x13f00a  movz        $fp, $zero, $s3
    ctx->pc = 0x4d98e8u;
    if (GPR_U64(ctx, 19) == 0) SET_GPR_VEC(ctx, 30, GPR_VEC(ctx, 0));
label_4d98ec:
    // 0x4d98ec: 0x13c0002b  beqz        $fp, . + 4 + (0x2B << 2)
    ctx->pc = 0x4D98ECu;
    {
        const bool branch_taken_0x4d98ec = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D98F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D98ECu;
        // 0x4d98f0: 0x265001b0  addiu       $s0, $s2, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d98ec) {
            ctx->pc = 0x4D999Cu;
            goto label_4d999c;
        }
    }
    ctx->pc = 0x4D98F4u;
    // 0x4d98f4: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x4d98f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x4d98f8: 0x26c50010  addiu       $a1, $s6, 0x10
    ctx->pc = 0x4d98f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 16));
    // 0x4d98fc: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4D98FCu;
    SET_GPR_U32(ctx, 31, 0x4D9904u);
    ctx->pc = 0x4D9900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D98FCu;
    // 0x4d9900: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4D98FCu, 0x4D9904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D9904u;
label_4d9904:
    // 0x4d9904: 0x266501b0  addiu       $a1, $s3, 0x1B0
    ctx->pc = 0x4d9904u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    // 0x4d9908: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4d9908u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d990c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4D990Cu;
    SET_GPR_U32(ctx, 31, 0x4D9914u);
    ctx->pc = 0x4D9910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D990Cu;
    // 0x4d9910: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4D990Cu, 0x4D9914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D9914u;
label_4d9914:
    // 0x4d9914: 0x9283002d  lbu         $v1, 0x2D($s4)
    ctx->pc = 0x4d9914u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 45)));
    // 0x4d9918: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4d9918u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4d991c: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4D991Cu;
    {
        const bool branch_taken_0x4d991c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4D9920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D991Cu;
        // 0x4d9920: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d991c) {
            ctx->pc = 0x4D9960u;
            goto label_4d9960;
        }
    }
    ctx->pc = 0x4D9924u;
    // 0x4d9924: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4D9924u;
    {
        const bool branch_taken_0x4d9924 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D9928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D9924u;
        // 0x4d9928: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d9924) {
            ctx->pc = 0x4D993Cu;
            goto label_4d993c;
        }
    }
    ctx->pc = 0x4D992Cu;
    // 0x4d992c: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x4D992Cu;
    {
        const bool branch_taken_0x4d992c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D9930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D992Cu;
        // 0x4d9930: 0xc7a00050  lwc1        $f0, 0x50($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d992c) {
            ctx->pc = 0x4D9958u;
            goto label_4d9958;
        }
    }
    ctx->pc = 0x4D9934u;
    // 0x4d9934: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x4D9934u;
    {
        const bool branch_taken_0x4d9934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d9934) {
            ctx->pc = 0x4D9974u;
            goto label_4d9974;
        }
    }
    ctx->pc = 0x4D993Cu;
label_4d993c:
    // 0x4d993c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4D993Cu;
    {
        const bool branch_taken_0x4d993c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4D9940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D993Cu;
        // 0x4d9940: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d993c) {
            ctx->pc = 0x4D9954u;
            goto label_4d9954;
        }
    }
    ctx->pc = 0x4D9944u;
    // 0x4d9944: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4D9944u;
    {
        const bool branch_taken_0x4d9944 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4D9948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D9944u;
        // 0x4d9948: 0xc7a00060  lwc1        $f0, 0x60($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d9944) {
            ctx->pc = 0x4D9964u;
            goto label_4d9964;
        }
    }
    ctx->pc = 0x4D994Cu;
    // 0x4d994c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x4D994Cu;
    {
        const bool branch_taken_0x4d994c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d994c) {
            ctx->pc = 0x4D9974u;
            goto label_4d9974;
        }
    }
    ctx->pc = 0x4D9954u;
label_4d9954:
    // 0x4d9954: 0xc7a00050  lwc1        $f0, 0x50($sp)
    ctx->pc = 0x4d9954u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4d9958:
    // 0x4d9958: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4D9958u;
    {
        const bool branch_taken_0x4d9958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D995Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D9958u;
        // 0x4d995c: 0xc7a10054  lwc1        $f1, 0x54($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d9958) {
            ctx->pc = 0x4D9968u;
            goto label_4d9968;
        }
    }
    ctx->pc = 0x4D9960u;
label_4d9960:
    // 0x4d9960: 0xc7a00060  lwc1        $f0, 0x60($sp)
    ctx->pc = 0x4d9960u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4d9964:
    // 0x4d9964: 0xc7a10064  lwc1        $f1, 0x64($sp)
    ctx->pc = 0x4d9964u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4d9968:
    // 0x4d9968: 0xe7a00070  swc1        $f0, 0x70($sp)
    ctx->pc = 0x4d9968u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x4d996c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4D996Cu;
    {
        const bool branch_taken_0x4d996c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D9970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D996Cu;
        // 0x4d9970: 0xe7a10074  swc1        $f1, 0x74($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d996c) {
            ctx->pc = 0x4D9988u;
            goto label_4d9988;
        }
    }
    ctx->pc = 0x4D9974u;
label_4d9974:
    // 0x4d9974: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4d9974u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4d9978: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d9978u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d997c: 0x0  nop
    ctx->pc = 0x4d997cu;
    // NOP
    // 0x4d9980: 0xe7a00070  swc1        $f0, 0x70($sp)
    ctx->pc = 0x4d9980u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x4d9984: 0xe7a00074  swc1        $f0, 0x74($sp)
    ctx->pc = 0x4d9984u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
label_4d9988:
    // 0x4d9988: 0xc7ac0074  lwc1        $f12, 0x74($sp)
    ctx->pc = 0x4d9988u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4d998c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4D998Cu;
    SET_GPR_U32(ctx, 31, 0x4D9994u);
    ctx->pc = 0x4D9990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D998Cu;
    // 0x4d9990: 0xc7ad0070  lwc1        $f13, 0x70($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4D998Cu, 0x4D9994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D9994u;
label_4d9994:
    // 0x4d9994: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x4D9994u;
    {
        const bool branch_taken_0x4d9994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D9998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D9994u;
        // 0x4d9998: 0xae820024  sw          $v0, 0x24($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d9994) {
            ctx->pc = 0x4D99FCu;
            goto label_4d99fc;
        }
    }
    ctx->pc = 0x4D999Cu;
label_4d999c:
    // 0x4d999c: 0x8e840020  lw          $a0, 0x20($s4)
    ctx->pc = 0x4d999cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x4d99a0: 0xae840024  sw          $a0, 0x24($s4)
    ctx->pc = 0x4d99a0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 36), GPR_U32(ctx, 4));
    // 0x4d99a4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D99A4u;
    SET_GPR_U32(ctx, 31, 0x4D99ACu);
    ctx->pc = 0x4D99A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D99A4u;
    // 0x4d99a8: 0x8e4501c8  lw          $a1, 0x1C8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D99A4u, 0x4D99ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D99ACu;
label_4d99ac:
    // 0x4d99ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4d99acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d99b0: 0x3c020040  lui         $v0, 0x40
    ctx->pc = 0x4d99b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
    // 0x4d99b4: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x4d99b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x4d99b8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4D99B8u;
    {
        const bool branch_taken_0x4d99b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d99b8) {
            ctx->pc = 0x4D99FCu;
            goto label_4d99fc;
        }
    }
    ctx->pc = 0x4D99C0u;
    // 0x4d99c0: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4D99C0u;
    SET_GPR_U32(ctx, 31, 0x4D99C8u);
    ctx->pc = 0x4D99C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D99C0u;
    // 0x4d99c4: 0x8e440324  lw          $a0, 0x324($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4D99C0u, 0x4D99C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D99C8u;
label_4d99c8:
    // 0x4d99c8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4d99c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4d99cc: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x4d99ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x4d99d0: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x4D99D0u;
    {
        const bool branch_taken_0x4d99d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4d99d0) {
            ctx->pc = 0x4D99FCu;
            goto label_4d99fc;
        }
    }
    ctx->pc = 0x4D99D8u;
    // 0x4d99d8: 0x1027c2  srl         $a0, $s0, 31
    ctx->pc = 0x4d99d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 16), 31));
    // 0x4d99dc: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x4d99dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x4d99e0: 0xc1f0e06  jal         func_7C3818
    ctx->pc = 0x4D99E0u;
    SET_GPR_U32(ctx, 31, 0x4D99E8u);
    ctx->pc = 0x4D99E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D99E0u;
    // 0x4d99e4: 0x42043  sra         $a0, $a0, 1 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3818u, 0x4D99E0u, 0x4D99E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D99E8u;
label_4d99e8:
    // 0x4d99e8: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x4d99e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x4d99ec: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4d99ecu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4d99f0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d99f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d99f4: 0xa2800038  sb          $zero, 0x38($s4)
    ctx->pc = 0x4d99f4u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 56), (uint8_t)GPR_U32(ctx, 0));
    // 0x4d99f8: 0x46010502  mul.s       $f20, $f0, $f1
    ctx->pc = 0x4d99f8u;
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_4d99fc:
    // 0x4d99fc: 0x3c0133d6  lui         $at, 0x33D6
    ctx->pc = 0x4d99fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13270 << 16));
    // 0x4d9a00: 0x3421bf95  ori         $at, $at, 0xBF95
    ctx->pc = 0x4d9a00u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49045);
    // 0x4d9a04: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d9a04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d9a08: 0x0  nop
    ctx->pc = 0x4d9a08u;
    // NOP
    // 0x4d9a0c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4d9a0cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d9a10: 0x0  nop
    ctx->pc = 0x4d9a10u;
    // NOP
    // 0x4d9a14: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x4D9A14u;
    {
        const bool branch_taken_0x4d9a14 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d9a14) {
            ctx->pc = 0x4D9A18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D9A14u;
            // 0x4d9a18: 0xe6940028  swc1        $f20, 0x28($s4) (Delay Slot)
            { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 40), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D9A28u;
            goto label_4d9a28;
        }
    }
    ctx->pc = 0x4D9A1Cu;
    // 0x4d9a1c: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x4d9a1cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4d9a20: 0x0  nop
    ctx->pc = 0x4d9a20u;
    // NOP
    // 0x4d9a24: 0xe6940028  swc1        $f20, 0x28($s4)
    ctx->pc = 0x4d9a24u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 40), bits); }
label_4d9a28:
    // 0x4d9a28: 0x7bb00120  lq          $s0, 0x120($sp)
    ctx->pc = 0x4d9a28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x4d9a2c: 0x7bb10110  lq          $s1, 0x110($sp)
    ctx->pc = 0x4d9a2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x4d9a30: 0x7bb20100  lq          $s2, 0x100($sp)
    ctx->pc = 0x4d9a30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x4d9a34: 0x7bb300f0  lq          $s3, 0xF0($sp)
    ctx->pc = 0x4d9a34u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x4d9a38: 0x7bb400e0  lq          $s4, 0xE0($sp)
    ctx->pc = 0x4d9a38u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x4d9a3c: 0x7bb500d0  lq          $s5, 0xD0($sp)
    ctx->pc = 0x4d9a3cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x4d9a40: 0x7bb600c0  lq          $s6, 0xC0($sp)
    ctx->pc = 0x4d9a40u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x4d9a44: 0x7bb700b0  lq          $s7, 0xB0($sp)
    ctx->pc = 0x4d9a44u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4d9a48: 0x7bbe00a0  lq          $fp, 0xA0($sp)
    ctx->pc = 0x4d9a48u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4d9a4c: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x4d9a4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4d9a50: 0xc7ba0160  lwc1        $f26, 0x160($sp)
    ctx->pc = 0x4d9a50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 352)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
    // 0x4d9a54: 0xc7b90158  lwc1        $f25, 0x158($sp)
    ctx->pc = 0x4d9a54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 344)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x4d9a58: 0xc7b80150  lwc1        $f24, 0x150($sp)
    ctx->pc = 0x4d9a58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x4d9a5c: 0xc7b70148  lwc1        $f23, 0x148($sp)
    ctx->pc = 0x4d9a5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 328)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x4d9a60: 0xc7b60140  lwc1        $f22, 0x140($sp)
    ctx->pc = 0x4d9a60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 320)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x4d9a64: 0xc7b50138  lwc1        $f21, 0x138($sp)
    ctx->pc = 0x4d9a64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 312)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4d9a68: 0xc7b40130  lwc1        $f20, 0x130($sp)
    ctx->pc = 0x4d9a68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 304)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4d9a6c: 0x3e00008  jr          $ra
    ctx->pc = 0x4D9A6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4D9A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D9A6Cu;
        // 0x4d9a70: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4D9A6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4D9A74u;
    // 0x4d9a74: 0x0  nop
    ctx->pc = 0x4d9a74u;
    // NOP
}
