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

// Function: FUN_0062e3e8
// Address: 0x62e3e8 - 0x62e534
void FUN_0062e3e8_0x62e3e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0062e3e8_0x62e3e8");
#endif

    switch (ctx->pc) {
        case 0x62e438u: goto label_62e438;
        case 0x62e450u: goto label_62e450;
        case 0x62e458u: goto label_62e458;
        case 0x62e468u: goto label_62e468;
        case 0x62e49cu: goto label_62e49c;
        case 0x62e4a8u: goto label_62e4a8;
        default: break;
    }

    ctx->pc = 0x62e3e8u;

    // 0x62e3e8: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x62e3e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x62e3ec: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x62e3ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x62e3f0: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x62e3f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x62e3f4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x62e3f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62e3f8: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x62e3f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x62e3fc: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x62e3fcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62e400: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x62e400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x62e404: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x62e404u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62e408: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x62e408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x62e40c: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x62e40cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x62e410: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x62e410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x62e414: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x62e414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x62e418: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x62e418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x62e41c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x62e41cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x62e420: 0xe7b400c0  swc1        $f20, 0xC0($sp)
    ctx->pc = 0x62e420u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x62e424: 0xc62101b0  lwc1        $f1, 0x1B0($s1)
    ctx->pc = 0x62e424u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62e428: 0xc62001b4  lwc1        $f0, 0x1B4($s1)
    ctx->pc = 0x62e428u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62e42c: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x62e42cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x62e430: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x62e430u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x62e434: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x62e434u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
label_62e438:
    // 0x62e438: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x62e438u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62e43c: 0x24551840  addiu       $s5, $v0, 0x1840
    ctx->pc = 0x62e43cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 6208));
    // 0x62e440: 0x26960001  addiu       $s6, $s4, 0x1
    ctx->pc = 0x62e440u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x62e444: 0x3c1300ff  lui         $s3, 0xFF
    ctx->pc = 0x62e444u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)255 << 16));
    // 0x62e448: 0x3c1e0010  lui         $fp, 0x10
    ctx->pc = 0x62e448u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)16 << 16));
    // 0x62e44c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x62e44cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_62e450:
    // 0x62e450: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x62E450u;
    SET_GPR_U32(ctx, 31, 0x62E458u);
    ctx->pc = 0x62E454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62E450u;
    // 0x62e454: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x62E450u, 0x62E458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62E458u;
label_62e458:
    // 0x62e458: 0x245001b0  addiu       $s0, $v0, 0x1B0
    ctx->pc = 0x62e458u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
    // 0x62e45c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x62e45cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62e460: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x62E460u;
    SET_GPR_U32(ctx, 31, 0x62E468u);
    ctx->pc = 0x62E464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62E460u;
    // 0x62e464: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x62E460u, 0x62E468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62E468u;
label_62e468:
    // 0x62e468: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x62e468u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x62e46c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x62e46cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x62e470: 0x531024  and         $v0, $v0, $s3
    ctx->pc = 0x62e470u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 19));
    // 0x62e474: 0x21382  srl         $v0, $v0, 14
    ctx->pc = 0x62e474u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 14));
    // 0x62e478: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x62e478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x62e47c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x62e47cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62e480: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x62e480u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62e484: 0x0  nop
    ctx->pc = 0x62e484u;
    // NOP
    // 0x62e488: 0x45000014  bc1f        . + 4 + (0x14 << 2)
    ctx->pc = 0x62E488u;
    {
        const bool branch_taken_0x62e488 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62E48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E488u;
        // 0x62e48c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e488) {
            ctx->pc = 0x62E4DCu;
            goto label_62e4dc;
        }
    }
    ctx->pc = 0x62E490u;
    // 0x62e490: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x62e490u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x62e494: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x62E494u;
    SET_GPR_U32(ctx, 31, 0x62E49Cu);
    ctx->pc = 0x62E498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62E494u;
    // 0x62e498: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x62E494u, 0x62E49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62E49Cu;
label_62e49c:
    // 0x62e49c: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x62e49cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x62e4a0: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x62E4A0u;
    SET_GPR_U32(ctx, 31, 0x62E4A8u);
    ctx->pc = 0x62E4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62E4A0u;
    // 0x62e4a4: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x62E4A0u, 0x62E4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62E4A8u;
label_62e4a8:
    // 0x62e4a8: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x62e4a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x62e4ac: 0x5e1021  addu        $v0, $v0, $fp
    ctx->pc = 0x62e4acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x62e4b0: 0x214c3  sra         $v0, $v0, 19
    ctx->pc = 0x62e4b0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 19));
    // 0x62e4b4: 0x731824  and         $v1, $v1, $s3
    ctx->pc = 0x62e4b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 19));
    // 0x62e4b8: 0x3042001c  andi        $v0, $v0, 0x1C
    ctx->pc = 0x62e4b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)28);
    // 0x62e4bc: 0x31b82  srl         $v1, $v1, 14
    ctx->pc = 0x62e4bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 14));
    // 0x62e4c0: 0x2e21021  addu        $v0, $s7, $v0
    ctx->pc = 0x62e4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x62e4c4: 0x751821  addu        $v1, $v1, $s5
    ctx->pc = 0x62e4c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x62e4c8: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x62e4c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62e4cc: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x62e4ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62e4d0: 0x46140001  sub.s       $f0, $f0, $f20
    ctx->pc = 0x62e4d0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x62e4d4: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x62e4d4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x62e4d8: 0xe4410000  swc1        $f1, 0x0($v0)
    ctx->pc = 0x62e4d8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_62e4dc:
    // 0x62e4dc: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x62e4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x62e4e0: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x62e4e0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x62e4e4: 0x2e43000b  sltiu       $v1, $s2, 0xB
    ctx->pc = 0x62e4e4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x62e4e8: 0x1460ffd9  bnez        $v1, . + 4 + (-0x27 << 2)
    ctx->pc = 0x62E4E8u;
    {
        const bool branch_taken_0x62e4e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x62E4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E4E8u;
        // 0x62e4ec: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e4e8) {
            ctx->pc = 0x62E450u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_62e450;
        }
    }
    ctx->pc = 0x62E4F0u;
    // 0x62e4f0: 0x32d400ff  andi        $s4, $s6, 0xFF
    ctx->pc = 0x62e4f0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
    // 0x62e4f4: 0x2e820002  sltiu       $v0, $s4, 0x2
    ctx->pc = 0x62e4f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x62e4f8: 0x5440ffcf  bnel        $v0, $zero, . + 4 + (-0x31 << 2)
    ctx->pc = 0x62E4F8u;
    {
        const bool branch_taken_0x62e4f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x62e4f8) {
            ctx->pc = 0x62E4FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62E4F8u;
            // 0x62e4fc: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62E438u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_62e438;
        }
    }
    ctx->pc = 0x62E500u;
    // 0x62e500: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x62e500u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x62e504: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x62e504u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x62e508: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x62e508u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x62e50c: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x62e50cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x62e510: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x62e510u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x62e514: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x62e514u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x62e518: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x62e518u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x62e51c: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x62e51cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x62e520: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x62e520u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x62e524: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x62e524u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x62e528: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x62e528u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x62e52c: 0x3e00008  jr          $ra
    ctx->pc = 0x62E52Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x62E530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E52Cu;
        // 0x62e530: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x62E52Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x62E534u;
}
