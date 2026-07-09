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

// Function: sub_0064D3C8
// Address: 0x64d3c8 - 0x64d528
void sub_0064D3C8_0x64d3c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0064D3C8_0x64d3c8");
#endif

    switch (ctx->pc) {
        case 0x64d420u: goto label_64d420;
        case 0x64d514u: goto label_64d514;
        default: break;
    }

    ctx->pc = 0x64d3c8u;

    // 0x64d3c8: 0x3c02464e  lui         $v0, 0x464E
    ctx->pc = 0x64d3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17998 << 16));
    // 0x64d3cc: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x64d3ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x64d3d0: 0x27bdfdb0  addiu       $sp, $sp, -0x250
    ctx->pc = 0x64d3d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966704));
    // 0x64d3d4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x64d3d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x64d3d8: 0x34424947  ori         $v0, $v0, 0x4947
    ctx->pc = 0x64d3d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18759);
    // 0x64d3dc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x64d3dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x64d3e0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x64d3e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x64d3e4: 0x27a4000c  addiu       $a0, $sp, 0xC
    ctx->pc = 0x64d3e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x64d3e8: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x64d3e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
    // 0x64d3ec: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x64d3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x64d3f0: 0x7fb00240  sq          $s0, 0x240($sp)
    ctx->pc = 0x64d3f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 16));
    // 0x64d3f4: 0x24480580  addiu       $t0, $v0, 0x580
    ctx->pc = 0x64d3f4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 1408));
    // 0x64d3f8: 0xffbf0230  sd          $ra, 0x230($sp)
    ctx->pc = 0x64d3f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 560), GPR_U64(ctx, 31));
    // 0x64d3fc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x64d3fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64d400: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x64d400u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x64d404: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x64d404u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x64d408: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x64d408u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x64d40c: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x64d40cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x64d410: 0xac850004  sw          $a1, 0x4($a0)
    ctx->pc = 0x64d410u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
    // 0x64d414: 0x27a50220  addiu       $a1, $sp, 0x220
    ctx->pc = 0x64d414u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 544));
    // 0x64d418: 0x27a40028  addiu       $a0, $sp, 0x28
    ctx->pc = 0x64d418u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x64d41c: 0x0  nop
    ctx->pc = 0x64d41cu;
    // NOP
label_64d420:
    // 0x64d420: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x64d420u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x64d424: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x64d424u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x64d428: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x64d428u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x64d42c: 0x2cc20020  sltiu       $v0, $a2, 0x20
    ctx->pc = 0x64d42cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x64d430: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x64d430u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x64d434: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x64D434u;
    {
        const bool branch_taken_0x64d434 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x64D438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64D434u;
        // 0x64d438: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64d434) {
            ctx->pc = 0x64D420u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_64d420;
        }
    }
    ctx->pc = 0x64D43Cu;
    // 0x64d43c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x64d43cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x64d440: 0x3c014479  lui         $at, 0x4479
    ctx->pc = 0x64d440u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17529 << 16));
    // 0x64d444: 0x3421ff5c  ori         $at, $at, 0xFF5C
    ctx->pc = 0x64d444u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65372);
    // 0x64d448: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x64d448u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x64d44c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x64d44cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x64d450: 0x240b00ff  addiu       $t3, $zero, 0xFF
    ctx->pc = 0x64d450u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x64d454: 0xaca30004  sw          $v1, 0x4($a1)
    ctx->pc = 0x64d454u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 3));
    // 0x64d458: 0x240d03ff  addiu       $t5, $zero, 0x3FF
    ctx->pc = 0x64d458u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x64d45c: 0xaca30008  sw          $v1, 0x8($a1)
    ctx->pc = 0x64d45cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 3));
    // 0x64d460: 0x240c003f  addiu       $t4, $zero, 0x3F
    ctx->pc = 0x64d460u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x64d464: 0x240e000f  addiu       $t6, $zero, 0xF
    ctx->pc = 0x64d464u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x64d468: 0x240a007f  addiu       $t2, $zero, 0x7F
    ctx->pc = 0x64d468u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x64d46c: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x64d46cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x64d470: 0x24100003  addiu       $s0, $zero, 0x3
    ctx->pc = 0x64d470u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x64d474: 0x240207ff  addiu       $v0, $zero, 0x7FF
    ctx->pc = 0x64d474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
    // 0x64d478: 0xafb00150  sw          $s0, 0x150($sp)
    ctx->pc = 0x64d478u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 16));
    // 0x64d47c: 0xafb000e0  sw          $s0, 0xE0($sp)
    ctx->pc = 0x64d47cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 16));
    // 0x64d480: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64d480u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64d484: 0xafaa0070  sw          $t2, 0x70($sp)
    ctx->pc = 0x64d484u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 10));
    // 0x64d488: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x64d488u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64d48c: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x64d48cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    // 0x64d490: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x64d490u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64d494: 0xafac0120  sw          $t4, 0x120($sp)
    ctx->pc = 0x64d494u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 12));
    // 0x64d498: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x64d498u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64d49c: 0xafaf0140  sw          $t7, 0x140($sp)
    ctx->pc = 0x64d49cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 15));
    // 0x64d4a0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x64d4a0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64d4a4: 0xafa30180  sw          $v1, 0x180($sp)
    ctx->pc = 0x64d4a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 384), GPR_U32(ctx, 3));
    // 0x64d4a8: 0xafad01c0  sw          $t5, 0x1C0($sp)
    ctx->pc = 0x64d4a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 448), GPR_U32(ctx, 13));
    // 0x64d4ac: 0xafae01d0  sw          $t6, 0x1D0($sp)
    ctx->pc = 0x64d4acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 464), GPR_U32(ctx, 14));
    // 0x64d4b0: 0xe7a001f0  swc1        $f0, 0x1F0($sp)
    ctx->pc = 0x64d4b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 496), bits); }
    // 0x64d4b4: 0xafa00220  sw          $zero, 0x220($sp)
    ctx->pc = 0x64d4b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 544), GPR_U32(ctx, 0));
    // 0x64d4b8: 0xafae0020  sw          $t6, 0x20($sp)
    ctx->pc = 0x64d4b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 14));
    // 0x64d4bc: 0xafaa0030  sw          $t2, 0x30($sp)
    ctx->pc = 0x64d4bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 10));
    // 0x64d4c0: 0xafab0050  sw          $t3, 0x50($sp)
    ctx->pc = 0x64d4c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 11));
    // 0x64d4c4: 0xafaa0060  sw          $t2, 0x60($sp)
    ctx->pc = 0x64d4c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 10));
    // 0x64d4c8: 0xafa30080  sw          $v1, 0x80($sp)
    ctx->pc = 0x64d4c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 3));
    // 0x64d4cc: 0xafad0090  sw          $t5, 0x90($sp)
    ctx->pc = 0x64d4ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 13));
    // 0x64d4d0: 0xafac00a0  sw          $t4, 0xA0($sp)
    ctx->pc = 0x64d4d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 12));
    // 0x64d4d4: 0xafac00b0  sw          $t4, 0xB0($sp)
    ctx->pc = 0x64d4d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 12));
    // 0x64d4d8: 0xafab00c0  sw          $t3, 0xC0($sp)
    ctx->pc = 0x64d4d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 11));
    // 0x64d4dc: 0xafaf00d0  sw          $t7, 0xD0($sp)
    ctx->pc = 0x64d4dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 15));
    // 0x64d4e0: 0xafab00f0  sw          $t3, 0xF0($sp)
    ctx->pc = 0x64d4e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 11));
    // 0x64d4e4: 0xafad0100  sw          $t5, 0x100($sp)
    ctx->pc = 0x64d4e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 13));
    // 0x64d4e8: 0xafac0110  sw          $t4, 0x110($sp)
    ctx->pc = 0x64d4e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 12));
    // 0x64d4ec: 0xafab0130  sw          $t3, 0x130($sp)
    ctx->pc = 0x64d4ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 11));
    // 0x64d4f0: 0xafab0160  sw          $t3, 0x160($sp)
    ctx->pc = 0x64d4f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 11));
    // 0x64d4f4: 0xafad0170  sw          $t5, 0x170($sp)
    ctx->pc = 0x64d4f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 368), GPR_U32(ctx, 13));
    // 0x64d4f8: 0xafa00190  sw          $zero, 0x190($sp)
    ctx->pc = 0x64d4f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 400), GPR_U32(ctx, 0));
    // 0x64d4fc: 0xafae01a0  sw          $t6, 0x1A0($sp)
    ctx->pc = 0x64d4fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 416), GPR_U32(ctx, 14));
    // 0x64d500: 0xafa001b0  sw          $zero, 0x1B0($sp)
    ctx->pc = 0x64d500u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 432), GPR_U32(ctx, 0));
    // 0x64d504: 0xe7a001e0  swc1        $f0, 0x1E0($sp)
    ctx->pc = 0x64d504u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 480), bits); }
    // 0x64d508: 0xafab0200  sw          $t3, 0x200($sp)
    ctx->pc = 0x64d508u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 512), GPR_U32(ctx, 11));
    // 0x64d50c: 0xc1fea56  jal         func_7FA958
    ctx->pc = 0x64D50Cu;
    SET_GPR_U32(ctx, 31, 0x64D514u);
    ctx->pc = 0x64D510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64D50Cu;
    // 0x64d510: 0xafa00210  sw          $zero, 0x210($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 528), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA958u, 0x64D50Cu, 0x64D514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64D514u;
label_64d514:
    // 0x64d514: 0x7bb00240  lq          $s0, 0x240($sp)
    ctx->pc = 0x64d514u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x64d518: 0xdfbf0230  ld          $ra, 0x230($sp)
    ctx->pc = 0x64d518u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x64d51c: 0x3e00008  jr          $ra
    ctx->pc = 0x64D51Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x64D520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64D51Cu;
        // 0x64d520: 0x27bd0250  addiu       $sp, $sp, 0x250 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 592));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x64D51Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x64D524u;
    // 0x64d524: 0x0  nop
    ctx->pc = 0x64d524u;
    // NOP
}
