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

// Function: sub_0032E368
// Address: 0x32e368 - 0x32e498
void sub_0032E368_0x32e368(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032E368_0x32e368");
#endif

    switch (ctx->pc) {
        case 0x32e3acu: goto label_32e3ac;
        case 0x32e3b4u: goto label_32e3b4;
        case 0x32e3c4u: goto label_32e3c4;
        case 0x32e3ccu: goto label_32e3cc;
        case 0x32e3d8u: goto label_32e3d8;
        case 0x32e420u: goto label_32e420;
        case 0x32e458u: goto label_32e458;
        case 0x32e484u: goto label_32e484;
        default: break;
    }

    ctx->pc = 0x32e368u;

    // 0x32e368: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x32e368u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x32e36c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x32e36cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x32e370: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x32e370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x32e374: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x32e374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x32e378: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x32e378u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x32e37c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x32e37cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e380: 0xa3a30003  sb          $v1, 0x3($sp)
    ctx->pc = 0x32e380u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x32e384: 0xa3a00002  sb          $zero, 0x2($sp)
    ctx->pc = 0x32e384u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x32e388: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x32e388u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x32e38c: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x32e38cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x32e390: 0xa7a20000  sh          $v0, 0x0($sp)
    ctx->pc = 0x32e390u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x32e394: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x32e394u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x32e398: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x32e398u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x32e39c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x32E39Cu;
    {
        const bool branch_taken_0x32e39c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x32e39c) {
            ctx->pc = 0x32E3BCu;
            goto label_32e3bc;
        }
    }
    ctx->pc = 0x32E3A4u;
    // 0x32e3a4: 0xc1f00c8  jal         func_7C0320
    ctx->pc = 0x32E3A4u;
    SET_GPR_U32(ctx, 31, 0x32E3ACu);
    ctx->pc = 0x7C0320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0320u, 0x32E3A4u, 0x32E3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E3ACu;
label_32e3ac:
    // 0x32e3ac: 0xc1f00d8  jal         func_7C0360
    ctx->pc = 0x32E3ACu;
    SET_GPR_U32(ctx, 31, 0x32E3B4u);
    ctx->pc = 0x32E3B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E3ACu;
    // 0x32e3b0: 0xa7a20010  sh          $v0, 0x10($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0360u, 0x32E3ACu, 0x32E3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E3B4u;
label_32e3b4:
    // 0x32e3b4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x32E3B4u;
    {
        const bool branch_taken_0x32e3b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32E3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E3B4u;
        // 0x32e3b8: 0xa7a20012  sh          $v0, 0x12($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 18), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32e3b4) {
            ctx->pc = 0x32E3D0u;
            goto label_32e3d0;
        }
    }
    ctx->pc = 0x32E3BCu;
label_32e3bc:
    // 0x32e3bc: 0xc1f00c0  jal         func_7C0300
    ctx->pc = 0x32E3BCu;
    SET_GPR_U32(ctx, 31, 0x32E3C4u);
    ctx->pc = 0x7C0300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0300u, 0x32E3BCu, 0x32E3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E3C4u;
label_32e3c4:
    // 0x32e3c4: 0xc1f00bc  jal         func_7C02F0
    ctx->pc = 0x32E3C4u;
    SET_GPR_U32(ctx, 31, 0x32E3CCu);
    ctx->pc = 0x32E3C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E3C4u;
    // 0x32e3c8: 0xa7a20010  sh          $v0, 0x10($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C02F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C02F0u, 0x32E3C4u, 0x32E3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E3CCu;
label_32e3cc:
    // 0x32e3cc: 0xa7a20012  sh          $v0, 0x12($sp)
    ctx->pc = 0x32e3ccu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 18), (uint16_t)GPR_U32(ctx, 2));
label_32e3d0:
    // 0x32e3d0: 0xc1fd18a  jal         func_7F4628
    ctx->pc = 0x32E3D0u;
    SET_GPR_U32(ctx, 31, 0x32E3D8u);
    ctx->pc = 0x32E3D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E3D0u;
    // 0x32e3d4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4628u, 0x32E3D0u, 0x32E3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E3D8u;
label_32e3d8:
    // 0x32e3d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x32e3d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e3dc: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x32e3dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x32e3e0: 0xae040004  sw          $a0, 0x4($s0)
    ctx->pc = 0x32e3e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
    // 0x32e3e4: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x32e3e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x32e3e8: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x32E3E8u;
    {
        const bool branch_taken_0x32e3e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32e3e8) {
            ctx->pc = 0x32E428u;
            goto label_32e428;
        }
    }
    ctx->pc = 0x32E3F0u;
    // 0x32e3f0: 0x3c014234  lui         $at, 0x4234
    ctx->pc = 0x32e3f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16948 << 16));
    // 0x32e3f4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x32e3f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x32e3f8: 0x3c013fe3  lui         $at, 0x3FE3
    ctx->pc = 0x32e3f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16355 << 16));
    // 0x32e3fc: 0x3421bbbd  ori         $at, $at, 0xBBBD
    ctx->pc = 0x32e3fcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)48061);
    // 0x32e400: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x32e400u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x32e404: 0x3c014396  lui         $at, 0x4396
    ctx->pc = 0x32e404u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17302 << 16));
    // 0x32e408: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x32e408u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x32e40c: 0x3c01443b  lui         $at, 0x443B
    ctx->pc = 0x32e40cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17467 << 16));
    // 0x32e410: 0x34218000  ori         $at, $at, 0x8000
    ctx->pc = 0x32e410u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32768);
    // 0x32e414: 0x44817800  mtc1        $at, $f15
    ctx->pc = 0x32e414u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x32e418: 0xc1fd2b4  jal         func_7F4AD0
    ctx->pc = 0x32E418u;
    SET_GPR_U32(ctx, 31, 0x32E420u);
    ctx->pc = 0x7F4AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4AD0u, 0x32E418u, 0x32E420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E420u;
label_32e420:
    // 0x32e420: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x32E420u;
    {
        const bool branch_taken_0x32e420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32E424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E420u;
        // 0x32e424: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32e420) {
            ctx->pc = 0x32E45Cu;
            goto label_32e45c;
        }
    }
    ctx->pc = 0x32E428u;
label_32e428:
    // 0x32e428: 0x3c014234  lui         $at, 0x4234
    ctx->pc = 0x32e428u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16948 << 16));
    // 0x32e42c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x32e42cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x32e430: 0x3c013faa  lui         $at, 0x3FAA
    ctx->pc = 0x32e430u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16298 << 16));
    // 0x32e434: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x32e434u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x32e438: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x32e438u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x32e43c: 0x3c014396  lui         $at, 0x4396
    ctx->pc = 0x32e43cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17302 << 16));
    // 0x32e440: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x32e440u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x32e444: 0x3c01443b  lui         $at, 0x443B
    ctx->pc = 0x32e444u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17467 << 16));
    // 0x32e448: 0x34218000  ori         $at, $at, 0x8000
    ctx->pc = 0x32e448u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32768);
    // 0x32e44c: 0x44817800  mtc1        $at, $f15
    ctx->pc = 0x32e44cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x32e450: 0xc1fd2b4  jal         func_7F4AD0
    ctx->pc = 0x32E450u;
    SET_GPR_U32(ctx, 31, 0x32E458u);
    ctx->pc = 0x7F4AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4AD0u, 0x32E450u, 0x32E458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E458u;
label_32e458:
    // 0x32e458: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x32e458u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_32e45c:
    // 0x32e45c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x32e45cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x32e460: 0x3463fffe  ori         $v1, $v1, 0xFFFE
    ctx->pc = 0x32e460u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65534);
    // 0x32e464: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x32e464u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x32e468: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x32e468u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x32e46c: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x32e46cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x32e470: 0x46006386  mov.s       $f14, $f12
    ctx->pc = 0x32e470u;
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    // 0x32e474: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x32e474u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x32e478: 0xac82001c  sw          $v0, 0x1C($a0)
    ctx->pc = 0x32e478u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 2));
    // 0x32e47c: 0xc1fd272  jal         func_7F49C8
    ctx->pc = 0x32E47Cu;
    SET_GPR_U32(ctx, 31, 0x32E484u);
    ctx->pc = 0x32E480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E47Cu;
    // 0x32e480: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F49C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F49C8u, 0x32E47Cu, 0x32E484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E484u;
label_32e484:
    // 0x32e484: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x32e484u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x32e488: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x32e488u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x32e48c: 0x3e00008  jr          $ra
    ctx->pc = 0x32E48Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32E490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E48Cu;
        // 0x32e490: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32E48Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32E494u;
    // 0x32e494: 0x0  nop
    ctx->pc = 0x32e494u;
    // NOP
}
