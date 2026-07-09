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

// Function: sub_006FD378
// Address: 0x6fd378 - 0x6fd668
void sub_006FD378_0x6fd378(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006FD378_0x6fd378");
#endif

    switch (ctx->pc) {
        case 0x6fd3a8u: goto label_6fd3a8;
        case 0x6fd3d4u: goto label_6fd3d4;
        case 0x6fd3e8u: goto label_6fd3e8;
        case 0x6fd3f8u: goto label_6fd3f8;
        case 0x6fd4ccu: goto label_6fd4cc;
        case 0x6fd4f0u: goto label_6fd4f0;
        case 0x6fd510u: goto label_6fd510;
        case 0x6fd5f0u: goto label_6fd5f0;
        case 0x6fd638u: goto label_6fd638;
        case 0x6fd648u: goto label_6fd648;
        default: break;
    }

    ctx->pc = 0x6fd378u;

label_6fd378:
    // 0x6fd378: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fd378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6fd37c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x6fd37cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fd380: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fd380u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fd384: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x6fd384u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fd388: 0xace00000  sw          $zero, 0x0($a3)
    ctx->pc = 0x6fd388u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
    // 0x6fd38c: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x6fd38cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fd390: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6fd390u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6fd394: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6fd394u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fd398: 0x24a53220  addiu       $a1, $a1, 0x3220
    ctx->pc = 0x6fd398u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12832));
    // 0x6fd39c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6fd39cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fd3a0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6FD3A0u;
    SET_GPR_U32(ctx, 31, 0x6FD3A8u);
    ctx->pc = 0x6FD3A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FD3A0u;
    // 0x6fd3a4: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6FD3A0u, 0x6FD3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FD3A8u;
label_6fd3a8:
    // 0x6fd3a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fd3a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fd3ac: 0x3e00008  jr          $ra
    ctx->pc = 0x6FD3ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FD3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FD3ACu;
        // 0x6fd3b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FD3ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FD3B4u;
    // 0x6fd3b4: 0x0  nop
    ctx->pc = 0x6fd3b4u;
    // NOP
    // 0x6fd3b8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6fd3b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6fd3bc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6fd3bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6fd3c0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6fd3c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fd3c4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6fd3c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6fd3c8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6fd3c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6fd3cc: 0xc1bd91e  jal         func_6F6478
    ctx->pc = 0x6FD3CCu;
    SET_GPR_U32(ctx, 31, 0x6FD3D4u);
    ctx->pc = 0x6FD3D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FD3CCu;
    // 0x6fd3d0: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6478u, 0x6FD3CCu, 0x6FD3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FD3D4u;
label_6fd3d4:
    // 0x6fd3d4: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x6FD3D4u;
    {
        const bool branch_taken_0x6fd3d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FD3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FD3D4u;
        // 0x6fd3d8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fd3d4) {
            ctx->pc = 0x6FD4A0u;
            goto label_6fd4a0;
        }
    }
    ctx->pc = 0x6FD3DCu;
    // 0x6fd3dc: 0x96040008  lhu         $a0, 0x8($s0)
    ctx->pc = 0x6fd3dcu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x6fd3e0: 0xc1bf4de  jal         func_6FD378
    ctx->pc = 0x6FD3E0u;
    SET_GPR_U32(ctx, 31, 0x6FD3E8u);
    ctx->pc = 0x6FD3E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FD3E0u;
    // 0x6fd3e4: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6FD378u;
    goto label_6fd378;
    ctx->pc = 0x6FD3E8u;
label_6fd3e8:
    // 0x6fd3e8: 0x96240002  lhu         $a0, 0x2($s1)
    ctx->pc = 0x6fd3e8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x6fd3ec: 0x37a50008  ori         $a1, $sp, 0x8
    ctx->pc = 0x6fd3ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x6fd3f0: 0xc1bf4de  jal         func_6FD378
    ctx->pc = 0x6FD3F0u;
    SET_GPR_U32(ctx, 31, 0x6FD3F8u);
    ctx->pc = 0x6FD3F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FD3F0u;
    // 0x6fd3f4: 0x37a6000c  ori         $a2, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6FD378u;
    goto label_6fd378;
    ctx->pc = 0x6FD3F8u;
label_6fd3f8:
    // 0x6fd3f8: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x6fd3f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6fd3fc: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x6fd3fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x6fd400: 0x14400028  bnez        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x6FD400u;
    {
        const bool branch_taken_0x6fd400 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FD404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FD400u;
        // 0x6fd404: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fd400) {
            ctx->pc = 0x6FD4A4u;
            goto label_6fd4a4;
        }
    }
    ctx->pc = 0x6FD408u;
    // 0x6fd408: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x6fd408u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x6fd40c: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x6fd40cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x6fd410: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x6FD410u;
    {
        const bool branch_taken_0x6fd410 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FD414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FD410u;
        // 0x6fd414: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fd410) {
            ctx->pc = 0x6FD4A4u;
            goto label_6fd4a4;
        }
    }
    ctx->pc = 0x6FD418u;
    // 0x6fd418: 0x8f82c828  lw          $v0, -0x37D8($gp)
    ctx->pc = 0x6fd418u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953000)));
    // 0x6fd41c: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x6fd41cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fd420: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x6fd420u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6fd424: 0x1021823  subu        $v1, $t0, $v0
    ctx->pc = 0x6fd424u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x6fd428: 0x8f84c82c  lw          $a0, -0x37D4($gp)
    ctx->pc = 0x6fd428u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953004)));
    // 0x6fd42c: 0x651021  addu        $v0, $v1, $a1
    ctx->pc = 0x6fd42cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x6fd430: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x6fd430u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6fd434: 0x2842001f  slti        $v0, $v0, 0x1F
    ctx->pc = 0x6fd434u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x6fd438: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x6FD438u;
    {
        const bool branch_taken_0x6fd438 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FD43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FD438u;
        // 0x6fd43c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fd438) {
            ctx->pc = 0x6FD4A4u;
            goto label_6fd4a4;
        }
    }
    ctx->pc = 0x6FD440u;
    // 0x6fd440: 0xa43023  subu        $a2, $a1, $a0
    ctx->pc = 0x6fd440u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x6fd444: 0x24070064  addiu       $a3, $zero, 0x64
    ctx->pc = 0x6fd444u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x6fd448: 0xc71018  mult        $v0, $a2, $a3
    ctx->pc = 0x6fd448u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6fd44c: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x6fd44cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x6fd450: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6FD450u;
    {
        const bool branch_taken_0x6fd450 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x6fd450) {
            ctx->pc = 0x6FD454u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FD450u;
            // 0x6fd454: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FD458u;
            goto label_6fd458;
        }
    }
    ctx->pc = 0x6FD458u;
label_6fd458:
    // 0x6fd458: 0x44001a  div         $zero, $v0, $a0
    ctx->pc = 0x6fd458u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x6fd45c: 0x1012  mflo        $v0
    ctx->pc = 0x6fd45cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x6fd460: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x6fd460u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x6fd464: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x6FD464u;
    {
        const bool branch_taken_0x6fd464 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6fd464) {
            ctx->pc = 0x6FD468u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FD464u;
            // 0x6fd468: 0xaf88c830  sw          $t0, -0x37D0($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294953008), GPR_U32(ctx, 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FD494u;
            goto label_6fd494;
        }
    }
    ctx->pc = 0x6FD46Cu;
    // 0x6fd46c: 0x671018  mult        $v0, $v1, $a3
    ctx->pc = 0x6fd46cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6fd470: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x6fd470u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x6fd474: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6FD474u;
    {
        const bool branch_taken_0x6fd474 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x6fd474) {
            ctx->pc = 0x6FD478u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FD474u;
            // 0x6fd478: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FD47Cu;
            goto label_6fd47c;
        }
    }
    ctx->pc = 0x6FD47Cu;
label_6fd47c:
    // 0x6fd47c: 0x44001a  div         $zero, $v0, $a0
    ctx->pc = 0x6fd47cu;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x6fd480: 0x1012  mflo        $v0
    ctx->pc = 0x6fd480u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x6fd484: 0x46102a  slt         $v0, $v0, $a2
    ctx->pc = 0x6fd484u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x6fd488: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6FD488u;
    {
        const bool branch_taken_0x6fd488 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FD48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FD488u;
        // 0x6fd48c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fd488) {
            ctx->pc = 0x6FD4A4u;
            goto label_6fd4a4;
        }
    }
    ctx->pc = 0x6FD490u;
    // 0x6fd490: 0xaf88c830  sw          $t0, -0x37D0($gp)
    ctx->pc = 0x6fd490u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953008), GPR_U32(ctx, 8));
label_6fd494:
    // 0x6fd494: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6fd494u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6fd498: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6FD498u;
    {
        const bool branch_taken_0x6fd498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FD49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FD498u;
        // 0x6fd49c: 0xaf85c834  sw          $a1, -0x37CC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953012), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fd498) {
            ctx->pc = 0x6FD4A4u;
            goto label_6fd4a4;
        }
    }
    ctx->pc = 0x6FD4A0u;
label_6fd4a0:
    // 0x6fd4a0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6fd4a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6fd4a4:
    // 0x6fd4a4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6fd4a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6fd4a8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6fd4a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6fd4ac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6fd4acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6fd4b0: 0x3e00008  jr          $ra
    ctx->pc = 0x6FD4B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FD4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FD4B0u;
        // 0x6fd4b4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FD4B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FD4B8u;
    // 0x6fd4b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fd4b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6fd4bc: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x6fd4bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x6fd4c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fd4c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fd4c4: 0xc1bd942  jal         func_6F6508
    ctx->pc = 0x6FD4C4u;
    SET_GPR_U32(ctx, 31, 0x6FD4CCu);
    ctx->pc = 0x6FD4C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FD4C4u;
    // 0x6fd4c8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6508u, 0x6FD4C4u, 0x6FD4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FD4CCu;
label_6fd4cc:
    // 0x6fd4cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fd4ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fd4d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6fd4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6fd4d4: 0x3e00008  jr          $ra
    ctx->pc = 0x6FD4D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FD4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FD4D4u;
        // 0x6fd4d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FD4D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FD4DCu;
    // 0x6fd4dc: 0x0  nop
    ctx->pc = 0x6fd4dcu;
    // NOP
    // 0x6fd4e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fd4e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6fd4e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fd4e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fd4e8: 0xc1bf5b2  jal         func_6FD6C8
    ctx->pc = 0x6FD4E8u;
    SET_GPR_U32(ctx, 31, 0x6FD4F0u);
    ctx->pc = 0x6FD6C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FD6C8u, 0x6FD4E8u, 0x6FD4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FD4F0u;
label_6fd4f0:
    // 0x6fd4f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fd4f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fd4f4: 0x3e00008  jr          $ra
    ctx->pc = 0x6FD4F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FD4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FD4F4u;
        // 0x6fd4f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FD4F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FD4FCu;
    // 0x6fd4fc: 0x0  nop
    ctx->pc = 0x6fd4fcu;
    // NOP
    // 0x6fd500: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fd500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6fd504: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fd504u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fd508: 0xc1bf59a  jal         func_6FD668
    ctx->pc = 0x6FD508u;
    SET_GPR_U32(ctx, 31, 0x6FD510u);
    ctx->pc = 0x6FD668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FD668u, 0x6FD508u, 0x6FD510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FD510u;
label_6fd510:
    // 0x6fd510: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fd510u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fd514: 0x3e00008  jr          $ra
    ctx->pc = 0x6FD514u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FD518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FD514u;
        // 0x6fd518: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FD514u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FD51Cu;
    // 0x6fd51c: 0x0  nop
    ctx->pc = 0x6fd51cu;
    // NOP
    // 0x6fd520: 0x3e00008  jr          $ra
    ctx->pc = 0x6FD520u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FD524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FD520u;
        // 0x6fd524: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FD520u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FD528u;
    // 0x6fd528: 0x3e00008  jr          $ra
    ctx->pc = 0x6FD528u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FD52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FD528u;
        // 0x6fd52c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FD528u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FD530u;
    // 0x6fd530: 0x3e00008  jr          $ra
    ctx->pc = 0x6FD530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FD530u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FD538u;
    // 0x6fd538: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6fd538u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6fd53c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x6fd53cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6fd540: 0x2445dfe0  addiu       $a1, $v0, -0x2020
    ctx->pc = 0x6fd540u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959072));
    // 0x6fd544: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6fd544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6fd548: 0x10820008  beq         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6FD548u;
    {
        const bool branch_taken_0x6fd548 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6FD54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FD548u;
        // 0x6fd54c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fd548) {
            ctx->pc = 0x6FD56Cu;
            goto label_6fd56c;
        }
    }
    ctx->pc = 0x6FD550u;
    // 0x6fd550: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x6fd550u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x6fd554: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6FD554u;
    {
        const bool branch_taken_0x6fd554 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FD558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FD554u;
        // 0x6fd558: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fd554) {
            ctx->pc = 0x6FD574u;
            goto label_6fd574;
        }
    }
    ctx->pc = 0x6FD55Cu;
    // 0x6fd55c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x6FD55Cu;
    {
        const bool branch_taken_0x6fd55c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x6fd55c) {
            ctx->pc = 0x6FD560u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FD55Cu;
            // 0x6fd560: 0x90a30004  lbu         $v1, 0x4($a1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FD570u;
            goto label_6fd570;
        }
    }
    ctx->pc = 0x6FD564u;
    // 0x6fd564: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6FD564u;
    {
        const bool branch_taken_0x6fd564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6fd564) {
            ctx->pc = 0x6FD574u;
            goto label_6fd574;
        }
    }
    ctx->pc = 0x6FD56Cu;
label_6fd56c:
    // 0x6fd56c: 0x90a30005  lbu         $v1, 0x5($a1)
    ctx->pc = 0x6fd56cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 5)));
label_6fd570:
    // 0x6fd570: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x6fd570u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_6fd574:
    // 0x6fd574: 0x3e00008  jr          $ra
    ctx->pc = 0x6FD574u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FD574u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FD57Cu;
    // 0x6fd57c: 0x0  nop
    ctx->pc = 0x6fd57cu;
    // NOP
    // 0x6fd580: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6fd580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6fd584: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6fd584u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6fd588: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6fd588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6fd58c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6fd58cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6fd590: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x6fd590u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6fd594: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6fd594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6fd598: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x6fd598u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x6fd59c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x6fd59cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x6fd5a0: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x6fd5a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fd5a4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6fd5a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6fd5a8: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x6fd5a8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fd5ac: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x6fd5acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x6fd5b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6fd5b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fd5b4: 0x24492be8  addiu       $t1, $v0, 0x2BE8
    ctx->pc = 0x6fd5b4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 11240));
    // 0x6fd5b8: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x6fd5b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6fd5bc: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x6fd5bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6fd5c0: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x6fd5c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x6fd5c4: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x6fd5c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x6fd5c8: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x6fd5c8u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x8F2BF4u));
    // 0x6fd5cc: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x6fd5ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6fd5d0: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x6fd5d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6fd5d4: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x6fd5d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6fd5d8: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x6fd5d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6fd5dc: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x6fd5dcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x6fd5e0: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x6fd5e0u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8F2BF5u));
    // 0x6fd5e4: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x6fd5e4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x6fd5e8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6FD5E8u;
    SET_GPR_U32(ctx, 31, 0x6FD5F0u);
    ctx->pc = 0x6FD5ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FD5E8u;
    // 0x6fd5ec: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6FD5E8u, 0x6FD5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FD5F0u;
label_6fd5f0:
    // 0x6fd5f0: 0x6000011  bltz        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6FD5F0u;
    {
        const bool branch_taken_0x6fd5f0 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x6FD5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FD5F0u;
        // 0x6fd5f4: 0x2a020002  slti        $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fd5f0) {
            ctx->pc = 0x6FD638u;
            goto label_6fd638;
        }
    }
    ctx->pc = 0x6FD5F8u;
    // 0x6fd5f8: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6FD5F8u;
    {
        const bool branch_taken_0x6fd5f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FD5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FD5F8u;
        // 0x6fd5fc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fd5f8) {
            ctx->pc = 0x6FD63Cu;
            goto label_6fd63c;
        }
    }
    ctx->pc = 0x6FD600u;
    // 0x6fd600: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6fd600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6fd604: 0x1602000e  bne         $s0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6FD604u;
    {
        const bool branch_taken_0x6fd604 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6FD608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FD604u;
        // 0x6fd608: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fd604) {
            ctx->pc = 0x6FD640u;
            goto label_6fd640;
        }
    }
    ctx->pc = 0x6FD60Cu;
    // 0x6fd60c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x6fd60cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6fd610: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x6fd610u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x6fd614: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x6fd614u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6fd618: 0x24638310  addiu       $v1, $v1, -0x7CF0
    ctx->pc = 0x6fd618u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935312));
    // 0x6fd61c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6fd61cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6fd620: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6fd620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fd624: 0x24c69f08  addiu       $a2, $a2, -0x60F8
    ctx->pc = 0x6fd624u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942472));
    // 0x6fd628: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x6fd628u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x6fd62c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6fd62cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6fd630: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6FD630u;
    SET_GPR_U32(ctx, 31, 0x6FD638u);
    ctx->pc = 0x6FD634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FD630u;
    // 0x6fd634: 0x8c470008  lw          $a3, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6FD630u, 0x6FD638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FD638u;
label_6fd638:
    // 0x6fd638: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6fd638u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6fd63c:
    // 0x6fd63c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6fd63cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6fd640:
    // 0x6fd640: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6FD640u;
    SET_GPR_U32(ctx, 31, 0x6FD648u);
    ctx->pc = 0x6FD644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FD640u;
    // 0x6fd644: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6FD640u, 0x6FD648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FD648u;
label_6fd648:
    // 0x6fd648: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6fd648u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6fd64c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6fd64cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6fd650: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6fd650u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6fd654: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6fd654u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6fd658: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6fd658u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6fd65c: 0x3e00008  jr          $ra
    ctx->pc = 0x6FD65Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FD660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FD65Cu;
        // 0x6fd660: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FD65Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FD664u;
    // 0x6fd664: 0x0  nop
    ctx->pc = 0x6fd664u;
    // NOP
}
