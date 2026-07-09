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

// Function: sub_00754410
// Address: 0x754410 - 0x7546c8
void sub_00754410_0x754410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00754410_0x754410");
#endif

    switch (ctx->pc) {
        case 0x754444u: goto label_754444;
        case 0x75444cu: goto label_75444c;
        case 0x7544fcu: goto label_7544fc;
        case 0x754518u: goto label_754518;
        case 0x754558u: goto label_754558;
        case 0x754614u: goto label_754614;
        default: break;
    }

    ctx->pc = 0x754410u;

label_754410:
    // 0x754410: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x754410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x754414: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x754414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x754418: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x754418u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x75441c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x75441cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x754420: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x754420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x754424: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x754424u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x754428: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x754428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x75442c: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x75442cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x754430: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x754430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x754434: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x754434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x754438: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x754438u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x75443c: 0xc1f032c  jal         func_7C0CB0
    ctx->pc = 0x75443Cu;
    SET_GPR_U32(ctx, 31, 0x754444u);
    ctx->pc = 0x754440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75443Cu;
    // 0x754440: 0x2413004e  addiu       $s3, $zero, 0x4E (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CB0u, 0x75443Cu, 0x754444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x754444u;
label_754444:
    // 0x754444: 0xc1f0332  jal         func_7C0CC8
    ctx->pc = 0x754444u;
    SET_GPR_U32(ctx, 31, 0x75444Cu);
    ctx->pc = 0x754448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x754444u;
    // 0x754448: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CC8u, 0x754444u, 0x75444Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75444Cu;
label_75444c:
    // 0x75444c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x75444cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x754450: 0x3404fc00  ori         $a0, $zero, 0xFC00
    ctx->pc = 0x754450u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)64512);
    // 0x754454: 0x42478  dsll        $a0, $a0, 17
    ctx->pc = 0x754454u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 17);
    // 0x754458: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x754458u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x75445c: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x75445cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x754460: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x754460u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x754464: 0x423f8  dsll        $a0, $a0, 15
    ctx->pc = 0x754464u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 15);
    // 0x754468: 0x34847fff  ori         $a0, $a0, 0x7FFF
    ctx->pc = 0x754468u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)32767);
    // 0x75446c: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x75446cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x754470: 0x2137c  dsll32      $v0, $v0, 13
    ctx->pc = 0x754470u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 13));
    // 0x754474: 0x26110010  addiu       $s1, $s0, 0x10
    ctx->pc = 0x754474u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x754478: 0xfe020010  sd          $v0, 0x10($s0)
    ctx->pc = 0x754478u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 16), GPR_U64(ctx, 2));
    // 0x75447c: 0x3405c000  ori         $a1, $zero, 0xC000
    ctx->pc = 0x75447cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49152);
    // 0x754480: 0x528bc  dsll32      $a1, $a1, 2
    ctx->pc = 0x754480u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 2));
    // 0x754484: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x754484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x754488: 0x3c014300  lui         $at, 0x4300
    ctx->pc = 0x754488u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17152 << 16));
    // 0x75448c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x75448cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x754490: 0xfe220008  sd          $v0, 0x8($s1)
    ctx->pc = 0x754490u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 2));
    // 0x754494: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x754494u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x754498: 0x31ff8  dsll        $v1, $v1, 31
    ctx->pc = 0x754498u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 31);
    // 0x75449c: 0x460ca302  mul.s       $f12, $f20, $f12
    ctx->pc = 0x75449cu;
    ctx->f[12] = FPU_MUL_S(ctx->f[20], ctx->f[12]);
    // 0x7544a0: 0x12903c  dsll32      $s2, $s2, 0
    ctx->pc = 0x7544a0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) << (32 + 0));
    // 0x7544a4: 0xde020010  ld          $v0, 0x10($s0)
    ctx->pc = 0x7544a4u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7544a8: 0x2407001a  addiu       $a3, $zero, 0x1A
    ctx->pc = 0x7544a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x7544ac: 0x2406001b  addiu       $a2, $zero, 0x1B
    ctx->pc = 0x7544acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x7544b0: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x7544b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7544b4: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x7544b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x7544b8: 0x12903e  dsrl32      $s2, $s2, 0
    ctx->pc = 0x7544b8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) >> (32 + 0));
    // 0x7544bc: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x7544bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x7544c0: 0x3c040003  lui         $a0, 0x3
    ctx->pc = 0x7544c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)3 << 16));
    // 0x7544c4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x7544c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x7544c8: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x7544c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x7544cc: 0x24030047  addiu       $v1, $zero, 0x47
    ctx->pc = 0x7544ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x7544d0: 0xfe000020  sd          $zero, 0x20($s0)
    ctx->pc = 0x7544d0u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 32), GPR_U64(ctx, 0));
    // 0x7544d4: 0xfe070028  sd          $a3, 0x28($s0)
    ctx->pc = 0x7544d4u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 40), GPR_U64(ctx, 7));
    // 0x7544d8: 0x26140060  addiu       $s4, $s0, 0x60
    ctx->pc = 0x7544d8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    // 0x7544dc: 0xfe060048  sd          $a2, 0x48($s0)
    ctx->pc = 0x7544dcu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 72), GPR_U64(ctx, 6));
    // 0x7544e0: 0xfe080058  sd          $t0, 0x58($s0)
    ctx->pc = 0x7544e0u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 88), GPR_U64(ctx, 8));
    // 0x7544e4: 0xfe050040  sd          $a1, 0x40($s0)
    ctx->pc = 0x7544e4u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 64), GPR_U64(ctx, 5));
    // 0x7544e8: 0xfe040030  sd          $a0, 0x30($s0)
    ctx->pc = 0x7544e8u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 48), GPR_U64(ctx, 4));
    // 0x7544ec: 0xfe030038  sd          $v1, 0x38($s0)
    ctx->pc = 0x7544ecu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 56), GPR_U64(ctx, 3));
    // 0x7544f0: 0xfe120050  sd          $s2, 0x50($s0)
    ctx->pc = 0x7544f0u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 80), GPR_U64(ctx, 18));
    // 0x7544f4: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x7544F4u;
    SET_GPR_U32(ctx, 31, 0x7544FCu);
    ctx->pc = 0x7544F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7544F4u;
    // 0x7544f8: 0xfe020010  sd          $v0, 0x10($s0) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 16), 16), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x7544F4u, 0x7544FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7544FCu;
label_7544fc:
    // 0x7544fc: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x7544fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x754500: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x754500u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x754504: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x754504u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x754508: 0x24040042  addiu       $a0, $zero, 0x42
    ctx->pc = 0x754508u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x75450c: 0xfe020060  sd          $v0, 0x60($s0)
    ctx->pc = 0x75450cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 96), GPR_U64(ctx, 2));
    // 0x754510: 0xc1f00a4  jal         func_7C0290
    ctx->pc = 0x754510u;
    SET_GPR_U32(ctx, 31, 0x754518u);
    ctx->pc = 0x754514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x754510u;
    // 0x754514: 0xfe840008  sd          $a0, 0x8($s4) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 20), 8), GPR_U64(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0290u, 0x754510u, 0x754518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x754518u;
label_754518:
    // 0x754518: 0x26140070  addiu       $s4, $s0, 0x70
    ctx->pc = 0x754518u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
    // 0x75451c: 0xfe020070  sd          $v0, 0x70($s0)
    ctx->pc = 0x75451cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 112), GPR_U64(ctx, 2));
    // 0x754520: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x754520u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x754524: 0xfe930008  sd          $s3, 0x8($s4)
    ctx->pc = 0x754524u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 8), GPR_U64(ctx, 19));
    // 0x754528: 0x34048700  ori         $a0, $zero, 0x8700
    ctx->pc = 0x754528u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)34560);
    // 0x75452c: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x75452cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x754530: 0x34849400  ori         $a0, $a0, 0x9400
    ctx->pc = 0x754530u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)37888);
    // 0x754534: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x754534u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x754538: 0x3c027900  lui         $v0, 0x7900
    ctx->pc = 0x754538u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30976 << 16));
    // 0x75453c: 0x34426c00  ori         $v0, $v0, 0x6C00
    ctx->pc = 0x75453cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27648);
    // 0x754540: 0xfe030088  sd          $v1, 0x88($s0)
    ctx->pc = 0x754540u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 136), GPR_U64(ctx, 3));
    // 0x754544: 0x261400a0  addiu       $s4, $s0, 0xA0
    ctx->pc = 0x754544u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 160));
    // 0x754548: 0xfe040090  sd          $a0, 0x90($s0)
    ctx->pc = 0x754548u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 144), GPR_U64(ctx, 4));
    // 0x75454c: 0xfe050098  sd          $a1, 0x98($s0)
    ctx->pc = 0x75454cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 152), GPR_U64(ctx, 5));
    // 0x754550: 0xc1f009c  jal         func_7C0270
    ctx->pc = 0x754550u;
    SET_GPR_U32(ctx, 31, 0x754558u);
    ctx->pc = 0x754554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x754550u;
    // 0x754554: 0xfe020080  sd          $v0, 0x80($s0) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 16), 128), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0270u, 0x754550u, 0x754558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x754558u;
label_754558:
    // 0x754558: 0xfe0200a0  sd          $v0, 0xA0($s0)
    ctx->pc = 0x754558u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 160), GPR_U64(ctx, 2));
    // 0x75455c: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x75455cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x754560: 0xfe930008  sd          $s3, 0x8($s4)
    ctx->pc = 0x754560u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 8), GPR_U64(ctx, 19));
    // 0x754564: 0x3c045000  lui         $a0, 0x5000
    ctx->pc = 0x754564u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20480 << 16));
    // 0x754568: 0x261400b0  addiu       $s4, $s0, 0xB0
    ctx->pc = 0x754568u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 176));
    // 0x75456c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x75456cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x754570: 0x2901023  subu        $v0, $s4, $s0
    ctx->pc = 0x754570u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x754574: 0x2918823  subu        $s1, $s4, $s1
    ctx->pc = 0x754574u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
    // 0x754578: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x754578u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x75457c: 0x118903  sra         $s1, $s1, 4
    ctx->pc = 0x75457cu;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 4));
    // 0x754580: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x754580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x754584: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x754584u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x754588: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x754588u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x75458c: 0x36318000  ori         $s1, $s1, 0x8000
    ctx->pc = 0x75458cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)32768);
    // 0x754590: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x754590u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x754594: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x754594u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x754598: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x754598u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x75459c: 0xa6110010  sh          $s1, 0x10($s0)
    ctx->pc = 0x75459cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 16), (uint16_t)GPR_U32(ctx, 17));
    // 0x7545a0: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x7545a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x7545a4: 0xfe030000  sd          $v1, 0x0($s0)
    ctx->pc = 0x7545a4u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 3));
    // 0x7545a8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x7545a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x7545ac: 0xac34f3b0  sw          $s4, -0xC50($at)
    ctx->pc = 0x7545acu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 20)); ps2TraceGuestWrite(rdram, 0x90F3B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x90F3B0u, _value); } while (0);
    // 0x7545b0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7545b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7545b4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7545b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7545b8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7545b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7545bc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7545bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7545c0: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7545c0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7545c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7545c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7545c8: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x7545c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7545cc: 0x3e00008  jr          $ra
    ctx->pc = 0x7545CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7545D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7545CCu;
        // 0x7545d0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7545CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7545D4u;
    // 0x7545d4: 0x0  nop
    ctx->pc = 0x7545d4u;
    // NOP
    // 0x7545d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7545d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7545dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7545dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7545e0: 0x10a2000e  beq         $a1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x7545E0u;
    {
        const bool branch_taken_0x7545e0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7545E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7545E0u;
        // 0x7545e4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7545e0) {
            ctx->pc = 0x75461Cu;
            goto label_75461c;
        }
    }
    ctx->pc = 0x7545E8u;
    // 0x7545e8: 0x10a00032  beqz        $a1, . + 4 + (0x32 << 2)
    ctx->pc = 0x7545E8u;
    {
        const bool branch_taken_0x7545e8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7545ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7545E8u;
        // 0x7545ec: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7545e8) {
            ctx->pc = 0x7546B4u;
            goto label_7546b4;
        }
    }
    ctx->pc = 0x7545F0u;
    // 0x7545f0: 0x10a20005  beq         $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7545F0u;
    {
        const bool branch_taken_0x7545f0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7545F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7545F0u;
        // 0x7545f4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7545f0) {
            ctx->pc = 0x754608u;
            goto label_754608;
        }
    }
    ctx->pc = 0x7545F8u;
    // 0x7545f8: 0x10a2002d  beq         $a1, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x7545F8u;
    {
        const bool branch_taken_0x7545f8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7545FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7545F8u;
        // 0x7545fc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7545f8) {
            ctx->pc = 0x7546B0u;
            goto label_7546b0;
        }
    }
    ctx->pc = 0x754600u;
    // 0x754600: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x754600u;
    {
        const bool branch_taken_0x754600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x754604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754600u;
        // 0x754604: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x754600) {
            ctx->pc = 0x7546BCu;
            goto label_7546bc;
        }
    }
    ctx->pc = 0x754608u;
label_754608:
    // 0x754608: 0xc48c0028  lwc1        $f12, 0x28($a0)
    ctx->pc = 0x754608u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x75460c: 0xc1d5104  jal         func_754410
    ctx->pc = 0x75460Cu;
    SET_GPR_U32(ctx, 31, 0x754614u);
    ctx->pc = 0x754610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75460Cu;
    // 0x754610: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x754410u;
    goto label_754410;
    ctx->pc = 0x754614u;
label_754614:
    // 0x754614: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x754614u;
    {
        const bool branch_taken_0x754614 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x754618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754614u;
        // 0x754618: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x754614) {
            ctx->pc = 0x7546B8u;
            goto label_7546b8;
        }
    }
    ctx->pc = 0x75461Cu;
label_75461c:
    // 0x75461c: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x75461cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x754620: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x754620u;
    {
        const bool branch_taken_0x754620 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x754624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754620u;
        // 0x754624: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x754620) {
            ctx->pc = 0x75463Cu;
            goto label_75463c;
        }
    }
    ctx->pc = 0x754628u;
    // 0x754628: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x754628u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x75462c: 0x0  nop
    ctx->pc = 0x75462cu;
    // NOP
    // 0x754630: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x754630u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x754634: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x754634u;
    {
        const bool branch_taken_0x754634 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x754638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754634u;
        // 0x754638: 0x8c820008  lw          $v0, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x754634) {
            ctx->pc = 0x754658u;
            goto label_754658;
        }
    }
    ctx->pc = 0x75463Cu;
label_75463c:
    // 0x75463c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x75463cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x754640: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x754640u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x754644: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x754644u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x754648: 0x0  nop
    ctx->pc = 0x754648u;
    // NOP
    // 0x75464c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x75464cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x754650: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x754650u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x754654: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x754654u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_754658:
    // 0x754658: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x754658u;
    {
        const bool branch_taken_0x754658 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x75465Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754658u;
        // 0x75465c: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x754658) {
            ctx->pc = 0x754674u;
            goto label_754674;
        }
    }
    ctx->pc = 0x754660u;
    // 0x754660: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x754660u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x754664: 0x0  nop
    ctx->pc = 0x754664u;
    // NOP
    // 0x754668: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x754668u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x75466c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x75466Cu;
    {
        const bool branch_taken_0x75466c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x75466c) {
            ctx->pc = 0x75468Cu;
            goto label_75468c;
        }
    }
    ctx->pc = 0x754674u;
label_754674:
    // 0x754674: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x754674u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x754678: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x754678u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x75467c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x75467cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x754680: 0x0  nop
    ctx->pc = 0x754680u;
    // NOP
    // 0x754684: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x754684u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x754688: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x754688u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_75468c:
    // 0x75468c: 0x0  nop
    ctx->pc = 0x75468cu;
    // NOP
    // 0x754690: 0x0  nop
    ctx->pc = 0x754690u;
    // NOP
    // 0x754694: 0x46010043  div.s       $f1, $f0, $f1
    ctx->pc = 0x754694u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[1] = ctx->f[0] / ctx->f[1];
    // 0x754698: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x754698u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x75469c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x75469cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7546a0: 0x0  nop
    ctx->pc = 0x7546a0u;
    // NOP
    // 0x7546a4: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x7546a4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x7546a8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7546A8u;
    {
        const bool branch_taken_0x7546a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7546ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7546A8u;
        // 0x7546ac: 0xe4800028  swc1        $f0, 0x28($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 40), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7546a8) {
            ctx->pc = 0x7546B4u;
            goto label_7546b4;
        }
    }
    ctx->pc = 0x7546B0u;
label_7546b0:
    // 0x7546b0: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x7546b0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_7546b4:
    // 0x7546b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7546b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7546b8:
    // 0x7546b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7546b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7546bc:
    // 0x7546bc: 0x3e00008  jr          $ra
    ctx->pc = 0x7546BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7546C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7546BCu;
        // 0x7546c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7546BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7546C4u;
    // 0x7546c4: 0x0  nop
    ctx->pc = 0x7546c4u;
    // NOP
}
