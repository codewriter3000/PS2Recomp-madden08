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

// Function: sub_00434870
// Address: 0x434870 - 0x4349a8
void sub_00434870_0x434870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00434870_0x434870");
#endif

    switch (ctx->pc) {
        case 0x43490cu: goto label_43490c;
        case 0x434944u: goto label_434944;
        case 0x43494cu: goto label_43494c;
        case 0x43498cu: goto label_43498c;
        case 0x434994u: goto label_434994;
        default: break;
    }

    ctx->pc = 0x434870u;

label_434870:
    // 0x434870: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x434870u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x434874: 0x14a2001d  bne         $a1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x434874u;
    {
        const bool branch_taken_0x434874 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x434874) {
            ctx->pc = 0x4348ECu;
            goto label_4348ec;
        }
    }
    ctx->pc = 0x43487Cu;
    // 0x43487c: 0x1080001b  beqz        $a0, . + 4 + (0x1B << 2)
    ctx->pc = 0x43487Cu;
    {
        const bool branch_taken_0x43487c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x434880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43487Cu;
        // 0x434880: 0xc780c884  lwc1        $f0, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x43487c) {
            ctx->pc = 0x4348ECu;
            goto label_4348ec;
        }
    }
    ctx->pc = 0x434884u;
    // 0x434884: 0x24020fc0  addiu       $v0, $zero, 0xFC0
    ctx->pc = 0x434884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4032));
    // 0x434888: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x434888u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x43488c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x43488cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x434890: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x434890u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x434894: 0x3c01bc23  lui         $at, 0xBC23
    ctx->pc = 0x434894u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48163 << 16));
    // 0x434898: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x434898u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x43489c: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x43489cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4348a0: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x4348a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x4348a4: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x4348a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x4348a8: 0x46020082  mul.s       $f2, $f0, $f2
    ctx->pc = 0x4348a8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4348ac: 0x3c013ba3  lui         $at, 0x3BA3
    ctx->pc = 0x4348acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15267 << 16));
    // 0x4348b0: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x4348b0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x4348b4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4348b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4348b8: 0x460300c2  mul.s       $f3, $f0, $f3
    ctx->pc = 0x4348b8u;
    ctx->f[3] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x4348bc: 0x3c013d8f  lui         $at, 0x3D8F
    ctx->pc = 0x4348bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15759 << 16));
    // 0x4348c0: 0x34215c29  ori         $at, $at, 0x5C29
    ctx->pc = 0x4348c0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)23593);
    // 0x4348c4: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x4348c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x4348c8: 0x46040102  mul.s       $f4, $f0, $f4
    ctx->pc = 0x4348c8u;
    ctx->f[4] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x4348cc: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x4348ccu;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4348d0: 0xaf825818  sw          $v0, 0x5818($gp)
    ctx->pc = 0x4348d0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 22552), GPR_U32(ctx, 2));
    // 0x4348d4: 0x46050002  mul.s       $f0, $f0, $f5
    ctx->pc = 0x4348d4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
    // 0x4348d8: 0xe782581c  swc1        $f2, 0x581C($gp)
    ctx->pc = 0x4348d8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 22556), bits); }
    // 0x4348dc: 0xe7835820  swc1        $f3, 0x5820($gp)
    ctx->pc = 0x4348dcu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 22560), bits); }
    // 0x4348e0: 0xe7845824  swc1        $f4, 0x5824($gp)
    ctx->pc = 0x4348e0u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 22564), bits); }
    // 0x4348e4: 0xe7815828  swc1        $f1, 0x5828($gp)
    ctx->pc = 0x4348e4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 22568), bits); }
    // 0x4348e8: 0xe780582c  swc1        $f0, 0x582C($gp)
    ctx->pc = 0x4348e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 22572), bits); }
label_4348ec:
    // 0x4348ec: 0x3e00008  jr          $ra
    ctx->pc = 0x4348ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4348ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4348F4u;
    // 0x4348f4: 0x0  nop
    ctx->pc = 0x4348f4u;
    // NOP
    // 0x4348f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4348f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4348fc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4348fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x434900: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x434900u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x434904: 0xc10d21c  jal         func_434870
    ctx->pc = 0x434904u;
    SET_GPR_U32(ctx, 31, 0x43490Cu);
    ctx->pc = 0x434908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x434904u;
    // 0x434908: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x434870u;
    goto label_434870;
    ctx->pc = 0x43490Cu;
label_43490c:
    // 0x43490c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43490cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x434910: 0x3e00008  jr          $ra
    ctx->pc = 0x434910u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x434914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x434910u;
        // 0x434914: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x434910u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x434918u;
    // 0x434918: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x434918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x43491c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x43491cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x434920: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x434920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x434924: 0x24428318  addiu       $v0, $v0, -0x7CE8
    ctx->pc = 0x434924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935320));
    // 0x434928: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x434928u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x43492c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x43492cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x434930: 0x96030016  lhu         $v1, 0x16($s0)
    ctx->pc = 0x434930u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 22)));
    // 0x434934: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x434934u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x434938: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x434938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x43493c: 0xc10d26a  jal         func_4349A8
    ctx->pc = 0x43493Cu;
    SET_GPR_U32(ctx, 31, 0x434944u);
    ctx->pc = 0x434940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43493Cu;
    // 0x434940: 0xac500050  sw          $s0, 0x50($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 80), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4349A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4349A8u, 0x43493Cu, 0x434944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434944u;
label_434944:
    // 0x434944: 0xc10d2c0  jal         func_434B00
    ctx->pc = 0x434944u;
    SET_GPR_U32(ctx, 31, 0x43494Cu);
    ctx->pc = 0x434948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x434944u;
    // 0x434948: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x434B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x434B00u, 0x434944u, 0x43494Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43494Cu;
label_43494c:
    // 0x43494c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x43494cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x434950: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x434950u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x434954: 0x3e00008  jr          $ra
    ctx->pc = 0x434954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x434958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x434954u;
        // 0x434958: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x434954u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43495Cu;
    // 0x43495c: 0x0  nop
    ctx->pc = 0x43495cu;
    // NOP
    // 0x434960: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x434960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x434964: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x434964u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x434968: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x434968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x43496c: 0x24428318  addiu       $v0, $v0, -0x7CE8
    ctx->pc = 0x43496cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935320));
    // 0x434970: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x434970u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x434974: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x434974u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x434978: 0x96030016  lhu         $v1, 0x16($s0)
    ctx->pc = 0x434978u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 22)));
    // 0x43497c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x43497cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x434980: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x434980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x434984: 0xc10d26a  jal         func_4349A8
    ctx->pc = 0x434984u;
    SET_GPR_U32(ctx, 31, 0x43498Cu);
    ctx->pc = 0x434988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x434984u;
    // 0x434988: 0xac500054  sw          $s0, 0x54($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 84), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4349A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4349A8u, 0x434984u, 0x43498Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43498Cu;
label_43498c:
    // 0x43498c: 0xc10d2c0  jal         func_434B00
    ctx->pc = 0x43498Cu;
    SET_GPR_U32(ctx, 31, 0x434994u);
    ctx->pc = 0x434990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43498Cu;
    // 0x434990: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x434B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x434B00u, 0x43498Cu, 0x434994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434994u;
label_434994:
    // 0x434994: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x434994u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x434998: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x434998u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43499c: 0x3e00008  jr          $ra
    ctx->pc = 0x43499Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4349A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43499Cu;
        // 0x4349a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43499Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4349A4u;
    // 0x4349a4: 0x0  nop
    ctx->pc = 0x4349a4u;
    // NOP
}
