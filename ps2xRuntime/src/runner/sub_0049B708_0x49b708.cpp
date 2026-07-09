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

// Function: sub_0049B708
// Address: 0x49b708 - 0x49b8c0
void sub_0049B708_0x49b708(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0049B708_0x49b708");
#endif

    switch (ctx->pc) {
        case 0x49b774u: goto label_49b774;
        case 0x49b784u: goto label_49b784;
        case 0x49b7a8u: goto label_49b7a8;
        case 0x49b7b0u: goto label_49b7b0;
        case 0x49b7c0u: goto label_49b7c0;
        case 0x49b7f0u: goto label_49b7f0;
        case 0x49b808u: goto label_49b808;
        case 0x49b828u: goto label_49b828;
        case 0x49b838u: goto label_49b838;
        case 0x49b844u: goto label_49b844;
        case 0x49b860u: goto label_49b860;
        default: break;
    }

    ctx->pc = 0x49b708u;

    // 0x49b708: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x49b708u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x49b70c: 0x24020013  addiu       $v0, $zero, 0x13
    ctx->pc = 0x49b70cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x49b710: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x49b710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x49b714: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x49b714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x49b718: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x49b718u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49b71c: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x49b71cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x49b720: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x49b720u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49b724: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x49b724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x49b728: 0x311700ff  andi        $s7, $t0, 0xFF
    ctx->pc = 0x49b728u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x49b72c: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x49b72cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x49b730: 0xa0f02d  daddu       $fp, $a1, $zero
    ctx->pc = 0x49b730u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49b734: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x49b734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x49b738: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x49b738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x49b73c: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x49b73cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x49b740: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x49b740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x49b744: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x49b744u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x49b748: 0xe7b500e8  swc1        $f21, 0xE8($sp)
    ctx->pc = 0x49b748u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    // 0x49b74c: 0xe7b400e0  swc1        $f20, 0xE0($sp)
    ctx->pc = 0x49b74cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x49b750: 0x92a30b30  lbu         $v1, 0xB30($s5)
    ctx->pc = 0x49b750u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 2864)));
    // 0x49b754: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x49b754u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
    // 0x49b758: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x49B758u;
    {
        const bool branch_taken_0x49b758 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x49B75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49B758u;
        // 0x49b75c: 0xafa00030  sw          $zero, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49b758) {
            ctx->pc = 0x49B76Cu;
            goto label_49b76c;
        }
    }
    ctx->pc = 0x49B760u;
    // 0x49b760: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x49b760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x49b764: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x49B764u;
    {
        const bool branch_taken_0x49b764 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x49B768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49B764u;
        // 0x49b768: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49b764) {
            ctx->pc = 0x49B790u;
            goto label_49b790;
        }
    }
    ctx->pc = 0x49B76Cu;
label_49b76c:
    // 0x49b76c: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x49B76Cu;
    SET_GPR_U32(ctx, 31, 0x49B774u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x49B76Cu, 0x49B774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49B774u;
label_49b774:
    // 0x49b774: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x49B774u;
    {
        const bool branch_taken_0x49b774 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x49B778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49B774u;
        // 0x49b778: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49b774) {
            ctx->pc = 0x49B790u;
            goto label_49b790;
        }
    }
    ctx->pc = 0x49B77Cu;
    // 0x49b77c: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x49B77Cu;
    {
        const bool branch_taken_0x49b77c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49B780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49B77Cu;
        // 0x49b780: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49b77c) {
            ctx->pc = 0x49B884u;
            goto label_49b884;
        }
    }
    ctx->pc = 0x49B784u;
label_49b784:
    // 0x49b784: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x49b784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x49b788: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x49B788u;
    {
        const bool branch_taken_0x49b788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49B78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49B788u;
        // 0x49b78c: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49b788) {
            ctx->pc = 0x49B880u;
            goto label_49b880;
        }
    }
    ctx->pc = 0x49B790u;
label_49b790:
    // 0x49b790: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x49b790u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49b794: 0x26a601b0  addiu       $a2, $s5, 0x1B0
    ctx->pc = 0x49b794u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 432));
    // 0x49b798: 0x8eb601c8  lw          $s6, 0x1C8($s5)
    ctx->pc = 0x49b798u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 456)));
    // 0x49b79c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x49b79cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49b7a0: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x49B7A0u;
    SET_GPR_U32(ctx, 31, 0x49B7A8u);
    ctx->pc = 0x49B7A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49B7A0u;
    // 0x49b7a4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x49B7A0u, 0x49B7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49B7A8u;
label_49b7a8:
    // 0x49b7a8: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x49B7A8u;
    SET_GPR_U32(ctx, 31, 0x49B7B0u);
    ctx->pc = 0x49B7ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49B7A8u;
    // 0x49b7ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x49B7A8u, 0x49B7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49B7B0u;
label_49b7b0:
    // 0x49b7b0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x49b7b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49b7b4: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x49b7b4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x49b7b8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x49B7B8u;
    SET_GPR_U32(ctx, 31, 0x49B7C0u);
    ctx->pc = 0x49B7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49B7B8u;
    // 0x49b7bc: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x49B7B8u, 0x49B7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49B7C0u;
label_49b7c0:
    // 0x49b7c0: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x49b7c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x49b7c4: 0x24020090  addiu       $v0, $zero, 0x90
    ctx->pc = 0x49b7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x49b7c8: 0x94647704  lhu         $a0, 0x7704($v1)
    ctx->pc = 0x49b7c8u;
    SET_GPR_U32(ctx, 4, (uint16_t)FAST_READ16(0x917704u));
    // 0x49b7cc: 0x24637704  addiu       $v1, $v1, 0x7704
    ctx->pc = 0x49b7ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30468));
    // 0x49b7d0: 0xaf828a9c  sw          $v0, -0x7564($gp)
    ctx->pc = 0x49b7d0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937244), GPR_U32(ctx, 2));
    // 0x49b7d4: 0x1080002a  beqz        $a0, . + 4 + (0x2A << 2)
    ctx->pc = 0x49B7D4u;
    {
        const bool branch_taken_0x49b7d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x49B7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49B7D4u;
        // 0x49b7d8: 0xaf838a98  sw          $v1, -0x7568($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294937240), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49b7d4) {
            ctx->pc = 0x49B880u;
            goto label_49b880;
        }
    }
    ctx->pc = 0x49B7DCu;
    // 0x49b7dc: 0x3c130023  lui         $s3, 0x23
    ctx->pc = 0x49b7dcu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)35 << 16));
    // 0x49b7e0: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x49b7e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x49b7e4: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x49b7e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x49b7e8: 0x36738e39  ori         $s3, $s3, 0x8E39
    ctx->pc = 0x49b7e8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)36409);
    // 0x49b7ec: 0x8f828a98  lw          $v0, -0x7568($gp)
    ctx->pc = 0x49b7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937240)));
label_49b7f0:
    // 0x49b7f0: 0x1218c0  sll         $v1, $s2, 3
    ctx->pc = 0x49b7f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    // 0x49b7f4: 0xa3808aa0  sb          $zero, -0x7560($gp)
    ctx->pc = 0x49b7f4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937248), (uint8_t)GPR_U32(ctx, 0));
    // 0x49b7f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x49b7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x49b7fc: 0x8c510008  lw          $s1, 0x8($v0)
    ctx->pc = 0x49b7fcu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x49b800: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x49B800u;
    SET_GPR_U32(ctx, 31, 0x49B808u);
    ctx->pc = 0x49B804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49B800u;
    // 0x49b804: 0x26240014  addiu       $a0, $s1, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x49B800u, 0x49B808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49B808u;
label_49b808:
    // 0x49b808: 0x4600a001  sub.s       $f0, $f20, $f0
    ctx->pc = 0x49b808u;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x49b80c: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x49b80cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x49b810: 0x0  nop
    ctx->pc = 0x49b810u;
    // NOP
    // 0x49b814: 0x45000015  bc1f        . + 4 + (0x15 << 2)
    ctx->pc = 0x49B814u;
    {
        const bool branch_taken_0x49b814 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x49B818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49B814u;
        // 0x49b818: 0x8f838a98  lw          $v1, -0x7568($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49b814) {
            ctx->pc = 0x49B86Cu;
            goto label_49b86c;
        }
    }
    ctx->pc = 0x49B81Cu;
    // 0x49b81c: 0x8e240038  lw          $a0, 0x38($s1)
    ctx->pc = 0x49b81cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x49b820: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x49B820u;
    SET_GPR_U32(ctx, 31, 0x49B828u);
    ctx->pc = 0x49B824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49B820u;
    // 0x49b824: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x49B820u, 0x49B828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49B828u;
label_49b828:
    // 0x49b828: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x49b828u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49b82c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x49b82cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49b830: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x49B830u;
    SET_GPR_U32(ctx, 31, 0x49B838u);
    ctx->pc = 0x49B834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49B830u;
    // 0x49b834: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x49B830u, 0x49B838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49B838u;
label_49b838:
    // 0x49b838: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x49b838u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49b83c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x49B83Cu;
    SET_GPR_U32(ctx, 31, 0x49B844u);
    ctx->pc = 0x49B840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49B83Cu;
    // 0x49b840: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x49B83Cu, 0x49B844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49B844u;
label_49b844:
    // 0x49b844: 0x53102a  slt         $v0, $v0, $s3
    ctx->pc = 0x49b844u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x49b848: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x49B848u;
    {
        const bool branch_taken_0x49b848 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49B84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49B848u;
        // 0x49b84c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49b848) {
            ctx->pc = 0x49B868u;
            goto label_49b868;
        }
    }
    ctx->pc = 0x49B850u;
    // 0x49b850: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x49b850u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49b854: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x49b854u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49b858: 0xc126aae  jal         func_49AAB8
    ctx->pc = 0x49B858u;
    SET_GPR_U32(ctx, 31, 0x49B860u);
    ctx->pc = 0x49B85Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49B858u;
    // 0x49b85c: 0x2e0382d  daddu       $a3, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49AAB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49AAB8u, 0x49B858u, 0x49B860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49B860u;
label_49b860:
    // 0x49b860: 0x5440ffc8  bnel        $v0, $zero, . + 4 + (-0x38 << 2)
    ctx->pc = 0x49B860u;
    {
        const bool branch_taken_0x49b860 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x49b860) {
            ctx->pc = 0x49B864u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49B860u;
            // 0x49b864: 0xafd20000  sw          $s2, 0x0($fp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x49B784u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_49b784;
        }
    }
    ctx->pc = 0x49B868u;
label_49b868:
    // 0x49b868: 0x8f838a98  lw          $v1, -0x7568($gp)
    ctx->pc = 0x49b868u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937240)));
label_49b86c:
    // 0x49b86c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x49b86cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x49b870: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x49b870u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x49b874: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x49b874u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x49b878: 0x1440ffdd  bnez        $v0, . + 4 + (-0x23 << 2)
    ctx->pc = 0x49B878u;
    {
        const bool branch_taken_0x49b878 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x49B87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49B878u;
        // 0x49b87c: 0x8f828a98  lw          $v0, -0x7568($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49b878) {
            ctx->pc = 0x49B7F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_49b7f0;
        }
    }
    ctx->pc = 0x49B880u;
label_49b880:
    // 0x49b880: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x49b880u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_49b884:
    // 0x49b884: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x49b884u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x49b888: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x49b888u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x49b88c: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x49b88cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x49b890: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x49b890u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x49b894: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x49b894u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x49b898: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x49b898u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x49b89c: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x49b89cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x49b8a0: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x49b8a0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x49b8a4: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x49b8a4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x49b8a8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x49b8a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x49b8ac: 0xc7b500e8  lwc1        $f21, 0xE8($sp)
    ctx->pc = 0x49b8acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x49b8b0: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
    ctx->pc = 0x49b8b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x49b8b4: 0x3e00008  jr          $ra
    ctx->pc = 0x49B8B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49B8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49B8B4u;
        // 0x49b8b8: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49B8B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49B8BCu;
    // 0x49b8bc: 0x0  nop
    ctx->pc = 0x49b8bcu;
    // NOP
}
