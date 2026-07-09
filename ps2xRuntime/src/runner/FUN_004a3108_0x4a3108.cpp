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

// Function: FUN_004a3108
// Address: 0x4a3108 - 0x4a3788
void FUN_004a3108_0x4a3108(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004a3108_0x4a3108");
#endif

    switch (ctx->pc) {
        case 0x4a3144u: goto label_4a3144;
        case 0x4a3160u: goto label_4a3160;
        case 0x4a31a0u: goto label_4a31a0;
        case 0x4a31f0u: goto label_4a31f0;
        case 0x4a3208u: goto label_4a3208;
        case 0x4a321cu: goto label_4a321c;
        case 0x4a3230u: goto label_4a3230;
        case 0x4a3238u: goto label_4a3238;
        case 0x4a3280u: goto label_4a3280;
        case 0x4a32ccu: goto label_4a32cc;
        case 0x4a32d8u: goto label_4a32d8;
        case 0x4a32e8u: goto label_4a32e8;
        case 0x4a32fcu: goto label_4a32fc;
        case 0x4a3314u: goto label_4a3314;
        case 0x4a3320u: goto label_4a3320;
        case 0x4a3334u: goto label_4a3334;
        case 0x4a333cu: goto label_4a333c;
        case 0x4a3364u: goto label_4a3364;
        case 0x4a33acu: goto label_4a33ac;
        case 0x4a33bcu: goto label_4a33bc;
        case 0x4a33c8u: goto label_4a33c8;
        case 0x4a33dcu: goto label_4a33dc;
        case 0x4a33f8u: goto label_4a33f8;
        case 0x4a3404u: goto label_4a3404;
        case 0x4a3410u: goto label_4a3410;
        case 0x4a3420u: goto label_4a3420;
        case 0x4a3444u: goto label_4a3444;
        case 0x4a3470u: goto label_4a3470;
        case 0x4a3480u: goto label_4a3480;
        case 0x4a349cu: goto label_4a349c;
        case 0x4a34d0u: goto label_4a34d0;
        case 0x4a3528u: goto label_4a3528;
        case 0x4a3544u: goto label_4a3544;
        case 0x4a3550u: goto label_4a3550;
        case 0x4a3564u: goto label_4a3564;
        case 0x4a3580u: goto label_4a3580;
        case 0x4a3590u: goto label_4a3590;
        case 0x4a35a0u: goto label_4a35a0;
        case 0x4a35b4u: goto label_4a35b4;
        case 0x4a3608u: goto label_4a3608;
        case 0x4a3610u: goto label_4a3610;
        case 0x4a3618u: goto label_4a3618;
        case 0x4a3620u: goto label_4a3620;
        case 0x4a3628u: goto label_4a3628;
        case 0x4a3630u: goto label_4a3630;
        case 0x4a3644u: goto label_4a3644;
        case 0x4a3678u: goto label_4a3678;
        case 0x4a3688u: goto label_4a3688;
        case 0x4a369cu: goto label_4a369c;
        case 0x4a36ecu: goto label_4a36ec;
        case 0x4a36f4u: goto label_4a36f4;
        case 0x4a36fcu: goto label_4a36fc;
        case 0x4a3704u: goto label_4a3704;
        case 0x4a370cu: goto label_4a370c;
        case 0x4a3714u: goto label_4a3714;
        case 0x4a3738u: goto label_4a3738;
        default: break;
    }

    ctx->pc = 0x4a3108u;

    // 0x4a3108: 0x27bdfe90  addiu       $sp, $sp, -0x170
    ctx->pc = 0x4a3108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966928));
    // 0x4a310c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4a310cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4a3110: 0x7fb30130  sq          $s3, 0x130($sp)
    ctx->pc = 0x4a3110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 19));
    // 0x4a3114: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x4a3114u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x4a3118: 0x7fb60100  sq          $s6, 0x100($sp)
    ctx->pc = 0x4a3118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 22));
    // 0x4a311c: 0x7fb00160  sq          $s0, 0x160($sp)
    ctx->pc = 0x4a311cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 16));
    // 0x4a3120: 0x7fb10150  sq          $s1, 0x150($sp)
    ctx->pc = 0x4a3120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 17));
    // 0x4a3124: 0x7fb20140  sq          $s2, 0x140($sp)
    ctx->pc = 0x4a3124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 18));
    // 0x4a3128: 0x7fb40120  sq          $s4, 0x120($sp)
    ctx->pc = 0x4a3128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 20));
    // 0x4a312c: 0x7fb50110  sq          $s5, 0x110($sp)
    ctx->pc = 0x4a312cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 21));
    // 0x4a3130: 0x7fb700f0  sq          $s7, 0xF0($sp)
    ctx->pc = 0x4a3130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 23));
    // 0x4a3134: 0x7fbe00e0  sq          $fp, 0xE0($sp)
    ctx->pc = 0x4a3134u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 30));
    // 0x4a3138: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x4a3138u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x4a313c: 0xc12981e  jal         func_4A6078
    ctx->pc = 0x4A313Cu;
    SET_GPR_U32(ctx, 31, 0x4A3144u);
    ctx->pc = 0x4A3140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A313Cu;
    // 0x4a3140: 0xafa200b4  sw          $v0, 0xB4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6078u, 0x4A313Cu, 0x4A3144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A3144u;
label_4a3144:
    // 0x4a3144: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4a3144u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a3148: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x4a3148u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x4a314c: 0x26760008  addiu       $s6, $s3, 0x8
    ctx->pc = 0x4a314cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x4a3150: 0xafa300b8  sw          $v1, 0xB8($sp)
    ctx->pc = 0x4a3150u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 3));
    // 0x4a3154: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x4a3154u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x4a3158: 0xc129814  jal         func_4A6050
    ctx->pc = 0x4A3158u;
    SET_GPR_U32(ctx, 31, 0x4A3160u);
    ctx->pc = 0x4A315Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A3158u;
    // 0x4a315c: 0x8e650004  lw          $a1, 0x4($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6050u, 0x4A3158u, 0x4A3160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A3160u;
label_4a3160:
    // 0x4a3160: 0xafa200bc  sw          $v0, 0xBC($sp)
    ctx->pc = 0x4a3160u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 2));
    // 0x4a3164: 0x926201c0  lbu         $v0, 0x1C0($s3)
    ctx->pc = 0x4a3164u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 448)));
    // 0x4a3168: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x4A3168u;
    {
        const bool branch_taken_0x4a3168 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a3168) {
            ctx->pc = 0x4A316Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A3168u;
            // 0x4a316c: 0x8e6200ec  lw          $v0, 0xEC($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 236)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A317Cu;
            goto label_4a317c;
        }
    }
    ctx->pc = 0x4A3170u;
    // 0x4a3170: 0x8e6401bc  lw          $a0, 0x1BC($s3)
    ctx->pc = 0x4a3170u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 444)));
    // 0x4a3174: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4A3174u;
    {
        const bool branch_taken_0x4a3174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A3178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3174u;
        // 0x4a3178: 0xafa400b0  sw          $a0, 0xB0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3174) {
            ctx->pc = 0x4A3184u;
            goto label_4a3184;
        }
    }
    ctx->pc = 0x4A317Cu;
label_4a317c:
    // 0x4a317c: 0x8c4201c8  lw          $v0, 0x1C8($v0)
    ctx->pc = 0x4a317cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 456)));
    // 0x4a3180: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x4a3180u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
label_4a3184:
    // 0x4a3184: 0x2665006c  addiu       $a1, $s3, 0x6C
    ctx->pc = 0x4a3184u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 108));
    // 0x4a3188: 0x8fa600b8  lw          $a2, 0xB8($sp)
    ctx->pc = 0x4a3188u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x4a318c: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x4a318cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a3190: 0x10c000cb  beqz        $a2, . + 4 + (0xCB << 2)
    ctx->pc = 0x4A3190u;
    {
        const bool branch_taken_0x4a3190 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A3194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3190u;
        // 0x4a3194: 0xafa500c0  sw          $a1, 0xC0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3190) {
            ctx->pc = 0x4A34C0u;
            goto label_4a34c0;
        }
    }
    ctx->pc = 0x4A3198u;
    // 0x4a3198: 0x26c30050  addiu       $v1, $s6, 0x50
    ctx->pc = 0x4a3198u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 80));
    // 0x4a319c: 0x0  nop
    ctx->pc = 0x4a319cu;
    // NOP
label_4a31a0:
    // 0x4a31a0: 0x172080  sll         $a0, $s7, 2
    ctx->pc = 0x4a31a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
    // 0x4a31a4: 0x60f02d  daddu       $fp, $v1, $zero
    ctx->pc = 0x4a31a4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a31a8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x4a31a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x4a31ac: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x4a31acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4a31b0: 0x144000be  bnez        $v0, . + 4 + (0xBE << 2)
    ctx->pc = 0x4A31B0u;
    {
        const bool branch_taken_0x4a31b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A31B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A31B0u;
        // 0x4a31b4: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a31b0) {
            ctx->pc = 0x4A34ACu;
            goto label_4a34ac;
        }
    }
    ctx->pc = 0x4A31B8u;
    // 0x4a31b8: 0x2d21821  addu        $v1, $s6, $s2
    ctx->pc = 0x4a31b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 18)));
    // 0x4a31bc: 0x8c75003c  lw          $s5, 0x3C($v1)
    ctx->pc = 0x4a31bcu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
    // 0x4a31c0: 0x2ea20009  sltiu       $v0, $s5, 0x9
    ctx->pc = 0x4a31c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x4a31c4: 0x10400074  beqz        $v0, . + 4 + (0x74 << 2)
    ctx->pc = 0x4A31C4u;
    {
        const bool branch_taken_0x4a31c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A31C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A31C4u;
        // 0x4a31c8: 0x241400ff  addiu       $s4, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a31c4) {
            ctx->pc = 0x4A3398u;
            goto label_4a3398;
        }
    }
    ctx->pc = 0x4A31CCu;
    // 0x4a31cc: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x4a31ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x4a31d0: 0x151880  sll         $v1, $s5, 2
    ctx->pc = 0x4a31d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    // 0x4a31d4: 0x2442f2f0  addiu       $v0, $v0, -0xD10
    ctx->pc = 0x4a31d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963952));
    // 0x4a31d8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4a31d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4a31dc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4a31dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4a31e0: 0x800008  jr          $a0
    ctx->pc = 0x4A31E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4A31E8u: goto label_4a31e8;
            case 0x4A32E0u: goto label_4a32e0;
            case 0x4A337Cu: goto label_4a337c;
            case 0x4A3384u: goto label_4a3384;
            case 0x4A338Cu: goto label_4a338c;
            case 0x4A3394u: goto label_4a3394;
            case 0x4A3398u: goto label_4a3398;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A31E0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4A31E8u;
label_4a31e8:
    // 0x4a31e8: 0xc15e844  jal         func_57A110
    ctx->pc = 0x4A31E8u;
    SET_GPR_U32(ctx, 31, 0x4A31F0u);
    ctx->pc = 0x57A110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57A110u, 0x4A31E8u, 0x4A31F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A31F0u;
label_4a31f0:
    // 0x4a31f0: 0x10400060  beqz        $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x4A31F0u;
    {
        const bool branch_taken_0x4a31f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A31F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A31F0u;
        // 0x4a31f4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a31f0) {
            ctx->pc = 0x4A3374u;
            goto label_4a3374;
        }
    }
    ctx->pc = 0x4A31F8u;
    // 0x4a31f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4a31f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a31fc: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x4a31fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x4a3200: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4A3200u;
    SET_GPR_U32(ctx, 31, 0x4A3208u);
    ctx->pc = 0x4A3204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A3200u;
    // 0x4a3204: 0x241100ff  addiu       $s1, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4A3200u, 0x4A3208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A3208u;
label_4a3208:
    // 0x4a3208: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x4a3208u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4a320c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4a320cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a3210: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4a3210u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a3214: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4A3214u;
    SET_GPR_U32(ctx, 31, 0x4A321Cu);
    ctx->pc = 0x4A3218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A3214u;
    // 0x4a3218: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4A3214u, 0x4A321Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A321Cu;
label_4a321c:
    // 0x4a321c: 0x2d21821  addu        $v1, $s6, $s2
    ctx->pc = 0x4a321cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 18)));
    // 0x4a3220: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4a3220u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a3224: 0x90650004  lbu         $a1, 0x4($v1)
    ctx->pc = 0x4a3224u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x4a3228: 0xc129b54  jal         func_4A6D50
    ctx->pc = 0x4A3228u;
    SET_GPR_U32(ctx, 31, 0x4A3230u);
    ctx->pc = 0x4A322Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A3228u;
    // 0x4a322c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6D50u, 0x4A3228u, 0x4A3230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A3230u;
label_4a3230:
    // 0x4a3230: 0xc15e8ee  jal         func_57A3B8
    ctx->pc = 0x4A3230u;
    SET_GPR_U32(ctx, 31, 0x4A3238u);
    ctx->pc = 0x4A3234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A3230u;
    // 0x4a3234: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57A3B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57A3B8u, 0x4A3230u, 0x4A3238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A3238u;
label_4a3238:
    // 0x4a3238: 0x926201c0  lbu         $v0, 0x1C0($s3)
    ctx->pc = 0x4a3238u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 448)));
    // 0x4a323c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4A323Cu;
    {
        const bool branch_taken_0x4a323c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A3240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A323Cu;
        // 0x4a3240: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a323c) {
            ctx->pc = 0x4A3250u;
            goto label_4a3250;
        }
    }
    ctx->pc = 0x4A3244u;
    // 0x4a3244: 0x8e6201bc  lw          $v0, 0x1BC($s3)
    ctx->pc = 0x4a3244u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 444)));
    // 0x4a3248: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4A3248u;
    {
        const bool branch_taken_0x4a3248 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A324Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3248u;
        // 0x4a324c: 0xafa20018  sw          $v0, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3248) {
            ctx->pc = 0x4A325Cu;
            goto label_4a325c;
        }
    }
    ctx->pc = 0x4A3250u;
label_4a3250:
    // 0x4a3250: 0x8e6200ec  lw          $v0, 0xEC($s3)
    ctx->pc = 0x4a3250u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 236)));
    // 0x4a3254: 0x8c4301c8  lw          $v1, 0x1C8($v0)
    ctx->pc = 0x4a3254u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 456)));
    // 0x4a3258: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x4a3258u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
label_4a325c:
    // 0x4a325c: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x4a325cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x4a3260: 0x3c020035  lui         $v0, 0x35
    ctx->pc = 0x4a3260u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
    // 0x4a3264: 0x34425555  ori         $v0, $v0, 0x5555
    ctx->pc = 0x4a3264u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21845);
    // 0x4a3268: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x4a3268u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x4a326c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4a326cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4a3270: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x4a3270u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x4a3274: 0xa32824  and         $a1, $a1, $v1
    ctx->pc = 0x4a3274u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x4a3278: 0xc15e90c  jal         func_57A430
    ctx->pc = 0x4A3278u;
    SET_GPR_U32(ctx, 31, 0x4A3280u);
    ctx->pc = 0x4A327Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A3278u;
    // 0x4a327c: 0xafa50018  sw          $a1, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57A430u, 0x4A3278u, 0x4A3280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A3280u;
label_4a3280:
    // 0x4a3280: 0x93838b10  lbu         $v1, -0x74F0($gp)
    ctx->pc = 0x4a3280u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937360)));
    // 0x4a3284: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4a3284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4a3288: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4A3288u;
    {
        const bool branch_taken_0x4a3288 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A328Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3288u;
        // 0x4a328c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3288) {
            ctx->pc = 0x4A32A0u;
            goto label_4a32a0;
        }
    }
    ctx->pc = 0x4A3290u;
    // 0x4a3290: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4A3290u;
    {
        const bool branch_taken_0x4a3290 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A3294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3290u;
        // 0x4a3294: 0x2e220002  sltiu       $v0, $s1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3290) {
            ctx->pc = 0x4A32B0u;
            goto label_4a32b0;
        }
    }
    ctx->pc = 0x4A3298u;
    // 0x4a3298: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4A3298u;
    {
        const bool branch_taken_0x4a3298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a3298) {
            ctx->pc = 0x4A32BCu;
            goto label_4a32bc;
        }
    }
    ctx->pc = 0x4A32A0u;
label_4a32a0:
    // 0x4a32a0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4a32a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4a32a4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4a32a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a32a8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4A32A8u;
    {
        const bool branch_taken_0x4a32a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A32ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A32A8u;
        // 0x4a32ac: 0xa3828b10  sb          $v0, -0x74F0($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294937360), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a32a8) {
            ctx->pc = 0x4A32B8u;
            goto label_4a32b8;
        }
    }
    ctx->pc = 0x4A32B0u;
label_4a32b0:
    // 0x4a32b0: 0xa3808b10  sb          $zero, -0x74F0($gp)
    ctx->pc = 0x4a32b0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937360), (uint8_t)GPR_U32(ctx, 0));
    // 0x4a32b4: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x4a32b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4a32b8:
    // 0x4a32b8: 0x2e220002  sltiu       $v0, $s1, 0x2
    ctx->pc = 0x4a32b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_4a32bc:
    // 0x4a32bc: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x4A32BCu;
    {
        const bool branch_taken_0x4a32bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A32C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A32BCu;
        // 0x4a32c0: 0x3d21821  addu        $v1, $fp, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a32bc) {
            ctx->pc = 0x4A3368u;
            goto label_4a3368;
        }
    }
    ctx->pc = 0x4A32C4u;
    // 0x4a32c4: 0xc1dda0c  jal         func_776830
    ctx->pc = 0x4A32C4u;
    SET_GPR_U32(ctx, 31, 0x4A32CCu);
    ctx->pc = 0x4A32C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A32C4u;
    // 0x4a32c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776830u, 0x4A32C4u, 0x4A32CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A32CCu;
label_4a32cc:
    // 0x4a32cc: 0x24440180  addiu       $a0, $v0, 0x180
    ctx->pc = 0x4a32ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 384));
    // 0x4a32d0: 0xc15e8bc  jal         func_57A2F0
    ctx->pc = 0x4A32D0u;
    SET_GPR_U32(ctx, 31, 0x4A32D8u);
    ctx->pc = 0x4A32D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A32D0u;
    // 0x4a32d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57A2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57A2F0u, 0x4A32D0u, 0x4A32D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A32D8u;
label_4a32d8:
    // 0x4a32d8: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x4A32D8u;
    {
        const bool branch_taken_0x4a32d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A32DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A32D8u;
        // 0x4a32dc: 0x3d21821  addu        $v1, $fp, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a32d8) {
            ctx->pc = 0x4A3368u;
            goto label_4a3368;
        }
    }
    ctx->pc = 0x4A32E0u;
label_4a32e0:
    // 0x4a32e0: 0xc15f7e0  jal         func_57DF80
    ctx->pc = 0x4A32E0u;
    SET_GPR_U32(ctx, 31, 0x4A32E8u);
    ctx->pc = 0x57DF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57DF80u, 0x4A32E0u, 0x4A32E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A32E8u;
label_4a32e8:
    // 0x4a32e8: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x4A32E8u;
    {
        const bool branch_taken_0x4a32e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A32ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A32E8u;
        // 0x4a32ec: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a32e8) {
            ctx->pc = 0x4A3374u;
            goto label_4a3374;
        }
    }
    ctx->pc = 0x4A32F0u;
    // 0x4a32f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4a32f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a32f4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4A32F4u;
    SET_GPR_U32(ctx, 31, 0x4A32FCu);
    ctx->pc = 0x4A32F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A32F4u;
    // 0x4a32f8: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4A32F4u, 0x4A32FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A32FCu;
label_4a32fc:
    // 0x4a32fc: 0x26d00004  addiu       $s0, $s6, 0x4
    ctx->pc = 0x4a32fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
    // 0x4a3300: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4a3300u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a3304: 0x2128021  addu        $s0, $s0, $s2
    ctx->pc = 0x4a3304u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x4a3308: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4a3308u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a330c: 0xc129b54  jal         func_4A6D50
    ctx->pc = 0x4A330Cu;
    SET_GPR_U32(ctx, 31, 0x4A3314u);
    ctx->pc = 0x4A3310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A330Cu;
    // 0x4a3310: 0x92050000  lbu         $a1, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6D50u, 0x4A330Cu, 0x4A3314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A3314u;
label_4a3314:
    // 0x4a3314: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4a3314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a3318: 0xc15f90a  jal         func_57E428
    ctx->pc = 0x4A3318u;
    SET_GPR_U32(ctx, 31, 0x4A3320u);
    ctx->pc = 0x4A331Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A3318u;
    // 0x4a331c: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57E428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57E428u, 0x4A3318u, 0x4A3320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A3320u;
label_4a3320:
    // 0x4a3320: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x4a3320u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4a3324: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x4a3324u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4a3328: 0x8fa400bc  lw          $a0, 0xBC($sp)
    ctx->pc = 0x4a3328u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x4a332c: 0xc12890a  jal         func_4A2428
    ctx->pc = 0x4A332Cu;
    SET_GPR_U32(ctx, 31, 0x4A3334u);
    ctx->pc = 0x4A3330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A332Cu;
    // 0x4a3330: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A2428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A2428u, 0x4A332Cu, 0x4A3334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A3334u;
label_4a3334:
    // 0x4a3334: 0xc128c24  jal         func_4A3090
    ctx->pc = 0x4A3334u;
    SET_GPR_U32(ctx, 31, 0x4A333Cu);
    ctx->pc = 0x4A3338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A3334u;
    // 0x4a3338: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A3090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A3090u, 0x4A3334u, 0x4A333Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A333Cu;
label_4a333c:
    // 0x4a333c: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x4a333cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4a3340: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4a3340u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a3344: 0x8fa50028  lw          $a1, 0x28($sp)
    ctx->pc = 0x4a3344u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x4a3348: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4a3348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4a334c: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x4a334cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x4a3350: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x4a3350u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x4a3354: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4a3354u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4a3358: 0xa32824  and         $a1, $a1, $v1
    ctx->pc = 0x4a3358u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x4a335c: 0xc15f928  jal         func_57E4A0
    ctx->pc = 0x4A335Cu;
    SET_GPR_U32(ctx, 31, 0x4A3364u);
    ctx->pc = 0x4A3360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A335Cu;
    // 0x4a3360: 0xafa50028  sw          $a1, 0x28($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57E4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57E4A0u, 0x4A335Cu, 0x4A3364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A3364u;
label_4a3364:
    // 0x4a3364: 0x3d21821  addu        $v1, $fp, $s2
    ctx->pc = 0x4a3364u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 18)));
label_4a3368:
    // 0x4a3368: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4a3368u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4a336c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4A336Cu;
    {
        const bool branch_taken_0x4a336c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A3370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A336Cu;
        // 0x4a3370: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a336c) {
            ctx->pc = 0x4A3398u;
            goto label_4a3398;
        }
    }
    ctx->pc = 0x4A3374u;
label_4a3374:
    // 0x4a3374: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4A3374u;
    {
        const bool branch_taken_0x4a3374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A3378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3374u;
        // 0x4a3378: 0xafa000b4  sw          $zero, 0xB4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3374) {
            ctx->pc = 0x4A3398u;
            goto label_4a3398;
        }
    }
    ctx->pc = 0x4A337Cu;
label_4a337c:
    // 0x4a337c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4A337Cu;
    {
        const bool branch_taken_0x4a337c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A3380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A337Cu;
        // 0x4a3380: 0x24140004  addiu       $s4, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a337c) {
            ctx->pc = 0x4A3398u;
            goto label_4a3398;
        }
    }
    ctx->pc = 0x4A3384u;
label_4a3384:
    // 0x4a3384: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4A3384u;
    {
        const bool branch_taken_0x4a3384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A3388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3384u;
        // 0x4a3388: 0x24140006  addiu       $s4, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3384) {
            ctx->pc = 0x4A3398u;
            goto label_4a3398;
        }
    }
    ctx->pc = 0x4A338Cu;
label_4a338c:
    // 0x4a338c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4A338Cu;
    {
        const bool branch_taken_0x4a338c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A3390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A338Cu;
        // 0x4a3390: 0x24140005  addiu       $s4, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a338c) {
            ctx->pc = 0x4A3398u;
            goto label_4a3398;
        }
    }
    ctx->pc = 0x4A3394u;
label_4a3394:
    // 0x4a3394: 0x24140008  addiu       $s4, $zero, 0x8
    ctx->pc = 0x4a3394u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_4a3398:
    // 0x4a3398: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x4a3398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4a339c: 0x12820044  beq         $s4, $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x4A339Cu;
    {
        const bool branch_taken_0x4a339c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A33A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A339Cu;
        // 0x4a33a0: 0x8fa300b8  lw          $v1, 0xB8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a339c) {
            ctx->pc = 0x4A34B0u;
            goto label_4a34b0;
        }
    }
    ctx->pc = 0x4A33A4u;
    // 0x4a33a4: 0xc15ea12  jal         func_57A848
    ctx->pc = 0x4A33A4u;
    SET_GPR_U32(ctx, 31, 0x4A33ACu);
    ctx->pc = 0x4A33A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A33A4u;
    // 0x4a33a8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57A848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57A848u, 0x4A33A4u, 0x4A33ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A33ACu;
label_4a33ac:
    // 0x4a33ac: 0x1040003e  beqz        $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x4A33ACu;
    {
        const bool branch_taken_0x4a33ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A33B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A33ACu;
        // 0x4a33b0: 0x3c040091  lui         $a0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a33ac) {
            ctx->pc = 0x4A34A8u;
            goto label_4a34a8;
        }
    }
    ctx->pc = 0x4A33B4u;
    // 0x4a33b4: 0xc11adea  jal         func_46B7A8
    ctx->pc = 0x4A33B4u;
    SET_GPR_U32(ctx, 31, 0x4A33BCu);
    ctx->pc = 0x4A33B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A33B4u;
    // 0x4a33b8: 0x24843548  addiu       $a0, $a0, 0x3548 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B7A8u, 0x4A33B4u, 0x4A33BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A33BCu;
label_4a33bc:
    // 0x4a33bc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4a33bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a33c0: 0xc15e978  jal         func_57A5E0
    ctx->pc = 0x4A33C0u;
    SET_GPR_U32(ctx, 31, 0x4A33C8u);
    ctx->pc = 0x4A33C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A33C0u;
    // 0x4a33c4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57A5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57A5E0u, 0x4A33C0u, 0x4A33C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A33C8u;
label_4a33c8:
    // 0x4a33c8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4a33c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a33cc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4a33ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a33d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4a33d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a33d4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4A33D4u;
    SET_GPR_U32(ctx, 31, 0x4A33DCu);
    ctx->pc = 0x4A33D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A33D4u;
    // 0x4a33d8: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4A33D4u, 0x4A33DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A33DCu;
label_4a33dc:
    // 0x4a33dc: 0x12200033  beqz        $s1, . + 4 + (0x33 << 2)
    ctx->pc = 0x4A33DCu;
    {
        const bool branch_taken_0x4a33dc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A33E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A33DCu;
        // 0x4a33e0: 0x26d00004  addiu       $s0, $s6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a33dc) {
            ctx->pc = 0x4A34ACu;
            goto label_4a34ac;
        }
    }
    ctx->pc = 0x4A33E4u;
    // 0x4a33e4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4a33e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a33e8: 0x2128021  addu        $s0, $s0, $s2
    ctx->pc = 0x4a33e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x4a33ec: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4a33ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a33f0: 0xc129b54  jal         func_4A6D50
    ctx->pc = 0x4A33F0u;
    SET_GPR_U32(ctx, 31, 0x4A33F8u);
    ctx->pc = 0x4A33F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A33F0u;
    // 0x4a33f4: 0x92050000  lbu         $a1, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6D50u, 0x4A33F0u, 0x4A33F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A33F8u;
label_4a33f8:
    // 0x4a33f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4a33f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a33fc: 0xc15ea18  jal         func_57A860
    ctx->pc = 0x4A33FCu;
    SET_GPR_U32(ctx, 31, 0x4A3404u);
    ctx->pc = 0x4A3400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A33FCu;
    // 0x4a3400: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57A860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57A860u, 0x4A33FCu, 0x4A3404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A3404u;
label_4a3404:
    // 0x4a3404: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4a3404u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a3408: 0xc15ea1a  jal         func_57A868
    ctx->pc = 0x4A3408u;
    SET_GPR_U32(ctx, 31, 0x4A3410u);
    ctx->pc = 0x4A340Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A3408u;
    // 0x4a340c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57A868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57A868u, 0x4A3408u, 0x4A3410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A3410u;
label_4a3410:
    // 0x4a3410: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x4a3410u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4a3414: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x4a3414u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4a3418: 0xc12890a  jal         func_4A2428
    ctx->pc = 0x4A3418u;
    SET_GPR_U32(ctx, 31, 0x4A3420u);
    ctx->pc = 0x4A341Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A3418u;
    // 0x4a341c: 0x8fa400bc  lw          $a0, 0xBC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A2428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A2428u, 0x4A3418u, 0x4A3420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A3420u;
label_4a3420:
    // 0x4a3420: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x4a3420u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a3424: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4A3424u;
    {
        const bool branch_taken_0x4a3424 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A3428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3424u;
        // 0x4a3428: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3424) {
            ctx->pc = 0x4A343Cu;
            goto label_4a343c;
        }
    }
    ctx->pc = 0x4A342Cu;
    // 0x4a342c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4A342Cu;
    {
        const bool branch_taken_0x4a342c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A3430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A342Cu;
        // 0x4a3430: 0x8fa20018  lw          $v0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a342c) {
            ctx->pc = 0x4A343Cu;
            goto label_4a343c;
        }
    }
    ctx->pc = 0x4A3434u;
    // 0x4a3434: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4A3434u;
    {
        const bool branch_taken_0x4a3434 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a3434) {
            ctx->pc = 0x4A3478u;
            goto label_4a3478;
        }
    }
    ctx->pc = 0x4A343Cu;
label_4a343c:
    // 0x4a343c: 0xc128c24  jal         func_4A3090
    ctx->pc = 0x4A343Cu;
    SET_GPR_U32(ctx, 31, 0x4A3444u);
    ctx->pc = 0x4A3440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A343Cu;
    // 0x4a3440: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A3090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A3090u, 0x4A343Cu, 0x4A3444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A3444u;
label_4a3444:
    // 0x4a3444: 0x8fa400b0  lw          $a0, 0xB0($sp)
    ctx->pc = 0x4a3444u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4a3448: 0x3c0500ff  lui         $a1, 0xFF
    ctx->pc = 0x4a3448u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)255 << 16));
    // 0x4a344c: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x4a344cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x4a3450: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x4a3450u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x4a3454: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x4a3454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x4a3458: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4a3458u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4a345c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4a345cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a3460: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x4a3460u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x4a3464: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x4a3464u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a3468: 0xc15ea22  jal         func_57A888
    ctx->pc = 0x4A3468u;
    SET_GPR_U32(ctx, 31, 0x4A3470u);
    ctx->pc = 0x4A346Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A3468u;
    // 0x4a346c: 0xafa30018  sw          $v1, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57A888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57A888u, 0x4A3468u, 0x4A3470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A3470u;
label_4a3470:
    // 0x4a3470: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x4A3470u;
    {
        const bool branch_taken_0x4a3470 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A3474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3470u;
        // 0x4a3474: 0x3d21021  addu        $v0, $fp, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3470) {
            ctx->pc = 0x4A34A0u;
            goto label_4a34a0;
        }
    }
    ctx->pc = 0x4A3478u;
label_4a3478:
    // 0x4a3478: 0xc128c24  jal         func_4A3090
    ctx->pc = 0x4A3478u;
    SET_GPR_U32(ctx, 31, 0x4A3480u);
    ctx->pc = 0x4A347Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A3478u;
    // 0x4a347c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A3090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A3090u, 0x4A3478u, 0x4A3480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A3480u;
label_4a3480:
    // 0x4a3480: 0x8fa600b0  lw          $a2, 0xB0($sp)
    ctx->pc = 0x4a3480u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4a3484: 0x3c0500ff  lui         $a1, 0xFF
    ctx->pc = 0x4a3484u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)255 << 16));
    // 0x4a3488: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x4a3488u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x4a348c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4a348cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a3490: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x4a3490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x4a3494: 0xc15ea22  jal         func_57A888
    ctx->pc = 0x4A3494u;
    SET_GPR_U32(ctx, 31, 0x4A349Cu);
    ctx->pc = 0x4A3498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A3494u;
    // 0x4a3498: 0x452824  and         $a1, $v0, $a1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57A888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57A888u, 0x4A3494u, 0x4A349Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A349Cu;
label_4a349c:
    // 0x4a349c: 0x3d21021  addu        $v0, $fp, $s2
    ctx->pc = 0x4a349cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 18)));
label_4a34a0:
    // 0x4a34a0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4A34A0u;
    {
        const bool branch_taken_0x4a34a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A34A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A34A0u;
        // 0x4a34a4: 0xac510000  sw          $s1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a34a0) {
            ctx->pc = 0x4A34ACu;
            goto label_4a34ac;
        }
    }
    ctx->pc = 0x4A34A8u;
label_4a34a8:
    // 0x4a34a8: 0xafa000b4  sw          $zero, 0xB4($sp)
    ctx->pc = 0x4a34a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 0));
label_4a34ac:
    // 0x4a34ac: 0x8fa300b8  lw          $v1, 0xB8($sp)
    ctx->pc = 0x4a34acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
label_4a34b0:
    // 0x4a34b0: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x4a34b0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x4a34b4: 0x2e3102b  sltu        $v0, $s7, $v1
    ctx->pc = 0x4a34b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x4a34b8: 0x1440ff39  bnez        $v0, . + 4 + (-0xC7 << 2)
    ctx->pc = 0x4A34B8u;
    {
        const bool branch_taken_0x4a34b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A34BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A34B8u;
        // 0x4a34bc: 0x26c30050  addiu       $v1, $s6, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a34b8) {
            ctx->pc = 0x4A31A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a31a0;
        }
    }
    ctx->pc = 0x4A34C0u;
label_4a34c0:
    // 0x4a34c0: 0x8e77006c  lw          $s7, 0x6C($s3)
    ctx->pc = 0x4a34c0u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 108)));
    // 0x4a34c4: 0x12e000a3  beqz        $s7, . + 4 + (0xA3 << 2)
    ctx->pc = 0x4A34C4u;
    {
        const bool branch_taken_0x4a34c4 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A34C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A34C4u;
        // 0x4a34c8: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a34c4) {
            ctx->pc = 0x4A3754u;
            goto label_4a3754;
        }
    }
    ctx->pc = 0x4A34CCu;
    // 0x4a34cc: 0x8fa500c0  lw          $a1, 0xC0($sp)
    ctx->pc = 0x4a34ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
label_4a34d0:
    // 0x4a34d0: 0x162080  sll         $a0, $s6, 2
    ctx->pc = 0x4a34d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
    // 0x4a34d4: 0x24a30058  addiu       $v1, $a1, 0x58
    ctx->pc = 0x4a34d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 88));
    // 0x4a34d8: 0x60a82d  daddu       $s5, $v1, $zero
    ctx->pc = 0x4a34d8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a34dc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x4a34dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x4a34e0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x4a34e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4a34e4: 0x14400097  bnez        $v0, . + 4 + (0x97 << 2)
    ctx->pc = 0x4A34E4u;
    {
        const bool branch_taken_0x4a34e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A34E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A34E4u;
        // 0x4a34e8: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a34e4) {
            ctx->pc = 0x4A3744u;
            goto label_4a3744;
        }
    }
    ctx->pc = 0x4A34ECu;
    // 0x4a34ec: 0xb21021  addu        $v0, $a1, $s2
    ctx->pc = 0x4a34ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
    // 0x4a34f0: 0x2414000a  addiu       $s4, $zero, 0xA
    ctx->pc = 0x4a34f0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x4a34f4: 0x8c430020  lw          $v1, 0x20($v0)
    ctx->pc = 0x4a34f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x4a34f8: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x4a34f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x4a34fc: 0x10400059  beqz        $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x4A34FCu;
    {
        const bool branch_taken_0x4a34fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A3500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A34FCu;
        // 0x4a3500: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a34fc) {
            ctx->pc = 0x4A3664u;
            goto label_4a3664;
        }
    }
    ctx->pc = 0x4A3504u;
    // 0x4a3504: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x4a3504u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x4a3508: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4a3508u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4a350c: 0x2442f320  addiu       $v0, $v0, -0xCE0
    ctx->pc = 0x4a350cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964000));
    // 0x4a3510: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4a3510u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4a3514: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4a3514u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4a3518: 0x800008  jr          $a0
    ctx->pc = 0x4A3518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4A3520u: goto label_4a3520;
            case 0x4A355Cu: goto label_4a355c;
            case 0x4A3598u: goto label_4a3598;
            case 0x4A3654u: goto label_4a3654;
            case 0x4A3660u: goto label_4a3660;
            case 0x4A3664u: goto label_4a3664;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A3518u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4A3520u;
label_4a3520:
    // 0x4a3520: 0xc15f488  jal         func_57D220
    ctx->pc = 0x4A3520u;
    SET_GPR_U32(ctx, 31, 0x4A3528u);
    ctx->pc = 0x4A3524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A3520u;
    // 0x4a3524: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57D220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57D220u, 0x4A3520u, 0x4A3528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A3528u;
label_4a3528:
    // 0x4a3528: 0x10400048  beqz        $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x4A3528u;
    {
        const bool branch_taken_0x4a3528 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A352Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3528u;
        // 0x4a352c: 0x8fa600c0  lw          $a2, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3528) {
            ctx->pc = 0x4A364Cu;
            goto label_4a364c;
        }
    }
    ctx->pc = 0x4A3530u;
    // 0x4a3530: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4a3530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a3534: 0xd21021  addu        $v0, $a2, $s2
    ctx->pc = 0x4a3534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 18)));
    // 0x4a3538: 0x90450004  lbu         $a1, 0x4($v0)
    ctx->pc = 0x4a3538u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x4a353c: 0xc129b54  jal         func_4A6D50
    ctx->pc = 0x4A353Cu;
    SET_GPR_U32(ctx, 31, 0x4A3544u);
    ctx->pc = 0x4A3540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A353Cu;
    // 0x4a3540: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6D50u, 0x4A353Cu, 0x4A3544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A3544u;
label_4a3544:
    // 0x4a3544: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4a3544u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a3548: 0xc15f4d2  jal         func_57D348
    ctx->pc = 0x4A3548u;
    SET_GPR_U32(ctx, 31, 0x4A3550u);
    ctx->pc = 0x4A354Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A3548u;
    // 0x4a354c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57D348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57D348u, 0x4A3548u, 0x4A3550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A3550u;
label_4a3550:
    // 0x4a3550: 0x2b21821  addu        $v1, $s5, $s2
    ctx->pc = 0x4a3550u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 18)));
    // 0x4a3554: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x4A3554u;
    {
        const bool branch_taken_0x4a3554 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A3558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3554u;
        // 0x4a3558: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3554) {
            ctx->pc = 0x4A3664u;
            goto label_4a3664;
        }
    }
    ctx->pc = 0x4A355Cu;
label_4a355c:
    // 0x4a355c: 0xc15f488  jal         func_57D220
    ctx->pc = 0x4A355Cu;
    SET_GPR_U32(ctx, 31, 0x4A3564u);
    ctx->pc = 0x4A3560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A355Cu;
    // 0x4a3560: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57D220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57D220u, 0x4A355Cu, 0x4A3564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A3564u;
label_4a3564:
    // 0x4a3564: 0x10400039  beqz        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x4A3564u;
    {
        const bool branch_taken_0x4a3564 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A3568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3564u;
        // 0x4a3568: 0x8fa300c0  lw          $v1, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3564) {
            ctx->pc = 0x4A364Cu;
            goto label_4a364c;
        }
    }
    ctx->pc = 0x4A356Cu;
    // 0x4a356c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4a356cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a3570: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4a3570u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a3574: 0x721021  addu        $v0, $v1, $s2
    ctx->pc = 0x4a3574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x4a3578: 0xc129b54  jal         func_4A6D50
    ctx->pc = 0x4A3578u;
    SET_GPR_U32(ctx, 31, 0x4A3580u);
    ctx->pc = 0x4A357Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A3578u;
    // 0x4a357c: 0x90450004  lbu         $a1, 0x4($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6D50u, 0x4A3578u, 0x4A3580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A3580u;
label_4a3580:
    // 0x4a3580: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4a3580u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4a3584: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4a3584u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a3588: 0xc15f638  jal         func_57D8E0
    ctx->pc = 0x4A3588u;
    SET_GPR_U32(ctx, 31, 0x4A3590u);
    ctx->pc = 0x4A358Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A3588u;
    // 0x4a358c: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57D8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57D8E0u, 0x4A3588u, 0x4A3590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A3590u;
label_4a3590:
    // 0x4a3590: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x4A3590u;
    {
        const bool branch_taken_0x4a3590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A3594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3590u;
        // 0x4a3594: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3590) {
            ctx->pc = 0x4A3668u;
            goto label_4a3668;
        }
    }
    ctx->pc = 0x4A3598u;
label_4a3598:
    // 0x4a3598: 0xc1655c6  jal         func_595718
    ctx->pc = 0x4A3598u;
    SET_GPR_U32(ctx, 31, 0x4A35A0u);
    ctx->pc = 0x4A359Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A3598u;
    // 0x4a359c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x595718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x595718u, 0x4A3598u, 0x4A35A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A35A0u;
label_4a35a0:
    // 0x4a35a0: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x4A35A0u;
    {
        const bool branch_taken_0x4a35a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A35A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A35A0u;
        // 0x4a35a4: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a35a0) {
            ctx->pc = 0x4A364Cu;
            goto label_4a364c;
        }
    }
    ctx->pc = 0x4A35A8u;
    // 0x4a35a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4a35a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a35ac: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4A35ACu;
    SET_GPR_U32(ctx, 31, 0x4A35B4u);
    ctx->pc = 0x4A35B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A35ACu;
    // 0x4a35b0: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4A35ACu, 0x4A35B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A35B4u;
label_4a35b4:
    // 0x4a35b4: 0x8fa400c0  lw          $a0, 0xC0($sp)
    ctx->pc = 0x4a35b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x4a35b8: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x4a35b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x4a35bc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x4a35bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4a35c0: 0xafb00078  sw          $s0, 0x78($sp)
    ctx->pc = 0x4a35c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 16));
    // 0x4a35c4: 0x921821  addu        $v1, $a0, $s2
    ctx->pc = 0x4a35c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x4a35c8: 0xafa20070  sw          $v0, 0x70($sp)
    ctx->pc = 0x4a35c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 2));
    // 0x4a35cc: 0x6ba50077  ldl         $a1, 0x77($sp)
    ctx->pc = 0x4a35ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 119); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x4a35d0: 0x6fa50070  ldr         $a1, 0x70($sp)
    ctx->pc = 0x4a35d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 112); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x4a35d4: 0x6ba6007f  ldl         $a2, 0x7F($sp)
    ctx->pc = 0x4a35d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 127); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x4a35d8: 0x6fa60078  ldr         $a2, 0x78($sp)
    ctx->pc = 0x4a35d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 120); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x4a35dc: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x4a35dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4a35e0: 0xb3a50017  sdl         $a1, 0x17($sp)
    ctx->pc = 0x4a35e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4a35e4: 0xb7a50010  sdr         $a1, 0x10($sp)
    ctx->pc = 0x4a35e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4a35e8: 0xb3a6001f  sdl         $a2, 0x1F($sp)
    ctx->pc = 0x4a35e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4a35ec: 0xb7a60018  sdr         $a2, 0x18($sp)
    ctx->pc = 0x4a35ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4a35f0: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x4a35f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x4a35f4: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x4a35f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4a35f8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4a35f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a35fc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4a35fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a3600: 0xc129b54  jal         func_4A6D50
    ctx->pc = 0x4A3600u;
    SET_GPR_U32(ctx, 31, 0x4A3608u);
    ctx->pc = 0x4A3604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A3600u;
    // 0x4a3604: 0x90650004  lbu         $a1, 0x4($v1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6D50u, 0x4A3600u, 0x4A3608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A3608u;
label_4a3608:
    // 0x4a3608: 0xc1f107a  jal         func_7C41E8
    ctx->pc = 0x4A3608u;
    SET_GPR_U32(ctx, 31, 0x4A3610u);
    ctx->pc = 0x7C41E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41E8u, 0x4A3608u, 0x4A3610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A3610u;
label_4a3610:
    // 0x4a3610: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x4A3610u;
    SET_GPR_U32(ctx, 31, 0x4A3618u);
    ctx->pc = 0x4A3614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A3610u;
    // 0x4a3614: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x4A3610u, 0x4A3618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A3618u;
label_4a3618:
    // 0x4a3618: 0xc1f12c0  jal         func_7C4B00
    ctx->pc = 0x4A3618u;
    SET_GPR_U32(ctx, 31, 0x4A3620u);
    ctx->pc = 0x4A361Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A3618u;
    // 0x4a361c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4B00u, 0x4A3618u, 0x4A3620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A3620u;
label_4a3620:
    // 0x4a3620: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x4A3620u;
    SET_GPR_U32(ctx, 31, 0x4A3628u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x4A3620u, 0x4A3628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A3628u;
label_4a3628:
    // 0x4a3628: 0xc16548c  jal         func_595230
    ctx->pc = 0x4A3628u;
    SET_GPR_U32(ctx, 31, 0x4A3630u);
    ctx->pc = 0x4A362Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A3628u;
    // 0x4a362c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x595230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x595230u, 0x4A3628u, 0x4A3630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A3630u;
label_4a3630:
    // 0x4a3630: 0x2b21821  addu        $v1, $s5, $s2
    ctx->pc = 0x4a3630u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 18)));
    // 0x4a3634: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4a3634u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a3638: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x4a3638u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x4a363c: 0xc165632  jal         func_5958C8
    ctx->pc = 0x4A363Cu;
    SET_GPR_U32(ctx, 31, 0x4A3644u);
    ctx->pc = 0x4A3640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A363Cu;
    // 0x4a3640: 0x24050168  addiu       $a1, $zero, 0x168 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5958C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5958C8u, 0x4A363Cu, 0x4A3644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A3644u;
label_4a3644:
    // 0x4a3644: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4A3644u;
    {
        const bool branch_taken_0x4a3644 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A3648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3644u;
        // 0x4a3648: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3644) {
            ctx->pc = 0x4A3668u;
            goto label_4a3668;
        }
    }
    ctx->pc = 0x4A364Cu;
label_4a364c:
    // 0x4a364c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4A364Cu;
    {
        const bool branch_taken_0x4a364c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A3650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A364Cu;
        // 0x4a3650: 0xafa000b4  sw          $zero, 0xB4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a364c) {
            ctx->pc = 0x4A3664u;
            goto label_4a3664;
        }
    }
    ctx->pc = 0x4A3654u;
label_4a3654:
    // 0x4a3654: 0x24140002  addiu       $s4, $zero, 0x2
    ctx->pc = 0x4a3654u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4a3658: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4A3658u;
    {
        const bool branch_taken_0x4a3658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A365Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3658u;
        // 0x4a365c: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3658) {
            ctx->pc = 0x4A3664u;
            goto label_4a3664;
        }
    }
    ctx->pc = 0x4A3660u;
label_4a3660:
    // 0x4a3660: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x4a3660u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4a3664:
    // 0x4a3664: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x4a3664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_4a3668:
    // 0x4a3668: 0x52820037  beql        $s4, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x4A3668u;
    {
        const bool branch_taken_0x4a3668 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x4a3668) {
            ctx->pc = 0x4A366Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A3668u;
            // 0x4a366c: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A3748u;
            goto label_4a3748;
        }
    }
    ctx->pc = 0x4A3670u;
    // 0x4a3670: 0xc165628  jal         func_5958A0
    ctx->pc = 0x4A3670u;
    SET_GPR_U32(ctx, 31, 0x4A3678u);
    ctx->pc = 0x4A3674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A3670u;
    // 0x4a3674: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5958A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5958A0u, 0x4A3670u, 0x4A3678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A3678u;
label_4a3678:
    // 0x4a3678: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4A3678u;
    {
        const bool branch_taken_0x4a3678 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A367Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3678u;
        // 0x4a367c: 0x27a40090  addiu       $a0, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3678) {
            ctx->pc = 0x4A3690u;
            goto label_4a3690;
        }
    }
    ctx->pc = 0x4A3680u;
    // 0x4a3680: 0xc1655c6  jal         func_595718
    ctx->pc = 0x4A3680u;
    SET_GPR_U32(ctx, 31, 0x4A3688u);
    ctx->pc = 0x4A3684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A3680u;
    // 0x4a3684: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x595718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x595718u, 0x4A3680u, 0x4A3688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A3688u;
label_4a3688:
    // 0x4a3688: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x4A3688u;
    {
        const bool branch_taken_0x4a3688 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A368Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3688u;
        // 0x4a368c: 0x27a40090  addiu       $a0, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3688) {
            ctx->pc = 0x4A3740u;
            goto label_4a3740;
        }
    }
    ctx->pc = 0x4A3690u;
label_4a3690:
    // 0x4a3690: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4a3690u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a3694: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4A3694u;
    SET_GPR_U32(ctx, 31, 0x4A369Cu);
    ctx->pc = 0x4A3698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A3694u;
    // 0x4a3698: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4A3694u, 0x4A369Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A369Cu;
label_4a369c:
    // 0x4a369c: 0x8fa500c0  lw          $a1, 0xC0($sp)
    ctx->pc = 0x4a369cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x4a36a0: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x4a36a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4a36a4: 0xafb40090  sw          $s4, 0x90($sp)
    ctx->pc = 0x4a36a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 20));
    // 0x4a36a8: 0x27b10050  addiu       $s1, $sp, 0x50
    ctx->pc = 0x4a36a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x4a36ac: 0xafb00098  sw          $s0, 0x98($sp)
    ctx->pc = 0x4a36acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 16));
    // 0x4a36b0: 0xb21021  addu        $v0, $a1, $s2
    ctx->pc = 0x4a36b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
    // 0x4a36b4: 0x6ba60097  ldl         $a2, 0x97($sp)
    ctx->pc = 0x4a36b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 151); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x4a36b8: 0x6fa60090  ldr         $a2, 0x90($sp)
    ctx->pc = 0x4a36b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 144); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x4a36bc: 0x6ba3009f  ldl         $v1, 0x9F($sp)
    ctx->pc = 0x4a36bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 159); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x4a36c0: 0x6fa30098  ldr         $v1, 0x98($sp)
    ctx->pc = 0x4a36c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 152); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x4a36c4: 0x8fa400a0  lw          $a0, 0xA0($sp)
    ctx->pc = 0x4a36c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4a36c8: 0xb3a60057  sdl         $a2, 0x57($sp)
    ctx->pc = 0x4a36c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 87); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4a36cc: 0xb7a60050  sdr         $a2, 0x50($sp)
    ctx->pc = 0x4a36ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 80); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4a36d0: 0xb3a3005f  sdl         $v1, 0x5F($sp)
    ctx->pc = 0x4a36d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 95); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4a36d4: 0xb7a30058  sdr         $v1, 0x58($sp)
    ctx->pc = 0x4a36d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 88); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4a36d8: 0xafa40060  sw          $a0, 0x60($sp)
    ctx->pc = 0x4a36d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 4));
    // 0x4a36dc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4a36dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a36e0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4a36e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a36e4: 0xc129b54  jal         func_4A6D50
    ctx->pc = 0x4A36E4u;
    SET_GPR_U32(ctx, 31, 0x4A36ECu);
    ctx->pc = 0x4A36E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A36E4u;
    // 0x4a36e8: 0x90450004  lbu         $a1, 0x4($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6D50u, 0x4A36E4u, 0x4A36ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A36ECu;
label_4a36ec:
    // 0x4a36ec: 0xc1f107a  jal         func_7C41E8
    ctx->pc = 0x4A36ECu;
    SET_GPR_U32(ctx, 31, 0x4A36F4u);
    ctx->pc = 0x7C41E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41E8u, 0x4A36ECu, 0x4A36F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A36F4u;
label_4a36f4:
    // 0x4a36f4: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x4A36F4u;
    SET_GPR_U32(ctx, 31, 0x4A36FCu);
    ctx->pc = 0x4A36F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A36F4u;
    // 0x4a36f8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x4A36F4u, 0x4A36FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A36FCu;
label_4a36fc:
    // 0x4a36fc: 0xc1f12c0  jal         func_7C4B00
    ctx->pc = 0x4A36FCu;
    SET_GPR_U32(ctx, 31, 0x4A3704u);
    ctx->pc = 0x4A3700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A36FCu;
    // 0x4a3700: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4B00u, 0x4A36FCu, 0x4A3704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A3704u;
label_4a3704:
    // 0x4a3704: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x4A3704u;
    SET_GPR_U32(ctx, 31, 0x4A370Cu);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x4A3704u, 0x4A370Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A370Cu;
label_4a370c:
    // 0x4a370c: 0xc16548c  jal         func_595230
    ctx->pc = 0x4A370Cu;
    SET_GPR_U32(ctx, 31, 0x4A3714u);
    ctx->pc = 0x4A3710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A370Cu;
    // 0x4a3710: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x595230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x595230u, 0x4A370Cu, 0x4A3714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A3714u;
label_4a3714:
    // 0x4a3714: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4a3714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a3718: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x4A3718u;
    {
        const bool branch_taken_0x4a3718 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A371Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3718u;
        // 0x4a371c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3718) {
            ctx->pc = 0x4A3744u;
            goto label_4a3744;
        }
    }
    ctx->pc = 0x4A3720u;
    // 0x4a3720: 0x2b21821  addu        $v1, $s5, $s2
    ctx->pc = 0x4a3720u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 18)));
    // 0x4a3724: 0xa08202b4  sb          $v0, 0x2B4($a0)
    ctx->pc = 0x4a3724u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 692), (uint8_t)GPR_U32(ctx, 2));
    // 0x4a3728: 0x13c00006  beqz        $fp, . + 4 + (0x6 << 2)
    ctx->pc = 0x4A3728u;
    {
        const bool branch_taken_0x4a3728 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A372Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3728u;
        // 0x4a372c: 0xac640000  sw          $a0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3728) {
            ctx->pc = 0x4A3744u;
            goto label_4a3744;
        }
    }
    ctx->pc = 0x4A3730u;
    // 0x4a3730: 0xc165632  jal         func_5958C8
    ctx->pc = 0x4A3730u;
    SET_GPR_U32(ctx, 31, 0x4A3738u);
    ctx->pc = 0x4A3734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A3730u;
    // 0x4a3734: 0x24050168  addiu       $a1, $zero, 0x168 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5958C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5958C8u, 0x4A3730u, 0x4A3738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A3738u;
label_4a3738:
    // 0x4a3738: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4A3738u;
    {
        const bool branch_taken_0x4a3738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A373Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3738u;
        // 0x4a373c: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3738) {
            ctx->pc = 0x4A3748u;
            goto label_4a3748;
        }
    }
    ctx->pc = 0x4A3740u;
label_4a3740:
    // 0x4a3740: 0xafa000b4  sw          $zero, 0xB4($sp)
    ctx->pc = 0x4a3740u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 0));
label_4a3744:
    // 0x4a3744: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x4a3744u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_4a3748:
    // 0x4a3748: 0x2d7102b  sltu        $v0, $s6, $s7
    ctx->pc = 0x4a3748u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
    // 0x4a374c: 0x1440ff60  bnez        $v0, . + 4 + (-0xA0 << 2)
    ctx->pc = 0x4A374Cu;
    {
        const bool branch_taken_0x4a374c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A3750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A374Cu;
        // 0x4a3750: 0x8fa500c0  lw          $a1, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a374c) {
            ctx->pc = 0x4A34D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a34d0;
        }
    }
    ctx->pc = 0x4A3754u;
label_4a3754:
    // 0x4a3754: 0x8fa200b4  lw          $v0, 0xB4($sp)
    ctx->pc = 0x4a3754u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x4a3758: 0x7bb00160  lq          $s0, 0x160($sp)
    ctx->pc = 0x4a3758u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x4a375c: 0x7bb10150  lq          $s1, 0x150($sp)
    ctx->pc = 0x4a375cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x4a3760: 0x7bb20140  lq          $s2, 0x140($sp)
    ctx->pc = 0x4a3760u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x4a3764: 0x7bb30130  lq          $s3, 0x130($sp)
    ctx->pc = 0x4a3764u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x4a3768: 0x7bb40120  lq          $s4, 0x120($sp)
    ctx->pc = 0x4a3768u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x4a376c: 0x7bb50110  lq          $s5, 0x110($sp)
    ctx->pc = 0x4a376cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x4a3770: 0x7bb60100  lq          $s6, 0x100($sp)
    ctx->pc = 0x4a3770u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x4a3774: 0x7bb700f0  lq          $s7, 0xF0($sp)
    ctx->pc = 0x4a3774u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x4a3778: 0x7bbe00e0  lq          $fp, 0xE0($sp)
    ctx->pc = 0x4a3778u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x4a377c: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x4a377cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x4a3780: 0x3e00008  jr          $ra
    ctx->pc = 0x4A3780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A3784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3780u;
        // 0x4a3784: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A3780u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A3788u;
}
