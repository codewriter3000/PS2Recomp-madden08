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

// Function: sub_0058B3F8
// Address: 0x58b3f8 - 0x58b558
void sub_0058B3F8_0x58b3f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0058B3F8_0x58b3f8");
#endif

    switch (ctx->pc) {
        case 0x58b448u: goto label_58b448;
        case 0x58b460u: goto label_58b460;
        case 0x58b4e8u: goto label_58b4e8;
        case 0x58b510u: goto label_58b510;
        default: break;
    }

    ctx->pc = 0x58b3f8u;

    // 0x58b3f8: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x58b3f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x58b3fc: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x58b3fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x58b400: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x58b400u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x58b404: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x58b404u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x58b408: 0x2442d9f0  addiu       $v0, $v0, -0x2610
    ctx->pc = 0x58b408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957552));
    // 0x58b40c: 0x3e00008  jr          $ra
    ctx->pc = 0x58B40Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58B410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58B40Cu;
        // 0x58b410: 0x821021  addu        $v0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58B40Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58B414u;
    // 0x58b414: 0x0  nop
    ctx->pc = 0x58b414u;
    // NOP
    // 0x58b418: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x58b418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x58b41c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x58b41cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x58b420: 0x944227be  lhu         $v0, 0x27BE($v0)
    ctx->pc = 0x58b420u;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x9127BEu));
    // 0x58b424: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x58b424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x58b428: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x58b428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x58b42c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x58b42cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b430: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x58b430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x58b434: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x58b434u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b438: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58b438u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58b43c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x58B43Cu;
    {
        const bool branch_taken_0x58b43c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58B440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58B43Cu;
        // 0x58b440: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58b43c) {
            ctx->pc = 0x58B47Cu;
            goto label_58b47c;
        }
    }
    ctx->pc = 0x58B444u;
    // 0x58b444: 0x8f839648  lw          $v1, -0x69B8($gp)
    ctx->pc = 0x58b444u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940232)));
label_58b448:
    // 0x58b448: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x58b448u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x58b44c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x58b44cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b450: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x58b450u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b454: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x58b454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x58b458: 0xc160842  jal         func_582108
    ctx->pc = 0x58B458u;
    SET_GPR_U32(ctx, 31, 0x58B460u);
    ctx->pc = 0x58B45Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58B458u;
    // 0x58b45c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x582108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x582108u, 0x58B458u, 0x58B460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58B460u;
label_58b460:
    // 0x58b460: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x58b460u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x58b464: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x58b464u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x58b468: 0x944227be  lhu         $v0, 0x27BE($v0)
    ctx->pc = 0x58b468u;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x9127BEu));
    // 0x58b46c: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x58b46cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x58b470: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x58b470u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x58b474: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x58B474u;
    {
        const bool branch_taken_0x58b474 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x58B478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58B474u;
        // 0x58b478: 0x8f839648  lw          $v1, -0x69B8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940232)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58b474) {
            ctx->pc = 0x58B448u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_58b448;
        }
    }
    ctx->pc = 0x58B47Cu;
label_58b47c:
    // 0x58b47c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x58b47cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x58b480: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x58b480u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x58b484: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x58b484u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x58b488: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58b488u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58b48c: 0x3e00008  jr          $ra
    ctx->pc = 0x58B48Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58B490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58B48Cu;
        // 0x58b490: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58B48Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58B494u;
    // 0x58b494: 0x0  nop
    ctx->pc = 0x58b494u;
    // NOP
    // 0x58b498: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x58b498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x58b49c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x58b49cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x58b4a0: 0x944227be  lhu         $v0, 0x27BE($v0)
    ctx->pc = 0x58b4a0u;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x9127BEu));
    // 0x58b4a4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x58b4a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x58b4a8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x58b4a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x58b4ac: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x58b4acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b4b0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x58b4b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x58b4b4: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x58b4b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b4b8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x58b4b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x58b4bc: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x58b4bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b4c0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x58b4c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x58b4c4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x58b4c4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b4c8: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x58b4c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x58b4cc: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x58b4ccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b4d0: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x58b4d0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x58b4d4: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x58b4d4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b4d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58b4d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58b4dc: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x58B4DCu;
    {
        const bool branch_taken_0x58b4dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58B4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58B4DCu;
        // 0x58b4e0: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x58b4dc) {
            ctx->pc = 0x58B52Cu;
            goto label_58b52c;
        }
    }
    ctx->pc = 0x58B4E4u;
    // 0x58b4e4: 0x8f839648  lw          $v1, -0x69B8($gp)
    ctx->pc = 0x58b4e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940232)));
label_58b4e8:
    // 0x58b4e8: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x58b4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x58b4ec: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x58b4ecu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x58b4f0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x58b4f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b4f4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x58b4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x58b4f8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x58b4f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b4fc: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x58b4fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x58b500: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x58b500u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b504: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x58b504u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b508: 0xc1608ae  jal         func_5822B8
    ctx->pc = 0x58B508u;
    SET_GPR_U32(ctx, 31, 0x58B510u);
    ctx->pc = 0x58B50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58B508u;
    // 0x58b50c: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5822B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5822B8u, 0x58B508u, 0x58B510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58B510u;
label_58b510:
    // 0x58b510: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x58b510u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x58b514: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x58b514u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x58b518: 0x944227be  lhu         $v0, 0x27BE($v0)
    ctx->pc = 0x58b518u;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x9127BEu));
    // 0x58b51c: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x58b51cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x58b520: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x58b520u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x58b524: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x58B524u;
    {
        const bool branch_taken_0x58b524 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x58B528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58B524u;
        // 0x58b528: 0x8f839648  lw          $v1, -0x69B8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940232)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58b524) {
            ctx->pc = 0x58B4E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_58b4e8;
        }
    }
    ctx->pc = 0x58B52Cu;
label_58b52c:
    // 0x58b52c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x58b52cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x58b530: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x58b530u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x58b534: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x58b534u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x58b538: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x58b538u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x58b53c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x58b53cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x58b540: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x58b540u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x58b544: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58b544u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58b548: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x58b548u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x58b54c: 0x3e00008  jr          $ra
    ctx->pc = 0x58B54Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58B550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58B54Cu;
        // 0x58b550: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58B54Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58B554u;
    // 0x58b554: 0x0  nop
    ctx->pc = 0x58b554u;
    // NOP
}
