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

// Function: sub_0041D308
// Address: 0x41d308 - 0x41d560
void sub_0041D308_0x41d308(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0041D308_0x41d308");
#endif

    switch (ctx->pc) {
        case 0x41d34cu: goto label_41d34c;
        case 0x41d354u: goto label_41d354;
        case 0x41d380u: goto label_41d380;
        case 0x41d398u: goto label_41d398;
        case 0x41d3acu: goto label_41d3ac;
        case 0x41d3b8u: goto label_41d3b8;
        case 0x41d3c8u: goto label_41d3c8;
        case 0x41d3e0u: goto label_41d3e0;
        case 0x41d428u: goto label_41d428;
        case 0x41d430u: goto label_41d430;
        case 0x41d43cu: goto label_41d43c;
        case 0x41d458u: goto label_41d458;
        case 0x41d478u: goto label_41d478;
        case 0x41d484u: goto label_41d484;
        case 0x41d494u: goto label_41d494;
        case 0x41d4b4u: goto label_41d4b4;
        case 0x41d4ccu: goto label_41d4cc;
        case 0x41d4d4u: goto label_41d4d4;
        case 0x41d514u: goto label_41d514;
        case 0x41d520u: goto label_41d520;
        case 0x41d52cu: goto label_41d52c;
        default: break;
    }

    ctx->pc = 0x41d308u;

    // 0x41d308: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x41d308u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x41d30c: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x41d30cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x41d310: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x41d310u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41d314: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x41d314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x41d318: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x41d318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x41d31c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x41d31cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41d320: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x41d320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x41d324: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x41d324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x41d328: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x41d328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x41d32c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x41d32cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x41d330: 0x2415ffef  addiu       $s5, $zero, -0x11
    ctx->pc = 0x41d330u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x41d334: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x41d334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x41d338: 0x2416001f  addiu       $s6, $zero, 0x1F
    ctx->pc = 0x41d338u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x41d33c: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x41d33cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x41d340: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x41d340u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x41d344: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x41D344u;
    SET_GPR_U32(ctx, 31, 0x41D34Cu);
    ctx->pc = 0x41D348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41D344u;
    // 0x41d348: 0x2417000b  addiu       $s7, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x41D344u, 0x41D34Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41D34Cu;
label_41d34c:
    // 0x41d34c: 0xc1059ca  jal         func_416728
    ctx->pc = 0x41D34Cu;
    SET_GPR_U32(ctx, 31, 0x41D354u);
    ctx->pc = 0x41D350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41D34Cu;
    // 0x41d350: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x41D34Cu, 0x41D354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41D354u;
label_41d354:
    // 0x41d354: 0x240300dc  addiu       $v1, $zero, 0xDC
    ctx->pc = 0x41d354u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 220));
    // 0x41d358: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x41d358u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x41d35c: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x41d35cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x41d360: 0x2048018  mult        $s0, $s0, $a0
    ctx->pc = 0x41d360u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x41d364: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x41d364u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x41d368: 0x27be0020  addiu       $fp, $sp, 0x20
    ctx->pc = 0x41d368u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x41d36c: 0x24638c34  addiu       $v1, $v1, -0x73CC
    ctx->pc = 0x41d36cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937652));
    // 0x41d370: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x41d370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x41d374: 0x509021  addu        $s2, $v0, $s0
    ctx->pc = 0x41d374u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x41d378: 0x26540008  addiu       $s4, $s2, 0x8
    ctx->pc = 0x41d378u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x41d37c: 0x2911821  addu        $v1, $s4, $s1
    ctx->pc = 0x41d37cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
label_41d380:
    // 0x41d380: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x41d380u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x41d384: 0x5057001a  beql        $v0, $s7, . + 4 + (0x1A << 2)
    ctx->pc = 0x41D384u;
    {
        const bool branch_taken_0x41d384 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 23));
        if (branch_taken_0x41d384) {
            ctx->pc = 0x41D388u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41D384u;
            // 0x41d388: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x41D3F0u;
            goto label_41d3f0;
        }
    }
    ctx->pc = 0x41D38Cu;
    // 0x41d38c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x41d38cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41d390: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x41D390u;
    SET_GPR_U32(ctx, 31, 0x41D398u);
    ctx->pc = 0x41D394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41D390u;
    // 0x41d394: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x41D390u, 0x41D398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41D398u;
label_41d398:
    // 0x41d398: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x41d398u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41d39c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41d39cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41d3a0: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x41d3a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x41d3a4: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x41D3A4u;
    SET_GPR_U32(ctx, 31, 0x41D3ACu);
    ctx->pc = 0x41D3A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41D3A4u;
    // 0x41d3a8: 0xa2000214  sb          $zero, 0x214($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x41D3A4u, 0x41D3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41D3ACu;
label_41d3ac:
    // 0x41d3ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x41d3acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41d3b0: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x41D3B0u;
    SET_GPR_U32(ctx, 31, 0x41D3B8u);
    ctx->pc = 0x41D3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41D3B0u;
    // 0x41d3b4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x41D3B0u, 0x41D3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41D3B8u;
label_41d3b8:
    // 0x41d3b8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x41d3b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41d3bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x41d3bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41d3c0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x41D3C0u;
    SET_GPR_U32(ctx, 31, 0x41D3C8u);
    ctx->pc = 0x41D3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41D3C0u;
    // 0x41d3c4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x41D3C0u, 0x41D3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41D3C8u;
label_41d3c8:
    // 0x41d3c8: 0xa3b60000  sb          $s6, 0x0($sp)
    ctx->pc = 0x41d3c8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 22));
    // 0x41d3cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41d3ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41d3d0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x41d3d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41d3d4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x41d3d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41d3d8: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x41D3D8u;
    SET_GPR_U32(ctx, 31, 0x41D3E0u);
    ctx->pc = 0x41D3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41D3D8u;
    // 0x41d3dc: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x41D3D8u, 0x41D3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41D3E0u;
label_41d3e0:
    // 0x41d3e0: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x41d3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x41d3e4: 0x551024  and         $v0, $v0, $s5
    ctx->pc = 0x41d3e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 21));
    // 0x41d3e8: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x41d3e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x41d3ec: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x41d3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_41d3f0:
    // 0x41d3f0: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x41d3f0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x41d3f4: 0x2e230003  sltiu       $v1, $s1, 0x3
    ctx->pc = 0x41d3f4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x41d3f8: 0x1460ffe1  bnez        $v1, . + 4 + (-0x1F << 2)
    ctx->pc = 0x41D3F8u;
    {
        const bool branch_taken_0x41d3f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x41D3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41D3F8u;
        // 0x41d3fc: 0x2911821  addu        $v1, $s4, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41d3f8) {
            ctx->pc = 0x41D380u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_41d380;
        }
    }
    ctx->pc = 0x41D400u;
    // 0x41d400: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x41d400u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x41d404: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x41d404u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x41d408: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x41d408u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41d40c: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x41d40cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x41d410: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x41d410u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41d414: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x41d414u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x41d418: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x41d418u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x41d41c: 0xe7a10010  swc1        $f1, 0x10($sp)
    ctx->pc = 0x41d41cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x41d420: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x41D420u;
    SET_GPR_U32(ctx, 31, 0x41D428u);
    ctx->pc = 0x41D424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41D420u;
    // 0x41d424: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x41D420u, 0x41D428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41D428u;
label_41d428:
    // 0x41d428: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x41D428u;
    SET_GPR_U32(ctx, 31, 0x41D430u);
    ctx->pc = 0x41D42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41D428u;
    // 0x41d42c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x41D428u, 0x41D430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41D430u;
label_41d430:
    // 0x41d430: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x41d430u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41d434: 0xc14742e  jal         func_51D0B8
    ctx->pc = 0x41D434u;
    SET_GPR_U32(ctx, 31, 0x41D43Cu);
    ctx->pc = 0x41D438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41D434u;
    // 0x41d438: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D0B8u, 0x41D434u, 0x41D43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41D43Cu;
label_41d43c:
    // 0x41d43c: 0xc7ac0010  lwc1        $f12, 0x10($sp)
    ctx->pc = 0x41d43cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x41d440: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x41d440u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41d444: 0xc7ad0014  lwc1        $f13, 0x14($sp)
    ctx->pc = 0x41d444u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x41d448: 0x3c0142b4  lui         $at, 0x42B4
    ctx->pc = 0x41d448u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17076 << 16));
    // 0x41d44c: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x41d44cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x41d450: 0xc105b96  jal         func_416E58
    ctx->pc = 0x41D450u;
    SET_GPR_U32(ctx, 31, 0x41D458u);
    ctx->pc = 0x41D454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41D450u;
    // 0x41d454: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416E58u, 0x41D450u, 0x41D458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41D458u;
label_41d458:
    // 0x41d458: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x41d458u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x41d45c: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x41d45cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x41d460: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41d460u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41d464: 0x8ca20014  lw          $v0, 0x14($a1)
    ctx->pc = 0x41d464u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x41d468: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x41d468u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x41d46c: 0xaca20014  sw          $v0, 0x14($a1)
    ctx->pc = 0x41d46cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 2));
    // 0x41d470: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x41D470u;
    SET_GPR_U32(ctx, 31, 0x41D478u);
    ctx->pc = 0x41D474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41D470u;
    // 0x41d474: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x41D470u, 0x41D478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41D478u;
label_41d478:
    // 0x41d478: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x41d478u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41d47c: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x41D47Cu;
    SET_GPR_U32(ctx, 31, 0x41D484u);
    ctx->pc = 0x41D480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41D47Cu;
    // 0x41d480: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x41D47Cu, 0x41D484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41D484u;
label_41d484:
    // 0x41d484: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x41d484u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41d488: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x41d488u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41d48c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x41D48Cu;
    SET_GPR_U32(ctx, 31, 0x41D494u);
    ctx->pc = 0x41D490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41D48Cu;
    // 0x41d490: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x41D48Cu, 0x41D494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41D494u;
label_41d494:
    // 0x41d494: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x41d494u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x41d498: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x41d498u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x41d49c: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x41d49cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x41d4a0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x41d4a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41d4a4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x41d4a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41d4a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41d4a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41d4ac: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x41D4ACu;
    SET_GPR_U32(ctx, 31, 0x41D4B4u);
    ctx->pc = 0x41D4B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41D4ACu;
    // 0x41d4b0: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x41D4ACu, 0x41D4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41D4B4u;
label_41d4b4:
    // 0x41d4b4: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x41d4b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x41d4b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x41d4b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41d4bc: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x41d4bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x41d4c0: 0x34424010  ori         $v0, $v0, 0x4010
    ctx->pc = 0x41d4c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16400);
    // 0x41d4c4: 0xc164bce  jal         func_592F38
    ctx->pc = 0x41D4C4u;
    SET_GPR_U32(ctx, 31, 0x41D4CCu);
    ctx->pc = 0x41D4C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41D4C4u;
    // 0x41d4c8: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592F38u, 0x41D4C4u, 0x41D4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41D4CCu;
label_41d4cc:
    // 0x41d4cc: 0xc164bec  jal         func_592FB0
    ctx->pc = 0x41D4CCu;
    SET_GPR_U32(ctx, 31, 0x41D4D4u);
    ctx->pc = 0x592FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592FB0u, 0x41D4CCu, 0x41D4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41D4D4u;
label_41d4d4:
    // 0x41d4d4: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x41d4d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x41d4d8: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x41d4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x41d4dc: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x41d4dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x41d4e0: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x41d4e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41d4e4: 0xe7a10020  swc1        $f1, 0x20($sp)
    ctx->pc = 0x41d4e4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x41d4e8: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x41d4e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x41d4ec: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x41d4ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x41d4f0: 0x244838e8  addiu       $t0, $v0, 0x38E8
    ctx->pc = 0x41d4f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 14568));
    // 0x41d4f4: 0x6ba30027  ldl         $v1, 0x27($sp)
    ctx->pc = 0x41d4f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x41d4f8: 0x6fa30020  ldr         $v1, 0x20($sp)
    ctx->pc = 0x41d4f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x41d4fc: 0x8fa60028  lw          $a2, 0x28($sp)
    ctx->pc = 0x41d4fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x41d500: 0xb1030007  sdl         $v1, 0x7($t0)
    ctx->pc = 0x41d500u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x41d504: 0xb5030000  sdr         $v1, 0x0($t0)
    ctx->pc = 0x41d504u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x41d508: 0xad060008  sw          $a2, 0x8($t0)
    ctx->pc = 0x41d508u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x9438F0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9438F0u, _value); } while (0);
    // 0x41d50c: 0xc10d9e8  jal         func_4367A0
    ctx->pc = 0x41D50Cu;
    SET_GPR_U32(ctx, 31, 0x41D514u);
    ctx->pc = 0x41D510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41D50Cu;
    // 0x41d510: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4367A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4367A0u, 0x41D50Cu, 0x41D514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41D514u;
label_41d514:
    // 0x41d514: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41d514u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41d518: 0xc10d9f6  jal         func_4367D8
    ctx->pc = 0x41D518u;
    SET_GPR_U32(ctx, 31, 0x41D520u);
    ctx->pc = 0x41D51Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41D518u;
    // 0x41d51c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4367D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4367D8u, 0x41D518u, 0x41D520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41D520u;
label_41d520:
    // 0x41d520: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41d520u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41d524: 0xc10d9be  jal         func_4366F8
    ctx->pc = 0x41D524u;
    SET_GPR_U32(ctx, 31, 0x41D52Cu);
    ctx->pc = 0x41D528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41D524u;
    // 0x41d528: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4366F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4366F8u, 0x41D524u, 0x41D52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41D52Cu;
label_41d52c:
    // 0x41d52c: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x41d52cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x41d530: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x41d530u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x41d534: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x41d534u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x41d538: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x41d538u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x41d53c: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x41d53cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x41d540: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x41d540u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x41d544: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x41d544u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x41d548: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x41d548u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x41d54c: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x41d54cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x41d550: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x41d550u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x41d554: 0x3e00008  jr          $ra
    ctx->pc = 0x41D554u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41D558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41D554u;
        // 0x41d558: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41D554u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41D55Cu;
    // 0x41d55c: 0x0  nop
    ctx->pc = 0x41d55cu;
    // NOP
}
