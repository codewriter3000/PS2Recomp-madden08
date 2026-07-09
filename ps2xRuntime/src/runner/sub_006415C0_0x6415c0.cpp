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

// Function: sub_006415C0
// Address: 0x6415c0 - 0x6417f0
void sub_006415C0_0x6415c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006415C0_0x6415c0");
#endif

    switch (ctx->pc) {
        case 0x6417c0u: goto label_6417c0;
        default: break;
    }

    ctx->pc = 0x6415c0u;

    // 0x6415c0: 0x27bdfe30  addiu       $sp, $sp, -0x1D0
    ctx->pc = 0x6415c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966832));
    // 0x6415c4: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x6415c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x6415c8: 0x7fb201a0  sq          $s2, 0x1A0($sp)
    ctx->pc = 0x6415c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 18));
    // 0x6415cc: 0x27a800c0  addiu       $t0, $sp, 0xC0
    ctx->pc = 0x6415ccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x6415d0: 0x7fb30190  sq          $s3, 0x190($sp)
    ctx->pc = 0x6415d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 19));
    // 0x6415d4: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x6415d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
    // 0x6415d8: 0x7fb40180  sq          $s4, 0x180($sp)
    ctx->pc = 0x6415d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 20));
    // 0x6415dc: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x6415dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x6415e0: 0x7fb50170  sq          $s5, 0x170($sp)
    ctx->pc = 0x6415e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 21));
    // 0x6415e4: 0x27a500e8  addiu       $a1, $sp, 0xE8
    ctx->pc = 0x6415e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x6415e8: 0x7fb60160  sq          $s6, 0x160($sp)
    ctx->pc = 0x6415e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 22));
    // 0x6415ec: 0x27a70110  addiu       $a3, $sp, 0x110
    ctx->pc = 0x6415ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x6415f0: 0x7fb70150  sq          $s7, 0x150($sp)
    ctx->pc = 0x6415f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 23));
    // 0x6415f4: 0x3c060001  lui         $a2, 0x1
    ctx->pc = 0x6415f4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1 << 16));
    // 0x6415f8: 0xffbf0140  sd          $ra, 0x140($sp)
    ctx->pc = 0x6415f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 31));
    // 0x6415fc: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x6415fcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x641600: 0x7fb001c0  sq          $s0, 0x1C0($sp)
    ctx->pc = 0x641600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 16));
    // 0x641604: 0x34c60003  ori         $a2, $a2, 0x3
    ctx->pc = 0x641604u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)3);
    // 0x641608: 0x7fb101b0  sq          $s1, 0x1B0($sp)
    ctx->pc = 0x641608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 17));
    // 0x64160c: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x64160cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x641610: 0xad020020  sw          $v0, 0x20($t0)
    ctx->pc = 0x641610u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 32), GPR_U32(ctx, 2));
    // 0x641614: 0x340ba69e  ori         $t3, $zero, 0xA69E
    ctx->pc = 0x641614u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)42654);
    // 0x641618: 0xb5c38  dsll        $t3, $t3, 16
    ctx->pc = 0x641618u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << 16);
    // 0x64161c: 0x356b86a6  ori         $t3, $t3, 0x86A6
    ctx->pc = 0x64161cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)34470);
    // 0x641620: 0xb5c38  dsll        $t3, $t3, 16
    ctx->pc = 0x641620u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << 16);
    // 0x641624: 0x356b9a92  ori         $t3, $t3, 0x9A92
    ctx->pc = 0x641624u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)39570);
    // 0x641628: 0xb5bf8  dsll        $t3, $t3, 15
    ctx->pc = 0x641628u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << 15);
    // 0x64162c: 0x356b5447  ori         $t3, $t3, 0x5447
    ctx->pc = 0x64162cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)21575);
    // 0x641630: 0xafa300c0  sw          $v1, 0xC0($sp)
    ctx->pc = 0x641630u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 3));
    // 0x641634: 0x3402a69e  ori         $v0, $zero, 0xA69E
    ctx->pc = 0x641634u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)42654);
    // 0x641638: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x641638u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x64163c: 0x344286a6  ori         $v0, $v0, 0x86A6
    ctx->pc = 0x64163cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34470);
    // 0x641640: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x641640u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x641644: 0x3442a4a8  ori         $v0, $v0, 0xA4A8
    ctx->pc = 0x641644u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)42152);
    // 0x641648: 0x213f8  dsll        $v0, $v0, 15
    ctx->pc = 0x641648u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 15);
    // 0x64164c: 0x34425147  ori         $v0, $v0, 0x5147
    ctx->pc = 0x64164cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20807);
    // 0x641650: 0xad030010  sw          $v1, 0x10($t0)
    ctx->pc = 0x641650u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 3));
    // 0x641654: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x641654u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x641658: 0xad050008  sw          $a1, 0x8($t0)
    ctx->pc = 0x641658u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 5));
    // 0x64165c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x64165cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x641660: 0xad070018  sw          $a3, 0x18($t0)
    ctx->pc = 0x641660u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 24), GPR_U32(ctx, 7));
    // 0x641664: 0x3c15ffff  lui         $s5, 0xFFFF
    ctx->pc = 0x641664u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)65535 << 16));
    // 0x641668: 0xaca60020  sw          $a2, 0x20($a1)
    ctx->pc = 0x641668u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 6));
    // 0x64166c: 0x36b5ffff  ori         $s5, $s5, 0xFFFF
    ctx->pc = 0x64166cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)65535);
    // 0x641670: 0xafa400e8  sw          $a0, 0xE8($sp)
    ctx->pc = 0x641670u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 4));
    // 0x641674: 0x3c0c4353  lui         $t4, 0x4353
    ctx->pc = 0x641674u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)17235 << 16));
    // 0x641678: 0xffa200f0  sd          $v0, 0xF0($sp)
    ctx->pc = 0x641678u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 2));
    // 0x64167c: 0x3c0d5044  lui         $t5, 0x5044
    ctx->pc = 0x64167cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)20548 << 16));
    // 0x641680: 0x91420000  lbu         $v0, 0x0($t2)
    ctx->pc = 0x641680u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x641684: 0x3c0e4544  lui         $t6, 0x4544
    ctx->pc = 0x641684u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)17732 << 16));
    // 0x641688: 0xaca30010  sw          $v1, 0x10($a1)
    ctx->pc = 0x641688u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 3));
    // 0x64168c: 0x3c0f5450  lui         $t7, 0x5450
    ctx->pc = 0x64168cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)21584 << 16));
    // 0x641690: 0xafa20100  sw          $v0, 0x100($sp)
    ctx->pc = 0x641690u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 2));
    // 0x641694: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x641694u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x641698: 0xace60020  sw          $a2, 0x20($a3)
    ctx->pc = 0x641698u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 32), GPR_U32(ctx, 6));
    // 0x64169c: 0x3c02534f  lui         $v0, 0x534F
    ctx->pc = 0x64169cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21327 << 16));
    // 0x6416a0: 0xafa40110  sw          $a0, 0x110($sp)
    ctx->pc = 0x6416a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 4));
    // 0x6416a4: 0x34424353  ori         $v0, $v0, 0x4353
    ctx->pc = 0x6416a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17235);
    // 0x6416a8: 0xffab0118  sd          $t3, 0x118($sp)
    ctx->pc = 0x6416a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 280), GPR_U64(ctx, 11));
    // 0x6416ac: 0x3c044449  lui         $a0, 0x4449
    ctx->pc = 0x6416acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17481 << 16));
    // 0x6416b0: 0x34844754  ori         $a0, $a0, 0x4754
    ctx->pc = 0x6416b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18260);
    // 0x6416b4: 0x3c065954  lui         $a2, 0x5954
    ctx->pc = 0x6416b4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)22868 << 16));
    // 0x6416b8: 0x8d430004  lw          $v1, 0x4($t2)
    ctx->pc = 0x6416b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x6416bc: 0x34c65353  ori         $a2, $a2, 0x5353
    ctx->pc = 0x6416bcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21331);
    // 0x6416c0: 0xace90010  sw          $t1, 0x10($a3)
    ctx->pc = 0x6416c0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 9));
    // 0x6416c4: 0x3c0b4954  lui         $t3, 0x4954
    ctx->pc = 0x6416c4u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)18772 << 16));
    // 0x6416c8: 0xafa30128  sw          $v1, 0x128($sp)
    ctx->pc = 0x6416c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 3));
    // 0x6416cc: 0x3c075950  lui         $a3, 0x5950
    ctx->pc = 0x6416ccu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)22864 << 16));
    // 0x6416d0: 0xaca80008  sw          $t0, 0x8($a1)
    ctx->pc = 0x6416d0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 8));
    // 0x6416d4: 0x34e75353  ori         $a3, $a3, 0x5353
    ctx->pc = 0x6416d4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)21331);
    // 0x6416d8: 0xafa200a0  sw          $v0, 0xA0($sp)
    ctx->pc = 0x6416d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
    // 0x6416dc: 0x3c034946  lui         $v1, 0x4946
    ctx->pc = 0x6416dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18758 << 16));
    // 0x6416e0: 0x34635353  ori         $v1, $v1, 0x5353
    ctx->pc = 0x6416e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21331);
    // 0x6416e4: 0x356b5353  ori         $t3, $t3, 0x5353
    ctx->pc = 0x6416e4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)21331);
    // 0x6416e8: 0x8d480008  lw          $t0, 0x8($t2)
    ctx->pc = 0x6416e8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x6416ec: 0x358c5353  ori         $t4, $t4, 0x5353
    ctx->pc = 0x6416ecu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)21331);
    // 0x6416f0: 0x9150000c  lbu         $s0, 0xC($t2)
    ctx->pc = 0x6416f0u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 12)));
    // 0x6416f4: 0x35ad5353  ori         $t5, $t5, 0x5353
    ctx->pc = 0x6416f4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)21331);
    // 0x6416f8: 0xaca90004  sw          $t1, 0x4($a1)
    ctx->pc = 0x6416f8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 9));
    // 0x6416fc: 0x35ce5353  ori         $t6, $t6, 0x5353
    ctx->pc = 0x6416fcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)21331);
    // 0x641700: 0x35ef5353  ori         $t7, $t7, 0x5353
    ctx->pc = 0x641700u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)21331);
    // 0x641704: 0x27b60090  addiu       $s6, $sp, 0x90
    ctx->pc = 0x641704u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x641708: 0x8551000e  lh          $s1, 0xE($t2)
    ctx->pc = 0x641708u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 10), 14)));
    // 0x64170c: 0xafa900b0  sw          $t1, 0xB0($sp)
    ctx->pc = 0x64170cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 9));
    // 0x641710: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x641710u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x641714: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x641714u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x641718: 0xafa80000  sw          $t0, 0x0($sp)
    ctx->pc = 0x641718u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 8));
    // 0x64171c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64171cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x641720: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x641720u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
    // 0x641724: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x641724u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x641728: 0xafa70028  sw          $a3, 0x28($sp)
    ctx->pc = 0x641728u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 7));
    // 0x64172c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x64172cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x641730: 0xafb500ac  sw          $s5, 0xAC($sp)
    ctx->pc = 0x641730u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 21));
    // 0x641734: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x641734u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x641738: 0xafb00010  sw          $s0, 0x10($sp)
    ctx->pc = 0x641738u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 16));
    // 0x64173c: 0xafa000b4  sw          $zero, 0xB4($sp)
    ctx->pc = 0x64173cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 0));
    // 0x641740: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x641740u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x641744: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x641744u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x641748: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x641748u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x64174c: 0xafb10020  sw          $s1, 0x20($sp)
    ctx->pc = 0x64174cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 17));
    // 0x641750: 0x91570020  lbu         $s7, 0x20($t2)
    ctx->pc = 0x641750u;
    SET_GPR_U32(ctx, 23, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 32)));
    // 0x641754: 0x8d500010  lw          $s0, 0x10($t2)
    ctx->pc = 0x641754u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 16)));
    // 0x641758: 0x8d510014  lw          $s1, 0x14($t2)
    ctx->pc = 0x641758u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 20)));
    // 0x64175c: 0x85520018  lh          $s2, 0x18($t2)
    ctx->pc = 0x64175cu;
    SET_GPR_S32(ctx, 18, (int16_t)READ16(ADD32(GPR_U32(ctx, 10), 24)));
    // 0x641760: 0x9153001a  lbu         $s3, 0x1A($t2)
    ctx->pc = 0x641760u;
    SET_GPR_U32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 26)));
    // 0x641764: 0x8d54001c  lw          $s4, 0x1C($t2)
    ctx->pc = 0x641764u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 28)));
    // 0x641768: 0xafb00030  sw          $s0, 0x30($sp)
    ctx->pc = 0x641768u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 16));
    // 0x64176c: 0xafb10040  sw          $s1, 0x40($sp)
    ctx->pc = 0x64176cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 17));
    // 0x641770: 0xafb20050  sw          $s2, 0x50($sp)
    ctx->pc = 0x641770u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 18));
    // 0x641774: 0xafb30060  sw          $s3, 0x60($sp)
    ctx->pc = 0x641774u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 19));
    // 0x641778: 0xafb40070  sw          $s4, 0x70($sp)
    ctx->pc = 0x641778u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 20));
    // 0x64177c: 0xafb70080  sw          $s7, 0x80($sp)
    ctx->pc = 0x64177cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 23));
    // 0x641780: 0xafa30038  sw          $v1, 0x38($sp)
    ctx->pc = 0x641780u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
    // 0x641784: 0xafab0048  sw          $t3, 0x48($sp)
    ctx->pc = 0x641784u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 11));
    // 0x641788: 0xafac0058  sw          $t4, 0x58($sp)
    ctx->pc = 0x641788u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 12));
    // 0x64178c: 0xafad0068  sw          $t5, 0x68($sp)
    ctx->pc = 0x64178cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 13));
    // 0x641790: 0xafae0078  sw          $t6, 0x78($sp)
    ctx->pc = 0x641790u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 14));
    // 0x641794: 0xafa20084  sw          $v0, 0x84($sp)
    ctx->pc = 0x641794u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 2));
    // 0x641798: 0xafaf0088  sw          $t7, 0x88($sp)
    ctx->pc = 0x641798u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 15));
    // 0x64179c: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x64179cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x6417a0: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x6417a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x6417a4: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x6417a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    // 0x6417a8: 0xafa20064  sw          $v0, 0x64($sp)
    ctx->pc = 0x6417a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
    // 0x6417ac: 0xafa20074  sw          $v0, 0x74($sp)
    ctx->pc = 0x6417acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 2));
    // 0x6417b0: 0xaed50004  sw          $s5, 0x4($s6)
    ctx->pc = 0x6417b0u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 4), GPR_U32(ctx, 21));
    // 0x6417b4: 0xaed50008  sw          $s5, 0x8($s6)
    ctx->pc = 0x6417b4u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 21));
    // 0x6417b8: 0xc1fea56  jal         func_7FA958
    ctx->pc = 0x6417B8u;
    SET_GPR_U32(ctx, 31, 0x6417C0u);
    ctx->pc = 0x6417BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6417B8u;
    // 0x6417bc: 0xafa00090  sw          $zero, 0x90($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA958u, 0x6417B8u, 0x6417C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6417C0u;
label_6417c0:
    // 0x6417c0: 0x7bb001c0  lq          $s0, 0x1C0($sp)
    ctx->pc = 0x6417c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x6417c4: 0x7bb101b0  lq          $s1, 0x1B0($sp)
    ctx->pc = 0x6417c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x6417c8: 0x7bb201a0  lq          $s2, 0x1A0($sp)
    ctx->pc = 0x6417c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x6417cc: 0x7bb30190  lq          $s3, 0x190($sp)
    ctx->pc = 0x6417ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x6417d0: 0x7bb40180  lq          $s4, 0x180($sp)
    ctx->pc = 0x6417d0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x6417d4: 0x7bb50170  lq          $s5, 0x170($sp)
    ctx->pc = 0x6417d4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x6417d8: 0x7bb60160  lq          $s6, 0x160($sp)
    ctx->pc = 0x6417d8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x6417dc: 0x7bb70150  lq          $s7, 0x150($sp)
    ctx->pc = 0x6417dcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x6417e0: 0xdfbf0140  ld          $ra, 0x140($sp)
    ctx->pc = 0x6417e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x6417e4: 0x3e00008  jr          $ra
    ctx->pc = 0x6417E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6417E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6417E4u;
        // 0x6417e8: 0x27bd01d0  addiu       $sp, $sp, 0x1D0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6417E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6417ECu;
    // 0x6417ec: 0x0  nop
    ctx->pc = 0x6417ecu;
    // NOP
}
