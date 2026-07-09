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

// Function: FUN_006fd3b8
// Address: 0x6fd3b8 - 0x6fd4b8
void FUN_006fd3b8_0x6fd3b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fd3b8_0x6fd3b8");
#endif

    switch (ctx->pc) {
        case 0x6fd3d4u: goto label_6fd3d4;
        case 0x6fd3e8u: goto label_6fd3e8;
        case 0x6fd3f8u: goto label_6fd3f8;
        default: break;
    }

    ctx->pc = 0x6fd3b8u;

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
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FD378u, 0x6FD3E0u, 0x6FD3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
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
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FD378u, 0x6FD3F0u, 0x6FD3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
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
}
