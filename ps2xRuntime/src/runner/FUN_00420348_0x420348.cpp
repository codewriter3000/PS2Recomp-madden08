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

// Function: FUN_00420348
// Address: 0x420348 - 0x4205b8
void FUN_00420348_0x420348(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00420348_0x420348");
#endif

    switch (ctx->pc) {
        case 0x420370u: goto label_420370;
        case 0x4203a0u: goto label_4203a0;
        case 0x4203acu: goto label_4203ac;
        case 0x4203d0u: goto label_4203d0;
        case 0x4203dcu: goto label_4203dc;
        case 0x420400u: goto label_420400;
        case 0x420414u: goto label_420414;
        case 0x420450u: goto label_420450;
        case 0x42045cu: goto label_42045c;
        case 0x42054cu: goto label_42054c;
        case 0x420580u: goto label_420580;
        case 0x420594u: goto label_420594;
        default: break;
    }

    ctx->pc = 0x420348u;

    // 0x420348: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x420348u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x42034c: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x42034cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x420350: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x420350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x420354: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x420354u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x420358: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x420358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x42035c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x42035cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x420360: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x420360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x420364: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x420364u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x420368: 0xc1059ca  jal         func_416728
    ctx->pc = 0x420368u;
    SET_GPR_U32(ctx, 31, 0x420370u);
    ctx->pc = 0x42036Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420368u;
    // 0x42036c: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x420368u, 0x420370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420370u;
label_420370:
    // 0x420370: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x420370u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x420374: 0x240600a0  addiu       $a2, $zero, 0xA0
    ctx->pc = 0x420374u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x420378: 0x24713938  addiu       $s1, $v1, 0x3938
    ctx->pc = 0x420378u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 14648));
    // 0x42037c: 0x240501e0  addiu       $a1, $zero, 0x1E0
    ctx->pc = 0x42037cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 480));
    // 0x420380: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x420380u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x943940u));
    // 0x420384: 0x451018  mult        $v0, $v0, $a1
    ctx->pc = 0x420384u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x420388: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x420388u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x42038c: 0x862018  mult        $a0, $a0, $a2
    ctx->pc = 0x42038cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x420390: 0x24639118  addiu       $v1, $v1, -0x6EE8
    ctx->pc = 0x420390u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938904));
    // 0x420394: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x420394u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x420398: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x420398u;
    SET_GPR_U32(ctx, 31, 0x4203A0u);
    ctx->pc = 0x42039Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420398u;
    // 0x42039c: 0x448021  addu        $s0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x420398u, 0x4203A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4203A0u;
label_4203a0:
    // 0x4203a0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4203a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4203a4: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4203A4u;
    SET_GPR_U32(ctx, 31, 0x4203ACu);
    ctx->pc = 0x4203A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4203A4u;
    // 0x4203a8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4203A4u, 0x4203ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4203ACu;
label_4203ac:
    // 0x4203ac: 0x9223001c  lbu         $v1, 0x1C($s1)
    ctx->pc = 0x4203acu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x4203b0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x4203b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4203b4: 0x54620030  bnel        $v1, $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x4203B4u;
    {
        const bool branch_taken_0x4203b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4203b4) {
            ctx->pc = 0x4203B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4203B4u;
            // 0x4203b8: 0xc6230018  lwc1        $f3, 0x18($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x420478u;
            goto label_420478;
        }
    }
    ctx->pc = 0x4203BCu;
    // 0x4203bc: 0x92220021  lbu         $v0, 0x21($s1)
    ctx->pc = 0x4203bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 33)));
    // 0x4203c0: 0x54400075  bnel        $v0, $zero, . + 4 + (0x75 << 2)
    ctx->pc = 0x4203C0u;
    {
        const bool branch_taken_0x4203c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4203c0) {
            ctx->pc = 0x4203C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4203C0u;
            // 0x4203c4: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x420598u;
            goto label_420598;
        }
    }
    ctx->pc = 0x4203C8u;
    // 0x4203c8: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4203C8u;
    SET_GPR_U32(ctx, 31, 0x4203D0u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4203C8u, 0x4203D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4203D0u;
label_4203d0:
    // 0x4203d0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4203d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4203d4: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x4203D4u;
    SET_GPR_U32(ctx, 31, 0x4203DCu);
    ctx->pc = 0x4203D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4203D4u;
    // 0x4203d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x4203D4u, 0x4203DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4203DCu;
label_4203dc:
    // 0x4203dc: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x4203dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4203e0: 0x5443006d  bnel        $v0, $v1, . + 4 + (0x6D << 2)
    ctx->pc = 0x4203E0u;
    {
        const bool branch_taken_0x4203e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4203e0) {
            ctx->pc = 0x4203E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4203E0u;
            // 0x4203e4: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x420598u;
            goto label_420598;
        }
    }
    ctx->pc = 0x4203E8u;
    // 0x4203e8: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x4203e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4203ec: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4203ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4203f0: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4203f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4203f4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x4203f4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4203f8: 0x3c140091  lui         $s4, 0x91
    ctx->pc = 0x4203f8u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)145 << 16));
    // 0x4203fc: 0x26510023  addiu       $s1, $s2, 0x23
    ctx->pc = 0x4203fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 35));
label_420400:
    // 0x420400: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x420400u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x420404: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x420404u;
    {
        const bool branch_taken_0x420404 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x420408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x420404u;
        // 0x420408: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x420404) {
            ctx->pc = 0x42045Cu;
            goto label_42045c;
        }
    }
    ctx->pc = 0x42040Cu;
    // 0x42040c: 0xc1fcf72  jal         func_7F3DC8
    ctx->pc = 0x42040Cu;
    SET_GPR_U32(ctx, 31, 0x420414u);
    ctx->pc = 0x420410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42040Cu;
    // 0x420410: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DC8u, 0x42040Cu, 0x420414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420414u;
label_420414:
    // 0x420414: 0xc6010014  lwc1        $f1, 0x14($s0)
    ctx->pc = 0x420414u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x420418: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x420418u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x42041c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x42041cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x420420: 0x0  nop
    ctx->pc = 0x420420u;
    // NOP
    // 0x420424: 0x4502000e  bc1fl       . + 4 + (0xE << 2)
    ctx->pc = 0x420424u;
    {
        const bool branch_taken_0x420424 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x420424) {
            ctx->pc = 0x420428u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x420424u;
            // 0x420428: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x420460u;
            goto label_420460;
        }
    }
    ctx->pc = 0x42042Cu;
    // 0x42042c: 0xa253001c  sb          $s3, 0x1C($s2)
    ctx->pc = 0x42042cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 28), (uint8_t)GPR_U32(ctx, 19));
    // 0x420430: 0x2685e1f8  addiu       $a1, $s4, -0x1E08
    ctx->pc = 0x420430u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294959608));
    // 0x420434: 0xae400018  sw          $zero, 0x18($s2)
    ctx->pc = 0x420434u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 0));
    // 0x420438: 0xa2200000  sb          $zero, 0x0($s1)
    ctx->pc = 0x420438u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x42043c: 0x9242001d  lbu         $v0, 0x1D($s2)
    ctx->pc = 0x42043cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 29)));
    // 0x420440: 0x9604001c  lhu         $a0, 0x1C($s0)
    ctx->pc = 0x420440u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x420444: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x420444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x420448: 0xc10f640  jal         func_43D900
    ctx->pc = 0x420448u;
    SET_GPR_U32(ctx, 31, 0x420450u);
    ctx->pc = 0x42044Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420448u;
    // 0x42044c: 0xa242001d  sb          $v0, 0x1D($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 29), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D900u, 0x420448u, 0x420450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420450u;
label_420450:
    // 0x420450: 0x2404007a  addiu       $a0, $zero, 0x7A
    ctx->pc = 0x420450u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
    // 0x420454: 0xc1c46a0  jal         func_711A80
    ctx->pc = 0x420454u;
    SET_GPR_U32(ctx, 31, 0x42045Cu);
    ctx->pc = 0x420458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420454u;
    // 0x420458: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711A80u, 0x420454u, 0x42045Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42045Cu;
label_42045c:
    // 0x42045c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x42045cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_420460:
    // 0x420460: 0x26100020  addiu       $s0, $s0, 0x20
    ctx->pc = 0x420460u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x420464: 0x2a620005  slti        $v0, $s3, 0x5
    ctx->pc = 0x420464u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x420468: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x420468u;
    {
        const bool branch_taken_0x420468 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42046Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x420468u;
        // 0x42046c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x420468) {
            ctx->pc = 0x420400u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_420400;
        }
    }
    ctx->pc = 0x420470u;
    // 0x420470: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x420470u;
    {
        const bool branch_taken_0x420470 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x420474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x420470u;
        // 0x420474: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x420470) {
            ctx->pc = 0x420598u;
            goto label_420598;
        }
    }
    ctx->pc = 0x420478u;
label_420478:
    // 0x420478: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x420478u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x42047c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x42047cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x420480: 0x0  nop
    ctx->pc = 0x420480u;
    // NOP
    // 0x420484: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x420484u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x420488: 0x0  nop
    ctx->pc = 0x420488u;
    // NOP
    // 0x42048c: 0x45020042  bc1fl       . + 4 + (0x42 << 2)
    ctx->pc = 0x42048Cu;
    {
        const bool branch_taken_0x42048c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x42048c) {
            ctx->pc = 0x420490u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42048Cu;
            // 0x420490: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x420598u;
            goto label_420598;
        }
    }
    ctx->pc = 0x420494u;
    // 0x420494: 0x46141b00  add.s       $f12, $f3, $f20
    ctx->pc = 0x420494u;
    ctx->f[12] = FPU_ADD_S(ctx->f[3], ctx->f[20]);
    // 0x420498: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x420498u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42049c: 0x0  nop
    ctx->pc = 0x42049cu;
    // NOP
    // 0x4204a0: 0x45000039  bc1f        . + 4 + (0x39 << 2)
    ctx->pc = 0x4204A0u;
    {
        const bool branch_taken_0x4204a0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4204A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4204A0u;
        // 0x4204a4: 0xe62c0018  swc1        $f12, 0x18($s1) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4204a0) {
            ctx->pc = 0x420588u;
            goto label_420588;
        }
    }
    ctx->pc = 0x4204A8u;
    // 0x4204a8: 0x9222001c  lbu         $v0, 0x1C($s1)
    ctx->pc = 0x4204a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x4204ac: 0x3c0700ff  lui         $a3, 0xFF
    ctx->pc = 0x4204acu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)255 << 16));
    // 0x4204b0: 0x3c014a2a  lui         $at, 0x4A2A
    ctx->pc = 0x4204b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18986 << 16));
    // 0x4204b4: 0x3421aaac  ori         $at, $at, 0xAAAC
    ctx->pc = 0x4204b4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43692);
    // 0x4204b8: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4204b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4204bc: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x4204bcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x4204c0: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x4204c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x4204c4: 0x3c014736  lui         $at, 0x4736
    ctx->pc = 0x4204c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18230 << 16));
    // 0x4204c8: 0x34210b61  ori         $at, $at, 0xB61
    ctx->pc = 0x4204c8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2913);
    // 0x4204cc: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x4204ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x4204d0: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x4204d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x4204d4: 0x460360c2  mul.s       $f3, $f12, $f3
    ctx->pc = 0x4204d4u;
    ctx->f[3] = FPU_MUL_S(ctx->f[12], ctx->f[3]);
    // 0x4204d8: 0x86030010  lh          $v1, 0x10($s0)
    ctx->pc = 0x4204d8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x4204dc: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x4204dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4204e0: 0x8602000e  lh          $v0, 0xE($s0)
    ctx->pc = 0x4204e0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x4204e4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x4204e4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4204e8: 0x0  nop
    ctx->pc = 0x4204e8u;
    // NOP
    // 0x4204ec: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4204ecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4204f0: 0x8606000c  lh          $a2, 0xC($s0)
    ctx->pc = 0x4204f0u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4204f4: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x4204f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4204f8: 0x0  nop
    ctx->pc = 0x4204f8u;
    // NOP
    // 0x4204fc: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x4204fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x420500: 0x9224001c  lbu         $a0, 0x1C($s1)
    ctx->pc = 0x420500u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x420504: 0x44860800  mtc1        $a2, $f1
    ctx->pc = 0x420504u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x420508: 0x0  nop
    ctx->pc = 0x420508u;
    // NOP
    // 0x42050c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x42050cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x420510: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x420510u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x420514: 0x46001964  .word       0x46001964                   # cvt.w.s     $f5, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x420514u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[5], &tmp, sizeof(tmp)); }
    // 0x420518: 0x44032800  mfc1        $v1, $f5
    ctx->pc = 0x420518u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[5], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x42051c: 0x46040842  mul.s       $f1, $f1, $f4
    ctx->pc = 0x42051cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x420520: 0x460000e4  .word       0x460000E4                   # cvt.w.s     $f3, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x420520u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x420524: 0x44021800  mfc1        $v0, $f3
    ctx->pc = 0x420524u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x420528: 0x46041082  mul.s       $f2, $f2, $f4
    ctx->pc = 0x420528u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[4]);
    // 0x42052c: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x42052cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x420530: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x420530u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x420534: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x420534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x420538: 0x471024  and         $v0, $v0, $a3
    ctx->pc = 0x420538u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
    // 0x42053c: 0x46001024  .word       0x46001024                   # cvt.w.s     $f0, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x42053cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x420540: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x420540u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x420544: 0xc10d672  jal         func_4359C8
    ctx->pc = 0x420544u;
    SET_GPR_U32(ctx, 31, 0x42054Cu);
    ctx->pc = 0x420548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420544u;
    // 0x420548: 0xafa20018  sw          $v0, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4359C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4359C8u, 0x420544u, 0x42054Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42054Cu;
label_42054c:
    // 0x42054c: 0xc6200018  lwc1        $f0, 0x18($s1)
    ctx->pc = 0x42054cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x420550: 0x3c013c88  lui         $at, 0x3C88
    ctx->pc = 0x420550u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15496 << 16));
    // 0x420554: 0x34218889  ori         $at, $at, 0x8889
    ctx->pc = 0x420554u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34953);
    // 0x420558: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x420558u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x42055c: 0x3c013f81  lui         $at, 0x3F81
    ctx->pc = 0x42055cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16257 << 16));
    // 0x420560: 0x342147ae  ori         $at, $at, 0x47AE
    ctx->pc = 0x420560u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)18350);
    // 0x420564: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x420564u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x420568: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x420568u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x42056c: 0xc6020014  lwc1        $f2, 0x14($s0)
    ctx->pc = 0x42056cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x420570: 0x9224001c  lbu         $a0, 0x1C($s1)
    ctx->pc = 0x420570u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x420574: 0x46006301  sub.s       $f12, $f12, $f0
    ctx->pc = 0x420574u;
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    // 0x420578: 0xc10d684  jal         func_435A10
    ctx->pc = 0x420578u;
    SET_GPR_U32(ctx, 31, 0x420580u);
    ctx->pc = 0x42057Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420578u;
    // 0x42057c: 0x460c1302  mul.s       $f12, $f2, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[2], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x435A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x435A10u, 0x420578u, 0x420580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420580u;
label_420580:
    // 0x420580: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x420580u;
    {
        const bool branch_taken_0x420580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x420584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x420580u;
        // 0x420584: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x420580) {
            ctx->pc = 0x420598u;
            goto label_420598;
        }
    }
    ctx->pc = 0x420588u;
label_420588:
    // 0x420588: 0x9224001c  lbu         $a0, 0x1C($s1)
    ctx->pc = 0x420588u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x42058c: 0xc10d64c  jal         func_435930
    ctx->pc = 0x42058Cu;
    SET_GPR_U32(ctx, 31, 0x420594u);
    ctx->pc = 0x420590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42058Cu;
    // 0x420590: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x435930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x435930u, 0x42058Cu, 0x420594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420594u;
label_420594:
    // 0x420594: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x420594u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_420598:
    // 0x420598: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x420598u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x42059c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x42059cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4205a0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x4205a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4205a4: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x4205a4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4205a8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4205a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4205ac: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x4205acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4205b0: 0x3e00008  jr          $ra
    ctx->pc = 0x4205B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4205B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4205B0u;
        // 0x4205b4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4205B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4205B8u;
}
