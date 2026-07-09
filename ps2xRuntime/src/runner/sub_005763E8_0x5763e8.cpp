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

// Function: sub_005763E8
// Address: 0x5763e8 - 0x576540
void sub_005763E8_0x5763e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005763E8_0x5763e8");
#endif

    switch (ctx->pc) {
        case 0x57641cu: goto label_57641c;
        case 0x576438u: goto label_576438;
        case 0x576448u: goto label_576448;
        case 0x57645cu: goto label_57645c;
        case 0x576470u: goto label_576470;
        case 0x576488u: goto label_576488;
        case 0x57649cu: goto label_57649c;
        case 0x5764c0u: goto label_5764c0;
        case 0x5764f4u: goto label_5764f4;
        case 0x576514u: goto label_576514;
        default: break;
    }

    ctx->pc = 0x5763e8u;

    // 0x5763e8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x5763e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x5763ec: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5763ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5763f0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5763f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5763f4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5763f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5763f8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5763f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x5763fc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5763fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x576400: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x576400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x576404: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x576404u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x576408: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x576408u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57640c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57640cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x576410: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x576410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x576414: 0xc15d9ae  jal         func_5766B8
    ctx->pc = 0x576414u;
    SET_GPR_U32(ctx, 31, 0x57641Cu);
    ctx->pc = 0x576418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x576414u;
    // 0x576418: 0x92120001  lbu         $s2, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5766B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5766B8u, 0x576414u, 0x57641Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57641Cu;
label_57641c:
    // 0x57641c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x57641cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x576420: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x576420u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x576424: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x576424u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x576428: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x576428u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57642c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x57642cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x576430: 0xc15d390  jal         func_574E40
    ctx->pc = 0x576430u;
    SET_GPR_U32(ctx, 31, 0x576438u);
    ctx->pc = 0x576434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x576430u;
    // 0x576434: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x574E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x574E40u, 0x576430u, 0x576438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x576438u;
label_576438:
    // 0x576438: 0x46140500  add.s       $f20, $f0, $f20
    ctx->pc = 0x576438u;
    ctx->f[20] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x57643c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x57643cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x576440: 0xc15d3a6  jal         func_574E98
    ctx->pc = 0x576440u;
    SET_GPR_U32(ctx, 31, 0x576448u);
    ctx->pc = 0x576444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x576440u;
    // 0x576444: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x574E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x574E98u, 0x576440u, 0x576448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x576448u;
label_576448:
    // 0x576448: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x576448u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x57644c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x57644cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x576450: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x576450u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x576454: 0xc15d3bc  jal         func_574EF0
    ctx->pc = 0x576454u;
    SET_GPR_U32(ctx, 31, 0x57645Cu);
    ctx->pc = 0x576458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x576454u;
    // 0x576458: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x574EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x574EF0u, 0x576454u, 0x57645Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57645Cu;
label_57645c:
    // 0x57645c: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x57645cu;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x576460: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x576460u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x576464: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x576464u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x576468: 0xc15d3d4  jal         func_574F50
    ctx->pc = 0x576468u;
    SET_GPR_U32(ctx, 31, 0x576470u);
    ctx->pc = 0x57646Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x576468u;
    // 0x57646c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x574F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x574F50u, 0x576468u, 0x576470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x576470u;
label_576470:
    // 0x576470: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x576470u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x576474: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x576474u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x576478: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x576478u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57647c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x57647cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x576480: 0xc15d400  jal         func_575000
    ctx->pc = 0x576480u;
    SET_GPR_U32(ctx, 31, 0x576488u);
    ctx->pc = 0x576484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x576480u;
    // 0x576484: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x575000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x575000u, 0x576480u, 0x576488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x576488u;
label_576488:
    // 0x576488: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x576488u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x57648c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x57648cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x576490: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x576490u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x576494: 0xc15d45c  jal         func_575170
    ctx->pc = 0x576494u;
    SET_GPR_U32(ctx, 31, 0x57649Cu);
    ctx->pc = 0x576498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x576494u;
    // 0x576498: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x575170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x575170u, 0x576494u, 0x57649Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57649Cu;
label_57649c:
    // 0x57649c: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x57649cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x5764a0: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x5764a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x5764a4: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x5764a4u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x5764a8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5764a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5764ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5764acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5764b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5764b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5764b4: 0xc44c0108  lwc1        $f12, 0x108($v0)
    ctx->pc = 0x5764b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5764b8: 0xc186b7e  jal         func_61ADF8
    ctx->pc = 0x5764B8u;
    SET_GPR_U32(ctx, 31, 0x5764C0u);
    ctx->pc = 0x5764BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5764B8u;
    // 0x5764bc: 0x460ca302  mul.s       $f12, $f20, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[20], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x61ADF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61ADF8u, 0x5764B8u, 0x5764C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5764C0u;
label_5764c0:
    // 0x5764c0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x5764c0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5764c4: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x5764c4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x5764c8: 0x46146036  c.le.s      $f12, $f20
    ctx->pc = 0x5764c8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5764cc: 0x0  nop
    ctx->pc = 0x5764ccu;
    // NOP
    // 0x5764d0: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x5764D0u;
    {
        const bool branch_taken_0x5764d0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5764d0) {
            ctx->pc = 0x5764D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5764D0u;
            // 0x5764d4: 0x46006006  mov.s       $f0, $f12 (Delay Slot)
            ctx->f[0] = FPU_MOV_S(ctx->f[12]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5764E8u;
            goto label_5764e8;
        }
    }
    ctx->pc = 0x5764D8u;
    // 0x5764d8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5764d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5764dc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5764dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5764e0: 0x0  nop
    ctx->pc = 0x5764e0u;
    // NOP
    // 0x5764e4: 0x4600a029  min.s       $f0, $f20, $f0
    ctx->pc = 0x5764e4u;
    ctx->f[0] = std::min(ctx->f[20], ctx->f[0]);
label_5764e8:
    // 0x5764e8: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x5764e8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x5764ec: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x5764ECu;
    SET_GPR_U32(ctx, 31, 0x5764F4u);
    ctx->pc = 0x5764F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5764ECu;
    // 0x5764f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x5764ECu, 0x5764F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5764F4u;
label_5764f4:
    // 0x5764f4: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x5764f4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5764f8: 0x0  nop
    ctx->pc = 0x5764f8u;
    // NOP
    // 0x5764fc: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x5764FCu;
    {
        const bool branch_taken_0x5764fc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x576500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5764FCu;
        // 0x576500: 0x2410000a  addiu       $s0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5764fc) {
            ctx->pc = 0x576508u;
            goto label_576508;
        }
    }
    ctx->pc = 0x576504u;
    // 0x576504: 0x24100009  addiu       $s0, $zero, 0x9
    ctx->pc = 0x576504u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_576508:
    // 0x576508: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x576508u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57650c: 0xc14df54  jal         func_537D50
    ctx->pc = 0x57650Cu;
    SET_GPR_U32(ctx, 31, 0x576514u);
    ctx->pc = 0x576510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57650Cu;
    // 0x576510: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x57650Cu, 0x576514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x576514u;
label_576514:
    // 0x576514: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x576514u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x576518: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x576518u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x57651c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x57651cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x576520: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x576520u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x576524: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x576524u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x576528: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x576528u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57652c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57652cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x576530: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x576530u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x576534: 0x3e00008  jr          $ra
    ctx->pc = 0x576534u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x576538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x576534u;
        // 0x576538: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x576534u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57653Cu;
    // 0x57653c: 0x0  nop
    ctx->pc = 0x57653cu;
    // NOP
}
