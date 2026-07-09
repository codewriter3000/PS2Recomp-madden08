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

// Function: FUN_0026e5c8
// Address: 0x26e5c8 - 0x26e7a8
void FUN_0026e5c8_0x26e5c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0026e5c8_0x26e5c8");
#endif

    switch (ctx->pc) {
        case 0x26e688u: goto label_26e688;
        case 0x26e6a8u: goto label_26e6a8;
        case 0x26e6dcu: goto label_26e6dc;
        case 0x26e700u: goto label_26e700;
        case 0x26e730u: goto label_26e730;
        case 0x26e744u: goto label_26e744;
        case 0x26e750u: goto label_26e750;
        case 0x26e75cu: goto label_26e75c;
        case 0x26e768u: goto label_26e768;
        case 0x26e774u: goto label_26e774;
        case 0x26e780u: goto label_26e780;
        case 0x26e78cu: goto label_26e78c;
        default: break;
    }

    ctx->pc = 0x26e5c8u;

    // 0x26e5c8: 0x27bdfe90  addiu       $sp, $sp, -0x170
    ctx->pc = 0x26e5c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966928));
    // 0x26e5cc: 0x7fb20140  sq          $s2, 0x140($sp)
    ctx->pc = 0x26e5ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 18));
    // 0x26e5d0: 0x27a600d8  addiu       $a2, $sp, 0xD8
    ctx->pc = 0x26e5d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x26e5d4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x26e5d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26e5d8: 0x7fb10150  sq          $s1, 0x150($sp)
    ctx->pc = 0x26e5d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 17));
    // 0x26e5dc: 0xafa50078  sw          $a1, 0x78($sp)
    ctx->pc = 0x26e5dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 5));
    // 0x26e5e0: 0x27a400f4  addiu       $a0, $sp, 0xF4
    ctx->pc = 0x26e5e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
    // 0x26e5e4: 0x27a700f8  addiu       $a3, $sp, 0xF8
    ctx->pc = 0x26e5e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x26e5e8: 0x27a900dc  addiu       $t1, $sp, 0xDC
    ctx->pc = 0x26e5e8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
    // 0x26e5ec: 0x27aa00fc  addiu       $t2, $sp, 0xFC
    ctx->pc = 0x26e5ecu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 252));
    // 0x26e5f0: 0x27ab00e0  addiu       $t3, $sp, 0xE0
    ctx->pc = 0x26e5f0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x26e5f4: 0x8f91eea0  lw          $s1, -0x1160($gp)
    ctx->pc = 0x26e5f4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962848)));
    // 0x26e5f8: 0x27a80090  addiu       $t0, $sp, 0x90
    ctx->pc = 0x26e5f8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x26e5fc: 0x7fb00160  sq          $s0, 0x160($sp)
    ctx->pc = 0x26e5fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 16));
    // 0x26e600: 0x27a200f0  addiu       $v0, $sp, 0xF0
    ctx->pc = 0x26e600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x26e604: 0x27a300d4  addiu       $v1, $sp, 0xD4
    ctx->pc = 0x26e604u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x26e608: 0x27ac0100  addiu       $t4, $sp, 0x100
    ctx->pc = 0x26e608u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x26e60c: 0x27ad00e4  addiu       $t5, $sp, 0xE4
    ctx->pc = 0x26e60cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x26e610: 0x27ae0104  addiu       $t6, $sp, 0x104
    ctx->pc = 0x26e610u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
    // 0x26e614: 0x27af00e8  addiu       $t7, $sp, 0xE8
    ctx->pc = 0x26e614u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x26e618: 0x27b00108  addiu       $s0, $sp, 0x108
    ctx->pc = 0x26e618u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    // 0x26e61c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x26e61cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x26e620: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x26e620u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x26e624: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x26e624u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
    // 0x26e628: 0x24a5d170  addiu       $a1, $a1, -0x2E90
    ctx->pc = 0x26e628u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955376));
    // 0x26e62c: 0xafa70020  sw          $a3, 0x20($sp)
    ctx->pc = 0x26e62cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 7));
    // 0x26e630: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26e630u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26e634: 0xafa90028  sw          $t1, 0x28($sp)
    ctx->pc = 0x26e634u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 9));
    // 0x26e638: 0x27a60110  addiu       $a2, $sp, 0x110
    ctx->pc = 0x26e638u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x26e63c: 0xafaa0030  sw          $t2, 0x30($sp)
    ctx->pc = 0x26e63cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 10));
    // 0x26e640: 0x27a70080  addiu       $a3, $sp, 0x80
    ctx->pc = 0x26e640u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x26e644: 0xafab0038  sw          $t3, 0x38($sp)
    ctx->pc = 0x26e644u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 11));
    // 0x26e648: 0x27a90114  addiu       $t1, $sp, 0x114
    ctx->pc = 0x26e648u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
    // 0x26e64c: 0x7fb30130  sq          $s3, 0x130($sp)
    ctx->pc = 0x26e64cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 19));
    // 0x26e650: 0x27aa0118  addiu       $t2, $sp, 0x118
    ctx->pc = 0x26e650u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
    // 0x26e654: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x26e654u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26e658: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x26e658u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x26e65c: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x26e65cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x26e660: 0xafac0040  sw          $t4, 0x40($sp)
    ctx->pc = 0x26e660u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 12));
    // 0x26e664: 0xafad0048  sw          $t5, 0x48($sp)
    ctx->pc = 0x26e664u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 13));
    // 0x26e668: 0xafae0050  sw          $t6, 0x50($sp)
    ctx->pc = 0x26e668u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 14));
    // 0x26e66c: 0xafaf0058  sw          $t7, 0x58($sp)
    ctx->pc = 0x26e66cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 15));
    // 0x26e670: 0xafb00060  sw          $s0, 0x60($sp)
    ctx->pc = 0x26e670u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 16));
    // 0x26e674: 0xafb10068  sw          $s1, 0x68($sp)
    ctx->pc = 0x26e674u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 17));
    // 0x26e678: 0xafb20070  sw          $s2, 0x70($sp)
    ctx->pc = 0x26e678u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 18));
    // 0x26e67c: 0xffbf0120  sd          $ra, 0x120($sp)
    ctx->pc = 0x26e67cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 31));
    // 0x26e680: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26E680u;
    SET_GPR_U32(ctx, 31, 0x26E688u);
    ctx->pc = 0x26E684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26E680u;
    // 0x26e684: 0x27ab00d0  addiu       $t3, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26E680u, 0x26E688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26E688u;
label_26e688:
    // 0x26e688: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x26E688u;
    {
        const bool branch_taken_0x26e688 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x26E68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E688u;
        // 0x26e68c: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e688) {
            ctx->pc = 0x26E6B0u;
            goto label_26e6b0;
        }
    }
    ctx->pc = 0x26E690u;
    // 0x26e690: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x26e690u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x26e694: 0x8fa70114  lw          $a3, 0x114($sp)
    ctx->pc = 0x26e694u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
    // 0x26e698: 0x24a5d310  addiu       $a1, $a1, -0x2CF0
    ctx->pc = 0x26e698u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955792));
    // 0x26e69c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26e69cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26e6a0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26E6A0u;
    SET_GPR_U32(ctx, 31, 0x26E6A8u);
    ctx->pc = 0x26E6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26E6A0u;
    // 0x26e6a4: 0x27a600c0  addiu       $a2, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26E6A0u, 0x26E6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26E6A8u;
label_26e6a8:
    // 0x26e6a8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x26E6A8u;
    {
        const bool branch_taken_0x26e6a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26E6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E6A8u;
        // 0x26e6ac: 0x27b000a0  addiu       $s0, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e6a8) {
            ctx->pc = 0x26E6C8u;
            goto label_26e6c8;
        }
    }
    ctx->pc = 0x26E6B0u;
label_26e6b0:
    // 0x26e6b0: 0x2443c638  addiu       $v1, $v0, -0x39C8
    ctx->pc = 0x26e6b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952504));
    // 0x26e6b4: 0x8c44c638  lw          $a0, -0x39C8($v0)
    ctx->pc = 0x26e6b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952504)));
    // 0x26e6b8: 0x90650004  lbu         $a1, 0x4($v1)
    ctx->pc = 0x26e6b8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x26e6bc: 0xafa400c0  sw          $a0, 0xC0($sp)
    ctx->pc = 0x26e6bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 4));
    // 0x26e6c0: 0xa3a500c4  sb          $a1, 0xC4($sp)
    ctx->pc = 0x26e6c0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 196), (uint8_t)GPR_U32(ctx, 5));
    // 0x26e6c4: 0x27b000a0  addiu       $s0, $sp, 0xA0
    ctx->pc = 0x26e6c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
label_26e6c8:
    // 0x26e6c8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x26e6c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26e6cc: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x26e6ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x26e6d0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x26e6d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26e6d4: 0xc1b81b0  jal         func_6E06C0
    ctx->pc = 0x26E6D4u;
    SET_GPR_U32(ctx, 31, 0x26E6DCu);
    ctx->pc = 0x26E6D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26E6D4u;
    // 0x26e6d8: 0x24070018  addiu       $a3, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E06C0u, 0x26E6D4u, 0x26E6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26E6DCu;
label_26e6dc:
    // 0x26e6dc: 0x1640000b  bnez        $s2, . + 4 + (0xB << 2)
    ctx->pc = 0x26E6DCu;
    {
        const bool branch_taken_0x26e6dc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x26E6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E6DCu;
        // 0x26e6e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e6dc) {
            ctx->pc = 0x26E70Cu;
            goto label_26e70c;
        }
    }
    ctx->pc = 0x26E6E4u;
    // 0x26e6e4: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x26e6e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x26e6e8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x26e6e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x26e6ec: 0x24841160  addiu       $a0, $a0, 0x1160
    ctx->pc = 0x26e6ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4448));
    // 0x26e6f0: 0x24a5c640  addiu       $a1, $a1, -0x39C0
    ctx->pc = 0x26e6f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952512));
    // 0x26e6f4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x26e6f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26e6f8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x26E6F8u;
    SET_GPR_U32(ctx, 31, 0x26E700u);
    ctx->pc = 0x26E6FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26E6F8u;
    // 0x26e6fc: 0x27a700c0  addiu       $a3, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x26E6F8u, 0x26E700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26E700u;
label_26e700:
    // 0x26e700: 0x8fa30110  lw          $v1, 0x110($sp)
    ctx->pc = 0x26e700u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x26e704: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x26E704u;
    {
        const bool branch_taken_0x26e704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26E708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E704u;
        // 0x26e708: 0xaf83ee94  sw          $v1, -0x116C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294962836), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e704) {
            ctx->pc = 0x26E738u;
            goto label_26e738;
        }
    }
    ctx->pc = 0x26E70Cu;
label_26e70c:
    // 0x26e70c: 0x1642000b  bne         $s2, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x26E70Cu;
    {
        const bool branch_taken_0x26e70c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x26E710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E70Cu;
        // 0x26e710: 0x8fa400d0  lw          $a0, 0xD0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e70c) {
            ctx->pc = 0x26E73Cu;
            goto label_26e73c;
        }
    }
    ctx->pc = 0x26E714u;
    // 0x26e714: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x26e714u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x26e718: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x26e718u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x26e71c: 0x24841220  addiu       $a0, $a0, 0x1220
    ctx->pc = 0x26e71cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4640));
    // 0x26e720: 0x24a5c640  addiu       $a1, $a1, -0x39C0
    ctx->pc = 0x26e720u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952512));
    // 0x26e724: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x26e724u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26e728: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x26E728u;
    SET_GPR_U32(ctx, 31, 0x26E730u);
    ctx->pc = 0x26E72Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26E728u;
    // 0x26e72c: 0x27a700c0  addiu       $a3, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x26E728u, 0x26E730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26E730u;
label_26e730:
    // 0x26e730: 0x8fa30110  lw          $v1, 0x110($sp)
    ctx->pc = 0x26e730u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x26e734: 0xaf83ee98  sw          $v1, -0x1168($gp)
    ctx->pc = 0x26e734u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294962840), GPR_U32(ctx, 3));
label_26e738:
    // 0x26e738: 0x8fa400d0  lw          $a0, 0xD0($sp)
    ctx->pc = 0x26e738u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
label_26e73c:
    // 0x26e73c: 0xc09b9ea  jal         func_26E7A8
    ctx->pc = 0x26E73Cu;
    SET_GPR_U32(ctx, 31, 0x26E744u);
    ctx->pc = 0x26E740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26E73Cu;
    // 0x26e740: 0x8fa500f0  lw          $a1, 0xF0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26E7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26E7A8u, 0x26E73Cu, 0x26E744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26E744u;
label_26e744:
    // 0x26e744: 0x8fa400d4  lw          $a0, 0xD4($sp)
    ctx->pc = 0x26e744u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x26e748: 0xc09b9ea  jal         func_26E7A8
    ctx->pc = 0x26E748u;
    SET_GPR_U32(ctx, 31, 0x26E750u);
    ctx->pc = 0x26E74Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26E748u;
    // 0x26e74c: 0x8fa500f4  lw          $a1, 0xF4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26E7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26E7A8u, 0x26E748u, 0x26E750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26E750u;
label_26e750:
    // 0x26e750: 0x8fa400d8  lw          $a0, 0xD8($sp)
    ctx->pc = 0x26e750u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x26e754: 0xc09b9ea  jal         func_26E7A8
    ctx->pc = 0x26E754u;
    SET_GPR_U32(ctx, 31, 0x26E75Cu);
    ctx->pc = 0x26E758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26E754u;
    // 0x26e758: 0x8fa500f8  lw          $a1, 0xF8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26E7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26E7A8u, 0x26E754u, 0x26E75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26E75Cu;
label_26e75c:
    // 0x26e75c: 0x8fa400dc  lw          $a0, 0xDC($sp)
    ctx->pc = 0x26e75cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x26e760: 0xc09b9ea  jal         func_26E7A8
    ctx->pc = 0x26E760u;
    SET_GPR_U32(ctx, 31, 0x26E768u);
    ctx->pc = 0x26E764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26E760u;
    // 0x26e764: 0x8fa500fc  lw          $a1, 0xFC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26E7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26E7A8u, 0x26E760u, 0x26E768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26E768u;
label_26e768:
    // 0x26e768: 0x8fa400e0  lw          $a0, 0xE0($sp)
    ctx->pc = 0x26e768u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x26e76c: 0xc09b9ea  jal         func_26E7A8
    ctx->pc = 0x26E76Cu;
    SET_GPR_U32(ctx, 31, 0x26E774u);
    ctx->pc = 0x26E770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26E76Cu;
    // 0x26e770: 0x8fa50100  lw          $a1, 0x100($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26E7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26E7A8u, 0x26E76Cu, 0x26E774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26E774u;
label_26e774:
    // 0x26e774: 0x8fa400e4  lw          $a0, 0xE4($sp)
    ctx->pc = 0x26e774u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x26e778: 0xc09b9ea  jal         func_26E7A8
    ctx->pc = 0x26E778u;
    SET_GPR_U32(ctx, 31, 0x26E780u);
    ctx->pc = 0x26E77Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26E778u;
    // 0x26e77c: 0x8fa50104  lw          $a1, 0x104($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26E7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26E7A8u, 0x26E778u, 0x26E780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26E780u;
label_26e780:
    // 0x26e780: 0x8fa400e8  lw          $a0, 0xE8($sp)
    ctx->pc = 0x26e780u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x26e784: 0xc09b9ea  jal         func_26E7A8
    ctx->pc = 0x26E784u;
    SET_GPR_U32(ctx, 31, 0x26E78Cu);
    ctx->pc = 0x26E788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26E784u;
    // 0x26e788: 0x8fa50108  lw          $a1, 0x108($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26E7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26E7A8u, 0x26E784u, 0x26E78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26E78Cu;
label_26e78c:
    // 0x26e78c: 0x7bb00160  lq          $s0, 0x160($sp)
    ctx->pc = 0x26e78cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x26e790: 0x7bb10150  lq          $s1, 0x150($sp)
    ctx->pc = 0x26e790u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x26e794: 0x7bb20140  lq          $s2, 0x140($sp)
    ctx->pc = 0x26e794u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x26e798: 0x7bb30130  lq          $s3, 0x130($sp)
    ctx->pc = 0x26e798u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x26e79c: 0xdfbf0120  ld          $ra, 0x120($sp)
    ctx->pc = 0x26e79cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x26e7a0: 0x3e00008  jr          $ra
    ctx->pc = 0x26E7A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26E7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E7A0u;
        // 0x26e7a4: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26E7A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26E7A8u;
}
