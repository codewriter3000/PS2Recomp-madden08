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

// Function: sub_0052CB08
// Address: 0x52cb08 - 0x52cd20
void sub_0052CB08_0x52cb08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0052CB08_0x52cb08");
#endif

    switch (ctx->pc) {
        case 0x52cb44u: goto label_52cb44;
        case 0x52cb84u: goto label_52cb84;
        case 0x52cbe4u: goto label_52cbe4;
        case 0x52cc2cu: goto label_52cc2c;
        case 0x52cc48u: goto label_52cc48;
        case 0x52cc50u: goto label_52cc50;
        case 0x52cc58u: goto label_52cc58;
        case 0x52cc60u: goto label_52cc60;
        case 0x52cc68u: goto label_52cc68;
        case 0x52cc80u: goto label_52cc80;
        case 0x52cc88u: goto label_52cc88;
        case 0x52cc98u: goto label_52cc98;
        case 0x52cca8u: goto label_52cca8;
        case 0x52ccb0u: goto label_52ccb0;
        case 0x52ccccu: goto label_52cccc;
        case 0x52cce0u: goto label_52cce0;
        case 0x52cce8u: goto label_52cce8;
        default: break;
    }

    ctx->pc = 0x52cb08u;

    // 0x52cb08: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x52cb08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x52cb0c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x52cb0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52cb10: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x52cb10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x52cb14: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x52cb14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x52cb18: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x52cb18u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52cb1c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x52cb1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x52cb20: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x52cb20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x52cb24: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x52cb24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x52cb28: 0xe7b40090  swc1        $f20, 0x90($sp)
    ctx->pc = 0x52cb28u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x52cb2c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x52cb2cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52cb30: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x52cb30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x52cb34: 0x265100f8  addiu       $s1, $s2, 0xF8
    ctx->pc = 0x52cb34u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 248));
    // 0x52cb38: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x52cb38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x52cb3c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x52CB3Cu;
    SET_GPR_U32(ctx, 31, 0x52CB44u);
    ctx->pc = 0x52CB40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52CB3Cu;
    // 0x52cb40: 0xe7b50098  swc1        $f21, 0x98($sp) (Delay Slot)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x52CB3Cu, 0x52CB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52CB44u;
label_52cb44:
    // 0x52cb44: 0x3c014334  lui         $at, 0x4334
    ctx->pc = 0x52cb44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17204 << 16));
    // 0x52cb48: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x52cb48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x52cb4c: 0xc7828d74  lwc1        $f2, -0x728C($gp)
    ctx->pc = 0x52cb4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294937972)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x52cb50: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x52cb50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x52cb54: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x52cb54u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52cb58: 0xc64100e0  lwc1        $f1, 0xE0($s2)
    ctx->pc = 0x52cb58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52cb5c: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x52cb5cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x52cb60: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x52cb60u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x52cb64: 0x46140801  sub.s       $f0, $f1, $f20
    ctx->pc = 0x52cb64u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[20]);
    // 0x52cb68: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x52cb68u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x52cb6c: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x52cb6cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x52cb70: 0x0  nop
    ctx->pc = 0x52cb70u;
    // NOP
    // 0x52cb74: 0x45000057  bc1f        . + 4 + (0x57 << 2)
    ctx->pc = 0x52CB74u;
    {
        const bool branch_taken_0x52cb74 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x52CB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52CB74u;
        // 0x52cb78: 0xe64100e0  swc1        $f1, 0xE0($s2) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 224), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x52cb74) {
            ctx->pc = 0x52CCD4u;
            goto label_52ccd4;
        }
    }
    ctx->pc = 0x52CB7Cu;
    // 0x52cb7c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x52CB7Cu;
    SET_GPR_U32(ctx, 31, 0x52CB84u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x52CB7Cu, 0x52CB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52CB84u;
label_52cb84:
    // 0x52cb84: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x52cb84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x52cb88: 0x50430053  beql        $v0, $v1, . + 4 + (0x53 << 2)
    ctx->pc = 0x52CB88u;
    {
        const bool branch_taken_0x52cb88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x52cb88) {
            ctx->pc = 0x52CB8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52CB88u;
            // 0x52cb8c: 0xa24000e4  sb          $zero, 0xE4($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 228), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x52CCD8u;
            goto label_52ccd8;
        }
    }
    ctx->pc = 0x52CB90u;
    // 0x52cb90: 0xc64000e0  lwc1        $f0, 0xE0($s2)
    ctx->pc = 0x52cb90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52cb94: 0x3c013bb6  lui         $at, 0x3BB6
    ctx->pc = 0x52cb94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15286 << 16));
    // 0x52cb98: 0x34210b61  ori         $at, $at, 0xB61
    ctx->pc = 0x52cb98u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2913);
    // 0x52cb9c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x52cb9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x52cba0: 0x46140001  sub.s       $f0, $f0, $f20
    ctx->pc = 0x52cba0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x52cba4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x52cba4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x52cba8: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x52cba8u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x52cbac: 0x46010542  mul.s       $f21, $f0, $f1
    ctx->pc = 0x52cbacu;
    ctx->f[21] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x52cbb0: 0x46156036  c.le.s      $f12, $f21
    ctx->pc = 0x52cbb0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x52cbb4: 0x0  nop
    ctx->pc = 0x52cbb4u;
    // NOP
    // 0x52cbb8: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x52CBB8u;
    {
        const bool branch_taken_0x52cbb8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x52CBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52CBB8u;
        // 0x52cbbc: 0x8f854fd0  lw          $a1, 0x4FD0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52cbb8) {
            ctx->pc = 0x52CBD0u;
            goto label_52cbd0;
        }
    }
    ctx->pc = 0x52CBC0u;
    // 0x52cbc0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x52cbc0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x52cbc4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x52cbc4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52cbc8: 0x0  nop
    ctx->pc = 0x52cbc8u;
    // NOP
    // 0x52cbcc: 0x4600ab29  min.s       $f12, $f21, $f0
    ctx->pc = 0x52cbccu;
    ctx->f[12] = std::min(ctx->f[21], ctx->f[0]);
label_52cbd0:
    // 0x52cbd0: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x52cbd0u;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x52cbd4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x52cbd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52cbd8: 0x26260020  addiu       $a2, $s1, 0x20
    ctx->pc = 0x52cbd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    // 0x52cbdc: 0xc1f0b4a  jal         func_7C2D28
    ctx->pc = 0x52CBDCu;
    SET_GPR_U32(ctx, 31, 0x52CBE4u);
    ctx->pc = 0x52CBE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52CBDCu;
    // 0x52cbe0: 0x24a5000c  addiu       $a1, $a1, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2D28u, 0x52CBDCu, 0x52CBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52CBE4u;
label_52cbe4:
    // 0x52cbe4: 0x3c014736  lui         $at, 0x4736
    ctx->pc = 0x52cbe4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18230 << 16));
    // 0x52cbe8: 0x34210b61  ori         $at, $at, 0xB61
    ctx->pc = 0x52cbe8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2913);
    // 0x52cbec: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x52cbecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x52cbf0: 0xc64000e0  lwc1        $f0, 0xE0($s2)
    ctx->pc = 0x52cbf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52cbf4: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x52cbf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x52cbf8: 0x8e4200a0  lw          $v0, 0xA0($s2)
    ctx->pc = 0x52cbf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 160)));
    // 0x52cbfc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x52cbfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52cc00: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x52cc00u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x52cc04: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x52cc04u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x52cc08: 0x8cc62740  lw          $a2, 0x2740($a2)
    ctx->pc = 0x52cc08u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x912740u));
    // 0x52cc0c: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x52cc0cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x52cc10: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x52cc10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52cc14: 0x26310014  addiu       $s1, $s1, 0x14
    ctx->pc = 0x52cc14u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x52cc18: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x52cc18u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x52cc1c: 0xe7a10008  swc1        $f1, 0x8($sp)
    ctx->pc = 0x52cc1cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x52cc20: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x52cc20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x52cc24: 0xc148b44  jal         func_522D10
    ctx->pc = 0x52CC24u;
    SET_GPR_U32(ctx, 31, 0x52CC2Cu);
    ctx->pc = 0x52CC28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52CC24u;
    // 0x52cc28: 0x8c460018  lw          $a2, 0x18($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522D10u, 0x52CC24u, 0x52CC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52CC2Cu;
label_52cc2c:
    // 0x52cc2c: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x52cc2cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x52cc30: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x52cc30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x52cc34: 0x8ca52740  lw          $a1, 0x2740($a1)
    ctx->pc = 0x52cc34u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912740u));
    // 0x52cc38: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x52cc38u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x52cc3c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x52cc3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52cc40: 0xc1fcfa4  jal         func_7F3E90
    ctx->pc = 0x52CC40u;
    SET_GPR_U32(ctx, 31, 0x52CC48u);
    ctx->pc = 0x52CC44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52CC40u;
    // 0x52cc44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3E90u, 0x52CC40u, 0x52CC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52CC48u;
label_52cc48:
    // 0x52cc48: 0xc1fd296  jal         func_7F4A58
    ctx->pc = 0x52CC48u;
    SET_GPR_U32(ctx, 31, 0x52CC50u);
    ctx->pc = 0x52CC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52CC48u;
    // 0x52cc4c: 0xc7b50028  lwc1        $f21, 0x28($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A58u, 0x52CC48u, 0x52CC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52CC50u;
label_52cc50:
    // 0x52cc50: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x52CC50u;
    SET_GPR_U32(ctx, 31, 0x52CC58u);
    ctx->pc = 0x52CC54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52CC50u;
    // 0x52cc54: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x52CC50u, 0x52CC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52CC58u;
label_52cc58:
    // 0x52cc58: 0xc1f107a  jal         func_7C41E8
    ctx->pc = 0x52CC58u;
    SET_GPR_U32(ctx, 31, 0x52CC60u);
    ctx->pc = 0x7C41E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41E8u, 0x52CC58u, 0x52CC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52CC60u;
label_52cc60:
    // 0x52cc60: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x52CC60u;
    SET_GPR_U32(ctx, 31, 0x52CC68u);
    ctx->pc = 0x52CC64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52CC60u;
    // 0x52cc64: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x52CC60u, 0x52CC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52CC68u;
label_52cc68:
    // 0x52cc68: 0xc64000e0  lwc1        $f0, 0xE0($s2)
    ctx->pc = 0x52cc68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52cc6c: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x52cc6cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x52cc70: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x52cc70u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x52cc74: 0x44040800  mfc1        $a0, $f1
    ctx->pc = 0x52cc74u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x52cc78: 0xc1f11f4  jal         func_7C47D0
    ctx->pc = 0x52CC78u;
    SET_GPR_U32(ctx, 31, 0x52CC80u);
    ctx->pc = 0x52CC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52CC78u;
    // 0x52cc7c: 0x42023  negu        $a0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C47D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C47D0u, 0x52CC78u, 0x52CC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52CC80u;
label_52cc80:
    // 0x52cc80: 0xc1f11cc  jal         func_7C4730
    ctx->pc = 0x52CC80u;
    SET_GPR_U32(ctx, 31, 0x52CC88u);
    ctx->pc = 0x52CC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52CC80u;
    // 0x52cc84: 0x3c040040  lui         $a0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4730u, 0x52CC80u, 0x52CC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52CC88u;
label_52cc88:
    // 0x52cc88: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x52cc88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x52cc8c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x52cc8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52cc90: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x52CC90u;
    SET_GPR_U32(ctx, 31, 0x52CC98u);
    ctx->pc = 0x52CC94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52CC90u;
    // 0x52cc94: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x52CC90u, 0x52CC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52CC98u;
label_52cc98:
    // 0x52cc98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x52cc98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52cc9c: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x52cc9cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x52cca0: 0xc1fd03a  jal         func_7F40E8
    ctx->pc = 0x52CCA0u;
    SET_GPR_U32(ctx, 31, 0x52CCA8u);
    ctx->pc = 0x52CCA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52CCA0u;
    // 0x52cca4: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F40E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F40E8u, 0x52CCA0u, 0x52CCA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52CCA8u;
label_52cca8:
    // 0x52cca8: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x52CCA8u;
    SET_GPR_U32(ctx, 31, 0x52CCB0u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x52CCA8u, 0x52CCB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52CCB0u;
label_52ccb0:
    // 0x52ccb0: 0xc7a10020  lwc1        $f1, 0x20($sp)
    ctx->pc = 0x52ccb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52ccb4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x52ccb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52ccb8: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x52ccb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52ccbc: 0xe65500cc  swc1        $f21, 0xCC($s2)
    ctx->pc = 0x52ccbcu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 204), bits); }
    // 0x52ccc0: 0xe64100c4  swc1        $f1, 0xC4($s2)
    ctx->pc = 0x52ccc0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 196), bits); }
    // 0x52ccc4: 0xc148bf4  jal         func_522FD0
    ctx->pc = 0x52CCC4u;
    SET_GPR_U32(ctx, 31, 0x52CCCCu);
    ctx->pc = 0x52CCC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52CCC4u;
    // 0x52ccc8: 0xe64000c8  swc1        $f0, 0xC8($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 200), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x522FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522FD0u, 0x52CCC4u, 0x52CCCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52CCCCu;
label_52cccc:
    // 0x52cccc: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x52CCCCu;
    {
        const bool branch_taken_0x52cccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52CCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52CCCCu;
        // 0x52ccd0: 0x924200e4  lbu         $v0, 0xE4($s2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 228)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52cccc) {
            ctx->pc = 0x52CCF8u;
            goto label_52ccf8;
        }
    }
    ctx->pc = 0x52CCD4u;
label_52ccd4:
    // 0x52ccd4: 0xa24000e4  sb          $zero, 0xE4($s2)
    ctx->pc = 0x52ccd4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 228), (uint8_t)GPR_U32(ctx, 0));
label_52ccd8:
    // 0x52ccd8: 0xc1ebe02  jal         func_7AF808
    ctx->pc = 0x52CCD8u;
    SET_GPR_U32(ctx, 31, 0x52CCE0u);
    ctx->pc = 0x52CCDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52CCD8u;
    // 0x52ccdc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF808u, 0x52CCD8u, 0x52CCE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52CCE0u;
label_52cce0:
    // 0x52cce0: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x52CCE0u;
    SET_GPR_U32(ctx, 31, 0x52CCE8u);
    ctx->pc = 0x52CCE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52CCE0u;
    // 0x52cce4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x52CCE0u, 0x52CCE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52CCE8u;
label_52cce8:
    // 0x52cce8: 0x8e420094  lw          $v0, 0x94($s2)
    ctx->pc = 0x52cce8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 148)));
    // 0x52ccec: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x52ccecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x52ccf0: 0xae420094  sw          $v0, 0x94($s2)
    ctx->pc = 0x52ccf0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 148), GPR_U32(ctx, 2));
    // 0x52ccf4: 0x924200e4  lbu         $v0, 0xE4($s2)
    ctx->pc = 0x52ccf4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 228)));
label_52ccf8:
    // 0x52ccf8: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x52ccf8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x52ccfc: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x52ccfcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x52cd00: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x52cd00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x52cd04: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x52cd04u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x52cd08: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x52cd08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x52cd0c: 0xc7b50098  lwc1        $f21, 0x98($sp)
    ctx->pc = 0x52cd0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x52cd10: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x52cd10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x52cd14: 0x3e00008  jr          $ra
    ctx->pc = 0x52CD14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52CD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52CD14u;
        // 0x52cd18: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52CD14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52CD1Cu;
    // 0x52cd1c: 0x0  nop
    ctx->pc = 0x52cd1cu;
    // NOP
}
