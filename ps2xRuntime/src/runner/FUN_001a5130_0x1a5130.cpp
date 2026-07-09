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

// Function: FUN_001a5130
// Address: 0x1a5130 - 0x1a56c8
void FUN_001a5130_0x1a5130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001a5130_0x1a5130");
#endif

    switch (ctx->pc) {
        case 0x1a5164u: goto label_1a5164;
        case 0x1a5188u: goto label_1a5188;
        case 0x1a51a4u: goto label_1a51a4;
        case 0x1a51e4u: goto label_1a51e4;
        case 0x1a5200u: goto label_1a5200;
        case 0x1a52a4u: goto label_1a52a4;
        case 0x1a52e0u: goto label_1a52e0;
        case 0x1a52e8u: goto label_1a52e8;
        case 0x1a5318u: goto label_1a5318;
        case 0x1a535cu: goto label_1a535c;
        case 0x1a5374u: goto label_1a5374;
        case 0x1a53a4u: goto label_1a53a4;
        case 0x1a53b0u: goto label_1a53b0;
        case 0x1a5420u: goto label_1a5420;
        case 0x1a5440u: goto label_1a5440;
        case 0x1a5484u: goto label_1a5484;
        case 0x1a54c8u: goto label_1a54c8;
        case 0x1a5518u: goto label_1a5518;
        case 0x1a5558u: goto label_1a5558;
        case 0x1a5590u: goto label_1a5590;
        case 0x1a5604u: goto label_1a5604;
        case 0x1a5648u: goto label_1a5648;
        case 0x1a5678u: goto label_1a5678;
        case 0x1a568cu: goto label_1a568c;
        case 0x1a5694u: goto label_1a5694;
        default: break;
    }

    ctx->pc = 0x1a5130u;

    // 0x1a5130: 0x27bdfe20  addiu       $sp, $sp, -0x1E0
    ctx->pc = 0x1a5130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966816));
    // 0x1a5134: 0x7fb001d0  sq          $s0, 0x1D0($sp)
    ctx->pc = 0x1a5134u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 16));
    // 0x1a5138: 0x7fb101c0  sq          $s1, 0x1C0($sp)
    ctx->pc = 0x1a5138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 17));
    // 0x1a513c: 0x7fb50180  sq          $s5, 0x180($sp)
    ctx->pc = 0x1a513cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 21));
    // 0x1a5140: 0x7fb60170  sq          $s6, 0x170($sp)
    ctx->pc = 0x1a5140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 22));
    // 0x1a5144: 0x7fb201b0  sq          $s2, 0x1B0($sp)
    ctx->pc = 0x1a5144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 18));
    // 0x1a5148: 0x7fb301a0  sq          $s3, 0x1A0($sp)
    ctx->pc = 0x1a5148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 19));
    // 0x1a514c: 0x7fb40190  sq          $s4, 0x190($sp)
    ctx->pc = 0x1a514cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 20));
    // 0x1a5150: 0x7fb70160  sq          $s7, 0x160($sp)
    ctx->pc = 0x1a5150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 23));
    // 0x1a5154: 0x7fbe0150  sq          $fp, 0x150($sp)
    ctx->pc = 0x1a5154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 30));
    // 0x1a5158: 0xffbf0140  sd          $ra, 0x140($sp)
    ctx->pc = 0x1a5158u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 31));
    // 0x1a515c: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1A515Cu;
    SET_GPR_U32(ctx, 31, 0x1A5164u);
    ctx->pc = 0x1A5160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A515Cu;
    // 0x1a5160: 0x24110060  addiu       $s1, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1A515Cu, 0x1A5164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5164u;
label_1a5164:
    // 0x1a5164: 0xafa20114  sw          $v0, 0x114($sp)
    ctx->pc = 0x1a5164u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 276), GPR_U32(ctx, 2));
    // 0x1a5168: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x1a5168u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x1a516c: 0x2610ae90  addiu       $s0, $s0, -0x5170
    ctx->pc = 0x1a516cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294946448));
    // 0x1a5170: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a5170u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5174: 0x24440001  addiu       $a0, $v0, 0x1
    ctx->pc = 0x1a5174u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1a5178: 0x910018  mult        $zero, $a0, $s1
    ctx->pc = 0x1a5178u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1a517c: 0x2012  mflo        $a0
    ctx->pc = 0x1a517cu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x1a5180: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x1A5180u;
    SET_GPR_U32(ctx, 31, 0x1A5188u);
    ctx->pc = 0x1A5184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5180u;
    // 0x1a5184: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1A5180u, 0x1A5188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5188u;
label_1a5188:
    // 0x1a5188: 0xafa20100  sw          $v0, 0x100($sp)
    ctx->pc = 0x1a5188u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 2));
    // 0x1a518c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a518cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5190: 0x8fa20114  lw          $v0, 0x114($sp)
    ctx->pc = 0x1a5190u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
    // 0x1a5194: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a5194u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5198: 0x512018  mult        $a0, $v0, $s1
    ctx->pc = 0x1a5198u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1a519c: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x1A519Cu;
    SET_GPR_U32(ctx, 31, 0x1A51A4u);
    ctx->pc = 0x1A51A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A519Cu;
    // 0x1a51a0: 0xafa00114  sw          $zero, 0x114($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 276), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1A519Cu, 0x1A51A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A51A4u;
label_1a51a4:
    // 0x1a51a4: 0xafa20104  sw          $v0, 0x104($sp)
    ctx->pc = 0x1a51a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 2));
    // 0x1a51a8: 0x27a600f0  addiu       $a2, $sp, 0xF0
    ctx->pc = 0x1a51a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1a51ac: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1a51acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1a51b0: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1a51b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1a51b4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1a51b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1a51b8: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x1a51b8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a51bc: 0xafa200f8  sw          $v0, 0xF8($sp)
    ctx->pc = 0x1a51bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 2));
    // 0x1a51c0: 0x24a5a4d0  addiu       $a1, $a1, -0x5B30
    ctx->pc = 0x1a51c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943952));
    // 0x1a51c4: 0xafa000f0  sw          $zero, 0xF0($sp)
    ctx->pc = 0x1a51c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 0));
    // 0x1a51c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a51c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a51cc: 0xa7a000f4  sh          $zero, 0xF4($sp)
    ctx->pc = 0x1a51ccu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 244), (uint16_t)GPR_U32(ctx, 0));
    // 0x1a51d0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1a51d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a51d4: 0xafa000fc  sw          $zero, 0xFC($sp)
    ctx->pc = 0x1a51d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 252), GPR_U32(ctx, 0));
    // 0x1a51d8: 0x240803e0  addiu       $t0, $zero, 0x3E0
    ctx->pc = 0x1a51d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    // 0x1a51dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A51DCu;
    SET_GPR_U32(ctx, 31, 0x1A51E4u);
    ctx->pc = 0x1A51E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A51DCu;
    // 0x1a51e0: 0x24090003  addiu       $t1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A51DCu, 0x1A51E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A51E4u;
label_1a51e4:
    // 0x1a51e4: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1a51e4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a51e8: 0x16c00042  bnez        $s6, . + 4 + (0x42 << 2)
    ctx->pc = 0x1A51E8u;
    {
        const bool branch_taken_0x1a51e8 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A51ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A51E8u;
        // 0x1a51ec: 0x8fa20100  lw          $v0, 0x100($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a51e8) {
            ctx->pc = 0x1A52F4u;
            goto label_1a52f4;
        }
    }
    ctx->pc = 0x1A51F0u;
    // 0x1a51f0: 0x3c170012  lui         $s7, 0x12
    ctx->pc = 0x1a51f0u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)18 << 16));
    // 0x1a51f4: 0x27b400a8  addiu       $s4, $sp, 0xA8
    ctx->pc = 0x1a51f4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x1a51f8: 0x27a600b4  addiu       $a2, $sp, 0xB4
    ctx->pc = 0x1a51f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x1a51fc: 0x0  nop
    ctx->pc = 0x1a51fcu;
    // NOP
label_1a5200:
    // 0x1a5200: 0x27a700bc  addiu       $a3, $sp, 0xBC
    ctx->pc = 0x1a5200u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x1a5204: 0x27a800c0  addiu       $t0, $sp, 0xC0
    ctx->pc = 0x1a5204u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1a5208: 0x27a900c4  addiu       $t1, $sp, 0xC4
    ctx->pc = 0x1a5208u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x1a520c: 0x27aa00c8  addiu       $t2, $sp, 0xC8
    ctx->pc = 0x1a520cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x1a5210: 0x27ab00cc  addiu       $t3, $sp, 0xCC
    ctx->pc = 0x1a5210u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 204));
    // 0x1a5214: 0x27a200ac  addiu       $v0, $sp, 0xAC
    ctx->pc = 0x1a5214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x1a5218: 0x27a300b0  addiu       $v1, $sp, 0xB0
    ctx->pc = 0x1a5218u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1a521c: 0x27ac00d0  addiu       $t4, $sp, 0xD0
    ctx->pc = 0x1a521cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1a5220: 0x27ad00d4  addiu       $t5, $sp, 0xD4
    ctx->pc = 0x1a5220u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x1a5224: 0x27ae00d8  addiu       $t6, $sp, 0xD8
    ctx->pc = 0x1a5224u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x1a5228: 0x27af00dc  addiu       $t7, $sp, 0xDC
    ctx->pc = 0x1a5228u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
    // 0x1a522c: 0x27b000e0  addiu       $s0, $sp, 0xE0
    ctx->pc = 0x1a522cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1a5230: 0x27b100e4  addiu       $s1, $sp, 0xE4
    ctx->pc = 0x1a5230u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x1a5234: 0x27b200e8  addiu       $s2, $sp, 0xE8
    ctx->pc = 0x1a5234u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x1a5238: 0x27b300ec  addiu       $s3, $sp, 0xEC
    ctx->pc = 0x1a5238u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
    // 0x1a523c: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x1a523cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
    // 0x1a5240: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a5240u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5244: 0xafa70020  sw          $a3, 0x20($sp)
    ctx->pc = 0x1a5244u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 7));
    // 0x1a5248: 0x26e5a568  addiu       $a1, $s7, -0x5A98
    ctx->pc = 0x1a5248u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294944104));
    // 0x1a524c: 0xafa80028  sw          $t0, 0x28($sp)
    ctx->pc = 0x1a524cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 8));
    // 0x1a5250: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x1a5250u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5254: 0xafa90030  sw          $t1, 0x30($sp)
    ctx->pc = 0x1a5254u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 9));
    // 0x1a5258: 0x27a70090  addiu       $a3, $sp, 0x90
    ctx->pc = 0x1a5258u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1a525c: 0xafaa0038  sw          $t2, 0x38($sp)
    ctx->pc = 0x1a525cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 10));
    // 0x1a5260: 0x27a80094  addiu       $t0, $sp, 0x94
    ctx->pc = 0x1a5260u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x1a5264: 0xafab0040  sw          $t3, 0x40($sp)
    ctx->pc = 0x1a5264u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 11));
    // 0x1a5268: 0x27a90098  addiu       $t1, $sp, 0x98
    ctx->pc = 0x1a5268u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x1a526c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1a526cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1a5270: 0x27aa00a0  addiu       $t2, $sp, 0xA0
    ctx->pc = 0x1a5270u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1a5274: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x1a5274u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x1a5278: 0x27ab00a4  addiu       $t3, $sp, 0xA4
    ctx->pc = 0x1a5278u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x1a527c: 0xafac0048  sw          $t4, 0x48($sp)
    ctx->pc = 0x1a527cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 12));
    // 0x1a5280: 0xafad0050  sw          $t5, 0x50($sp)
    ctx->pc = 0x1a5280u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 13));
    // 0x1a5284: 0xafae0058  sw          $t6, 0x58($sp)
    ctx->pc = 0x1a5284u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 14));
    // 0x1a5288: 0xafaf0060  sw          $t7, 0x60($sp)
    ctx->pc = 0x1a5288u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 15));
    // 0x1a528c: 0xafb00068  sw          $s0, 0x68($sp)
    ctx->pc = 0x1a528cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 16));
    // 0x1a5290: 0xafb10070  sw          $s1, 0x70($sp)
    ctx->pc = 0x1a5290u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 17));
    // 0x1a5294: 0xafb20078  sw          $s2, 0x78($sp)
    ctx->pc = 0x1a5294u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 18));
    // 0x1a5298: 0xafb30080  sw          $s3, 0x80($sp)
    ctx->pc = 0x1a5298u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 19));
    // 0x1a529c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A529Cu;
    SET_GPR_U32(ctx, 31, 0x1A52A4u);
    ctx->pc = 0x1A52A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A529Cu;
    // 0x1a52a0: 0xafb40000  sw          $s4, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A529Cu, 0x1A52A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A52A4u;
label_1a52a4:
    // 0x1a52a4: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1a52a4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a52a8: 0x16c00011  bnez        $s6, . + 4 + (0x11 << 2)
    ctx->pc = 0x1A52A8u;
    {
        const bool branch_taken_0x1a52a8 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A52ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A52A8u;
        // 0x1a52ac: 0x8fa30100  lw          $v1, 0x100($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a52a8) {
            ctx->pc = 0x1A52F0u;
            goto label_1a52f0;
        }
    }
    ctx->pc = 0x1A52B0u;
    // 0x1a52b0: 0x24040060  addiu       $a0, $zero, 0x60
    ctx->pc = 0x1a52b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1a52b4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1a52b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1a52b8: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x1a52b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1a52bc: 0x600013  mtlo        $v1
    ctx->pc = 0x1a52bcu;
    ctx->lo = GPR_U64(ctx, 3);
    // 0x1a52c0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1a52c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1a52c4: 0x8fa30114  lw          $v1, 0x114($sp)
    ctx->pc = 0x1a52c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
    // 0x1a52c8: 0x24060060  addiu       $a2, $zero, 0x60
    ctx->pc = 0x1a52c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1a52cc: 0xafa200b8  sw          $v0, 0xB8($sp)
    ctx->pc = 0x1a52ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 2));
    // 0x1a52d0: 0x70642000  madd        $a0, $v1, $a0
    ctx->pc = 0x1a52d0u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1a52d4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1a52d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1a52d8: 0xc1eb592  jal         func_7AD648
    ctx->pc = 0x1A52D8u;
    SET_GPR_U32(ctx, 31, 0x1A52E0u);
    ctx->pc = 0x1A52DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A52D8u;
    // 0x1a52dc: 0xafa30114  sw          $v1, 0x114($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 276), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x1A52D8u, 0x1A52E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A52E0u;
label_1a52e0:
    // 0x1a52e0: 0xc19471a  jal         func_651C68
    ctx->pc = 0x1A52E0u;
    SET_GPR_U32(ctx, 31, 0x1A52E8u);
    ctx->pc = 0x1A52E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A52E0u;
    // 0x1a52e4: 0x8fa40090  lw          $a0, 0x90($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1A52E0u, 0x1A52E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A52E8u;
label_1a52e8:
    // 0x1a52e8: 0x1000ffc5  b           . + 4 + (-0x3B << 2)
    ctx->pc = 0x1A52E8u;
    {
        const bool branch_taken_0x1a52e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A52ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A52E8u;
        // 0x1a52ec: 0x27a600b4  addiu       $a2, $sp, 0xB4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a52e8) {
            ctx->pc = 0x1A5200u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a5200;
        }
    }
    ctx->pc = 0x1A52F0u;
label_1a52f0:
    // 0x1a52f0: 0x8fa20100  lw          $v0, 0x100($sp)
    ctx->pc = 0x1a52f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
label_1a52f4:
    // 0x1a52f4: 0x24040060  addiu       $a0, $zero, 0x60
    ctx->pc = 0x1a52f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1a52f8: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x1a52f8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
    // 0x1a52fc: 0x24050060  addiu       $a1, $zero, 0x60
    ctx->pc = 0x1a52fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1a5300: 0x400013  mtlo        $v0
    ctx->pc = 0x1a5300u;
    ctx->lo = GPR_U64(ctx, 2);
    // 0x1a5304: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x1a5304u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x1a5308: 0x8fa20114  lw          $v0, 0x114($sp)
    ctx->pc = 0x1a5308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
    // 0x1a530c: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x1a530cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1a5310: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1A5310u;
    SET_GPR_U32(ctx, 31, 0x1A5318u);
    ctx->pc = 0x1A5314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5310u;
    // 0x1a5314: 0x70442000  madd        $a0, $v0, $a0 (Delay Slot)
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 4, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1A5310u, 0x1A5318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5318u;
label_1a5318:
    // 0x1a5318: 0x12c00008  beqz        $s6, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A5318u;
    {
        const bool branch_taken_0x1a5318 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A531Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5318u;
        // 0x1a531c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5318) {
            ctx->pc = 0x1A533Cu;
            goto label_1a533c;
        }
    }
    ctx->pc = 0x1A5320u;
    // 0x1a5320: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1a5320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1a5324: 0x12c20005  beq         $s6, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A5324u;
    {
        const bool branch_taken_0x1a5324 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A5328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5324u;
        // 0x1a5328: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5324) {
            ctx->pc = 0x1A533Cu;
            goto label_1a533c;
        }
    }
    ctx->pc = 0x1A532Cu;
    // 0x1a532c: 0x12c20003  beq         $s6, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A532Cu;
    {
        const bool branch_taken_0x1a532c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A5330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A532Cu;
        // 0x1a5330: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a532c) {
            ctx->pc = 0x1A533Cu;
            goto label_1a533c;
        }
    }
    ctx->pc = 0x1A5334u;
    // 0x1a5334: 0x16c20003  bne         $s6, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A5334u;
    {
        const bool branch_taken_0x1a5334 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A5338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5334u;
        // 0x1a5338: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5334) {
            ctx->pc = 0x1A5344u;
            goto label_1a5344;
        }
    }
    ctx->pc = 0x1A533Cu;
label_1a533c:
    // 0x1a533c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a533cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a5340: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a5340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a5344:
    // 0x1a5344: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A5344u;
    {
        const bool branch_taken_0x1a5344 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A5348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5344u;
        // 0x1a5348: 0x8fa200f0  lw          $v0, 0xF0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5344) {
            ctx->pc = 0x1A5364u;
            goto label_1a5364;
        }
    }
    ctx->pc = 0x1A534Cu;
    // 0x1a534c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A534Cu;
    {
        const bool branch_taken_0x1a534c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A534Cu;
        // 0x1a5350: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a534c) {
            ctx->pc = 0x1A5374u;
            goto label_1a5374;
        }
    }
    ctx->pc = 0x1A5354u;
    // 0x1a5354: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1A5354u;
    SET_GPR_U32(ctx, 31, 0x1A535Cu);
    ctx->pc = 0x1A5358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5354u;
    // 0x1a5358: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1A5354u, 0x1A535Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A535Cu;
label_1a535c:
    // 0x1a535c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1A535Cu;
    {
        const bool branch_taken_0x1a535c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A535Cu;
        // 0x1a5360: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a535c) {
            ctx->pc = 0x1A5374u;
            goto label_1a5374;
        }
    }
    ctx->pc = 0x1A5364u;
label_1a5364:
    // 0x1a5364: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A5364u;
    {
        const bool branch_taken_0x1a5364 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a5364) {
            ctx->pc = 0x1A5374u;
            goto label_1a5374;
        }
    }
    ctx->pc = 0x1A536Cu;
    // 0x1a536c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1A536Cu;
    SET_GPR_U32(ctx, 31, 0x1A5374u);
    ctx->pc = 0x1A5370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A536Cu;
    // 0x1a5370: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1A536Cu, 0x1A5374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5374u;
label_1a5374:
    // 0x1a5374: 0x16c000c3  bnez        $s6, . + 4 + (0xC3 << 2)
    ctx->pc = 0x1A5374u;
    {
        const bool branch_taken_0x1a5374 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A5378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5374u;
        // 0x1a5378: 0x8fa30100  lw          $v1, 0x100($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5374) {
            ctx->pc = 0x1A5684u;
            goto label_1a5684;
        }
    }
    ctx->pc = 0x1A537Cu;
    // 0x1a537c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1a537cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5380: 0x8fa40100  lw          $a0, 0x100($sp)
    ctx->pc = 0x1a5380u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1a5384: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1a5384u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5388: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x1a5388u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1a538c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1a538cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5390: 0xafa3010c  sw          $v1, 0x10C($sp)
    ctx->pc = 0x1a5390u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 3));
    // 0x1a5394: 0x8c92001c  lw          $s2, 0x1C($a0)
    ctx->pc = 0x1a5394u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x1a5398: 0x7fa90130  sq          $t1, 0x130($sp)
    ctx->pc = 0x1a5398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 9));
    // 0x1a539c: 0xc194652  jal         func_651948
    ctx->pc = 0x1A539Cu;
    SET_GPR_U32(ctx, 31, 0x1A53A4u);
    ctx->pc = 0x1A53A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A539Cu;
    // 0x1a53a0: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651948u, 0x1A539Cu, 0x1A53A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A53A4u;
label_1a53a4:
    // 0x1a53a4: 0xafa20118  sw          $v0, 0x118($sp)
    ctx->pc = 0x1a53a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 2));
    // 0x1a53a8: 0x7ba90130  lq          $t1, 0x130($sp)
    ctx->pc = 0x1a53a8u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1a53ac: 0x0  nop
    ctx->pc = 0x1a53acu;
    // NOP
label_1a53b0:
    // 0x1a53b0: 0x8fa40100  lw          $a0, 0x100($sp)
    ctx->pc = 0x1a53b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1a53b4: 0x24020060  addiu       $v0, $zero, 0x60
    ctx->pc = 0x1a53b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1a53b8: 0x800013  mtlo        $a0
    ctx->pc = 0x1a53b8u;
    ctx->lo = GPR_U64(ctx, 4);
    // 0x1a53bc: 0x72021800  madd        $v1, $s0, $v0
    ctx->pc = 0x1a53bcu;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1a53c0: 0x8fa2010c  lw          $v0, 0x10C($sp)
    ctx->pc = 0x1a53c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    // 0x1a53c4: 0x8c67001c  lw          $a3, 0x1C($v1)
    ctx->pc = 0x1a53c4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x1a53c8: 0xafa70110  sw          $a3, 0x110($sp)
    ctx->pc = 0x1a53c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 7));
    // 0x1a53cc: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x1a53ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1a53d0: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A53D0u;
    {
        const bool branch_taken_0x1a53d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A53D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A53D0u;
        // 0x1a53d4: 0xafa30108  sw          $v1, 0x108($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a53d0) {
            ctx->pc = 0x1A53E4u;
            goto label_1a53e4;
        }
    }
    ctx->pc = 0x1A53D8u;
    // 0x1a53d8: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1a53d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1a53dc: 0x10f2008c  beq         $a3, $s2, . + 4 + (0x8C << 2)
    ctx->pc = 0x1A53DCu;
    {
        const bool branch_taken_0x1a53dc = (GPR_U64(ctx, 7) == GPR_U64(ctx, 18));
        ctx->pc = 0x1A53E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A53DCu;
        // 0x1a53e0: 0xafa30124  sw          $v1, 0x124($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a53dc) {
            ctx->pc = 0x1A5610u;
            goto label_1a5610;
        }
    }
    ctx->pc = 0x1A53E4u;
label_1a53e4:
    // 0x1a53e4: 0x2091023  subu        $v0, $s0, $t1
    ctx->pc = 0x1a53e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 9)));
    // 0x1a53e8: 0x26040001  addiu       $a0, $s0, 0x1
    ctx->pc = 0x1a53e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1a53ec: 0x108400  sll         $s0, $s0, 16
    ctx->pc = 0x1a53ecu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 16));
    // 0x1a53f0: 0xafa40124  sw          $a0, 0x124($sp)
    ctx->pc = 0x1a53f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 4));
    // 0x1a53f4: 0x3055ffff  andi        $s5, $v0, 0xFFFF
    ctx->pc = 0x1a53f4u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a53f8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1a53f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a53fc: 0x12a0007b  beqz        $s5, . + 4 + (0x7B << 2)
    ctx->pc = 0x1A53FCu;
    {
        const bool branch_taken_0x1a53fc = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A53FCu;
        // 0x1a5400: 0xafb00128  sw          $s0, 0x128($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a53fc) {
            ctx->pc = 0x1A55ECu;
            goto label_1a55ec;
        }
    }
    ctx->pc = 0x1A5404u;
    // 0x1a5404: 0x24070060  addiu       $a3, $zero, 0x60
    ctx->pc = 0x1a5404u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1a5408: 0x1351021  addu        $v0, $t1, $s5
    ctx->pc = 0x1a5408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 21)));
    // 0x1a540c: 0x1273818  mult        $a3, $t1, $a3
    ctx->pc = 0x1a540cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x1a5410: 0x122102a  slt         $v0, $t1, $v0
    ctx->pc = 0x1a5410u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1a5414: 0xafa2011c  sw          $v0, 0x11C($sp)
    ctx->pc = 0x1a5414u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 284), GPR_U32(ctx, 2));
    // 0x1a5418: 0xafa70120  sw          $a3, 0x120($sp)
    ctx->pc = 0x1a5418u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 7));
    // 0x1a541c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1a541cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a5420:
    // 0x1a5420: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x1a5420u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5424: 0x12a00044  beqz        $s5, . + 4 + (0x44 << 2)
    ctx->pc = 0x1A5424u;
    {
        const bool branch_taken_0x1a5424 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5424u;
        // 0x1a5428: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5424) {
            ctx->pc = 0x1A5538u;
            goto label_1a5538;
        }
    }
    ctx->pc = 0x1A542Cu;
    // 0x1a542c: 0x3c13ffff  lui         $s3, 0xFFFF
    ctx->pc = 0x1a542cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)65535 << 16));
    // 0x1a5430: 0x24140060  addiu       $s4, $zero, 0x60
    ctx->pc = 0x1a5430u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1a5434: 0x3673ffff  ori         $s3, $s3, 0xFFFF
    ctx->pc = 0x1a5434u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)65535);
    // 0x1a5438: 0x8fa20100  lw          $v0, 0x100($sp)
    ctx->pc = 0x1a5438u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1a543c: 0x0  nop
    ctx->pc = 0x1a543cu;
    // NOP
label_1a5440:
    // 0x1a5440: 0x1241821  addu        $v1, $t1, $a0
    ctx->pc = 0x1a5440u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
    // 0x1a5444: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x1a5444u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5448: 0x400013  mtlo        $v0
    ctx->pc = 0x1a5448u;
    ctx->lo = GPR_U64(ctx, 2);
    // 0x1a544c: 0x70741800  madd        $v1, $v1, $s4
    ctx->pc = 0x1a544cu;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 20); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1a5450: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x1a5450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x1a5454: 0x14530033  bne         $v0, $s3, . + 4 + (0x33 << 2)
    ctx->pc = 0x1A5454u;
    {
        const bool branch_taken_0x1a5454 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x1A5458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5454u;
        // 0x1a5458: 0x24970001  addiu       $s7, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5454) {
            ctx->pc = 0x1A5524u;
            goto label_1a5524;
        }
    }
    ctx->pc = 0x1A545Cu;
    // 0x1a545c: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x1a545cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
    // 0x1a5460: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1A5460u;
    {
        const bool branch_taken_0x1a5460 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A5464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5460u;
        // 0x1a5464: 0x8c660008  lw          $a2, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5460) {
            ctx->pc = 0x1A549Cu;
            goto label_1a549c;
        }
    }
    ctx->pc = 0x1A5468u;
    // 0x1a5468: 0x8fa20104  lw          $v0, 0x104($sp)
    ctx->pc = 0x1a5468u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
    // 0x1a546c: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x1a546cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5470: 0x7fa90130  sq          $t1, 0x130($sp)
    ctx->pc = 0x1a5470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 9));
    // 0x1a5474: 0x24060060  addiu       $a2, $zero, 0x60
    ctx->pc = 0x1a5474u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1a5478: 0x400013  mtlo        $v0
    ctx->pc = 0x1a5478u;
    ctx->lo = GPR_U64(ctx, 2);
    // 0x1a547c: 0xc1eb592  jal         func_7AD648
    ctx->pc = 0x1A547Cu;
    SET_GPR_U32(ctx, 31, 0x1A5484u);
    ctx->pc = 0x1A5480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A547Cu;
    // 0x1a5480: 0x72142000  madd        $a0, $s0, $s4 (Delay Slot)
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 20); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 4, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x1A547Cu, 0x1A5484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5484u;
label_1a5484:
    // 0x1a5484: 0x27c30001  addiu       $v1, $fp, 0x1
    ctx->pc = 0x1a5484u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
    // 0x1a5488: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1a5488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1a548c: 0x307effff  andi        $fp, $v1, 0xFFFF
    ctx->pc = 0x1a548cu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1a5490: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x1a5490u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a5494: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x1A5494u;
    {
        const bool branch_taken_0x1a5494 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5494u;
        // 0x1a5498: 0x7ba90130  lq          $t1, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5494) {
            ctx->pc = 0x1A5524u;
            goto label_1a5524;
        }
    }
    ctx->pc = 0x1A549Cu;
label_1a549c:
    // 0x1a549c: 0x17c00022  bnez        $fp, . + 4 + (0x22 << 2)
    ctx->pc = 0x1A549Cu;
    {
        const bool branch_taken_0x1a549c = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A54A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A549Cu;
        // 0x1a54a0: 0x171400  sll         $v0, $s7, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a549c) {
            ctx->pc = 0x1A5528u;
            goto label_1a5528;
        }
    }
    ctx->pc = 0x1A54A4u;
    // 0x1a54a4: 0x12000013  beqz        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1A54A4u;
    {
        const bool branch_taken_0x1a54a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A54A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A54A4u;
        // 0x1a54a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a54a4) {
            ctx->pc = 0x1A54F4u;
            goto label_1a54f4;
        }
    }
    ctx->pc = 0x1A54ACu;
    // 0x1a54ac: 0x8fa30104  lw          $v1, 0x104($sp)
    ctx->pc = 0x1a54acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
    // 0x1a54b0: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x1a54b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1a54b4: 0x10c2000c  beq         $a2, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1A54B4u;
    {
        const bool branch_taken_0x1a54b4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A54B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A54B4u;
        // 0x1a54b8: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a54b4) {
            ctx->pc = 0x1A54E8u;
            goto label_1a54e8;
        }
    }
    ctx->pc = 0x1A54BCu;
    // 0x1a54bc: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x1a54bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x1a54c0: 0x3c070001  lui         $a3, 0x1
    ctx->pc = 0x1a54c0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)1 << 16));
    // 0x1a54c4: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1a54c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1a54c8:
    // 0x1a54c8: 0x24630060  addiu       $v1, $v1, 0x60
    ctx->pc = 0x1a54c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 96));
    // 0x1a54cc: 0x22403  sra         $a0, $v0, 16
    ctx->pc = 0x1a54ccu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1a54d0: 0x90102a  slt         $v0, $a0, $s0
    ctx->pc = 0x1a54d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1a54d4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A54D4u;
    {
        const bool branch_taken_0x1a54d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A54D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A54D4u;
        // 0x1a54d8: 0xa72821  addu        $a1, $a1, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a54d4) {
            ctx->pc = 0x1A54F4u;
            goto label_1a54f4;
        }
    }
    ctx->pc = 0x1A54DCu;
    // 0x1a54dc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1a54dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a54e0: 0x14c2fff9  bne         $a2, $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1A54E0u;
    {
        const bool branch_taken_0x1a54e0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A54E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A54E0u;
        // 0x1a54e4: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a54e0) {
            ctx->pc = 0x1A54C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a54c8;
        }
    }
    ctx->pc = 0x1A54E8u;
label_1a54e8:
    // 0x1a54e8: 0x90102a  slt         $v0, $a0, $s0
    ctx->pc = 0x1a54e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1a54ec: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1A54ECu;
    {
        const bool branch_taken_0x1a54ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A54F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A54ECu;
        // 0x1a54f0: 0x171400  sll         $v0, $s7, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a54ec) {
            ctx->pc = 0x1A5528u;
            goto label_1a5528;
        }
    }
    ctx->pc = 0x1A54F4u;
label_1a54f4:
    // 0x1a54f4: 0x8fa20100  lw          $v0, 0x100($sp)
    ctx->pc = 0x1a54f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1a54f8: 0x24060060  addiu       $a2, $zero, 0x60
    ctx->pc = 0x1a54f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1a54fc: 0x7fa90130  sq          $t1, 0x130($sp)
    ctx->pc = 0x1a54fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 9));
    // 0x1a5500: 0x400013  mtlo        $v0
    ctx->pc = 0x1a5500u;
    ctx->lo = GPR_U64(ctx, 2);
    // 0x1a5504: 0x8fa20104  lw          $v0, 0x104($sp)
    ctx->pc = 0x1a5504u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
    // 0x1a5508: 0x71142800  madd        $a1, $t0, $s4
    ctx->pc = 0x1a5508u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 20); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x1a550c: 0x400013  mtlo        $v0
    ctx->pc = 0x1a550cu;
    ctx->lo = GPR_U64(ctx, 2);
    // 0x1a5510: 0xc1eb592  jal         func_7AD648
    ctx->pc = 0x1A5510u;
    SET_GPR_U32(ctx, 31, 0x1A5518u);
    ctx->pc = 0x1A5514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5510u;
    // 0x1a5514: 0x72142000  madd        $a0, $s0, $s4 (Delay Slot)
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 20); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 4, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x1A5510u, 0x1A5518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5518u;
label_1a5518:
    // 0x1a5518: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1a5518u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1a551c: 0x7ba90130  lq          $t1, 0x130($sp)
    ctx->pc = 0x1a551cu;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1a5520: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x1a5520u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1a5524:
    // 0x1a5524: 0x171400  sll         $v0, $s7, 16
    ctx->pc = 0x1a5524u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 16));
label_1a5528:
    // 0x1a5528: 0x22403  sra         $a0, $v0, 16
    ctx->pc = 0x1a5528u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1a552c: 0x95182a  slt         $v1, $a0, $s5
    ctx->pc = 0x1a552cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x1a5530: 0x1460ffc3  bnez        $v1, . + 4 + (-0x3D << 2)
    ctx->pc = 0x1A5530u;
    {
        const bool branch_taken_0x1a5530 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A5534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5530u;
        // 0x1a5534: 0x8fa20100  lw          $v0, 0x100($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5530) {
            ctx->pc = 0x1A5440u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a5440;
        }
    }
    ctx->pc = 0x1A5538u;
label_1a5538:
    // 0x1a5538: 0x12000028  beqz        $s0, . + 4 + (0x28 << 2)
    ctx->pc = 0x1A5538u;
    {
        const bool branch_taken_0x1a5538 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A553Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5538u;
        // 0x1a553c: 0x2e020002  sltiu       $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5538) {
            ctx->pc = 0x1A55DCu;
            goto label_1a55dc;
        }
    }
    ctx->pc = 0x1A5540u;
    // 0x1a5540: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A5540u;
    {
        const bool branch_taken_0x1a5540 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A5544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5540u;
        // 0x1a5544: 0x8fa40104  lw          $a0, 0x104($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5540) {
            ctx->pc = 0x1A5560u;
            goto label_1a5560;
        }
    }
    ctx->pc = 0x1A5548u;
    // 0x1a5548: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a5548u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a554c: 0x7fa90130  sq          $t1, 0x130($sp)
    ctx->pc = 0x1a554cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 9));
    // 0x1a5550: 0xc0692d0  jal         func_1A4B40
    ctx->pc = 0x1A5550u;
    SET_GPR_U32(ctx, 31, 0x1A5558u);
    ctx->pc = 0x1A5554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5550u;
    // 0x1a5554: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A4B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A4B40u, 0x1A5550u, 0x1A5558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5558u;
label_1a5558:
    // 0x1a5558: 0x7ba90130  lq          $t1, 0x130($sp)
    ctx->pc = 0x1a5558u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1a555c: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1a555cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a5560:
    // 0x1a5560: 0x16c00022  bnez        $s6, . + 4 + (0x22 << 2)
    ctx->pc = 0x1A5560u;
    {
        const bool branch_taken_0x1a5560 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A5564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5560u;
        // 0x1a5564: 0x8fa30104  lw          $v1, 0x104($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5560) {
            ctx->pc = 0x1A55ECu;
            goto label_1a55ec;
        }
    }
    ctx->pc = 0x1A5568u;
    // 0x1a5568: 0x120202d  daddu       $a0, $t1, $zero
    ctx->pc = 0x1a5568u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a556c: 0x8fa7011c  lw          $a3, 0x11C($sp)
    ctx->pc = 0x1a556cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
    // 0x1a5570: 0x1353021  addu        $a2, $t1, $s5
    ctx->pc = 0x1a5570u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 21)));
    // 0x1a5574: 0x10e00019  beqz        $a3, . + 4 + (0x19 << 2)
    ctx->pc = 0x1A5574u;
    {
        const bool branch_taken_0x1a5574 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5574u;
        // 0x1a5578: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5574) {
            ctx->pc = 0x1A55DCu;
            goto label_1a55dc;
        }
    }
    ctx->pc = 0x1A557Cu;
    // 0x1a557c: 0x8fa20100  lw          $v0, 0x100($sp)
    ctx->pc = 0x1a557cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1a5580: 0x8fa70120  lw          $a3, 0x120($sp)
    ctx->pc = 0x1a5580u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1a5584: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1A5584u;
    {
        const bool branch_taken_0x1a5584 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5584u;
        // 0x1a5588: 0x471821  addu        $v1, $v0, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5584) {
            ctx->pc = 0x1A55B0u;
            goto label_1a55b0;
        }
    }
    ctx->pc = 0x1A558Cu;
    // 0x1a558c: 0x0  nop
    ctx->pc = 0x1a558cu;
    // NOP
label_1a5590:
    // 0x1a5590: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x1a5590u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x1a5594: 0x22403  sra         $a0, $v0, 16
    ctx->pc = 0x1a5594u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1a5598: 0x86182a  slt         $v1, $a0, $a2
    ctx->pc = 0x1a5598u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x1a559c: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x1A559Cu;
    {
        const bool branch_taken_0x1a559c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A55A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A559Cu;
        // 0x1a55a0: 0x8fa20100  lw          $v0, 0x100($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a559c) {
            ctx->pc = 0x1A55DCu;
            goto label_1a55dc;
        }
    }
    ctx->pc = 0x1A55A4u;
    // 0x1a55a4: 0x400013  mtlo        $v0
    ctx->pc = 0x1a55a4u;
    ctx->lo = GPR_U64(ctx, 2);
    // 0x1a55a8: 0x24020060  addiu       $v0, $zero, 0x60
    ctx->pc = 0x1a55a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1a55ac: 0x70821800  madd        $v1, $a0, $v0
    ctx->pc = 0x1a55acu;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_1a55b0:
    // 0x1a55b0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1a55b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a55b4: 0x1445fff6  bne         $v0, $a1, . + 4 + (-0xA << 2)
    ctx->pc = 0x1A55B4u;
    {
        const bool branch_taken_0x1a55b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x1A55B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A55B4u;
        // 0x1a55b8: 0x24820001  addiu       $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a55b4) {
            ctx->pc = 0x1A5590u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a5590;
        }
    }
    ctx->pc = 0x1A55BCu;
    // 0x1a55bc: 0xac710028  sw          $s1, 0x28($v1)
    ctx->pc = 0x1a55bcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 17));
    // 0x1a55c0: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x1a55c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1a55c4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1a55c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1a55c8: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x1a55c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x1a55cc: 0x8fa40118  lw          $a0, 0x118($sp)
    ctx->pc = 0x1a55ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
    // 0x1a55d0: 0x29403  sra         $s2, $v0, 16
    ctx->pc = 0x1a55d0u;
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1a55d4: 0x224182b  sltu        $v1, $s1, $a0
    ctx->pc = 0x1a55d4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1a55d8: 0x3880a  movz        $s1, $zero, $v1
    ctx->pc = 0x1a55d8u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_1a55dc:
    // 0x1a55dc: 0x16c00003  bnez        $s6, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A55DCu;
    {
        const bool branch_taken_0x1a55dc = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A55E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A55DCu;
        // 0x1a55e0: 0x255102a  slt         $v0, $s2, $s5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a55dc) {
            ctx->pc = 0x1A55ECu;
            goto label_1a55ec;
        }
    }
    ctx->pc = 0x1A55E4u;
    // 0x1a55e4: 0x1440ff8e  bnez        $v0, . + 4 + (-0x72 << 2)
    ctx->pc = 0x1A55E4u;
    {
        const bool branch_taken_0x1a55e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A55E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A55E4u;
        // 0x1a55e8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a55e4) {
            ctx->pc = 0x1A5420u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a5420;
        }
    }
    ctx->pc = 0x1A55ECu;
label_1a55ec:
    // 0x1a55ec: 0x8fa70108  lw          $a3, 0x108($sp)
    ctx->pc = 0x1a55ecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x1a55f0: 0x8fa2010c  lw          $v0, 0x10C($sp)
    ctx->pc = 0x1a55f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    // 0x1a55f4: 0x10e20005  beq         $a3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A55F4u;
    {
        const bool branch_taken_0x1a55f4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A55F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A55F4u;
        // 0x1a55f8: 0x8fa30128  lw          $v1, 0x128($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a55f4) {
            ctx->pc = 0x1A560Cu;
            goto label_1a560c;
        }
    }
    ctx->pc = 0x1A55FCu;
    // 0x1a55fc: 0xc194652  jal         func_651948
    ctx->pc = 0x1A55FCu;
    SET_GPR_U32(ctx, 31, 0x1A5604u);
    ctx->pc = 0x1A5600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A55FCu;
    // 0x1a5600: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651948u, 0x1A55FCu, 0x1A5604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5604u;
label_1a5604:
    // 0x1a5604: 0xafa20118  sw          $v0, 0x118($sp)
    ctx->pc = 0x1a5604u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 2));
    // 0x1a5608: 0x8fa30128  lw          $v1, 0x128($sp)
    ctx->pc = 0x1a5608u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
label_1a560c:
    // 0x1a560c: 0x34c03  sra         $t1, $v1, 16
    ctx->pc = 0x1a560cu;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 3), 16));
label_1a5610:
    // 0x1a5610: 0x8fa40124  lw          $a0, 0x124($sp)
    ctx->pc = 0x1a5610u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
    // 0x1a5614: 0x8fa70108  lw          $a3, 0x108($sp)
    ctx->pc = 0x1a5614u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x1a5618: 0x8fa30114  lw          $v1, 0x114($sp)
    ctx->pc = 0x1a5618u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
    // 0x1a561c: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x1a561cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1a5620: 0xafa7010c  sw          $a3, 0x10C($sp)
    ctx->pc = 0x1a5620u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 7));
    // 0x1a5624: 0x70102b  sltu        $v0, $v1, $s0
    ctx->pc = 0x1a5624u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x1a5628: 0x1040ff61  beqz        $v0, . + 4 + (-0x9F << 2)
    ctx->pc = 0x1A5628u;
    {
        const bool branch_taken_0x1a5628 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A562Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5628u;
        // 0x1a562c: 0x8fb20110  lw          $s2, 0x110($sp) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5628) {
            ctx->pc = 0x1A53B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a53b0;
        }
    }
    ctx->pc = 0x1A5630u;
    // 0x1a5630: 0x16c00014  bnez        $s6, . + 4 + (0x14 << 2)
    ctx->pc = 0x1A5630u;
    {
        const bool branch_taken_0x1a5630 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A5634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5630u;
        // 0x1a5634: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5630) {
            ctx->pc = 0x1A5684u;
            goto label_1a5684;
        }
    }
    ctx->pc = 0x1A5638u;
    // 0x1a5638: 0x24120060  addiu       $s2, $zero, 0x60
    ctx->pc = 0x1a5638u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1a563c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1A563Cu;
    {
        const bool branch_taken_0x1a563c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A563Cu;
        // 0x1a5640: 0x3c110012  lui         $s1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a563c) {
            ctx->pc = 0x1A564Cu;
            goto label_1a564c;
        }
    }
    ctx->pc = 0x1A5644u;
    // 0x1a5644: 0x0  nop
    ctx->pc = 0x1a5644u;
    // NOP
label_1a5648:
    // 0x1a5648: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x1a5648u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1a564c:
    // 0x1a564c: 0x8fa40114  lw          $a0, 0x114($sp)
    ctx->pc = 0x1a564cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
    // 0x1a5650: 0x204102b  sltu        $v0, $s0, $a0
    ctx->pc = 0x1a5650u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1a5654: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1A5654u;
    {
        const bool branch_taken_0x1a5654 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5654u;
        // 0x1a5658: 0x8fa20100  lw          $v0, 0x100($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5654) {
            ctx->pc = 0x1A5684u;
            goto label_1a5684;
        }
    }
    ctx->pc = 0x1A565Cu;
    // 0x1a565c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a565cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5660: 0x2625a700  addiu       $a1, $s1, -0x5900
    ctx->pc = 0x1a5660u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294944512));
    // 0x1a5664: 0x400013  mtlo        $v0
    ctx->pc = 0x1a5664u;
    ctx->lo = GPR_U64(ctx, 2);
    // 0x1a5668: 0x72121800  madd        $v1, $s0, $s2
    ctx->pc = 0x1a5668u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 18); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1a566c: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x1a566cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a5670: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A5670u;
    SET_GPR_U32(ctx, 31, 0x1A5678u);
    ctx->pc = 0x1A5674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5670u;
    // 0x1a5674: 0x8c660028  lw          $a2, 0x28($v1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A5670u, 0x1A5678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5678u;
label_1a5678:
    // 0x1a5678: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1a5678u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a567c: 0x12c0fff2  beqz        $s6, . + 4 + (-0xE << 2)
    ctx->pc = 0x1A567Cu;
    {
        const bool branch_taken_0x1a567c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A567Cu;
        // 0x1a5680: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a567c) {
            ctx->pc = 0x1A5648u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a5648;
        }
    }
    ctx->pc = 0x1A5684u;
label_1a5684:
    // 0x1a5684: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1A5684u;
    SET_GPR_U32(ctx, 31, 0x1A568Cu);
    ctx->pc = 0x1A5688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5684u;
    // 0x1a5688: 0x8fa40100  lw          $a0, 0x100($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1A5684u, 0x1A568Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A568Cu;
label_1a568c:
    // 0x1a568c: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1A568Cu;
    SET_GPR_U32(ctx, 31, 0x1A5694u);
    ctx->pc = 0x1A5690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A568Cu;
    // 0x1a5690: 0x8fa40104  lw          $a0, 0x104($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1A568Cu, 0x1A5694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5694u;
label_1a5694:
    // 0x1a5694: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x1a5694u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5698: 0x7bb001d0  lq          $s0, 0x1D0($sp)
    ctx->pc = 0x1a5698u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x1a569c: 0x7bb101c0  lq          $s1, 0x1C0($sp)
    ctx->pc = 0x1a569cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x1a56a0: 0x7bb201b0  lq          $s2, 0x1B0($sp)
    ctx->pc = 0x1a56a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x1a56a4: 0x7bb301a0  lq          $s3, 0x1A0($sp)
    ctx->pc = 0x1a56a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x1a56a8: 0x7bb40190  lq          $s4, 0x190($sp)
    ctx->pc = 0x1a56a8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x1a56ac: 0x7bb50180  lq          $s5, 0x180($sp)
    ctx->pc = 0x1a56acu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x1a56b0: 0x7bb60170  lq          $s6, 0x170($sp)
    ctx->pc = 0x1a56b0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x1a56b4: 0x7bb70160  lq          $s7, 0x160($sp)
    ctx->pc = 0x1a56b4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x1a56b8: 0x7bbe0150  lq          $fp, 0x150($sp)
    ctx->pc = 0x1a56b8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x1a56bc: 0xdfbf0140  ld          $ra, 0x140($sp)
    ctx->pc = 0x1a56bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1a56c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1A56C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A56C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A56C0u;
        // 0x1a56c4: 0x27bd01e0  addiu       $sp, $sp, 0x1E0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A56C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A56C8u;
}
