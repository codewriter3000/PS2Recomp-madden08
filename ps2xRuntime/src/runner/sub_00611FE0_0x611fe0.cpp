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

// Function: sub_00611FE0
// Address: 0x611fe0 - 0x612220
void sub_00611FE0_0x611fe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00611FE0_0x611fe0");
#endif

    switch (ctx->pc) {
        case 0x612030u: goto label_612030;
        case 0x61204cu: goto label_61204c;
        case 0x612058u: goto label_612058;
        case 0x612064u: goto label_612064;
        case 0x612108u: goto label_612108;
        case 0x61211cu: goto label_61211c;
        case 0x612130u: goto label_612130;
        case 0x61215cu: goto label_61215c;
        default: break;
    }

    ctx->pc = 0x611fe0u;

    // 0x611fe0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x611fe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x611fe4: 0x8f829c58  lw          $v0, -0x63A8($gp)
    ctx->pc = 0x611fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941784)));
    // 0x611fe8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x611fe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x611fec: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x611fecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x611ff0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x611ff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x611ff4: 0x2451000c  addiu       $s1, $v0, 0xC
    ctx->pc = 0x611ff4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x611ff8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x611ff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x611ffc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x611ffcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x612000: 0xe7b60050  swc1        $f22, 0x50($sp)
    ctx->pc = 0x612000u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x612004: 0xe7b50048  swc1        $f21, 0x48($sp)
    ctx->pc = 0x612004u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x612008: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x612008u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x61200c: 0x8e23004c  lw          $v1, 0x4C($s1)
    ctx->pc = 0x61200cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
    // 0x612010: 0x1064007a  beq         $v1, $a0, . + 4 + (0x7A << 2)
    ctx->pc = 0x612010u;
    {
        const bool branch_taken_0x612010 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x612014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x612010u;
        // 0x612014: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x612010) {
            ctx->pc = 0x6121FCu;
            goto label_6121fc;
        }
    }
    ctx->pc = 0x612018u;
    // 0x612018: 0x8e220050  lw          $v0, 0x50($s1)
    ctx->pc = 0x612018u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
    // 0x61201c: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x61201cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x612020: 0x54400077  bnel        $v0, $zero, . + 4 + (0x77 << 2)
    ctx->pc = 0x612020u;
    {
        const bool branch_taken_0x612020 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x612020) {
            ctx->pc = 0x612024u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x612020u;
            // 0x612024: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x612200u;
            goto label_612200;
        }
    }
    ctx->pc = 0x612028u;
    // 0x612028: 0xc11db18  jal         func_476C60
    ctx->pc = 0x612028u;
    SET_GPR_U32(ctx, 31, 0x612030u);
    ctx->pc = 0x476C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476C60u, 0x612028u, 0x612030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x612030u;
label_612030:
    // 0x612030: 0x14400072  bnez        $v0, . + 4 + (0x72 << 2)
    ctx->pc = 0x612030u;
    {
        const bool branch_taken_0x612030 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x612034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x612030u;
        // 0x612034: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x612030) {
            ctx->pc = 0x6121FCu;
            goto label_6121fc;
        }
    }
    ctx->pc = 0x612038u;
    // 0x612038: 0x3c013d08  lui         $at, 0x3D08
    ctx->pc = 0x612038u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15624 << 16));
    // 0x61203c: 0x34218889  ori         $at, $at, 0x8889
    ctx->pc = 0x61203cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34953);
    // 0x612040: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x612040u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x612044: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x612044u;
    SET_GPR_U32(ctx, 31, 0x61204Cu);
    ctx->pc = 0x612048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x612044u;
    // 0x612048: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x612044u, 0x61204Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61204Cu;
label_61204c:
    // 0x61204c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x61204cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x612050: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x612050u;
    SET_GPR_U32(ctx, 31, 0x612058u);
    ctx->pc = 0x612054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x612050u;
    // 0x612054: 0x46000580  add.s       $f22, $f0, $f0 (Delay Slot)
    ctx->f[22] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x612050u, 0x612058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x612058u;
label_612058:
    // 0x612058: 0x46140542  mul.s       $f21, $f0, $f20
    ctx->pc = 0x612058u;
    ctx->f[21] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x61205c: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x61205Cu;
    SET_GPR_U32(ctx, 31, 0x612064u);
    ctx->pc = 0x612060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61205Cu;
    // 0x612060: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x61205Cu, 0x612064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x612064u;
label_612064:
    // 0x612064: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x612064u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x612068: 0xc6220014  lwc1        $f2, 0x14($s1)
    ctx->pc = 0x612068u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x61206c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x61206cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x612070: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x612070u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x612074: 0x24420f60  addiu       $v0, $v0, 0xF60
    ctx->pc = 0x612074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3936));
    // 0x612078: 0xc4410014  lwc1        $f1, 0x14($v0)
    ctx->pc = 0x612078u;
    { uint32_t bits = FAST_READ32(0x930F74u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61207c: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x61207cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x612080: 0x0  nop
    ctx->pc = 0x612080u;
    // NOP
    // 0x612084: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x612084u;
    {
        const bool branch_taken_0x612084 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x612088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x612084u;
        // 0x612088: 0x4600ad40  add.s       $f21, $f21, $f0 (Delay Slot)
        ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x612084) {
            ctx->pc = 0x6120B0u;
            goto label_6120b0;
        }
    }
    ctx->pc = 0x61208Cu;
    // 0x61208c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x61208cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x612090: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x612090u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x612094: 0x0  nop
    ctx->pc = 0x612094u;
    // NOP
    // 0x612098: 0x4600b034  c.lt.s      $f22, $f0
    ctx->pc = 0x612098u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61209c: 0x0  nop
    ctx->pc = 0x61209cu;
    // NOP
    // 0x6120a0: 0x4503000b  bc1tl       . + 4 + (0xB << 2)
    ctx->pc = 0x6120A0u;
    {
        const bool branch_taken_0x6120a0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x6120a0) {
            ctx->pc = 0x6120A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6120A0u;
            // 0x6120a4: 0x46151001  sub.s       $f0, $f2, $f21 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[21]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6120D0u;
            goto label_6120d0;
        }
    }
    ctx->pc = 0x6120A8u;
    // 0x6120a8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6120A8u;
    {
        const bool branch_taken_0x6120a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6120ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6120A8u;
        // 0x6120ac: 0x46151000  add.s       $f0, $f2, $f21 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6120a8) {
            ctx->pc = 0x6120D0u;
            goto label_6120d0;
        }
    }
    ctx->pc = 0x6120B0u;
label_6120b0:
    // 0x6120b0: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x6120b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x6120b4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6120b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6120b8: 0x0  nop
    ctx->pc = 0x6120b8u;
    // NOP
    // 0x6120bc: 0x4600b034  c.lt.s      $f22, $f0
    ctx->pc = 0x6120bcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6120c0: 0x0  nop
    ctx->pc = 0x6120c0u;
    // NOP
    // 0x6120c4: 0x45020002  bc1fl       . + 4 + (0x2 << 2)
    ctx->pc = 0x6120C4u;
    {
        const bool branch_taken_0x6120c4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6120c4) {
            ctx->pc = 0x6120C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6120C4u;
            // 0x6120c8: 0x46151001  sub.s       $f0, $f2, $f21 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[21]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6120D0u;
            goto label_6120d0;
        }
    }
    ctx->pc = 0x6120CCu;
    // 0x6120cc: 0x46151000  add.s       $f0, $f2, $f21
    ctx->pc = 0x6120ccu;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[21]);
label_6120d0:
    // 0x6120d0: 0xe6200014  swc1        $f0, 0x14($s1)
    ctx->pc = 0x6120d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
    // 0x6120d4: 0xc6210014  lwc1        $f1, 0x14($s1)
    ctx->pc = 0x6120d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6120d8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x6120d8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6120dc: 0x0  nop
    ctx->pc = 0x6120dcu;
    // NOP
    // 0x6120e0: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x6120e0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6120e4: 0x0  nop
    ctx->pc = 0x6120e4u;
    // NOP
    // 0x6120e8: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x6120E8u;
    {
        const bool branch_taken_0x6120e8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6120ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6120E8u;
        // 0x6120ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6120e8) {
            ctx->pc = 0x612100u;
            goto label_612100;
        }
    }
    ctx->pc = 0x6120F0u;
    // 0x6120f0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6120f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6120f4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6120f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6120f8: 0x0  nop
    ctx->pc = 0x6120f8u;
    // NOP
    // 0x6120fc: 0x46000829  min.s       $f0, $f1, $f0
    ctx->pc = 0x6120fcu;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
label_612100:
    // 0x612100: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x612100u;
    SET_GPR_U32(ctx, 31, 0x612108u);
    ctx->pc = 0x612104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x612100u;
    // 0x612104: 0xe6200014  swc1        $f0, 0x14($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x612100u, 0x612108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x612108u;
label_612108:
    // 0x612108: 0x3c014218  lui         $at, 0x4218
    ctx->pc = 0x612108u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16920 << 16));
    // 0x61210c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x61210cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x612110: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x612110u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x612114: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x612114u;
    SET_GPR_U32(ctx, 31, 0x61211Cu);
    ctx->pc = 0x612118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x612114u;
    // 0x612118: 0x46000540  add.s       $f21, $f0, $f0 (Delay Slot)
    ctx->f[21] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x612114u, 0x61211Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61211Cu;
label_61211c:
    // 0x61211c: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x61211cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x612120: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x612120u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x612124: 0x44120800  mfc1        $s2, $f1
    ctx->pc = 0x612124u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 18, bits); }
    // 0x612128: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x612128u;
    SET_GPR_U32(ctx, 31, 0x612130u);
    ctx->pc = 0x61212Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x612128u;
    // 0x61212c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x612128u, 0x612130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x612130u;
label_612130:
    // 0x612130: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x612130u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x612134: 0x26020f60  addiu       $v0, $s0, 0xF60
    ctx->pc = 0x612134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 3936));
    // 0x612138: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x612138u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x61213c: 0x8e300010  lw          $s0, 0x10($s1)
    ctx->pc = 0x61213cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x612140: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x612140u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x612144: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x612144u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x612148: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x612148u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61214c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x61214cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x612150: 0x2038023  subu        $s0, $s0, $v1
    ctx->pc = 0x612150u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x612154: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x612154u;
    SET_GPR_U32(ctx, 31, 0x61215Cu);
    ctx->pc = 0x612158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x612154u;
    // 0x612158: 0x2429021  addu        $s2, $s2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x612154u, 0x61215Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61215Cu;
label_61215c:
    // 0x61215c: 0x1202000c  beq         $s0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x61215Cu;
    {
        const bool branch_taken_0x61215c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x61215c) {
            ctx->pc = 0x612190u;
            goto label_612190;
        }
    }
    ctx->pc = 0x612164u;
    // 0x612164: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x612164u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x612168: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x612168u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61216c: 0x0  nop
    ctx->pc = 0x61216cu;
    // NOP
    // 0x612170: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x612170u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x612174: 0x0  nop
    ctx->pc = 0x612174u;
    // NOP
    // 0x612178: 0x45010011  bc1t        . + 4 + (0x11 << 2)
    ctx->pc = 0x612178u;
    {
        const bool branch_taken_0x612178 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x61217Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x612178u;
        // 0x61217c: 0x8e230010  lw          $v1, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x612178) {
            ctx->pc = 0x6121C0u;
            goto label_6121c0;
        }
    }
    ctx->pc = 0x612180u;
    // 0x612180: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x612180u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x612184: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x612184u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x612188: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x612188u;
    {
        const bool branch_taken_0x612188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61218Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x612188u;
        // 0x61218c: 0x721821  addu        $v1, $v1, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x612188) {
            ctx->pc = 0x6121CCu;
            goto label_6121cc;
        }
    }
    ctx->pc = 0x612190u;
label_612190:
    // 0x612190: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x612190u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x612194: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x612194u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x612198: 0x0  nop
    ctx->pc = 0x612198u;
    // NOP
    // 0x61219c: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x61219cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6121a0: 0x0  nop
    ctx->pc = 0x6121a0u;
    // NOP
    // 0x6121a4: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x6121A4u;
    {
        const bool branch_taken_0x6121a4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6121A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6121A4u;
        // 0x6121a8: 0x3c0200ff  lui         $v0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6121a4) {
            ctx->pc = 0x6121BCu;
            goto label_6121bc;
        }
    }
    ctx->pc = 0x6121ACu;
    // 0x6121ac: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x6121acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x6121b0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6121b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6121b4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6121B4u;
    {
        const bool branch_taken_0x6121b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6121B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6121B4u;
        // 0x6121b8: 0x721821  addu        $v1, $v1, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6121b4) {
            ctx->pc = 0x6121CCu;
            goto label_6121cc;
        }
    }
    ctx->pc = 0x6121BCu;
label_6121bc:
    // 0x6121bc: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x6121bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_6121c0:
    // 0x6121c0: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x6121c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x6121c4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6121c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6121c8: 0x721823  subu        $v1, $v1, $s2
    ctx->pc = 0x6121c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
label_6121cc:
    // 0x6121cc: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x6121ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x6121d0: 0xae230010  sw          $v1, 0x10($s1)
    ctx->pc = 0x6121d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 3));
    // 0x6121d4: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x6121d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x6121d8: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6121D8u;
    {
        const bool branch_taken_0x6121d8 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x6121DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6121D8u;
        // 0x6121dc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6121d8) {
            ctx->pc = 0x6121F0u;
            goto label_6121f0;
        }
    }
    ctx->pc = 0x6121E0u;
    // 0x6121e0: 0x3c030100  lui         $v1, 0x100
    ctx->pc = 0x6121e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)256 << 16));
    // 0x6121e4: 0x64102a  slt         $v0, $v1, $a0
    ctx->pc = 0x6121e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x6121e8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6121E8u;
    {
        const bool branch_taken_0x6121e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6121ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6121E8u;
        // 0x6121ec: 0x62200b  movn        $a0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6121e8) {
            ctx->pc = 0x6121F4u;
            goto label_6121f4;
        }
    }
    ctx->pc = 0x6121F0u;
label_6121f0:
    // 0x6121f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6121f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6121f4:
    // 0x6121f4: 0xae240010  sw          $a0, 0x10($s1)
    ctx->pc = 0x6121f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 4));
    // 0x6121f8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6121f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_6121fc:
    // 0x6121fc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6121fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_612200:
    // 0x612200: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x612200u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x612204: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x612204u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x612208: 0xc7b60050  lwc1        $f22, 0x50($sp)
    ctx->pc = 0x612208u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x61220c: 0xc7b50048  lwc1        $f21, 0x48($sp)
    ctx->pc = 0x61220cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x612210: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x612210u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x612214: 0x3e00008  jr          $ra
    ctx->pc = 0x612214u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x612218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x612214u;
        // 0x612218: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x612214u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61221Cu;
    // 0x61221c: 0x0  nop
    ctx->pc = 0x61221cu;
    // NOP
}
