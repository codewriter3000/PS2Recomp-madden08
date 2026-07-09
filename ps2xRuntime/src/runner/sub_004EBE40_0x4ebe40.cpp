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

// Function: sub_004EBE40
// Address: 0x4ebe40 - 0x4ec290
void sub_004EBE40_0x4ebe40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004EBE40_0x4ebe40");
#endif

    switch (ctx->pc) {
        case 0x4ebe60u: goto label_4ebe60;
        case 0x4ebe74u: goto label_4ebe74;
        case 0x4ebe7cu: goto label_4ebe7c;
        case 0x4ebea8u: goto label_4ebea8;
        case 0x4ebebcu: goto label_4ebebc;
        case 0x4ebed0u: goto label_4ebed0;
        case 0x4ebef8u: goto label_4ebef8;
        case 0x4ebf10u: goto label_4ebf10;
        case 0x4ebf1cu: goto label_4ebf1c;
        case 0x4ebf34u: goto label_4ebf34;
        case 0x4ebf40u: goto label_4ebf40;
        case 0x4ebf60u: goto label_4ebf60;
        case 0x4ebf78u: goto label_4ebf78;
        case 0x4ebf80u: goto label_4ebf80;
        case 0x4ebf98u: goto label_4ebf98;
        case 0x4ebfa8u: goto label_4ebfa8;
        case 0x4ebfe8u: goto label_4ebfe8;
        case 0x4ebff0u: goto label_4ebff0;
        case 0x4ec008u: goto label_4ec008;
        case 0x4ec024u: goto label_4ec024;
        case 0x4ec038u: goto label_4ec038;
        case 0x4ec058u: goto label_4ec058;
        case 0x4ec070u: goto label_4ec070;
        case 0x4ec0acu: goto label_4ec0ac;
        case 0x4ec0e4u: goto label_4ec0e4;
        case 0x4ec0f0u: goto label_4ec0f0;
        case 0x4ec0fcu: goto label_4ec0fc;
        case 0x4ec17cu: goto label_4ec17c;
        case 0x4ec1b0u: goto label_4ec1b0;
        case 0x4ec1d8u: goto label_4ec1d8;
        case 0x4ec254u: goto label_4ec254;
        case 0x4ec264u: goto label_4ec264;
        default: break;
    }

    ctx->pc = 0x4ebe40u;

    // 0x4ebe40: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x4ebe40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x4ebe44: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x4ebe44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x4ebe48: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x4ebe48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x4ebe4c: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x4ebe4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x4ebe50: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x4ebe50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x4ebe54: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x4ebe54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x4ebe58: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4EBE58u;
    SET_GPR_U32(ctx, 31, 0x4EBE60u);
    ctx->pc = 0x4EBE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EBE58u;
    // 0x4ebe5c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4EBE58u, 0x4EBE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EBE60u;
label_4ebe60:
    // 0x4ebe60: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4ebe60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ebe64: 0x27b20010  addiu       $s2, $sp, 0x10
    ctx->pc = 0x4ebe64u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4ebe68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4ebe68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ebe6c: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4EBE6Cu;
    SET_GPR_U32(ctx, 31, 0x4EBE74u);
    ctx->pc = 0x4EBE70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EBE6Cu;
    // 0x4ebe70: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4EBE6Cu, 0x4EBE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EBE74u;
label_4ebe74:
    // 0x4ebe74: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4EBE74u;
    SET_GPR_U32(ctx, 31, 0x4EBE7Cu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4EBE74u, 0x4EBE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EBE7Cu;
label_4ebe7c:
    // 0x4ebe7c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4ebe7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4ebe80: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4ebe80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4ebe84: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4ebe84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4ebe88: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x4ebe88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x4ebe8c: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x4ebe8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x4ebe90: 0x6ba20037  ldl         $v0, 0x37($sp)
    ctx->pc = 0x4ebe90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4ebe94: 0x6fa20030  ldr         $v0, 0x30($sp)
    ctx->pc = 0x4ebe94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4ebe98: 0xb3a20027  sdl         $v0, 0x27($sp)
    ctx->pc = 0x4ebe98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4ebe9c: 0xb7a20020  sdr         $v0, 0x20($sp)
    ctx->pc = 0x4ebe9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4ebea0: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x4EBEA0u;
    SET_GPR_U32(ctx, 31, 0x4EBEA8u);
    ctx->pc = 0x4EBEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EBEA0u;
    // 0x4ebea4: 0x27b30020  addiu       $s3, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x4EBEA0u, 0x4EBEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EBEA8u;
label_4ebea8:
    // 0x4ebea8: 0x54400081  bnel        $v0, $zero, . + 4 + (0x81 << 2)
    ctx->pc = 0x4EBEA8u;
    {
        const bool branch_taken_0x4ebea8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4ebea8) {
            ctx->pc = 0x4EBEACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EBEA8u;
            // 0x4ebeac: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EC0B0u;
            goto label_4ec0b0;
        }
    }
    ctx->pc = 0x4EBEB0u;
    // 0x4ebeb0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4ebeb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ebeb4: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x4EBEB4u;
    SET_GPR_U32(ctx, 31, 0x4EBEBCu);
    ctx->pc = 0x4EBEB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EBEB4u;
    // 0x4ebeb8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x4EBEB4u, 0x4EBEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EBEBCu;
label_4ebebc:
    // 0x4ebebc: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x4ebebcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x4ebec0: 0x1443000b  bne         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x4EBEC0u;
    {
        const bool branch_taken_0x4ebec0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4EBEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EBEC0u;
        // 0x4ebec4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ebec0) {
            ctx->pc = 0x4EBEF0u;
            goto label_4ebef0;
        }
    }
    ctx->pc = 0x4EBEC8u;
    // 0x4ebec8: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4EBEC8u;
    SET_GPR_U32(ctx, 31, 0x4EBED0u);
    ctx->pc = 0x4EBECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EBEC8u;
    // 0x4ebecc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4EBEC8u, 0x4EBED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EBED0u;
label_4ebed0:
    // 0x4ebed0: 0x3c013db8  lui         $at, 0x3DB8
    ctx->pc = 0x4ebed0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15800 << 16));
    // 0x4ebed4: 0x342151ec  ori         $at, $at, 0x51EC
    ctx->pc = 0x4ebed4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20972);
    // 0x4ebed8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4ebed8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4ebedc: 0x0  nop
    ctx->pc = 0x4ebedcu;
    // NOP
    // 0x4ebee0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4ebee0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ebee4: 0x0  nop
    ctx->pc = 0x4ebee4u;
    // NOP
    // 0x4ebee8: 0x45000071  bc1f        . + 4 + (0x71 << 2)
    ctx->pc = 0x4EBEE8u;
    {
        const bool branch_taken_0x4ebee8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4EBEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EBEE8u;
        // 0x4ebeec: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ebee8) {
            ctx->pc = 0x4EC0B0u;
            goto label_4ec0b0;
        }
    }
    ctx->pc = 0x4EBEF0u;
label_4ebef0:
    // 0x4ebef0: 0xc17843e  jal         func_5E10F8
    ctx->pc = 0x4EBEF0u;
    SET_GPR_U32(ctx, 31, 0x4EBEF8u);
    ctx->pc = 0x5E10F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E10F8u, 0x4EBEF0u, 0x4EBEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EBEF8u;
label_4ebef8:
    // 0x4ebef8: 0x8043001a  lb          $v1, 0x1A($v0)
    ctx->pc = 0x4ebef8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 26)));
    // 0x4ebefc: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x4ebefcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x4ebf00: 0x54620011  bnel        $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4EBF00u;
    {
        const bool branch_taken_0x4ebf00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4ebf00) {
            ctx->pc = 0x4EBF04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EBF00u;
            // 0x4ebf04: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EBF48u;
            goto label_4ebf48;
        }
    }
    ctx->pc = 0x4EBF08u;
    // 0x4ebf08: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4EBF08u;
    SET_GPR_U32(ctx, 31, 0x4EBF10u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4EBF08u, 0x4EBF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EBF10u;
label_4ebf10:
    // 0x4ebf10: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4ebf10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ebf14: 0xc14742e  jal         func_51D0B8
    ctx->pc = 0x4EBF14u;
    SET_GPR_U32(ctx, 31, 0x4EBF1Cu);
    ctx->pc = 0x4EBF18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EBF14u;
    // 0x4ebf18: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D0B8u, 0x4EBF14u, 0x4EBF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EBF1Cu;
label_4ebf1c:
    // 0x4ebf1c: 0x92230b2f  lbu         $v1, 0xB2F($s1)
    ctx->pc = 0x4ebf1cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2863)));
    // 0x4ebf20: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4ebf20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ebf24: 0x14620062  bne         $v1, $v0, . + 4 + (0x62 << 2)
    ctx->pc = 0x4EBF24u;
    {
        const bool branch_taken_0x4ebf24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4EBF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EBF24u;
        // 0x4ebf28: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ebf24) {
            ctx->pc = 0x4EC0B0u;
            goto label_4ec0b0;
        }
    }
    ctx->pc = 0x4EBF2Cu;
    // 0x4ebf2c: 0xc12b25e  jal         func_4AC978
    ctx->pc = 0x4EBF2Cu;
    SET_GPR_U32(ctx, 31, 0x4EBF34u);
    ctx->pc = 0x4EBF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EBF2Cu;
    // 0x4ebf30: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AC978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AC978u, 0x4EBF2Cu, 0x4EBF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EBF34u;
label_4ebf34:
    // 0x4ebf34: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4ebf34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ebf38: 0xc12b2be  jal         func_4ACAF8
    ctx->pc = 0x4EBF38u;
    SET_GPR_U32(ctx, 31, 0x4EBF40u);
    ctx->pc = 0x4EBF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EBF38u;
    // 0x4ebf3c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ACAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ACAF8u, 0x4EBF38u, 0x4EBF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EBF40u;
label_4ebf40:
    // 0x4ebf40: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x4EBF40u;
    {
        const bool branch_taken_0x4ebf40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EBF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EBF40u;
        // 0x4ebf44: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ebf40) {
            ctx->pc = 0x4EC0B0u;
            goto label_4ec0b0;
        }
    }
    ctx->pc = 0x4EBF48u;
label_4ebf48:
    // 0x4ebf48: 0x24030031  addiu       $v1, $zero, 0x31
    ctx->pc = 0x4ebf48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x4ebf4c: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x4ebf4cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x4ebf50: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x4EBF50u;
    {
        const bool branch_taken_0x4ebf50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4EBF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EBF50u;
        // 0x4ebf54: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ebf50) {
            ctx->pc = 0x4EBF78u;
            goto label_4ebf78;
        }
    }
    ctx->pc = 0x4EBF58u;
    // 0x4ebf58: 0xc12e2aa  jal         func_4B8AA8
    ctx->pc = 0x4EBF58u;
    SET_GPR_U32(ctx, 31, 0x4EBF60u);
    ctx->pc = 0x4EBF5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EBF58u;
    // 0x4ebf5c: 0x24060031  addiu       $a2, $zero, 0x31 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8AA8u, 0x4EBF58u, 0x4EBF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EBF60u;
label_4ebf60:
    // 0x4ebf60: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4ebf60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4ebf64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4ebf64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ebf68: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4ebf68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ebf6c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4ebf6cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ebf70: 0xc12e376  jal         func_4B8DD8
    ctx->pc = 0x4EBF70u;
    SET_GPR_U32(ctx, 31, 0x4EBF78u);
    ctx->pc = 0x4EBF74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EBF70u;
    // 0x4ebf74: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8DD8u, 0x4EBF70u, 0x4EBF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EBF78u;
label_4ebf78:
    // 0x4ebf78: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x4EBF78u;
    SET_GPR_U32(ctx, 31, 0x4EBF80u);
    ctx->pc = 0x4EBF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EBF78u;
    // 0x4ebf7c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x4EBF78u, 0x4EBF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EBF80u;
label_4ebf80:
    // 0x4ebf80: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4ebf80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ebf84: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x4ebf84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4ebf88: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4EBF88u;
    {
        const bool branch_taken_0x4ebf88 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x4ebf88) {
            ctx->pc = 0x4EBFA0u;
            goto label_4ebfa0;
        }
    }
    ctx->pc = 0x4EBF90u;
    // 0x4ebf90: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x4EBF90u;
    SET_GPR_U32(ctx, 31, 0x4EBF98u);
    ctx->pc = 0x4EBF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EBF90u;
    // 0x4ebf94: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x4EBF90u, 0x4EBF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EBF98u;
label_4ebf98:
    // 0x4ebf98: 0x10500017  beq         $v0, $s0, . + 4 + (0x17 << 2)
    ctx->pc = 0x4EBF98u;
    {
        const bool branch_taken_0x4ebf98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x4EBF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EBF98u;
        // 0x4ebf9c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ebf98) {
            ctx->pc = 0x4EBFF8u;
            goto label_4ebff8;
        }
    }
    ctx->pc = 0x4EBFA0u;
label_4ebfa0:
    // 0x4ebfa0: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4EBFA0u;
    SET_GPR_U32(ctx, 31, 0x4EBFA8u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4EBFA0u, 0x4EBFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EBFA8u;
label_4ebfa8:
    // 0x4ebfa8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4ebfa8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4ebfac: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4ebfacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4ebfb0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4ebfb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4ebfb4: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x4ebfb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x4ebfb8: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x4ebfb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x4ebfbc: 0x6ba20047  ldl         $v0, 0x47($sp)
    ctx->pc = 0x4ebfbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4ebfc0: 0x6fa20040  ldr         $v0, 0x40($sp)
    ctx->pc = 0x4ebfc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4ebfc4: 0xb3a20037  sdl         $v0, 0x37($sp)
    ctx->pc = 0x4ebfc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4ebfc8: 0xb7a20030  sdr         $v0, 0x30($sp)
    ctx->pc = 0x4ebfc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4ebfcc: 0x6ba20037  ldl         $v0, 0x37($sp)
    ctx->pc = 0x4ebfccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4ebfd0: 0x6fa20030  ldr         $v0, 0x30($sp)
    ctx->pc = 0x4ebfd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4ebfd4: 0xb3a20047  sdl         $v0, 0x47($sp)
    ctx->pc = 0x4ebfd4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4ebfd8: 0xb7a20040  sdr         $v0, 0x40($sp)
    ctx->pc = 0x4ebfd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4ebfdc: 0xdfa40040  ld          $a0, 0x40($sp)
    ctx->pc = 0x4ebfdcu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4ebfe0: 0xc15f97c  jal         func_57E5F0
    ctx->pc = 0x4EBFE0u;
    SET_GPR_U32(ctx, 31, 0x4EBFE8u);
    ctx->pc = 0x57E5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57E5F0u, 0x4EBFE0u, 0x4EBFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EBFE8u;
label_4ebfe8:
    // 0x4ebfe8: 0xc187208  jal         func_61C820
    ctx->pc = 0x4EBFE8u;
    SET_GPR_U32(ctx, 31, 0x4EBFF0u);
    ctx->pc = 0x61C820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61C820u, 0x4EBFE8u, 0x4EBFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EBFF0u;
label_4ebff0:
    // 0x4ebff0: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x4EBFF0u;
    {
        const bool branch_taken_0x4ebff0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EBFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EBFF0u;
        // 0x4ebff4: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ebff0) {
            ctx->pc = 0x4EC0B0u;
            goto label_4ec0b0;
        }
    }
    ctx->pc = 0x4EBFF8u;
label_4ebff8:
    // 0x4ebff8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4ebff8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ebffc: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x4ebffcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4ec000: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4EC000u;
    SET_GPR_U32(ctx, 31, 0x4EC008u);
    ctx->pc = 0x4EC004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EC000u;
    // 0x4ec004: 0x3412ffff  ori         $s2, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4EC000u, 0x4EC008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EC008u;
label_4ec008:
    // 0x4ec008: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4ec008u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4ec00c: 0x2402004f  addiu       $v0, $zero, 0x4F
    ctx->pc = 0x4ec00cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    // 0x4ec010: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4ec010u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ec014: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x4ec014u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x4ec018: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4ec018u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ec01c: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x4EC01Cu;
    SET_GPR_U32(ctx, 31, 0x4EC024u);
    ctx->pc = 0x4EC020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EC01Cu;
    // 0x4ec020: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x4EC01Cu, 0x4EC024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EC024u;
label_4ec024:
    // 0x4ec024: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4ec024u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4ec028: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4ec028u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ec02c: 0x24060009  addiu       $a2, $zero, 0x9
    ctx->pc = 0x4ec02cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x4ec030: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4EC030u;
    SET_GPR_U32(ctx, 31, 0x4EC038u);
    ctx->pc = 0x4EC034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EC030u;
    // 0x4ec034: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4EC030u, 0x4EC038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EC038u;
label_4ec038:
    // 0x4ec038: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4ec038u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ec03c: 0x16120009  bne         $s0, $s2, . + 4 + (0x9 << 2)
    ctx->pc = 0x4EC03Cu;
    {
        const bool branch_taken_0x4ec03c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        ctx->pc = 0x4EC040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EC03Cu;
        // 0x4ec040: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ec03c) {
            ctx->pc = 0x4EC064u;
            goto label_4ec064;
        }
    }
    ctx->pc = 0x4EC044u;
    // 0x4ec044: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4ec044u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4ec048: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4ec048u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ec04c: 0x24060056  addiu       $a2, $zero, 0x56
    ctx->pc = 0x4ec04cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
    // 0x4ec050: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4EC050u;
    SET_GPR_U32(ctx, 31, 0x4EC058u);
    ctx->pc = 0x4EC054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EC050u;
    // 0x4ec054: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4EC050u, 0x4EC058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EC058u;
label_4ec058:
    // 0x4ec058: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4ec058u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ec05c: 0x12120013  beq         $s0, $s2, . + 4 + (0x13 << 2)
    ctx->pc = 0x4EC05Cu;
    {
        const bool branch_taken_0x4ec05c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 18));
        ctx->pc = 0x4EC060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EC05Cu;
        // 0x4ec060: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ec05c) {
            ctx->pc = 0x4EC0ACu;
            goto label_4ec0ac;
        }
    }
    ctx->pc = 0x4EC064u;
label_4ec064:
    // 0x4ec064: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4ec064u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ec068: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4EC068u;
    SET_GPR_U32(ctx, 31, 0x4EC070u);
    ctx->pc = 0x4EC06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EC068u;
    // 0x4ec06c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4EC068u, 0x4EC070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EC070u;
label_4ec070:
    // 0x4ec070: 0x3c014200  lui         $at, 0x4200
    ctx->pc = 0x4ec070u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16896 << 16));
    // 0x4ec074: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4ec074u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4ec078: 0x24020033  addiu       $v0, $zero, 0x33
    ctx->pc = 0x4ec078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x4ec07c: 0xc7808c88  lwc1        $f0, -0x7378($gp)
    ctx->pc = 0x4ec07cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294937736)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ec080: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4ec080u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ec084: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4ec084u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4ec088: 0x320800ff  andi        $t0, $s0, 0xFF
    ctx->pc = 0x4ec088u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x4ec08c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4ec08cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4ec090: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x4ec090u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x4ec094: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4ec094u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ec098: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4ec098u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ec09c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4ec09cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4ec0a0: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x4ec0a0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4ec0a4: 0xc12e212  jal         func_4B8848
    ctx->pc = 0x4EC0A4u;
    SET_GPR_U32(ctx, 31, 0x4EC0ACu);
    ctx->pc = 0x4EC0A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EC0A4u;
    // 0x4ec0a8: 0xa3a20001  sb          $v0, 0x1($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8848u, 0x4EC0A4u, 0x4EC0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EC0ACu;
label_4ec0ac:
    // 0x4ec0ac: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x4ec0acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_4ec0b0:
    // 0x4ec0b0: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x4ec0b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4ec0b4: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x4ec0b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4ec0b8: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x4ec0b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4ec0bc: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x4ec0bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4ec0c0: 0x3e00008  jr          $ra
    ctx->pc = 0x4EC0C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EC0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EC0C0u;
        // 0x4ec0c4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EC0C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EC0C8u;
    // 0x4ec0c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4ec0c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4ec0cc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4ec0ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4ec0d0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4ec0d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ec0d4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4ec0d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4ec0d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4ec0d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4ec0dc: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4EC0DCu;
    SET_GPR_U32(ctx, 31, 0x4EC0E4u);
    ctx->pc = 0x4EC0E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EC0DCu;
    // 0x4ec0e0: 0x26110150  addiu       $s1, $s0, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4EC0DCu, 0x4EC0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EC0E4u;
label_4ec0e4:
    // 0x4ec0e4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4ec0e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ec0e8: 0xc14742e  jal         func_51D0B8
    ctx->pc = 0x4EC0E8u;
    SET_GPR_U32(ctx, 31, 0x4EC0F0u);
    ctx->pc = 0x4EC0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EC0E8u;
    // 0x4ec0ec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D0B8u, 0x4EC0E8u, 0x4EC0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EC0F0u;
label_4ec0f0:
    // 0x4ec0f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4ec0f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ec0f4: 0xc13af42  jal         func_4EBD08
    ctx->pc = 0x4EC0F4u;
    SET_GPR_U32(ctx, 31, 0x4EC0FCu);
    ctx->pc = 0x4EC0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EC0F4u;
    // 0x4ec0f8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4EBD08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4EBD08u, 0x4EC0F4u, 0x4EC0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EC0FCu;
label_4ec0fc:
    // 0x4ec0fc: 0xa2200030  sb          $zero, 0x30($s1)
    ctx->pc = 0x4ec0fcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 48), (uint8_t)GPR_U32(ctx, 0));
    // 0x4ec100: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4ec100u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ec104: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4ec104u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4ec108: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4ec108u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ec10c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4ec10cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4ec110: 0x3e00008  jr          $ra
    ctx->pc = 0x4EC110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EC114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EC110u;
        // 0x4ec114: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EC110u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EC118u;
    // 0x4ec118: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4ec118u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4ec11c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4ec11cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4ec120: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4ec120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4ec124: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4ec124u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ec128: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4ec128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4ec12c: 0x26110150  addiu       $s1, $s0, 0x150
    ctx->pc = 0x4ec12cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x4ec130: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x4ec130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x4ec134: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x4ec134u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ec138: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4ec138u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4ec13c: 0x92230030  lbu         $v1, 0x30($s1)
    ctx->pc = 0x4ec13cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x4ec140: 0x10720019  beq         $v1, $s2, . + 4 + (0x19 << 2)
    ctx->pc = 0x4EC140u;
    {
        const bool branch_taken_0x4ec140 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x4EC144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EC140u;
        // 0x4ec144: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ec140) {
            ctx->pc = 0x4EC1A8u;
            goto label_4ec1a8;
        }
    }
    ctx->pc = 0x4EC148u;
    // 0x4ec148: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x4ec148u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x4ec14c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4EC14Cu;
    {
        const bool branch_taken_0x4ec14c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EC150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EC14Cu;
        // 0x4ec150: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ec14c) {
            ctx->pc = 0x4EC164u;
            goto label_4ec164;
        }
    }
    ctx->pc = 0x4EC154u;
    // 0x4ec154: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x4EC154u;
    {
        const bool branch_taken_0x4ec154 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EC158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EC154u;
        // 0x4ec158: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ec154) {
            ctx->pc = 0x4EC174u;
            goto label_4ec174;
        }
    }
    ctx->pc = 0x4EC15Cu;
    // 0x4ec15c: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x4EC15Cu;
    {
        const bool branch_taken_0x4ec15c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EC160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EC15Cu;
        // 0x4ec160: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ec15c) {
            ctx->pc = 0x4EC228u;
            goto label_4ec228;
        }
    }
    ctx->pc = 0x4EC164u;
label_4ec164:
    // 0x4ec164: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x4EC164u;
    {
        const bool branch_taken_0x4ec164 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4EC168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EC164u;
        // 0x4ec168: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ec164) {
            ctx->pc = 0x4EC1BCu;
            goto label_4ec1bc;
        }
    }
    ctx->pc = 0x4EC16Cu;
    // 0x4ec16c: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x4EC16Cu;
    {
        const bool branch_taken_0x4ec16c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EC170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EC16Cu;
        // 0x4ec170: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ec16c) {
            ctx->pc = 0x4EC228u;
            goto label_4ec228;
        }
    }
    ctx->pc = 0x4EC174u;
label_4ec174:
    // 0x4ec174: 0xc13a28a  jal         func_4E8A28
    ctx->pc = 0x4EC174u;
    SET_GPR_U32(ctx, 31, 0x4EC17Cu);
    ctx->pc = 0x4EC178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EC174u;
    // 0x4ec178: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E8A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E8A28u, 0x4EC174u, 0x4EC17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EC17Cu;
label_4ec17c:
    // 0x4ec17c: 0x14520008  bne         $v0, $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x4EC17Cu;
    {
        const bool branch_taken_0x4ec17c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x4EC180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EC17Cu;
        // 0x4ec180: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ec17c) {
            ctx->pc = 0x4EC1A0u;
            goto label_4ec1a0;
        }
    }
    ctx->pc = 0x4EC184u;
    // 0x4ec184: 0xa2320030  sb          $s2, 0x30($s1)
    ctx->pc = 0x4ec184u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 48), (uint8_t)GPR_U32(ctx, 18));
    // 0x4ec188: 0xa2120214  sb          $s2, 0x214($s0)
    ctx->pc = 0x4ec188u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 18));
    // 0x4ec18c: 0x8e0201c8  lw          $v0, 0x1C8($s0)
    ctx->pc = 0x4ec18cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x4ec190: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x4ec190u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
    // 0x4ec194: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x4ec194u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x4ec198: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x4EC198u;
    {
        const bool branch_taken_0x4ec198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EC19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EC198u;
        // 0x4ec19c: 0xae020210  sw          $v0, 0x210($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ec198) {
            ctx->pc = 0x4EC220u;
            goto label_4ec220;
        }
    }
    ctx->pc = 0x4EC1A0u;
label_4ec1a0:
    // 0x4ec1a0: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x4EC1A0u;
    {
        const bool branch_taken_0x4ec1a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EC1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EC1A0u;
        // 0x4ec1a4: 0xa2020214  sb          $v0, 0x214($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ec1a0) {
            ctx->pc = 0x4EC220u;
            goto label_4ec220;
        }
    }
    ctx->pc = 0x4EC1A8u;
label_4ec1a8:
    // 0x4ec1a8: 0xc13af78  jal         func_4EBDE0
    ctx->pc = 0x4EC1A8u;
    SET_GPR_U32(ctx, 31, 0x4EC1B0u);
    ctx->pc = 0x4EC1ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EC1A8u;
    // 0x4ec1ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4EBDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4EBDE0u, 0x4EC1A8u, 0x4EC1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EC1B0u;
label_4ec1b0:
    // 0x4ec1b0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4ec1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4ec1b4: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x4EC1B4u;
    {
        const bool branch_taken_0x4ec1b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EC1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EC1B4u;
        // 0x4ec1b8: 0xa2220030  sb          $v0, 0x30($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 48), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ec1b4) {
            ctx->pc = 0x4EC220u;
            goto label_4ec220;
        }
    }
    ctx->pc = 0x4EC1BCu;
label_4ec1bc:
    // 0x4ec1bc: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x4ec1bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4ec1c0: 0x30621000  andi        $v0, $v1, 0x1000
    ctx->pc = 0x4ec1c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4096);
    // 0x4ec1c4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4EC1C4u;
    {
        const bool branch_taken_0x4ec1c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EC1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EC1C4u;
        // 0x4ec1c8: 0x2402efff  addiu       $v0, $zero, -0x1001 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963199));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ec1c4) {
            ctx->pc = 0x4EC1D8u;
            goto label_4ec1d8;
        }
    }
    ctx->pc = 0x4EC1CCu;
    // 0x4ec1cc: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x4ec1ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4ec1d0: 0xc187208  jal         func_61C820
    ctx->pc = 0x4EC1D0u;
    SET_GPR_U32(ctx, 31, 0x4EC1D8u);
    ctx->pc = 0x4EC1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EC1D0u;
    // 0x4ec1d4: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61C820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61C820u, 0x4EC1D0u, 0x4EC1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EC1D8u;
label_4ec1d8:
    // 0x4ec1d8: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4ec1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4ec1dc: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x4ec1dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x4ec1e0: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4EC1E0u;
    {
        const bool branch_taken_0x4ec1e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EC1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EC1E0u;
        // 0x4ec1e4: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ec1e0) {
            ctx->pc = 0x4EC224u;
            goto label_4ec224;
        }
    }
    ctx->pc = 0x4EC1E8u;
    // 0x4ec1e8: 0xa2120214  sb          $s2, 0x214($s0)
    ctx->pc = 0x4ec1e8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 18));
    // 0x4ec1ec: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x4ec1ecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ec1f0: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4ec1f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4ec1f4: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4ec1f4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4ec1f8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4ec1f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4ec1fc: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4ec1fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4ec200: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x4ec200u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ec204: 0xc60101cc  lwc1        $f1, 0x1CC($s0)
    ctx->pc = 0x4ec204u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ec208: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4ec208u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4ec20c: 0x8e0201c8  lw          $v0, 0x1C8($s0)
    ctx->pc = 0x4ec20cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x4ec210: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x4ec210u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x4ec214: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x4ec214u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x4ec218: 0xae020210  sw          $v0, 0x210($s0)
    ctx->pc = 0x4ec218u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
    // 0x4ec21c: 0xe6010208  swc1        $f1, 0x208($s0)
    ctx->pc = 0x4ec21cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
label_4ec220:
    // 0x4ec220: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x4ec220u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_4ec224:
    // 0x4ec224: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4ec224u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_4ec228:
    // 0x4ec228: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4ec228u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4ec22c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4ec22cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4ec230: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x4ec230u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ec234: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4ec234u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4ec238: 0x3e00008  jr          $ra
    ctx->pc = 0x4EC238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EC23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EC238u;
        // 0x4ec23c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EC238u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EC240u;
    // 0x4ec240: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4ec240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4ec244: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4ec244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4ec248: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4ec248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4ec24c: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x4EC24Cu;
    SET_GPR_U32(ctx, 31, 0x4EC254u);
    ctx->pc = 0x4EC250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EC24Cu;
    // 0x4ec250: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x4EC24Cu, 0x4EC254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EC254u;
label_4ec254:
    // 0x4ec254: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x4EC254u;
    {
        const bool branch_taken_0x4ec254 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ec254) {
            ctx->pc = 0x4EC258u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EC254u;
            // 0x4ec258: 0x8e0301c8  lw          $v1, 0x1C8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EC268u;
            goto label_4ec268;
        }
    }
    ctx->pc = 0x4EC25Cu;
    // 0x4ec25c: 0xc187208  jal         func_61C820
    ctx->pc = 0x4EC25Cu;
    SET_GPR_U32(ctx, 31, 0x4EC264u);
    ctx->pc = 0x61C820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61C820u, 0x4EC25Cu, 0x4EC264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EC264u;
label_4ec264:
    // 0x4ec264: 0x8e0301c8  lw          $v1, 0x1C8($s0)
    ctx->pc = 0x4ec264u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
label_4ec268:
    // 0x4ec268: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4ec268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ec26c: 0xa2020214  sb          $v0, 0x214($s0)
    ctx->pc = 0x4ec26cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x4ec270: 0xae03020c  sw          $v1, 0x20C($s0)
    ctx->pc = 0x4ec270u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 3));
    // 0x4ec274: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4ec274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ec278: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x4ec278u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
    // 0x4ec27c: 0xae030210  sw          $v1, 0x210($s0)
    ctx->pc = 0x4ec27cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 3));
    // 0x4ec280: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4ec280u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ec284: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4ec284u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4ec288: 0x3e00008  jr          $ra
    ctx->pc = 0x4EC288u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EC28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EC288u;
        // 0x4ec28c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EC288u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EC290u;
}
