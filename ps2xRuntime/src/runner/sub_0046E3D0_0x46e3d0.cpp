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

// Function: sub_0046E3D0
// Address: 0x46e3d0 - 0x46e510
void sub_0046E3D0_0x46e3d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0046E3D0_0x46e3d0");
#endif

    switch (ctx->pc) {
        case 0x46e428u: goto label_46e428;
        case 0x46e440u: goto label_46e440;
        case 0x46e448u: goto label_46e448;
        case 0x46e4bcu: goto label_46e4bc;
        case 0x46e4ccu: goto label_46e4cc;
        case 0x46e4d8u: goto label_46e4d8;
        default: break;
    }

    ctx->pc = 0x46e3d0u;

    // 0x46e3d0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x46e3d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x46e3d4: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x46e3d4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x46e3d8: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x46e3d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x46e3dc: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x46e3dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x46e3e0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x46e3e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46e3e4: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x46e3e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x46e3e8: 0x24950014  addiu       $s5, $a0, 0x14
    ctx->pc = 0x46e3e8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
    // 0x46e3ec: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x46e3ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x46e3f0: 0x249600dc  addiu       $s6, $a0, 0xDC
    ctx->pc = 0x46e3f0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 4), 220));
    // 0x46e3f4: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x46e3f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x46e3f8: 0x24970084  addiu       $s7, $a0, 0x84
    ctx->pc = 0x46e3f8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 4), 132));
    // 0x46e3fc: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x46e3fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x46e400: 0x249e002c  addiu       $fp, $a0, 0x2C
    ctx->pc = 0x46e400u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 4), 44));
    // 0x46e404: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x46e404u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x46e408: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x46e408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x46e40c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x46e40cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x46e410: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46e410u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46e414: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x46e414u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x46e418: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x46e418u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x46e41c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x46e41cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x46e420: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x46e420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x46e424: 0x0  nop
    ctx->pc = 0x46e424u;
    // NOP
label_46e428:
    // 0x46e428: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x46e428u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46e42c: 0x2229818  mult        $s3, $s1, $v0
    ctx->pc = 0x46e42cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 19, (int32_t)result); }
    // 0x46e430: 0x26340001  addiu       $s4, $s1, 0x1
    ctx->pc = 0x46e430u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x46e434: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x46e434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x46e438: 0x2229018  mult        $s2, $s1, $v0
    ctx->pc = 0x46e438u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 18, (int32_t)result); }
    // 0x46e43c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x46e43cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_46e440:
    // 0x46e440: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x46E440u;
    SET_GPR_U32(ctx, 31, 0x46E448u);
    ctx->pc = 0x46E444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46E440u;
    // 0x46e444: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x46E440u, 0x46E448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46E448u;
label_46e448:
    // 0x46e448: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x46e448u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46e44c: 0x2121821  addu        $v1, $s0, $s2
    ctx->pc = 0x46e44cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x46e450: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x46e450u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x46e454: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x46e454u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x46e458: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x46e458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x46e45c: 0x2e22821  addu        $a1, $s7, $v0
    ctx->pc = 0x46e45cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x46e460: 0x2c22021  addu        $a0, $s6, $v0
    ctx->pc = 0x46e460u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x46e464: 0xe4b40000  swc1        $f20, 0x0($a1)
    ctx->pc = 0x46e464u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x46e468: 0x3c21021  addu        $v0, $fp, $v0
    ctx->pc = 0x46e468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x46e46c: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x46e46cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x46e470: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x46e470u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x46e474: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x46e474u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x46e478: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x46E478u;
    {
        const bool branch_taken_0x46e478 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x46E47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46E478u;
        // 0x46e47c: 0xe4b40000  swc1        $f20, 0x0($a1) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x46e478) {
            ctx->pc = 0x46E490u;
            goto label_46e490;
        }
    }
    ctx->pc = 0x46E480u;
    // 0x46e480: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x46e480u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x46e484: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x46e484u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x46e488: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x46e488u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x46e48c: 0xac620014  sw          $v0, 0x14($v1)
    ctx->pc = 0x46e48cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
label_46e490:
    // 0x46e490: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x46e490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x46e494: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x46e494u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x46e498: 0x2e03000b  sltiu       $v1, $s0, 0xB
    ctx->pc = 0x46e498u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x46e49c: 0x1460ffe8  bnez        $v1, . + 4 + (-0x18 << 2)
    ctx->pc = 0x46E49Cu;
    {
        const bool branch_taken_0x46e49c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x46E4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46E49Cu;
        // 0x46e4a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46e49c) {
            ctx->pc = 0x46E440u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_46e440;
        }
    }
    ctx->pc = 0x46E4A4u;
    // 0x46e4a4: 0x329100ff  andi        $s1, $s4, 0xFF
    ctx->pc = 0x46e4a4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x46e4a8: 0x2e220002  sltiu       $v0, $s1, 0x2
    ctx->pc = 0x46e4a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x46e4ac: 0x1440ffde  bnez        $v0, . + 4 + (-0x22 << 2)
    ctx->pc = 0x46E4ACu;
    {
        const bool branch_taken_0x46e4ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x46E4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46E4ACu;
        // 0x46e4b0: 0x2402002c  addiu       $v0, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46e4ac) {
            ctx->pc = 0x46E428u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_46e428;
        }
    }
    ctx->pc = 0x46E4B4u;
    // 0x46e4b4: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x46E4B4u;
    SET_GPR_U32(ctx, 31, 0x46E4BCu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x46E4B4u, 0x46E4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46E4BCu;
label_46e4bc:
    // 0x46e4bc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x46E4BCu;
    {
        const bool branch_taken_0x46e4bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x46E4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46E4BCu;
        // 0x46e4c0: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46e4bc) {
            ctx->pc = 0x46E4DCu;
            goto label_46e4dc;
        }
    }
    ctx->pc = 0x46E4C4u;
    // 0x46e4c4: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x46E4C4u;
    SET_GPR_U32(ctx, 31, 0x46E4CCu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x46E4C4u, 0x46E4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46E4CCu;
label_46e4cc:
    // 0x46e4cc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x46e4ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46e4d0: 0xc1476b8  jal         func_51DAE0
    ctx->pc = 0x46E4D0u;
    SET_GPR_U32(ctx, 31, 0x46E4D8u);
    ctx->pc = 0x46E4D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46E4D0u;
    // 0x46e4d4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DAE0u, 0x46E4D0u, 0x46E4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46E4D8u;
label_46e4d8:
    // 0x46e4d8: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x46e4d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_46e4dc:
    // 0x46e4dc: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x46e4dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x46e4e0: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x46e4e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x46e4e4: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x46e4e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x46e4e8: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x46e4e8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x46e4ec: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x46e4ecu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x46e4f0: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x46e4f0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x46e4f4: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x46e4f4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x46e4f8: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x46e4f8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46e4fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46e4fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46e500: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x46e500u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x46e504: 0x3e00008  jr          $ra
    ctx->pc = 0x46E504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46E508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46E504u;
        // 0x46e508: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46E504u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46E50Cu;
    // 0x46e50c: 0x0  nop
    ctx->pc = 0x46e50cu;
    // NOP
}
