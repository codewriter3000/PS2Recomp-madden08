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

// Function: FUN_0076e140
// Address: 0x76e140 - 0x76e328
void FUN_0076e140_0x76e140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0076e140_0x76e140");
#endif

    switch (ctx->pc) {
        case 0x76e198u: goto label_76e198;
        case 0x76e1e0u: goto label_76e1e0;
        case 0x76e1f8u: goto label_76e1f8;
        case 0x76e218u: goto label_76e218;
        case 0x76e26cu: goto label_76e26c;
        case 0x76e284u: goto label_76e284;
        case 0x76e28cu: goto label_76e28c;
        case 0x76e2b0u: goto label_76e2b0;
        case 0x76e2d0u: goto label_76e2d0;
        case 0x76e2d8u: goto label_76e2d8;
        case 0x76e2f8u: goto label_76e2f8;
        default: break;
    }

    ctx->pc = 0x76e140u;

    // 0x76e140: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x76e140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x76e144: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x76e144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x76e148: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x76e148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x76e14c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x76e14cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76e150: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x76e150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x76e154: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x76e154u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76e158: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x76e158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x76e15c: 0x2614000c  addiu       $s4, $s0, 0xC
    ctx->pc = 0x76e15cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x76e160: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x76e160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x76e164: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x76e164u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76e168: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x76e168u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x76e16c: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x76e16cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76e170: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x76e170u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x76e174: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x76e174u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x76e178: 0x8e110000  lw          $s1, 0x0($s0)
    ctx->pc = 0x76e178u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x76e17c: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x76e17cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x76e180: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x76e180u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x76e184: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x76e184u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76e188: 0x92080031  lbu         $t0, 0x31($s0)
    ctx->pc = 0x76e188u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 49)));
    // 0x76e18c: 0x92090030  lbu         $t1, 0x30($s0)
    ctx->pc = 0x76e18cu;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x76e190: 0xc1db6cc  jal         func_76DB30
    ctx->pc = 0x76E190u;
    SET_GPR_U32(ctx, 31, 0x76E198u);
    ctx->pc = 0x76E194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76E190u;
    // 0x76e194: 0x8e330da0  lw          $s3, 0xDA0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3488)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76DB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76DB30u, 0x76E190u, 0x76E198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76E198u;
label_76e198:
    // 0x76e198: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x76e198u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x76e19c: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x76e19cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x76e1a0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x76e1a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x76e1a4: 0x54430022  bnel        $v0, $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x76E1A4u;
    {
        const bool branch_taken_0x76e1a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x76e1a4) {
            ctx->pc = 0x76E1A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x76E1A4u;
            // 0x76e1a8: 0x8e02002c  lw          $v0, 0x2C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x76E230u;
            goto label_76e230;
        }
    }
    ctx->pc = 0x76E1ACu;
    // 0x76e1ac: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x76e1acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x76e1b0: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x76e1b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x76e1b4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x76E1B4u;
    {
        const bool branch_taken_0x76e1b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x76E1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76E1B4u;
        // 0x76e1b8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76e1b4) {
            ctx->pc = 0x76E1D0u;
            goto label_76e1d0;
        }
    }
    ctx->pc = 0x76E1BCu;
    // 0x76e1bc: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x76e1bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x76e1c0: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x76e1c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x76e1c4: 0x5440001e  bnel        $v0, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x76E1C4u;
    {
        const bool branch_taken_0x76e1c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x76e1c4) {
            ctx->pc = 0x76E1C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x76E1C4u;
            // 0x76e1c8: 0x8e020028  lw          $v0, 0x28($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x76E240u;
            goto label_76e240;
        }
    }
    ctx->pc = 0x76E1CCu;
    // 0x76e1cc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x76e1ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_76e1d0:
    // 0x76e1d0: 0x262501c8  addiu       $a1, $s1, 0x1C8
    ctx->pc = 0x76e1d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 456));
    // 0x76e1d4: 0x262601e4  addiu       $a2, $s1, 0x1E4
    ctx->pc = 0x76e1d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 484));
    // 0x76e1d8: 0xc20557a  jal         func_8155E8
    ctx->pc = 0x76E1D8u;
    SET_GPR_U32(ctx, 31, 0x76E1E0u);
    ctx->pc = 0x76E1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76E1D8u;
    // 0x76e1dc: 0x2407000c  addiu       $a3, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8155E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8155E8u, 0x76E1D8u, 0x76E1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76E1E0u;
label_76e1e0:
    // 0x76e1e0: 0x12600005  beqz        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x76E1E0u;
    {
        const bool branch_taken_0x76e1e0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x76E1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76E1E0u;
        // 0x76e1e4: 0x26660014  addiu       $a2, $s3, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76e1e0) {
            ctx->pc = 0x76E1F8u;
            goto label_76e1f8;
        }
    }
    ctx->pc = 0x76E1E8u;
    // 0x76e1e8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x76e1e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76e1ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x76e1ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76e1f0: 0xc20557a  jal         func_8155E8
    ctx->pc = 0x76E1F0u;
    SET_GPR_U32(ctx, 31, 0x76E1F8u);
    ctx->pc = 0x76E1F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76E1F0u;
    // 0x76e1f4: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8155E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8155E8u, 0x76E1F0u, 0x76E1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76E1F8u;
label_76e1f8:
    // 0x76e1f8: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x76e1f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x76e1fc: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x76e1fcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76e200: 0x8e070008  lw          $a3, 0x8($s0)
    ctx->pc = 0x76e200u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x76e204: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x76e204u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76e208: 0x92090031  lbu         $t1, 0x31($s0)
    ctx->pc = 0x76e208u;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 49)));
    // 0x76e20c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x76e20cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76e210: 0xc1db342  jal         func_76CD08
    ctx->pc = 0x76E210u;
    SET_GPR_U32(ctx, 31, 0x76E218u);
    ctx->pc = 0x76E214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76E210u;
    // 0x76e214: 0x920a0030  lbu         $t2, 0x30($s0) (Delay Slot)
    SET_GPR_U32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76CD08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76CD08u, 0x76E210u, 0x76E218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76E218u;
label_76e218:
    // 0x76e218: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x76e218u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x76e21c: 0x3c02fffe  lui         $v0, 0xFFFE
    ctx->pc = 0x76e21cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
    // 0x76e220: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x76e220u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x76e224: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x76e224u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x76e228: 0xae230014  sw          $v1, 0x14($s1)
    ctx->pc = 0x76e228u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 3));
    // 0x76e22c: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x76e22cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_76e230:
    // 0x76e230: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x76e230u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x76e234: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x76E234u;
    {
        const bool branch_taken_0x76e234 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x76e234) {
            ctx->pc = 0x76E24Cu;
            goto label_76e24c;
        }
    }
    ctx->pc = 0x76E23Cu;
    // 0x76e23c: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x76e23cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_76e240:
    // 0x76e240: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x76e240u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x76e244: 0x5440002f  bnel        $v0, $zero, . + 4 + (0x2F << 2)
    ctx->pc = 0x76E244u;
    {
        const bool branch_taken_0x76e244 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x76e244) {
            ctx->pc = 0x76E248u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x76E244u;
            // 0x76e248: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x76E304u;
            goto label_76e304;
        }
    }
    ctx->pc = 0x76E24Cu;
label_76e24c:
    // 0x76e24c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x76e24cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x76e250: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x76e250u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x76e254: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x76e254u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76e258: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x76e258u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76e25c: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x76e25cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x76e260: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x76e260u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x76e264: 0xc1db44c  jal         func_76D130
    ctx->pc = 0x76E264u;
    SET_GPR_U32(ctx, 31, 0x76E26Cu);
    ctx->pc = 0x76E268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76E264u;
    // 0x76e268: 0xe7b40004  swc1        $f20, 0x4($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x76D130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76D130u, 0x76E264u, 0x76E26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76E26Cu;
label_76e26c:
    // 0x76e26c: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x76e26cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x76e270: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x76e270u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x76e274: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x76E274u;
    {
        const bool branch_taken_0x76e274 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x76e274) {
            ctx->pc = 0x76E278u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x76E274u;
            // 0x76e278: 0x8e02002c  lw          $v0, 0x2C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x76E2BCu;
            goto label_76e2bc;
        }
    }
    ctx->pc = 0x76E27Cu;
    // 0x76e27c: 0xc1f032c  jal         func_7C0CB0
    ctx->pc = 0x76E27Cu;
    SET_GPR_U32(ctx, 31, 0x76E284u);
    ctx->pc = 0x76E280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76E27Cu;
    // 0x76e280: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CB0u, 0x76E27Cu, 0x76E284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76E284u;
label_76e284:
    // 0x76e284: 0xc1f0332  jal         func_7C0CC8
    ctx->pc = 0x76E284u;
    SET_GPR_U32(ctx, 31, 0x76E28Cu);
    ctx->pc = 0x76E288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76E284u;
    // 0x76e288: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CC8u, 0x76E284u, 0x76E28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76E28Cu;
label_76e28c:
    // 0x76e28c: 0xc7ad0004  lwc1        $f13, 0x4($sp)
    ctx->pc = 0x76e28cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x76e290: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x76e290u;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x76e294: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x76e294u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x76e298: 0x8c84f3b0  lw          $a0, -0xC50($a0)
    ctx->pc = 0x76e298u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90F3B0u));
    // 0x76e29c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x76e29cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76e2a0: 0x8e070028  lw          $a3, 0x28($s0)
    ctx->pc = 0x76e2a0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x76e2a4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x76e2a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76e2a8: 0xc1db506  jal         func_76D418
    ctx->pc = 0x76E2A8u;
    SET_GPR_U32(ctx, 31, 0x76E2B0u);
    ctx->pc = 0x76E2ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76E2A8u;
    // 0x76e2ac: 0xc7ac0000  lwc1        $f12, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x76D418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76D418u, 0x76E2A8u, 0x76E2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76E2B0u;
label_76e2b0:
    // 0x76e2b0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x76e2b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x76e2b4: 0xac22f3b0  sw          $v0, -0xC50($at)
    ctx->pc = 0x76e2b4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x90F3B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x90F3B0u, _value); } while (0);
    // 0x76e2b8: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x76e2b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_76e2bc:
    // 0x76e2bc: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x76e2bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x76e2c0: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x76E2C0u;
    {
        const bool branch_taken_0x76e2c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x76e2c0) {
            ctx->pc = 0x76E2C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x76E2C0u;
            // 0x76e2c4: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x76E304u;
            goto label_76e304;
        }
    }
    ctx->pc = 0x76E2C8u;
    // 0x76e2c8: 0xc1f032c  jal         func_7C0CB0
    ctx->pc = 0x76E2C8u;
    SET_GPR_U32(ctx, 31, 0x76E2D0u);
    ctx->pc = 0x76E2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76E2C8u;
    // 0x76e2cc: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CB0u, 0x76E2C8u, 0x76E2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76E2D0u;
label_76e2d0:
    // 0x76e2d0: 0xc1f0332  jal         func_7C0CC8
    ctx->pc = 0x76E2D0u;
    SET_GPR_U32(ctx, 31, 0x76E2D8u);
    ctx->pc = 0x76E2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76E2D0u;
    // 0x76e2d4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CC8u, 0x76E2D0u, 0x76E2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76E2D8u;
label_76e2d8:
    // 0x76e2d8: 0x8e07002c  lw          $a3, 0x2C($s0)
    ctx->pc = 0x76e2d8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x76e2dc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x76e2dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76e2e0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x76e2e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x76e2e4: 0x8c84f3b0  lw          $a0, -0xC50($a0)
    ctx->pc = 0x76e2e4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90F3B0u));
    // 0x76e2e8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x76e2e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76e2ec: 0xc7ac0000  lwc1        $f12, 0x0($sp)
    ctx->pc = 0x76e2ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x76e2f0: 0xc1db476  jal         func_76D1D8
    ctx->pc = 0x76E2F0u;
    SET_GPR_U32(ctx, 31, 0x76E2F8u);
    ctx->pc = 0x76E2F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76E2F0u;
    // 0x76e2f4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76D1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76D1D8u, 0x76E2F0u, 0x76E2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76E2F8u;
label_76e2f8:
    // 0x76e2f8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x76e2f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x76e2fc: 0xac22f3b0  sw          $v0, -0xC50($at)
    ctx->pc = 0x76e2fcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x90F3B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x90F3B0u, _value); } while (0);
    // 0x76e300: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x76e300u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_76e304:
    // 0x76e304: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x76e304u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x76e308: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x76e308u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x76e30c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x76e30cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x76e310: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x76e310u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x76e314: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x76e314u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x76e318: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x76e318u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x76e31c: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x76e31cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x76e320: 0x3e00008  jr          $ra
    ctx->pc = 0x76E320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76E324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76E320u;
        // 0x76e324: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76E320u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76E328u;
}
