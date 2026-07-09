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

// Function: sub_004E6900
// Address: 0x4e6900 - 0x4e6a78
void sub_004E6900_0x4e6900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004E6900_0x4e6900");
#endif

    switch (ctx->pc) {
        case 0x4e697cu: goto label_4e697c;
        case 0x4e6988u: goto label_4e6988;
        case 0x4e69e4u: goto label_4e69e4;
        case 0x4e6a00u: goto label_4e6a00;
        case 0x4e6a14u: goto label_4e6a14;
        default: break;
    }

    ctx->pc = 0x4e6900u;

    // 0x4e6900: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4e6900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4e6904: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x4e6904u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e6908: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4e6908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4e690c: 0x24a60150  addiu       $a2, $a1, 0x150
    ctx->pc = 0x4e690cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 336));
    // 0x4e6910: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4e6910u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4e6914: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4e6914u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e6918: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x4e6918u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x4e691c: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x4e691cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x4e6920: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x4E6920u;
    {
        const bool branch_taken_0x4e6920 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E6924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E6920u;
        // 0x4e6924: 0x24a701b0  addiu       $a3, $a1, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e6920) {
            ctx->pc = 0x4E69A0u;
            goto label_4e69a0;
        }
    }
    ctx->pc = 0x4E6928u;
    // 0x4e6928: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4e6928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4e692c: 0xc4a101b0  lwc1        $f1, 0x1B0($a1)
    ctx->pc = 0x4e692cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e6930: 0xa0a20214  sb          $v0, 0x214($a1)
    ctx->pc = 0x4e6930u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x4e6934: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4e6934u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e6938: 0xc4a00150  lwc1        $f0, 0x150($a1)
    ctx->pc = 0x4e6938u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e693c: 0x8cc30010  lw          $v1, 0x10($a2)
    ctx->pc = 0x4e693cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x4e6940: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4e6940u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4e6944: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4e6944u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4e6948: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4e6948u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4e694c: 0xaca30210  sw          $v1, 0x210($a1)
    ctx->pc = 0x4e694cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 528), GPR_U32(ctx, 3));
    // 0x4e6950: 0x8cc20010  lw          $v0, 0x10($a2)
    ctx->pc = 0x4e6950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x4e6954: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x4e6954u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x4e6958: 0xaca2020c  sw          $v0, 0x20C($a1)
    ctx->pc = 0x4e6958u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 524), GPR_U32(ctx, 2));
    // 0x4e695c: 0xc4c0000c  lwc1        $f0, 0xC($a2)
    ctx->pc = 0x4e695cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e6960: 0xe4a00208  swc1        $f0, 0x208($a1)
    ctx->pc = 0x4e6960u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 520), bits); }
    // 0x4e6964: 0xc4e10004  lwc1        $f1, 0x4($a3)
    ctx->pc = 0x4e6964u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e6968: 0xc4c00004  lwc1        $f0, 0x4($a2)
    ctx->pc = 0x4e6968u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e696c: 0x8cc50010  lw          $a1, 0x10($a2)
    ctx->pc = 0x4e696cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x4e6970: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4e6970u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4e6974: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x4E6974u;
    SET_GPR_U32(ctx, 31, 0x4E697Cu);
    ctx->pc = 0x4E6978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E6974u;
    // 0x4e6978: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x4E6974u, 0x4E697Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E697Cu;
label_4e697c:
    // 0x4e697c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x4e697cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4e6980: 0xc1fcf1e  jal         func_7F3C78
    ctx->pc = 0x4E6980u;
    SET_GPR_U32(ctx, 31, 0x4E6988u);
    ctx->pc = 0x4E6984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E6980u;
    // 0x4e6984: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C78u, 0x4E6980u, 0x4E6988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6988u;
label_4e6988:
    // 0x4e6988: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x4e6988u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4e698c: 0x0  nop
    ctx->pc = 0x4e698cu;
    // NOP
    // 0x4e6990: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x4e6990u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e6994: 0x0  nop
    ctx->pc = 0x4e6994u;
    // NOP
    // 0x4e6998: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4E6998u;
    {
        const bool branch_taken_0x4e6998 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e6998) {
            ctx->pc = 0x4E699Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E6998u;
            // 0x4e699c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E69A0u;
            goto label_4e69a0;
        }
    }
    ctx->pc = 0x4E69A0u;
label_4e69a0:
    // 0x4e69a0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x4e69a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e69a4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4e69a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4e69a8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4e69a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4e69ac: 0x3e00008  jr          $ra
    ctx->pc = 0x4E69ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E69B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E69ACu;
        // 0x4e69b0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E69ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E69B4u;
    // 0x4e69b4: 0x0  nop
    ctx->pc = 0x4e69b4u;
    // NOP
    // 0x4e69b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4e69b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4e69bc: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x4e69bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x4e69c0: 0x8c636a44  lw          $v1, 0x6A44($v1)
    ctx->pc = 0x4e69c0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x906A44u));
    // 0x4e69c4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4e69c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4e69c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4e69c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4e69cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4e69ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e69d0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x4e69d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4e69d4: 0x54500006  bnel        $v0, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4E69D4u;
    {
        const bool branch_taken_0x4e69d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x4e69d4) {
            ctx->pc = 0x4E69D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E69D4u;
            // 0x4e69d8: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E69F0u;
            goto label_4e69f0;
        }
    }
    ctx->pc = 0x4E69DCu;
    // 0x4e69dc: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x4E69DCu;
    SET_GPR_U32(ctx, 31, 0x4E69E4u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x4E69DCu, 0x4E69E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E69E4u;
label_4e69e4:
    // 0x4e69e4: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4E69E4u;
    {
        const bool branch_taken_0x4e69e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E69E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E69E4u;
        // 0x4e69e8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e69e4) {
            ctx->pc = 0x4E6A14u;
            goto label_4e6a14;
        }
    }
    ctx->pc = 0x4E69ECu;
    // 0x4e69ec: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x4e69ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
label_4e69f0:
    // 0x4e69f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4e69f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e69f4: 0x2406001b  addiu       $a2, $zero, 0x1B
    ctx->pc = 0x4e69f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x4e69f8: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4E69F8u;
    SET_GPR_U32(ctx, 31, 0x4E6A00u);
    ctx->pc = 0x4E69FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E69F8u;
    // 0x4e69fc: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4E69F8u, 0x4E6A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6A00u;
label_4e6a00:
    // 0x4e6a00: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x4e6a00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4e6a04: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4E6A04u;
    {
        const bool branch_taken_0x4e6a04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4E6A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E6A04u;
        // 0x4e6a08: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e6a04) {
            ctx->pc = 0x4E6A14u;
            goto label_4e6a14;
        }
    }
    ctx->pc = 0x4E6A0Cu;
    // 0x4e6a0c: 0xc151e22  jal         func_547888
    ctx->pc = 0x4E6A0Cu;
    SET_GPR_U32(ctx, 31, 0x4E6A14u);
    ctx->pc = 0x4E6A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E6A0Cu;
    // 0x4e6a10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x547888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x547888u, 0x4E6A0Cu, 0x4E6A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6A14u;
label_4e6a14:
    // 0x4e6a14: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4e6a14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4e6a18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4e6a18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4e6a1c: 0x3e00008  jr          $ra
    ctx->pc = 0x4E6A1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E6A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E6A1Cu;
        // 0x4e6a20: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E6A1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E6A24u;
    // 0x4e6a24: 0x0  nop
    ctx->pc = 0x4e6a24u;
    // NOP
    // 0x4e6a28: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x4e6a28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e6a2c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4e6a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e6a30: 0x14a2000e  bne         $a1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4E6A30u;
    {
        const bool branch_taken_0x4e6a30 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x4E6A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E6A30u;
        // 0x4e6a34: 0x24c70150  addiu       $a3, $a2, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e6a30) {
            ctx->pc = 0x4E6A6Cu;
            goto label_4e6a6c;
        }
    }
    ctx->pc = 0x4E6A38u;
    // 0x4e6a38: 0xc4c00150  lwc1        $f0, 0x150($a2)
    ctx->pc = 0x4e6a38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e6a3c: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x4e6a3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x4e6a40: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x4e6a40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x4e6a44: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x4e6a44u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x4e6a48: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4e6a48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4e6a4c: 0xe4c00150  swc1        $f0, 0x150($a2)
    ctx->pc = 0x4e6a4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 336), bits); }
    // 0x4e6a50: 0xc4e10004  lwc1        $f1, 0x4($a3)
    ctx->pc = 0x4e6a50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e6a54: 0x8ce20010  lw          $v0, 0x10($a3)
    ctx->pc = 0x4e6a54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x4e6a58: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x4e6a58u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x4e6a5c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x4e6a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x4e6a60: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4e6a60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4e6a64: 0xace20010  sw          $v0, 0x10($a3)
    ctx->pc = 0x4e6a64u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 2));
    // 0x4e6a68: 0xe4e10004  swc1        $f1, 0x4($a3)
    ctx->pc = 0x4e6a68u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 4), bits); }
label_4e6a6c:
    // 0x4e6a6c: 0x3e00008  jr          $ra
    ctx->pc = 0x4E6A6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E6A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E6A6Cu;
        // 0x4e6a70: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E6A6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E6A74u;
    // 0x4e6a74: 0x0  nop
    ctx->pc = 0x4e6a74u;
    // NOP
}
