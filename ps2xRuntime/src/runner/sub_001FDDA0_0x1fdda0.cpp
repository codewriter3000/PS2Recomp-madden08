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

// Function: sub_001FDDA0
// Address: 0x1fdda0 - 0x1fe148
void sub_001FDDA0_0x1fdda0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FDDA0_0x1fdda0");
#endif

    switch (ctx->pc) {
        case 0x1fdddcu: goto label_1fdddc;
        case 0x1fde20u: goto label_1fde20;
        case 0x1fde30u: goto label_1fde30;
        case 0x1fde38u: goto label_1fde38;
        case 0x1fde48u: goto label_1fde48;
        case 0x1fde50u: goto label_1fde50;
        case 0x1fde68u: goto label_1fde68;
        case 0x1fde80u: goto label_1fde80;
        case 0x1fde9cu: goto label_1fde9c;
        case 0x1fdeb8u: goto label_1fdeb8;
        case 0x1fded0u: goto label_1fded0;
        case 0x1fdee4u: goto label_1fdee4;
        case 0x1fdf04u: goto label_1fdf04;
        case 0x1fdf24u: goto label_1fdf24;
        case 0x1fdf3cu: goto label_1fdf3c;
        case 0x1fdf84u: goto label_1fdf84;
        case 0x1fdfa8u: goto label_1fdfa8;
        case 0x1fdfc4u: goto label_1fdfc4;
        case 0x1fdfecu: goto label_1fdfec;
        case 0x1fe004u: goto label_1fe004;
        case 0x1fe024u: goto label_1fe024;
        case 0x1fe050u: goto label_1fe050;
        case 0x1fe05cu: goto label_1fe05c;
        case 0x1fe09cu: goto label_1fe09c;
        case 0x1fe0a8u: goto label_1fe0a8;
        case 0x1fe0f4u: goto label_1fe0f4;
        case 0x1fe10cu: goto label_1fe10c;
        case 0x1fe114u: goto label_1fe114;
        default: break;
    }

    ctx->pc = 0x1fdda0u;

    // 0x1fdda0: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x1fdda0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x1fdda4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1fdda4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdda8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1fdda8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fddac: 0x7fb00120  sq          $s0, 0x120($sp)
    ctx->pc = 0x1fddacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 16));
    // 0x1fddb0: 0x7fb10110  sq          $s1, 0x110($sp)
    ctx->pc = 0x1fddb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 17));
    // 0x1fddb4: 0x7fb20100  sq          $s2, 0x100($sp)
    ctx->pc = 0x1fddb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 18));
    // 0x1fddb8: 0x7fb300f0  sq          $s3, 0xF0($sp)
    ctx->pc = 0x1fddb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 19));
    // 0x1fddbc: 0x7fb400e0  sq          $s4, 0xE0($sp)
    ctx->pc = 0x1fddbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 20));
    // 0x1fddc0: 0x7fb500d0  sq          $s5, 0xD0($sp)
    ctx->pc = 0x1fddc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 21));
    // 0x1fddc4: 0x7fb600c0  sq          $s6, 0xC0($sp)
    ctx->pc = 0x1fddc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 22));
    // 0x1fddc8: 0x7fb700b0  sq          $s7, 0xB0($sp)
    ctx->pc = 0x1fddc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 23));
    // 0x1fddcc: 0x7fbe00a0  sq          $fp, 0xA0($sp)
    ctx->pc = 0x1fddccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 30));
    // 0x1fddd0: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1fddd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1fddd4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1FDDD4u;
    SET_GPR_U32(ctx, 31, 0x1FDDDCu);
    ctx->pc = 0x1FDDD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FDDD4u;
    // 0x1fddd8: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1FDDD4u, 0x1FDDDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDDDCu;
label_1fdddc:
    // 0x1fdddc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1fdddcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fdde0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1fdde0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1fdde4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1fdde4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1fdde8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1fdde8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1fddec: 0x240401ff  addiu       $a0, $zero, 0x1FF
    ctx->pc = 0x1fddecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x1fddf0: 0x240503ff  addiu       $a1, $zero, 0x3FF
    ctx->pc = 0x1fddf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1fddf4: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1fddf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1fddf8: 0xe7a00078  swc1        $f0, 0x78($sp)
    ctx->pc = 0x1fddf8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x1fddfc: 0xafa3006c  sw          $v1, 0x6C($sp)
    ctx->pc = 0x1fddfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 3));
    // 0x1fde00: 0xafa40068  sw          $a0, 0x68($sp)
    ctx->pc = 0x1fde00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 4));
    // 0x1fde04: 0xafa50070  sw          $a1, 0x70($sp)
    ctx->pc = 0x1fde04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 5));
    // 0x1fde08: 0xe7a00074  swc1        $f0, 0x74($sp)
    ctx->pc = 0x1fde08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x1fde0c: 0xafa0007c  sw          $zero, 0x7C($sp)
    ctx->pc = 0x1fde0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 0));
    // 0x1fde10: 0xafa00080  sw          $zero, 0x80($sp)
    ctx->pc = 0x1fde10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
    // 0x1fde14: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x1fde14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
    // 0x1fde18: 0xc07f1ec  jal         func_1FC7B0
    ctx->pc = 0x1FDE18u;
    SET_GPR_U32(ctx, 31, 0x1FDE20u);
    ctx->pc = 0x1FDE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FDE18u;
    // 0x1fde1c: 0xafa00064  sw          $zero, 0x64($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC7B0u, 0x1FDE18u, 0x1FDE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDE20u;
label_1fde20:
    // 0x1fde20: 0x144000ba  bnez        $v0, . + 4 + (0xBA << 2)
    ctx->pc = 0x1FDE20u;
    {
        const bool branch_taken_0x1fde20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fde20) {
            ctx->pc = 0x1FE10Cu;
            goto label_1fe10c;
        }
    }
    ctx->pc = 0x1FDE28u;
    // 0x1fde28: 0xc07f6be  jal         func_1FDAF8
    ctx->pc = 0x1FDE28u;
    SET_GPR_U32(ctx, 31, 0x1FDE30u);
    ctx->pc = 0x1FDAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDAF8u, 0x1FDE28u, 0x1FDE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDE30u;
label_1fde30:
    // 0x1fde30: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1FDE30u;
    SET_GPR_U32(ctx, 31, 0x1FDE38u);
    ctx->pc = 0x1FDE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FDE30u;
    // 0x1fde34: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1FDE30u, 0x1FDE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDE38u;
label_1fde38:
    // 0x1fde38: 0x160000b4  bnez        $s0, . + 4 + (0xB4 << 2)
    ctx->pc = 0x1FDE38u;
    {
        const bool branch_taken_0x1fde38 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fde38) {
            ctx->pc = 0x1FE10Cu;
            goto label_1fe10c;
        }
    }
    ctx->pc = 0x1FDE40u;
    // 0x1fde40: 0xc07f710  jal         func_1FDC40
    ctx->pc = 0x1FDE40u;
    SET_GPR_U32(ctx, 31, 0x1FDE48u);
    ctx->pc = 0x1FDC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDC40u, 0x1FDE40u, 0x1FDE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDE48u;
label_1fde48:
    // 0x1fde48: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1FDE48u;
    SET_GPR_U32(ctx, 31, 0x1FDE50u);
    ctx->pc = 0x1FDE4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FDE48u;
    // 0x1fde4c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1FDE48u, 0x1FDE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDE50u;
label_1fde50:
    // 0x1fde50: 0x160000ae  bnez        $s0, . + 4 + (0xAE << 2)
    ctx->pc = 0x1FDE50u;
    {
        const bool branch_taken_0x1fde50 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FDE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDE50u;
        // 0x1fde54: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fde50) {
            ctx->pc = 0x1FE10Cu;
            goto label_1fe10c;
        }
    }
    ctx->pc = 0x1FDE58u;
    // 0x1fde58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fde58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fde5c: 0x24a53c98  addiu       $a1, $a1, 0x3C98
    ctx->pc = 0x1fde5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15512));
    // 0x1fde60: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FDE60u;
    SET_GPR_U32(ctx, 31, 0x1FDE68u);
    ctx->pc = 0x1FDE64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FDE60u;
    // 0x1fde64: 0x27a60060  addiu       $a2, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FDE60u, 0x1FDE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDE68u;
label_1fde68:
    // 0x1fde68: 0x144000a8  bnez        $v0, . + 4 + (0xA8 << 2)
    ctx->pc = 0x1FDE68u;
    {
        const bool branch_taken_0x1fde68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FDE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDE68u;
        // 0x1fde6c: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fde68) {
            ctx->pc = 0x1FE10Cu;
            goto label_1fe10c;
        }
    }
    ctx->pc = 0x1FDE70u;
    // 0x1fde70: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fde70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fde74: 0x24a53cc0  addiu       $a1, $a1, 0x3CC0
    ctx->pc = 0x1fde74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15552));
    // 0x1fde78: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FDE78u;
    SET_GPR_U32(ctx, 31, 0x1FDE80u);
    ctx->pc = 0x1FDE7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FDE78u;
    // 0x1fde7c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FDE78u, 0x1FDE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDE80u;
label_1fde80:
    // 0x1fde80: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fde80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fde84: 0x1600008a  bnez        $s0, . + 4 + (0x8A << 2)
    ctx->pc = 0x1FDE84u;
    {
        const bool branch_taken_0x1fde84 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FDE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDE84u;
        // 0x1fde88: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fde84) {
            ctx->pc = 0x1FE0B0u;
            goto label_1fe0b0;
        }
    }
    ctx->pc = 0x1FDE8Cu;
    // 0x1fde8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fde8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fde90: 0x24a5d1d8  addiu       $a1, $a1, -0x2E28
    ctx->pc = 0x1fde90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955480));
    // 0x1fde94: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FDE94u;
    SET_GPR_U32(ctx, 31, 0x1FDE9Cu);
    ctx->pc = 0x1FDE98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FDE94u;
    // 0x1fde98: 0x27a60064  addiu       $a2, $sp, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FDE94u, 0x1FDE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDE9Cu;
label_1fde9c:
    // 0x1fde9c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fde9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdea0: 0x16000083  bnez        $s0, . + 4 + (0x83 << 2)
    ctx->pc = 0x1FDEA0u;
    {
        const bool branch_taken_0x1fdea0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FDEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDEA0u;
        // 0x1fdea4: 0x3c020013  lui         $v0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fdea0) {
            ctx->pc = 0x1FE0B0u;
            goto label_1fe0b0;
        }
    }
    ctx->pc = 0x1FDEA8u;
    // 0x1fdea8: 0x241603ff  addiu       $s6, $zero, 0x3FF
    ctx->pc = 0x1fdea8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1fdeac: 0x2415004c  addiu       $s5, $zero, 0x4C
    ctx->pc = 0x1fdeacu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x1fdeb0: 0x3c1e0013  lui         $fp, 0x13
    ctx->pc = 0x1fdeb0u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)19 << 16));
    // 0x1fdeb4: 0x3c170013  lui         $s7, 0x13
    ctx->pc = 0x1fdeb4u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)19 << 16));
label_1fdeb8:
    // 0x1fdeb8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fdeb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdebc: 0x24453d00  addiu       $a1, $v0, 0x3D00
    ctx->pc = 0x1fdebcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 15616));
    // 0x1fdec0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1fdec0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdec4: 0x27a70068  addiu       $a3, $sp, 0x68
    ctx->pc = 0x1fdec4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x1fdec8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FDEC8u;
    SET_GPR_U32(ctx, 31, 0x1FDED0u);
    ctx->pc = 0x1FDECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FDEC8u;
    // 0x1fdecc: 0x27a8006c  addiu       $t0, $sp, 0x6C (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FDEC8u, 0x1FDED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDED0u;
label_1fded0:
    // 0x1fded0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fded0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fded4: 0x16000072  bnez        $s0, . + 4 + (0x72 << 2)
    ctx->pc = 0x1FDED4u;
    {
        const bool branch_taken_0x1fded4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FDED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDED4u;
        // 0x1fded8: 0x8fa40068  lw          $a0, 0x68($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fded4) {
            ctx->pc = 0x1FE0A0u;
            goto label_1fe0a0;
        }
    }
    ctx->pc = 0x1FDEDCu;
    // 0x1fdedc: 0xc07f246  jal         func_1FC918
    ctx->pc = 0x1FDEDCu;
    SET_GPR_U32(ctx, 31, 0x1FDEE4u);
    ctx->pc = 0x1FDEE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FDEDCu;
    // 0x1fdee0: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC918u, 0x1FDEDCu, 0x1FDEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDEE4u;
label_1fdee4:
    // 0x1fdee4: 0x14400066  bnez        $v0, . + 4 + (0x66 << 2)
    ctx->pc = 0x1FDEE4u;
    {
        const bool branch_taken_0x1fdee4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FDEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDEE4u;
        // 0x1fdee8: 0x27b30010  addiu       $s3, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fdee4) {
            ctx->pc = 0x1FE080u;
            goto label_1fe080;
        }
    }
    ctx->pc = 0x1FDEECu;
    // 0x1fdeec: 0x8fa70068  lw          $a3, 0x68($sp)
    ctx->pc = 0x1fdeecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1fdef0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fdef0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdef4: 0x8fa80064  lw          $t0, 0x64($sp)
    ctx->pc = 0x1fdef4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x1fdef8: 0x27c50740  addiu       $a1, $fp, 0x740
    ctx->pc = 0x1fdef8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 1856));
    // 0x1fdefc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FDEFCu;
    SET_GPR_U32(ctx, 31, 0x1FDF04u);
    ctx->pc = 0x1FDF00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FDEFCu;
    // 0x1fdf00: 0x27a60070  addiu       $a2, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FDEFCu, 0x1FDF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDF04u;
label_1fdf04:
    // 0x1fdf04: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fdf04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdf08: 0x1600005e  bnez        $s0, . + 4 + (0x5E << 2)
    ctx->pc = 0x1FDF08u;
    {
        const bool branch_taken_0x1fdf08 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FDF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDF08u;
        // 0x1fdf0c: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fdf08) {
            ctx->pc = 0x1FE084u;
            goto label_1fe084;
        }
    }
    ctx->pc = 0x1FDF10u;
    // 0x1fdf10: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x1fdf10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1fdf14: 0x1096001c  beq         $a0, $s6, . + 4 + (0x1C << 2)
    ctx->pc = 0x1FDF14u;
    {
        const bool branch_taken_0x1fdf14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 22));
        if (branch_taken_0x1fdf14) {
            ctx->pc = 0x1FDF88u;
            goto label_1fdf88;
        }
    }
    ctx->pc = 0x1FDF1Cu;
    // 0x1fdf1c: 0xc19471a  jal         func_651C68
    ctx->pc = 0x1FDF1Cu;
    SET_GPR_U32(ctx, 31, 0x1FDF24u);
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1FDF1Cu, 0x1FDF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDF24u;
label_1fdf24:
    // 0x1fdf24: 0x551018  mult        $v0, $v0, $s5
    ctx->pc = 0x1fdf24u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1fdf28: 0x8f83d8a8  lw          $v1, -0x2758($gp)
    ctx->pc = 0x1fdf28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957224)));
    // 0x1fdf2c: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x1fdf2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1fdf30: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1fdf30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1fdf34: 0xc19471a  jal         func_651C68
    ctx->pc = 0x1FDF34u;
    SET_GPR_U32(ctx, 31, 0x1FDF3Cu);
    ctx->pc = 0x1FDF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FDF34u;
    // 0x1fdf38: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1FDF34u, 0x1FDF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDF3Cu;
label_1fdf3c:
    // 0x1fdf3c: 0x8fa3006c  lw          $v1, 0x6C($sp)
    ctx->pc = 0x1fdf3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x1fdf40: 0x24040013  addiu       $a0, $zero, 0x13
    ctx->pc = 0x1fdf40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x1fdf44: 0x551018  mult        $v0, $v0, $s5
    ctx->pc = 0x1fdf44u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1fdf48: 0x8f89d8ac  lw          $t1, -0x2754($gp)
    ctx->pc = 0x1fdf48u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957228)));
    // 0x1fdf4c: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x1fdf4cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1fdf50: 0x8faa0060  lw          $t2, 0x60($sp)
    ctx->pc = 0x1fdf50u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1fdf54: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x1fdf54u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdf58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fdf58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdf5c: 0x26e53d30  addiu       $a1, $s7, 0x3D30
    ctx->pc = 0x1fdf5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 15664));
    // 0x1fdf60: 0x27a60074  addiu       $a2, $sp, 0x74
    ctx->pc = 0x1fdf60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x1fdf64: 0x27a70078  addiu       $a3, $sp, 0x78
    ctx->pc = 0x1fdf64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x1fdf68: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1fdf68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1fdf6c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1fdf6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1fdf70: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x1fdf70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x1fdf74: 0x8c690004  lw          $t1, 0x4($v1)
    ctx->pc = 0x1fdf74u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1fdf78: 0x149102b  sltu        $v0, $t2, $t1
    ctx->pc = 0x1fdf78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x1fdf7c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FDF7Cu;
    SET_GPR_U32(ctx, 31, 0x1FDF84u);
    ctx->pc = 0x1FDF80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FDF7Cu;
    // 0x1fdf80: 0x142480b  movn        $t1, $t2, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FDF7Cu, 0x1FDF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDF84u;
label_1fdf84:
    // 0x1fdf84: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fdf84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1fdf88:
    // 0x1fdf88: 0x1600003e  bnez        $s0, . + 4 + (0x3E << 2)
    ctx->pc = 0x1FDF88u;
    {
        const bool branch_taken_0x1fdf88 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FDF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDF88u;
        // 0x1fdf8c: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fdf88) {
            ctx->pc = 0x1FE084u;
            goto label_1fe084;
        }
    }
    ctx->pc = 0x1FDF90u;
    // 0x1fdf90: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x1fdf90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1fdf94: 0x1056003a  beq         $v0, $s6, . + 4 + (0x3A << 2)
    ctx->pc = 0x1FDF94u;
    {
        const bool branch_taken_0x1fdf94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
        ctx->pc = 0x1FDF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDF94u;
        // 0x1fdf98: 0x24110006  addiu       $s1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fdf94) {
            ctx->pc = 0x1FE080u;
            goto label_1fe080;
        }
    }
    ctx->pc = 0x1FDF9Cu;
    // 0x1fdf9c: 0x27b2007c  addiu       $s2, $sp, 0x7C
    ctx->pc = 0x1fdf9cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x1fdfa0: 0x24140006  addiu       $s4, $zero, 0x6
    ctx->pc = 0x1fdfa0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1fdfa4: 0xafa0007c  sw          $zero, 0x7C($sp)
    ctx->pc = 0x1fdfa4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 0));
label_1fdfa8:
    // 0x1fdfa8: 0x16340008  bne         $s1, $s4, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FDFA8u;
    {
        const bool branch_taken_0x1fdfa8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 20));
        ctx->pc = 0x1FDFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDFA8u;
        // 0x1fdfac: 0xafa00080  sw          $zero, 0x80($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fdfa8) {
            ctx->pc = 0x1FDFCCu;
            goto label_1fdfcc;
        }
    }
    ctx->pc = 0x1FDFB0u;
    // 0x1fdfb0: 0x8fa40068  lw          $a0, 0x68($sp)
    ctx->pc = 0x1fdfb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1fdfb4: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x1fdfb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1fdfb8: 0x8fa50070  lw          $a1, 0x70($sp)
    ctx->pc = 0x1fdfb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1fdfbc: 0xc07f5ca  jal         func_1FD728
    ctx->pc = 0x1FDFBCu;
    SET_GPR_U32(ctx, 31, 0x1FDFC4u);
    ctx->pc = 0x1FDFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FDFBCu;
    // 0x1fdfc0: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD728u, 0x1FDFBCu, 0x1FDFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDFC4u;
label_1fdfc4:
    // 0x1fdfc4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1FDFC4u;
    {
        const bool branch_taken_0x1fdfc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FDFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDFC4u;
        // 0x1fdfc8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fdfc4) {
            ctx->pc = 0x1FE008u;
            goto label_1fe008;
        }
    }
    ctx->pc = 0x1FDFCCu;
label_1fdfcc:
    // 0x1fdfcc: 0x2622fff9  addiu       $v0, $s1, -0x7
    ctx->pc = 0x1fdfccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967289));
    // 0x1fdfd0: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x1fdfd0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1fdfd4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FDFD4u;
    {
        const bool branch_taken_0x1fdfd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FDFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDFD4u;
        // 0x1fdfd8: 0x8fa40068  lw          $a0, 0x68($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fdfd4) {
            ctx->pc = 0x1FDFF4u;
            goto label_1fdff4;
        }
    }
    ctx->pc = 0x1FDFDCu;
    // 0x1fdfdc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1fdfdcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdfe0: 0x8fa50070  lw          $a1, 0x70($sp)
    ctx->pc = 0x1fdfe0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1fdfe4: 0xc07f5e4  jal         func_1FD790
    ctx->pc = 0x1FDFE4u;
    SET_GPR_U32(ctx, 31, 0x1FDFECu);
    ctx->pc = 0x1FDFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FDFE4u;
    // 0x1fdfe8: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD790u, 0x1FDFE4u, 0x1FDFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDFECu;
label_1fdfec:
    // 0x1fdfec: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1FDFECu;
    {
        const bool branch_taken_0x1fdfec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FDFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDFECu;
        // 0x1fdff0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fdfec) {
            ctx->pc = 0x1FE008u;
            goto label_1fe008;
        }
    }
    ctx->pc = 0x1FDFF4u;
label_1fdff4:
    // 0x1fdff4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1fdff4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdff8: 0x8fa50070  lw          $a1, 0x70($sp)
    ctx->pc = 0x1fdff8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1fdffc: 0xc07f686  jal         func_1FDA18
    ctx->pc = 0x1FDFFCu;
    SET_GPR_U32(ctx, 31, 0x1FE004u);
    ctx->pc = 0x1FE000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FDFFCu;
    // 0x1fe000: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDA18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDA18u, 0x1FDFFCu, 0x1FE004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE004u;
label_1fe004:
    // 0x1fe004: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fe004u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1fe008:
    // 0x1fe008: 0x16000012  bnez        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1FE008u;
    {
        const bool branch_taken_0x1fe008 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FE00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE008u;
        // 0x1fe00c: 0x8fa40070  lw          $a0, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe008) {
            ctx->pc = 0x1FE054u;
            goto label_1fe054;
        }
    }
    ctx->pc = 0x1FE010u;
    // 0x1fe010: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1fe010u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fe014: 0x8fa5006c  lw          $a1, 0x6C($sp)
    ctx->pc = 0x1fe014u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x1fe018: 0x27a80080  addiu       $t0, $sp, 0x80
    ctx->pc = 0x1fe018u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1fe01c: 0xc07f384  jal         func_1FCE10
    ctx->pc = 0x1FE01Cu;
    SET_GPR_U32(ctx, 31, 0x1FE024u);
    ctx->pc = 0x1FE020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FE01Cu;
    // 0x1fe020: 0x8fa70064  lw          $a3, 0x64($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FCE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FCE10u, 0x1FE01Cu, 0x1FE024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE024u;
label_1fe024:
    // 0x1fe024: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fe024u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fe028: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x1FE028u;
    {
        const bool branch_taken_0x1fe028 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FE02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE028u;
        // 0x1fe02c: 0x8fa20080  lw          $v0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe028) {
            ctx->pc = 0x1FE054u;
            goto label_1fe054;
        }
    }
    ctx->pc = 0x1FE030u;
    // 0x1fe030: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1fe030u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fe034: 0x8fa6007c  lw          $a2, 0x7C($sp)
    ctx->pc = 0x1fe034u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x1fe038: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1fe038u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fe03c: 0x8fa4006c  lw          $a0, 0x6C($sp)
    ctx->pc = 0x1fe03cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x1fe040: 0xc7ac0074  lwc1        $f12, 0x74($sp)
    ctx->pc = 0x1fe040u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1fe044: 0x463023  subu        $a2, $v0, $a2
    ctx->pc = 0x1fe044u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1fe048: 0xc07f2d4  jal         func_1FCB50
    ctx->pc = 0x1FE048u;
    SET_GPR_U32(ctx, 31, 0x1FE050u);
    ctx->pc = 0x1FE04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FE048u;
    // 0x1fe04c: 0xc7ad0078  lwc1        $f13, 0x78($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FCB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FCB50u, 0x1FE048u, 0x1FE050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE050u;
label_1fe050:
    // 0x1fe050: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fe050u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1fe054:
    // 0x1fe054: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1FE054u;
    SET_GPR_U32(ctx, 31, 0x1FE05Cu);
    ctx->pc = 0x1FE058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FE054u;
    // 0x1fe058: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1FE054u, 0x1FE05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE05Cu;
label_1fe05c:
    // 0x1fe05c: 0x2e220013  sltiu       $v0, $s1, 0x13
    ctx->pc = 0x1fe05cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
    // 0x1fe060: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FE060u;
    {
        const bool branch_taken_0x1fe060 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe060) {
            ctx->pc = 0x1FE070u;
            goto label_1fe070;
        }
    }
    ctx->pc = 0x1FE068u;
    // 0x1fe068: 0x5200ffcf  beql        $s0, $zero, . + 4 + (-0x31 << 2)
    ctx->pc = 0x1FE068u;
    {
        const bool branch_taken_0x1fe068 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe068) {
            ctx->pc = 0x1FE06Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FE068u;
            // 0x1fe06c: 0xafa0007c  sw          $zero, 0x7C($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FDFA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1fdfa8;
        }
    }
    ctx->pc = 0x1FE070u;
label_1fe070:
    // 0x1fe070: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x1FE070u;
    {
        const bool branch_taken_0x1fe070 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FE074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE070u;
        // 0x1fe074: 0x8fa40068  lw          $a0, 0x68($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe070) {
            ctx->pc = 0x1FE0A0u;
            goto label_1fe0a0;
        }
    }
    ctx->pc = 0x1FE078u;
    // 0x1fe078: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1FE078u;
    {
        const bool branch_taken_0x1fe078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE078u;
        // 0x1fe07c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe078) {
            ctx->pc = 0x1FE094u;
            goto label_1fe094;
        }
    }
    ctx->pc = 0x1FE080u;
label_1fe080:
    // 0x1fe080: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x1fe080u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_1fe084:
    // 0x1fe084: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1fe084u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fe088: 0x8fa40068  lw          $a0, 0x68($sp)
    ctx->pc = 0x1fe088u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1fe08c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1fe08cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1fe090: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x1fe090u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
label_1fe094:
    // 0x1fe094: 0xc07f2a0  jal         func_1FCA80
    ctx->pc = 0x1FE094u;
    SET_GPR_U32(ctx, 31, 0x1FE09Cu);
    ctx->pc = 0x1FCA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FCA80u, 0x1FE094u, 0x1FE09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE09Cu;
label_1fe09c:
    // 0x1fe09c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fe09cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1fe0a0:
    // 0x1fe0a0: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1FE0A0u;
    SET_GPR_U32(ctx, 31, 0x1FE0A8u);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1FE0A0u, 0x1FE0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE0A8u;
label_1fe0a8:
    // 0x1fe0a8: 0x1200ff83  beqz        $s0, . + 4 + (-0x7D << 2)
    ctx->pc = 0x1FE0A8u;
    {
        const bool branch_taken_0x1fe0a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE0A8u;
        // 0x1fe0ac: 0x3c020013  lui         $v0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe0a8) {
            ctx->pc = 0x1FDEB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1fdeb8;
        }
    }
    ctx->pc = 0x1FE0B0u;
label_1fe0b0:
    // 0x1fe0b0: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FE0B0u;
    {
        const bool branch_taken_0x1fe0b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE0B0u;
        // 0x1fe0b4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe0b0) {
            ctx->pc = 0x1FE0D4u;
            goto label_1fe0d4;
        }
    }
    ctx->pc = 0x1FE0B8u;
    // 0x1fe0b8: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1fe0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1fe0bc: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FE0BCu;
    {
        const bool branch_taken_0x1fe0bc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1FE0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE0BCu;
        // 0x1fe0c0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe0bc) {
            ctx->pc = 0x1FE0D4u;
            goto label_1fe0d4;
        }
    }
    ctx->pc = 0x1FE0C4u;
    // 0x1fe0c4: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FE0C4u;
    {
        const bool branch_taken_0x1fe0c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1FE0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE0C4u;
        // 0x1fe0c8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe0c4) {
            ctx->pc = 0x1FE0D4u;
            goto label_1fe0d4;
        }
    }
    ctx->pc = 0x1FE0CCu;
    // 0x1fe0cc: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FE0CCu;
    {
        const bool branch_taken_0x1fe0cc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1FE0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE0CCu;
        // 0x1fe0d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe0cc) {
            ctx->pc = 0x1FE0DCu;
            goto label_1fe0dc;
        }
    }
    ctx->pc = 0x1FE0D4u;
label_1fe0d4:
    // 0x1fe0d4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1fe0d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fe0d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1fe0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1fe0dc:
    // 0x1fe0dc: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FE0DCu;
    {
        const bool branch_taken_0x1fe0dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1FE0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE0DCu;
        // 0x1fe0e0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe0dc) {
            ctx->pc = 0x1FE0FCu;
            goto label_1fe0fc;
        }
    }
    ctx->pc = 0x1FE0E4u;
    // 0x1fe0e4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1FE0E4u;
    {
        const bool branch_taken_0x1fe0e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe0e4) {
            ctx->pc = 0x1FE10Cu;
            goto label_1fe10c;
        }
    }
    ctx->pc = 0x1FE0ECu;
    // 0x1fe0ec: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1FE0ECu;
    SET_GPR_U32(ctx, 31, 0x1FE0F4u);
    ctx->pc = 0x1FE0F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FE0ECu;
    // 0x1fe0f0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1FE0ECu, 0x1FE0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE0F4u;
label_1fe0f4:
    // 0x1fe0f4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1FE0F4u;
    {
        const bool branch_taken_0x1fe0f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe0f4) {
            ctx->pc = 0x1FE10Cu;
            goto label_1fe10c;
        }
    }
    ctx->pc = 0x1FE0FCu;
label_1fe0fc:
    // 0x1fe0fc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FE0FCu;
    {
        const bool branch_taken_0x1fe0fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe0fc) {
            ctx->pc = 0x1FE10Cu;
            goto label_1fe10c;
        }
    }
    ctx->pc = 0x1FE104u;
    // 0x1fe104: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1FE104u;
    SET_GPR_U32(ctx, 31, 0x1FE10Cu);
    ctx->pc = 0x1FE108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FE104u;
    // 0x1fe108: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1FE104u, 0x1FE10Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE10Cu;
label_1fe10c:
    // 0x1fe10c: 0xc07f214  jal         func_1FC850
    ctx->pc = 0x1FE10Cu;
    SET_GPR_U32(ctx, 31, 0x1FE114u);
    ctx->pc = 0x1FC850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC850u, 0x1FE10Cu, 0x1FE114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE114u;
label_1fe114:
    // 0x1fe114: 0x7bb00120  lq          $s0, 0x120($sp)
    ctx->pc = 0x1fe114u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1fe118: 0x7bb10110  lq          $s1, 0x110($sp)
    ctx->pc = 0x1fe118u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1fe11c: 0x7bb20100  lq          $s2, 0x100($sp)
    ctx->pc = 0x1fe11cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1fe120: 0x7bb300f0  lq          $s3, 0xF0($sp)
    ctx->pc = 0x1fe120u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1fe124: 0x7bb400e0  lq          $s4, 0xE0($sp)
    ctx->pc = 0x1fe124u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1fe128: 0x7bb500d0  lq          $s5, 0xD0($sp)
    ctx->pc = 0x1fe128u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1fe12c: 0x7bb600c0  lq          $s6, 0xC0($sp)
    ctx->pc = 0x1fe12cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1fe130: 0x7bb700b0  lq          $s7, 0xB0($sp)
    ctx->pc = 0x1fe130u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1fe134: 0x7bbe00a0  lq          $fp, 0xA0($sp)
    ctx->pc = 0x1fe134u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1fe138: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1fe138u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1fe13c: 0x3e00008  jr          $ra
    ctx->pc = 0x1FE13Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FE140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE13Cu;
        // 0x1fe140: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FE13Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FE144u;
    // 0x1fe144: 0x0  nop
    ctx->pc = 0x1fe144u;
    // NOP
}
